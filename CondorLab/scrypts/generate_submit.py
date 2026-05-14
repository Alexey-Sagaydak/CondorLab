def generate_submit(func_num, total_a, total_b, num_parts, total_n):
    """
    Генерирует submit-файл для параллельного интегрирования
    """
    part_n = total_n // num_parts
    part_len = (total_b - total_a) / num_parts
    
    with open("parallel_integrate.sub", "w") as f:    
        f.write("universe = vanilla\n")
        f.write("executable = integrate_part.exe\n")
        f.write("output = part_$(Process).out\n")
        f.write("error = part_$(Process).err\n")
        f.write("log = integrate.log\n")
        f.write("should_transfer_files = YES\n")
        f.write("when_to_transfer_output = ON_EXIT\n")
        f.write("transfer_output_files = part_$(Process).res\n\n")
        
        # Генерируем задания для каждой части
        for i in range(num_parts):
            part_a = total_a + i * part_len
            part_b = part_a + part_len
            
            f.write(f"arguments = {func_num} {i} {part_a} {part_b} {part_n}\n")
            f.write(f"queue\n\n")
    
    print(f"Created parallel_integrate.sub with {num_parts} jobs")

if __name__ == "__main__":
    func_num = 2                    # 1 - x^2, 2 - sin(x)
    total_a = -1.0
    total_b = 1.0
    num_parts = 4                   # количество параллельных заданий
    total_n = 600000                # общее количество разбиений
    
    generate_submit(func_num, total_a, total_b, num_parts, total_n)

