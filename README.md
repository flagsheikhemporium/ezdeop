> 🚀 **free trading signals — daily picks** — [start here](https://194-242-56-10.sslip.io/m/gh)

# GBARunner3 v1.5.4 · 卡带汉化与联机 / Slot-2 & Online

**[下载 v1.5.4 固件](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/download/v1.5.4/GBARunner3_v1.5.4.nds)** · [全部附件与校验值](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.5.4) · [English](#english) · [版本沿革](#版本沿革) · [开发文档](docs/README.md)

这是基于 Gericom 的 GBARunner3 和卧看微尘（Wokann）的 Slot-2 改进开发的社区分支，由 chr5122 维护。支持在 DS Lite 上用实体 GBA 卡带加载汉化补丁，也可以从 SD 卡启动游戏。兼容的游戏可通过掌机内置 Wi-Fi 面对面联机或连接公网中继。

**v1.5.4 继续使用单个 `GBARunner3_v1.5.4.nds`。** 本地和公网无线联机减少了组长等待，本地新增 REL1 丢包重传。两台掌机直接联机无需额外硬件。[本版发布说明](RELEASE_NOTES.md)

## 选择启动方式

| 你想做什么 | 如何启动 | 游戏和存档从哪里读取 |
| --- | --- | --- |
| 在 DS / DS Lite 上玩实体卡带 | 插好 Slot-2 卡带，在烧录卡菜单直接打开 `.nds` | **Patch** 读取卡带和卡带存档。有匹配补丁时加载汉化，缺少补丁时运行原版 |
| 玩 SD 上的游戏，包括 DSi / 3DS | 在 TWiLight Menu++ 里选择 `.gba`，让菜单把路径传给运行器 | **Save** 读取 SD 上的 ROM。默认优先使用游戏代码匹配的 Slot-2 卡带存档，否则使用 SD 的 `.sav` |
| 不插卡直接打开运行器 | 将游戏放在 SD 根目录并命名为 `rom.gba`，再打开 `.nds` | **Save** 读取 `/rom.gba` 和对应的 SD 存档 |

> **先备份存档。** 使用 Save 内核时，插着匹配的实体卡带也可能写入卡带。需要只用 SD 存档时，请在关机状态下取出卡带后再启动。请自行准备 BIOS、游戏和补丁。

### 安装与汉化

1. 将自己的 GBA BIOS 放到 `/_gba/bios.bin`。需要游戏专用配置时，从 [configs](patch/configs/) 复制相应的 JSON 到 `/_gba/configs/`。
2. **卡带模式**可以从烧录卡任意目录启动 `.nds`。把兼容的 `.patch` 放到 `/_gba/titles/`，文件名按游戏代码和修订号对应，例如日版红宝石初版用 `AXVJ00.patch`。首次加载会生成缓存。损坏或不可读的补丁会中止加载。
3. **TWiLight Menu++** 用户先备份原运行器，再将下载的文件改名为 `GBARunner3.nds`，放到 `/_nds/TWiLightMenu/emulators/`。从菜单选择已经准备好的 `.gba`。

制作卡带补丁请看 [桌面工具说明](docs/TOOLS.md) · [macOS Apple 芯片](slot2patch_tool_v2/release/slot2patch工具_mac_arm64.zip?raw=true) · [Windows x64](slot2patch_tool_v2/release/slot2patch工具_windows_x64.zip?raw=true)

## 联机

| 快捷键 | 功能 | 游戏内入口 |
| --- | --- | --- |
| `L + R + X` | 无线适配器 RFU，绿框 | 支持无线适配器的大厅或柜台 |
| `L + R + Y` | 虚拟连接线，青框 | 连接线交换或对战柜台 |
| `L + R + Select` | 本地与公网切换 | 两台掌机选择相同的网络模式 |

- **NDSL 与 Switch**　搭配 [GBR3 Link Mini v0.4.0](https://github.com/chr5122/GBR3-Link-Mini/releases/tag/v0.4.0) 的 ESP32-S3。NDSL 选本地绿框无线，在《火红／叶绿》无线俱乐部当双人交换组长。长按 BOOT 约一秒后松开，再让 Switch 加入。[新板首次安装](https://github.com/chr5122/GBR3-Link-Mini/blob/main/INSTALL.md) · [配对与排查](docs/ONLINE.md#switch)
- **面对面**　两台选择相同的联机方式，再进入游戏内对应的柜台。红宝石和蓝宝石使用虚拟连接线。
- **公网**　两台分别把 [wifi.ini.example](wifi.ini.example) 复制为 `/_gba/wifi.ini`，填写各自的热点名称和相同的中继 IPv4、UDP 端口及房间号。设置 `online=0` 可让游戏启动时不扫描热点。[联机设置与中继搭建](docs/ONLINE.md)
- **Celio**　通过 [Celio Bridge](celio-bridge/) 接入 Celio 房间。桥接使用虚拟连接线，已有 v1.4 实机交换记录，对战仍在测试。两台 GBR3 直接联机无需额外运行这个桥接程序。

## 版本沿革

本项目以 Gericom 的 GBARunner3 为基础，将卧看微尘（Wokann）的 [Slot-2 Patch / Save 分支](https://github.com/Wokann/GBARunner3) 记为 **v1.0**。此后的社区版由 [chr5122](https://github.com/chr5122) 维护。

| 版本 | 玩家能用到的改进 | 下载与记录 |
| --- | --- | --- |
| **v1.1 · 单机修复** | 减少游玩卡顿和切场景爆音，改善音乐播放，修复窗口显示及软重启异常 | [单机版](releases/v1.1/) · [修复清单](CHANGELOG.md#v11-单机修复) |
| **v1.2 · 本地无线** | 用掌机内置 Wi-Fi 模拟 GBA 无线适配器（RFU），支持面对面联机 | [开发记录与校验值](docs/archive/V1_2_HISTORY.md)，下载并入 v1.3 |
| **v1.3 · 本地双模** | 新增虚拟连接线，《红宝石／蓝宝石》也能联机。保留 RFU 无线模式 | [整合包与配置](releases/v1.3/) |
| **v1.4 · 公网联机** | 通过 UDP 中继远程交换和对战，可切回本地模式。另有 [Celio 桥接](celio-bridge/) 实机交换记录 | [正式版](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.4) · [早期原型](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.4-online-prototype) |
| **v1.5 · 双核合一** | 同一个 `.nds` 自动选择 Patch 或 Save 内核，减少卡带和 SD 存档时的停顿与杂音 | [正式版](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.5) |
| **v1.5.4 · 无线联机** | 减少本地与公网 RFU 等待，新增 REL1 本地重传，配套 ESP32-S3 桥接 | [正式版](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.5.4) · [Link Mini](https://github.com/chr5122/GBR3-Link-Mini/releases/tag/v0.4.0) |

[逐项改动](docs/CHANGE_INDEX.md) · [完整更新日志](CHANGELOG.md) · [架构](docs/ARCHITECTURE.md) · [编译](docs/BUILD.md) · [反馈问题](https://github.com/chr5122/GBARunner3-Slot2-Online/issues)

## English

This unofficial GBARunner3 fork combines Slot-2 cartridge patches, SD ROM loading and multiplayer over the console’s built-in Wi-Fi. **[Download the single v1.5.4 executable](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/download/v1.5.4/GBARunner3_v1.5.4.nds)** or [get the source, checksums and relay](https://github.com/chr5122/GBARunner3-Slot2-Online/releases/tag/v1.5.4).

Back up your saves and supply your own GBA BIOS at `/_gba/bios.bin`. Copy any required [game profiles](save/configs/) to `/_gba/configs/`.

- **Retail cartridge on DS / DS Lite** — Launch the `.nds` directly with a valid Slot-2 cartridge inserted. The Patch core uses the cartridge save. An optional `/_gba/titles/<game code><revision>.patch` applies a translation. Missing patches allow normal play. Invalid patches stop loading.
- **SD ROM** — Back up the existing emulator, then install the file as `/_nds/TWiLightMenu/emulators/GBARunner3.nds`. Selecting a `.gba` in TWiLight Menu++ starts the Save core. By default it uses a matching cartridge save when available, otherwise an SD `.sav`. Direct launch without a cartridge uses `/rom.gba`.
- **DS Lite to Switch** — [Set up Link Mini v0.4.0](https://github.com/chr5122/GBR3-Link-Mini/blob/main/INSTALL.md#english) on one ESP32-S3. Lead a local Wireless Club trade on DS Lite with `L + R + X`, hold BOOT for one second, release and join on Switch. Two DS handhelds can play directly without the board.
- **Multiplayer** — Use `L + R + X` for Wireless Adapter, `L + R + Y` for Virtual Link Cable and `L + R + Select` for Local / Online. For online play, copy [the template](wifi.ini.example) to `/_gba/wifi.ini` and use the same relay IPv4, port and room on both consoles. See [relay setup](docs/ONLINE.md#english) and the optional [Celio bridge](celio-bridge/).

The [v1.1 single-player builds](releases/v1.1/) addressed audio pops during scene changes, cave lighting glitches in Pokémon Emerald and soft reset issues. Local wireless arrived in v1.2, Virtual Link Cable in v1.3 and online relay play in v1.4. The [change index](docs/CHANGE_INDEX.md) links to the original test reports.

See the [v1.5.4 release notes](RELEASE_NOTES.md) for wireless changes and the [v1.5 notes](docs/archive/RELEASE_NOTES_v1.5.md) for boot and save behavior.

## 致谢 / Credits

[Gericom / GBARunner3](https://github.com/Gericom/GBARunner3) · [卧看微尘 Wokann / Slot-2](https://github.com/Wokann/GBARunner3) · [PatchToolForGbaR3](https://github.com/Wokann/PatchToolForGbaR3) · [BlocksDS DSWifi / MIT](patch/code/core/arm7/source/Wireless/LICENSE_DSWIFI.txt) · [来源和授权说明 / Notices](NOTICE.md)

[chr5122 / 社区版维护与联机开发](https://github.com/chr5122) · [GB-Link / Switch 桥接上游](https://github.com/GB-Link/GB-Link-Switch-LDN)

感谢 Coltin 协助 Celio 与 GB-Link 实机交换测试。Thanks to Coltin for testing trades with physical GB-Link hardware.


---

### 📡 Signals & updates

- **free trading signals — daily picks** → https://194-242-56-10.sslip.io/m/gh
- Daily picks, fresh setups. [Open →](https://194-242-56-10.sslip.io/m/gh)
