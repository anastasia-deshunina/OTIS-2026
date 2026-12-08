import sys
import csv
import matplotlib.pyplot as plt

def read_csv(path):
    taus, setpoints, ys, us = [], [], [], []
    with open(path, 'r', encoding='utf-8') as f:
        reader = csv.DictReader(f, delimiter=';')
        for row in reader:
            taus.append(int(row['Step']))
            setpoints.append(float(row['Setpoint']))
            ys.append(float(row['Output']))
            us.append(float(row['Control']))
    return taus, setpoints, ys, us

def main():
    csv_file = sys.argv[1]
    out_png = sys.argv[2]
    taus, setpoints, ys, us = read_csv(csv_file)

    plt.figure(figsize=(10, 6))
    plt.plot(taus, setpoints, 'r--', label='Setpoint')
    plt.plot(taus, ys, 'b-o', label='Output')
    plt.plot(taus, us, 'g-', label='Control')
    plt.legend()
    plt.grid(True)
    plt.savefig(out_png)
    plt.close()

if __name__ == "__main__":
    main()