import cv2 as cv
import numpy as np

img = cv.imread('images/txt.jpg') 
h, w = img.shape[:2]
center = (w // 2, h // 2)
M = cv.getRotationMatrix2D(center, 45, 1.0)
M[0, 2] += (800 / 2) 
M[1, 2] += (900 / 2) 
rotated_img = cv.warpAffine(img, M, (w+800, h+900))
cv.imwrite('output/txt_rotated.jpg', rotated_img)