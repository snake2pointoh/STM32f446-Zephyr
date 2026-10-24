# Zephyr Build Config

## To set up west

### Linux
1. From `~/app-folder/`
2. Activate python Venv: `source ~/ZephyrInstallDir/.venv/bin/activate`
3. Activate Zephyr Env: `source ~/ZephyrInstallDir/zephyr/zephyr-env.sh`
4. Run `west build` or `west flash` to build / flash the board

### Notes: For Linux 
- You need STM32CubeProgrammer downloaded and its bin folder in your PATH environment
- You need to add the contents of `STM32CubeProgrammer/Drivers/rules` to your `/etc/udev/rules.d/`
  - Run `sudo udevadm control --reload-rules` and `sudo udevadm trigger` after copying the udev rules

If you want to use clion for development it is recommended that you download 
STM32CubeMX and STM32CubeCLI

## IDE Specific Steps

### CLion - (Recommended)

#### Debugger setup
Clion supports stm's STLink which will make it easier to debug your code on hardware.
To configure the STLink debug server in CLion
