import glob

def format_c(file_path):
    with open(file_path, 'r') as f:
        lines = f.readlines()
    
    out_lines = []
    indent_level = 0
    for line in lines:
        stripped = line.strip()
        if not stripped:
            out_lines.append('\n')
            continue
            
        # Decrease indent for closing braces at the start of the line
        if stripped.startswith('}'):
            indent_level = max(0, indent_level - 1)
        
        out_lines.append('    ' * indent_level + stripped + '\n')
        
        # Adjust indent for the next line based on braces
        if stripped.endswith('{'):
            indent_level += 1
        elif '{' in stripped and '}' not in stripped:
            indent_level += 1
            
    with open(file_path, 'w') as f:
        f.writelines(out_lines)

for p in glob.glob('EX*/*.c'):
    try:
        format_c(p)
    except Exception as e:
        print(f"Error formatting {p}: {e}")
