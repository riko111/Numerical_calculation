import numpy as np

def maceps():
    one = np.float32(1.0)
    eps = np.float32(1.0)
    while True:
        if one + eps <= one:
            return np.float32(2.0) * eps
        eps = eps * np.float32(0.5)

if __name__ == "__main__":
    print(maceps())