#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChessDirection.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pi/PinballPuzzleItemType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2Int.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

namespace RPG::Client::Prop {
namespace offsets {
struct PinballPuzzleItemConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83411u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Pos = 0x0u;
    static constexpr ::std::size_t kField_ItemType = 0x8u;
    static constexpr ::std::size_t kField_Rot = 0xCu;
    static constexpr ::std::size_t kField_ModelOffset = 0x10u;
    static constexpr ::std::size_t kField_PropID = 0x1Cu;
    static constexpr ::std::size_t kField_StationAnchorID = 0x20u;
    static constexpr ::std::size_t kField_RotateAttachPointName = 0x28u;
    static constexpr ::std::size_t kField_EnterStationAnchorID = 0x30u;
    static constexpr ::std::size_t kField_ExitStationAnchorID = 0x34u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PinballPuzzleItemConfig_TypeDefinitionIndex = 83411u;
#pragma pack(push, 1)
struct PinballPuzzleItemConfig {
    ::UnityEngine::Vector2Int Pos; // 0x0
    ::RPG::Client::Prop::PinballPuzzleItemType ItemType; // 0x8
    ::RPG::Client::Prop::ChessDirection Rot; // 0xC
    ::UnityEngine::Vector3 ModelOffset; // 0x10
    ::System::UInt32 PropID; // 0x1C
    ::System::UInt32 StationAnchorID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* RotateAttachPointName; // 0x28
    ::System::UInt32 EnterStationAnchorID; // 0x30
    ::System::UInt32 ExitStationAnchorID; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PinballPuzzleItemConfig) == 0x38, "PinballPuzzleItemConfig size mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, Pos) == 0x0, "PinballPuzzleItemConfig.Pos offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, ItemType) == 0x8, "PinballPuzzleItemConfig.ItemType offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, Rot) == 0xC, "PinballPuzzleItemConfig.Rot offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, ModelOffset) == 0x10, "PinballPuzzleItemConfig.ModelOffset offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, PropID) == 0x1C, "PinballPuzzleItemConfig.PropID offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, StationAnchorID) == 0x20, "PinballPuzzleItemConfig.StationAnchorID offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, RotateAttachPointName) == 0x28, "PinballPuzzleItemConfig.RotateAttachPointName offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, EnterStationAnchorID) == 0x30, "PinballPuzzleItemConfig.EnterStationAnchorID offset mismatch");
static_assert(offsetof(PinballPuzzleItemConfig, ExitStationAnchorID) == 0x34, "PinballPuzzleItemConfig.ExitStationAnchorID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
