import cv2 as cv
import numpy as np

img = cv.imread('images/txt.jpg') 
img[ : , : , 0]=0 
img[ : , : , 2]=0 
cv.imwrite('output/txt_green.jpg',img)  # type: ignore