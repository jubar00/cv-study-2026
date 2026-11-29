import cv2 as cv
import numpy as np

img = cv.imread('/home/jubar/py/cv/images/txt.jpg',0) 
cv.imwrite("text_save.png", img) # type: ignore