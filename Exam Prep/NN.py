# implement the neural network on slide 16 from the NN lecture
# assume that W is given as a numpy array of size 1x4096x6 and
# b is given as a number array of size 1x6

import numpy as np
def sigma(x):
    return 1/(1+np.exp(-x))
def nn(x, W0, W1, b0, b1, n_hid):

    hid = np.zeros((1, n_hid))
    z = np.zeros((1, 6))
    for k in range(n_hid):
        # for j in range(4096):
        #     hid[0, k] += W0[0, j, k] * x[j]
        hid[0, k] = np.dot(W0[0, :, k], x)
        hid[0, k] += b0[0, k]
    hid = sigma(hid)
    for k in range(6):
        # for j in range(n_hid):
        #     z[0, k] += W1[0, j, k] * hid[0, j]
        z[0, k] = np.dot(W1[0, :, k], hid)
        z[0, k] += b1[0, k]
    z = sigma(z)

    return z, hid


n_hid = 10
x = np.random.rand(4096)
# W is of size 1x4096x10
W0 = np.random.rand(1, 4096, n_hid)
W1 = np.random.rand(1, n_hid, 6)
b0 = np.random.rand(1, n_hid)
b1 = np.random.rand(1, 6)

# b is of size 1x6
b = np.random.rand(2, 6)




# z1 = sigma(SUM W(1, j, 1) * x(j) + b(1, 1))

z = np.zeros((1, 6))

for k in range(6):
    # for j in range(4096):
    #     z[0, k] += W[0, j, k] * x[j]
    z[0, k] = np.dot(W[0, :, k], x)
    z[0, k] += b[0, k]

# vectorize
# z = np.matmul(W[0, :, :], x) + b[0, :]

z = sigma(z)

# extract template for person at index 2
templ = []
for j in range(4096):
    templ.append(W[0, j, 2])
# templ is the thing we compute the dot product of x with