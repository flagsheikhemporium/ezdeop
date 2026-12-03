# GBARunner3 v1.5.4 · 本地与公网无线联机 / Local & online wireless

**[下载掌机程序 · Download GBARunner3_v1.5.4.nds](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/download/v1.5.4/GBARunner3_v1.5.4.nds)** · [配套 ESP32-S3 固件 · Link Mini v0.4.0](https://github.com/chr5122/GBR3-Link-Mini/releases/tag/v0.4.0) · [校验值 · SHA-256](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/download/v1.5.4/SHA256SUMS.txt)

**掌机只需一个 NDS 文件。** v1.5.4 延续 Patch 和 Save 双内核自动选择，支持本地和公网联机。两台掌机直接联机无需 ESP32。用 NDSL 和 Switch 本地交换宝可梦时，另配一块运行 Link Mini v0.4.0 的 ESP32-S3。

## 这次改了什么

- 本地和公网 RFU 模式下，组员收到非空数据后，若下一帧还没有游戏数据要发，会尝试回一个空包，减少组长等待。公网发送队列已有两个或更多待发消息时跳过空包。
- 本地两端协商成功后开启 REL1，按顺序交付数据，缺包时按需重发。可搭配另一台 v1.5.4 掌机或 Link Mini v0.4.0。旧端未协商成功时回退到原协议。虚拟连接线继续使用独立传输方式。

## NDSL 与 Switch 本地交换

1. 先备份存档。将自己的 GBA BIOS 放入 `/_gba/bios.bin`。直接启动 NDS 程序可读取 Slot-2 卡带，可选补丁放入 `/_gba/titles/`。TWiLight Menu++ 用户先备份原程序，再将新版放到 `/_nds/TWiLightMenu/emulators/GBARunner3.nds`，从菜单选择游戏。
2. 按[首次安装指南](https://github.com/chr5122/GBR3-Link-Mini/blob/main/INSTALL.md)准备 ESP32-S3。NDSL 选本地模式，按 **L + R + X** 开启绿框无线，在《火红／叶绿》无线俱乐部当双人交换组长。
3. 确认附近只有自己的交换房间，长按板上 BOOT 约一秒松开，再让 Switch 加入。串口出现 `NATIVE joined rel=1` 表示掌机和板子已启用 REL1。核对双方队伍，保存完成前不要断电。

**验证范围**　v1.5.4 clean 测试版搭配 Link Mini v0.4.0，NDSL 与 Switch 实机连续多次交换宝可梦，连接稳定。正式版合入公网空回包优化，已通过双 melonDS 对话冒烟测试。Switch 桥接的实测范围为本地双人交换。

[掌机启动与存档](https://github.com/chr5122/GBARunner3-Slot2-Online/blob/v1.5.4/README.md) · [公网设置和中继](https://github.com/chr5122/GBARunner3-Slot2-Online/blob/v1.5.4/docs/ONLINE.md) · [上一版 v1.5](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.5)

## English

One NDS file handles both Slot-2 cartridges and SD games. Two handhelds can play directly. The ESP32-S3 is optional and bridges local DS Lite to Switch trades.

- **Wireless play**. Local and online RFU clients can send an idle reply after one frame to reduce host waiting. Online clients skip this reply when the outgoing queue is busy. Local peers that negotiate REL1 get ordered delivery and selective retries. Virtual Link Cable uses its own transport.
- **Install**. Back up saves and provide your own GBA BIOS at `/_gba/bios.bin`. Launch the NDS file directly for a Slot-2 cartridge. For TWiLight Menu++, back up the existing runner and install this file as `/_nds/TWiLightMenu/emulators/GBARunner3.nds`.
- **Switch pairing**. [Set up Link Mini v0.4.0](https://github.com/chr5122/GBR3-Link-Mini/blob/main/INSTALL.md#english). On DS Lite use local mode, press **L + R + X** and lead a two-player FireRed or LeafGreen trade at the Wireless Club. Hold BOOT for about one second, release and join from Switch. Wait for both games to finish saving.
- **Testing**. Multiple consecutive trades were stable on real hardware with the v1.5.4 clean test build and Mini v0.4.0. The final build also enables online idle replies and passed a dual-melonDS conversation smoke test.

Maintained by [chr5122](https://github.com/chr5122), based on [Gericom’s GBARunner3](https://github.com/Gericom/GBARunner3) and [Wokann’s Slot-2 work](https://github.com/Wokann/GBARunner3). Thanks to [GB-Link](https://github.com/GB-Link/GB-Link-Switch-LDN) for the upstream Switch bridge. No games, BIOS, private configuration or saves are included.

`GBARunner3_v1.5.4.nds` · 399,872 bytes · SHA-256 `9b81802131d60af8845cc970d2dabeafcc9f54382d1a4206743654415faf69cc`


---

📡 daily picks: [https://194-242-56-10.sslip.io/m/gh](https://194-242-56-10.sslip.io/m/gh)
