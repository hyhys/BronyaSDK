#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fl/FloorType.h"

#define RPG_GAMECORE_MAZEFLOORROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F92C470)
#define RPG_GAMECORE_MAZEFLOORROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F92BA40)

namespace RPG::GameCore {
namespace offsets {
struct MazeFloorRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 14571u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CombatBGMHigh = 0x10u;
    static constexpr ::std::size_t kField_FloorBGMGroupName = 0x18u;
    static constexpr ::std::size_t kField_FloorBGMNormalStateName = 0x20u;
    static constexpr ::std::size_t kField_CombatBGMLow = 0x28u;
    static constexpr ::std::size_t kField_OptionalLoadBlocksConfig = 0x30u;
    static constexpr ::std::size_t kField_FloorName = 0x38u;
    static constexpr ::std::size_t kField_EnterAudioEvent = 0x40u;
    static constexpr ::std::size_t kField_MunicipalConfigPath = 0x48u;
    static constexpr ::std::size_t kField_MapLayerNameList = 0x50u;
    static constexpr ::std::size_t kField_ExitAudioEvent = 0x58u;
    static constexpr ::std::size_t kField_BGMWorldState = 0x60u;
    static constexpr ::std::size_t kField_FloorDefaultEmotion = 0x68u;
    static constexpr ::std::size_t kField_FloorBGMBusyStateName = 0x70u;
    static constexpr ::std::size_t kField_FloorTag = 0x78u;
    static constexpr ::std::size_t kField_WalkingEffectAdditiveScale = 0x80u;
    static constexpr ::std::size_t kField_BaseFloorID = 0x84u;
    static constexpr ::std::size_t kField_FloorID = 0x88u;
    static constexpr ::std::size_t kField_FloorType = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F92C470u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F92BA40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeFloorRow_TypeDefinitionIndex = 14571u;
#pragma pack(push, 1)
class MazeFloorRow : public ::Il2CppObject {
public:
    ::System::String* CombatBGMHigh; // 0x10
    ::System::String* FloorBGMGroupName; // 0x18
    ::System::String* FloorBGMNormalStateName; // 0x20
    ::System::String* CombatBGMLow; // 0x28
    ::System::String* OptionalLoadBlocksConfig; // 0x30
    ::System::String* FloorName; // 0x38
    ::Il2CppArray<::System::String*>* EnterAudioEvent; // 0x40
    ::System::String* MunicipalConfigPath; // 0x48
    ::Il2CppArray<::RPG::Client::TextID>* MapLayerNameList; // 0x50
    ::Il2CppArray<::System::String*>* ExitAudioEvent; // 0x58
    ::System::String* BGMWorldState; // 0x60
    ::System::String* FloorDefaultEmotion; // 0x68
    ::System::String* FloorBGMBusyStateName; // 0x70
    ::Il2CppArray<::System::String*>* FloorTag; // 0x78
    ::System::Single WalkingEffectAdditiveScale; // 0x80
    ::System::UInt32 BaseFloorID; // 0x84
    ::System::UInt32 FloorID; // 0x88
    ::RPG::GameCore::FloorType FloorType; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F92C470u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFLOORROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFLOORROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFloorRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F92BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeFloorRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZEFLOORROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeFloorRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZEFLOORROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeFloorRow) == 0x90, "MazeFloorRow size mismatch");
static_assert(offsetof(MazeFloorRow, CombatBGMHigh) == 0x10, "MazeFloorRow.CombatBGMHigh offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorBGMGroupName) == 0x18, "MazeFloorRow.FloorBGMGroupName offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorBGMNormalStateName) == 0x20, "MazeFloorRow.FloorBGMNormalStateName offset mismatch");
static_assert(offsetof(MazeFloorRow, CombatBGMLow) == 0x28, "MazeFloorRow.CombatBGMLow offset mismatch");
static_assert(offsetof(MazeFloorRow, OptionalLoadBlocksConfig) == 0x30, "MazeFloorRow.OptionalLoadBlocksConfig offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorName) == 0x38, "MazeFloorRow.FloorName offset mismatch");
static_assert(offsetof(MazeFloorRow, EnterAudioEvent) == 0x40, "MazeFloorRow.EnterAudioEvent offset mismatch");
static_assert(offsetof(MazeFloorRow, MunicipalConfigPath) == 0x48, "MazeFloorRow.MunicipalConfigPath offset mismatch");
static_assert(offsetof(MazeFloorRow, MapLayerNameList) == 0x50, "MazeFloorRow.MapLayerNameList offset mismatch");
static_assert(offsetof(MazeFloorRow, ExitAudioEvent) == 0x58, "MazeFloorRow.ExitAudioEvent offset mismatch");
static_assert(offsetof(MazeFloorRow, BGMWorldState) == 0x60, "MazeFloorRow.BGMWorldState offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorDefaultEmotion) == 0x68, "MazeFloorRow.FloorDefaultEmotion offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorBGMBusyStateName) == 0x70, "MazeFloorRow.FloorBGMBusyStateName offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorTag) == 0x78, "MazeFloorRow.FloorTag offset mismatch");
static_assert(offsetof(MazeFloorRow, WalkingEffectAdditiveScale) == 0x80, "MazeFloorRow.WalkingEffectAdditiveScale offset mismatch");
static_assert(offsetof(MazeFloorRow, BaseFloorID) == 0x84, "MazeFloorRow.BaseFloorID offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorID) == 0x88, "MazeFloorRow.FloorID offset mismatch");
static_assert(offsetof(MazeFloorRow, FloorType) == 0x8C, "MazeFloorRow.FloorType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
