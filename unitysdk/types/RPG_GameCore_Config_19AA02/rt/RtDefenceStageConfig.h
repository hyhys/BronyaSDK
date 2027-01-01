#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec3.h"

#define RPG_GAMECORE_RTDEFENCESTAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB159F0)
#define RPG_GAMECORE_RTDEFENCESTAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB155A0)

namespace RPG::GameCore {
namespace offsets {
struct RtDefenceStageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18856u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x14u;
    static constexpr ::std::size_t kField_BattleAreaInfo = 0x18u;
    static constexpr ::std::size_t kField_Offset = 0x20u;
    static constexpr ::std::size_t kField_Rotation = 0x30u;
    static constexpr ::std::size_t kField_CameraAnchorOffset = 0x38u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x50u;
    static constexpr ::std::size_t kField_BornPointList = 0x58u;
    static constexpr ::std::size_t kField_StageUnitList = 0x60u;
    static constexpr ::std::size_t kField_WaveList = 0x68u;
    static constexpr ::std::size_t kField_SummonAvatarPool = 0x70u;
    static constexpr ::std::size_t kField_UpgradeGEPool = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB159F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB155A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtDefenceStageConfig_TypeDefinitionIndex = 18856u;
#pragma pack(push, 1)
class RtDefenceStageConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PlaneID; // 0x10
    ::System::UInt32 FloorID; // 0x14
    ::RPG::GameCore::BattleAreaReferenceInfo* BattleAreaInfo; // 0x18
    ::RPG::GameCore::FixVec2 Offset; // 0x20
    ::RPG::GameCore::FixPoint Rotation; // 0x30
    ::RPG::GameCore::FixVec3 CameraAnchorOffset; // 0x38
    ::System::String* LevelGraphPath; // 0x50
    ::Il2CppArray<::RPG::GameCore::RtDefenceStageBornPointInfo*>* BornPointList; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtDefenceStageUnitInfo*>* StageUnitList; // 0x60
    ::Il2CppArray<::RPG::GameCore::RtDefenceWaveMonsterInfo*>* WaveList; // 0x68
    ::Il2CppArray<::System::UInt32>* SummonAvatarPool; // 0x70
    ::Il2CppArray<::System::UInt32>* UpgradeGEPool; // 0x78
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB159F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESTAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESTAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceStageConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB155A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtDefenceStageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTDEFENCESTAGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtDefenceStageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTDEFENCESTAGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtDefenceStageConfig) == 0x80, "RtDefenceStageConfig size mismatch");
static_assert(offsetof(RtDefenceStageConfig, PlaneID) == 0x10, "RtDefenceStageConfig.PlaneID offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, FloorID) == 0x14, "RtDefenceStageConfig.FloorID offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, BattleAreaInfo) == 0x18, "RtDefenceStageConfig.BattleAreaInfo offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, Offset) == 0x20, "RtDefenceStageConfig.Offset offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, Rotation) == 0x30, "RtDefenceStageConfig.Rotation offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, CameraAnchorOffset) == 0x38, "RtDefenceStageConfig.CameraAnchorOffset offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, LevelGraphPath) == 0x50, "RtDefenceStageConfig.LevelGraphPath offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, BornPointList) == 0x58, "RtDefenceStageConfig.BornPointList offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, StageUnitList) == 0x60, "RtDefenceStageConfig.StageUnitList offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, WaveList) == 0x68, "RtDefenceStageConfig.WaveList offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, SummonAvatarPool) == 0x70, "RtDefenceStageConfig.SummonAvatarPool offset mismatch");
static_assert(offsetof(RtDefenceStageConfig, UpgradeGEPool) == 0x78, "RtDefenceStageConfig.UpgradeGEPool offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
