from PIL import Image

#open the image
image = Image.open("cannon.jpg")  # Replace with your image path
image.show()  # Display the image

from PIL import ImageEnhance

# Open the image
image = Image.open("cannon.jpg")

# Create an enhancer for brightness
enhancer = ImageEnhance.Brightness(image)

# Increase brightness by a factor (e.g., 1.2 for brighter, 0.8 for darker)
brighter_image = enhancer.enhance(1.2)  # Increase brightness by 20%
brighter_image.show()

# Save the modified image to a file
brighter_image.save("brighter_cannon.jpg")  # Saves the image with a new name
#brighter_image.save("/path/to/directory/brighter_cannon.jpg")

frames = []
brightness_factor = 1.0  # Starting brightness (no change)

# Create 10 frames with increasing brightness
for i in range(10):
    enhancer = ImageEnhance.Brightness(image)
    frame = enhancer.enhance(brightness_factor)
    frames.append(frame)
    brightness_factor += 0.1  # Increase brightness for the next frame

# Show the last frame (optional)
#frames[-1].show()

# Save the frames as a GIF
frames[0].save('cannon_brightening.gif', save_all=True, append_images=frames[1:], duration=500, loop=0)


