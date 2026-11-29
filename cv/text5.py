import cv2 as cv
import numpy as np

img = cv.imread('/home/jubar/py/cv/images/txt.jpg')
gray = cv.cvtColor(img, cv.COLOR_BGR2GRAY)
_, thresh = cv.threshold(gray, 200, 255, cv.THRESH_BINARY_INV) 
kernel = np.ones((30, 30), np.uint8) 
dilate=cv.dilate(thresh, kernel, iterations=1)
contours, _ = cv.findContours(dilate, cv.RETR_EXTERNAL, cv.CHAIN_APPROX_SIMPLE)
cv.drawContours(img, contours, -1, (0, 0, 255), 3)
cv.imwrite('output/txt_m.jpg',img)  # type: ignore