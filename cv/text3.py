import cv2 as cv
import numpy as np

img = cv.imread('/home/jubar/py/cv/images/txt.jpg')
gray = cv.cvtColor(img, cv.COLOR_BGR2GRAY)
mask=gray>200
img[mask]=[0,0,0]
cv.imwrite('output/txt_b.jpg',img)  # type: ignore