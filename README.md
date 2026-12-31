<div align="center">
    <h1>FSK</h1>
    <p>Flat Stanard Kernel, A minimal kernel aimming for production-use</p>
</div>

# Build

```bash
$ git clone https://github.com/FlatStdlib/FSK.git
$ cd FSK
$ python3 setup.py --iso
```

Produces ``fsl-os.iso`` in the same directory and ``BOOTX64.EFI`` in ``build/``

# Installation

A windows GUI version is under development for release!

# Qemu Test

```bash
qemu-system-x86_64 \
    -enable-kvm \
    -cpu host \
    -m 4096 \
    -smp 4 \
    -drive \
    if=pflash,format=raw,readonly=on,file=/usr/share/OVMF/OVMF_CODE_4M.fd \
    -cdrom ./fsl-os.iso \
    -boot order=d \
    -vga std \
    -display gtk,zoom-to-fit=on -vga std
```