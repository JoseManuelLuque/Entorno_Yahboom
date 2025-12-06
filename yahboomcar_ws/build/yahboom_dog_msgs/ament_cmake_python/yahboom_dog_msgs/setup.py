from setuptools import find_packages
from setuptools import setup

setup(
    name='yahboom_dog_msgs',
    version='2.2.3',
    packages=find_packages(
        include=('yahboom_dog_msgs', 'yahboom_dog_msgs.*')),
)
