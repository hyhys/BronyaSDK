#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixVec2.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define RPG_GAMECORE_RTBATTLESTAGECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB08DF0)
#define RPG_GAMECORE_RTBATTLESTAGECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB088E0)

namespace RPG::GameCore {
namespace offsets {
struct RtBattleStageConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18842u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PlaneID = 0x10u;
    static constexpr ::std::size_t kField_FloorID = 0x14u;
    static constexpr ::std::size_t kField_BattleAreaInfo = 0x18u;
    static constexpr ::std::size_t kField_StageSize = 0x20u;
    static constexpr ::std::size_t kField_GridRadius = 0x28u;
    static constexpr ::std::size_t kField_Offset = 0x30u;
    static constexpr ::std::size_t kField_Rotation = 0x40u;
    static constexpr ::std::size_t kField_CellConfigList = 0x48u;
    static constexpr ::std::size_t kField_LevelGraphPath = 0x50u;
    static constexpr ::std::size_t kField_BornPointList = 0x58u;
    static constexpr ::std::size_t kField_StageUnitList = 0x60u;
    static constexpr ::std::size_t kField_BackgroundUnitList = 0x68u;
    static constexpr ::std::size_t kField_WaveList = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB08DF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB088E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RtBattleStageConfig_TypeDefinitionIndex = 18842u;
#pragma pack(push, 1)
class RtBattleStageConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::UInt32 PlaneID; // 0x10
    ::System::UInt32 FloorID; // 0x14
    ::RPG::GameCore::BattleAreaReferenceInfo* BattleAreaInfo; // 0x18
    ::RPG::GameCore::IVec2 StageSize; // 0x20
    ::RPG::GameCore::FixPoint GridRadius; // 0x28
    ::RPG::GameCore::FixVec2 Offset; // 0x30
    ::RPG::GameCore::FixPoint Rotation; // 0x40
    ::Il2CppArray<::RPG::GameCore::RtBattleStageCellConfig*>* CellConfigList; // 0x48
    ::System::String* LevelGraphPath; // 0x50
    ::Il2CppArray<::RPG::GameCore::RtBattleStageBornPointInfo*>* BornPointList; // 0x58
    ::Il2CppArray<::RPG::GameCore::RtBattleStageUnitInfo*>* StageUnitList; // 0x60
    ::Il2CppArray<::RPG::GameCore::RtBattleBackgroundUnitInfo*>* BackgroundUnitList; // 0x68
    ::Il2CppArray<::RPG::GameCore::RtBattleWaveMonsterInfo*>* WaveList; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB08DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLESTAGECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLESTAGECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleStageConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB088E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::RtBattleStageConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RTBATTLESTAGECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::RtBattleStageConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RTBATTLESTAGECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RtBattleStageConfig) == 0x78, "RtBattleStageConfig size mismatch");
static_assert(offsetof(RtBattleStageConfig, PlaneID) == 0x10, "RtBattleStageConfig.PlaneID offset mismatch");
static_assert(offsetof(RtBattleStageConfig, FloorID) == 0x14, "RtBattleStageConfig.FloorID offset mismatch");
static_assert(offsetof(RtBattleStageConfig, BattleAreaInfo) == 0x18, "RtBattleStageConfig.BattleAreaInfo offset mismatch");
static_assert(offsetof(RtBattleStageConfig, StageSize) == 0x20, "RtBattleStageConfig.StageSize offset mismatch");
static_assert(offsetof(RtBattleStageConfig, GridRadius) == 0x28, "RtBattleStageConfig.GridRadius offset mismatch");
static_assert(offsetof(RtBattleStageConfig, Offset) == 0x30, "RtBattleStageConfig.Offset offset mismatch");
static_assert(offsetof(RtBattleStageConfig, Rotation) == 0x40, "RtBattleStageConfig.Rotation offset mismatch");
static_assert(offsetof(RtBattleStageConfig, CellConfigList) == 0x48, "RtBattleStageConfig.CellConfigList offset mismatch");
static_assert(offsetof(RtBattleStageConfig, LevelGraphPath) == 0x50, "RtBattleStageConfig.LevelGraphPath offset mismatch");
static_assert(offsetof(RtBattleStageConfig, BornPointList) == 0x58, "RtBattleStageConfig.BornPointList offset mismatch");
static_assert(offsetof(RtBattleStageConfig, StageUnitList) == 0x60, "RtBattleStageConfig.StageUnitList offset mismatch");
static_assert(offsetof(RtBattleStageConfig, BackgroundUnitList) == 0x68, "RtBattleStageConfig.BackgroundUnitList offset mismatch");
static_assert(offsetof(RtBattleStageConfig, WaveList) == 0x70, "RtBattleStageConfig.WaveList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
