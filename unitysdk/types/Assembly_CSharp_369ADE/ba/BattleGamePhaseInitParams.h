#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ga/GamePhaseType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_BATTLEGAMEPHASEINITPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xDA40B40)

namespace RPG::Client {
namespace offsets {
struct BattleGamePhaseInitParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63511u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BattleAreaInfo = 0x10u;
    static constexpr ::std::size_t kField_LineupData = 0x18u;
    static constexpr ::std::size_t kField_BattleSceneName = 0x20u;
    static constexpr ::std::size_t kField_ExtraData = 0x28u;
    static constexpr ::std::size_t kField_ADVMap = 0x30u;
    static constexpr ::std::size_t kField_PlanID = 0x38u;
    static constexpr ::std::size_t kField_CoordinatePos = 0x3Cu;
    static constexpr ::std::size_t kField_LogicRandomSeed = 0x48u;
    static constexpr ::std::size_t kField_DirectKillBattle = 0x4Cu;
    static constexpr ::std::size_t kField_IsShowBattleUI = 0x4Du;
    static constexpr ::std::size_t kField_IsClientBattle = 0x4Eu;
    static constexpr ::std::size_t kField_TriggerBattleFromDevPage = 0x4Fu;
    static constexpr ::std::size_t kField_EncryptTime = 0x50u;
    static constexpr ::std::size_t kField_Simulate = 0x51u;
    static constexpr ::std::size_t kField_AutoBattleAtStart = 0x52u;
    static constexpr ::std::size_t kField_IsForceLoadScene = 0x53u;
    static constexpr ::std::size_t kField_IsFromRestart = 0x54u;
    static constexpr ::std::size_t kField_RoundsLimit = 0x58u;
    static constexpr ::std::size_t kField_FloorID = 0x5Cu;
    static constexpr ::std::size_t kField_FromPhaseType = 0x60u;
    static constexpr ::std::size_t kField_RestartCount = 0x64u;
    static constexpr ::std::size_t kField_BattleID = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA40B40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleGamePhaseInitParams_TypeDefinitionIndex = 63511u;
#pragma pack(push, 1)
class BattleGamePhaseInitParams : public ::Il2CppObject {
public:
    ::RPG::GameCore::BattleAreaReferenceInfo* BattleAreaInfo; // 0x10
    ::RPG::GameCore::BattleLineupData* LineupData; // 0x18
    ::System::String* BattleSceneName; // 0x20
    ::Il2CppObject* ExtraData; // 0x28
    ::RPG::Client::Map* ADVMap; // 0x30
    ::System::UInt32 PlanID; // 0x38
    ::UnityEngine::Vector3 CoordinatePos; // 0x3C
    ::System::Int32 LogicRandomSeed; // 0x48
    ::System::Boolean DirectKillBattle; // 0x4C
    ::System::Boolean IsShowBattleUI; // 0x4D
    ::System::Boolean IsClientBattle; // 0x4E
    ::System::Boolean TriggerBattleFromDevPage; // 0x4F
    ::System::Boolean EncryptTime; // 0x50
    ::System::Boolean Simulate; // 0x51
    ::System::Boolean AutoBattleAtStart; // 0x52
    ::System::Boolean IsForceLoadScene; // 0x53
    ::System::Boolean IsFromRestart; // 0x54
    ::std::uint8_t _pad_0x55[0x3];
    ::System::UInt32 RoundsLimit; // 0x58
    ::System::UInt32 FloorID; // 0x5C
    ::RPG::Client::GamePhaseType FromPhaseType; // 0x60
    ::System::Int32 RestartCount; // 0x64
    ::System::UInt32 BattleID; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA40B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BATTLEGAMEPHASEINITPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BATTLEGAMEPHASEINITPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleGamePhaseInitParams) == 0x70, "BattleGamePhaseInitParams size mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, BattleAreaInfo) == 0x10, "BattleGamePhaseInitParams.BattleAreaInfo offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, LineupData) == 0x18, "BattleGamePhaseInitParams.LineupData offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, BattleSceneName) == 0x20, "BattleGamePhaseInitParams.BattleSceneName offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, ExtraData) == 0x28, "BattleGamePhaseInitParams.ExtraData offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, ADVMap) == 0x30, "BattleGamePhaseInitParams.ADVMap offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, PlanID) == 0x38, "BattleGamePhaseInitParams.PlanID offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, CoordinatePos) == 0x3C, "BattleGamePhaseInitParams.CoordinatePos offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, LogicRandomSeed) == 0x48, "BattleGamePhaseInitParams.LogicRandomSeed offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, DirectKillBattle) == 0x4C, "BattleGamePhaseInitParams.DirectKillBattle offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, IsShowBattleUI) == 0x4D, "BattleGamePhaseInitParams.IsShowBattleUI offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, IsClientBattle) == 0x4E, "BattleGamePhaseInitParams.IsClientBattle offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, TriggerBattleFromDevPage) == 0x4F, "BattleGamePhaseInitParams.TriggerBattleFromDevPage offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, EncryptTime) == 0x50, "BattleGamePhaseInitParams.EncryptTime offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, Simulate) == 0x51, "BattleGamePhaseInitParams.Simulate offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, AutoBattleAtStart) == 0x52, "BattleGamePhaseInitParams.AutoBattleAtStart offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, IsForceLoadScene) == 0x53, "BattleGamePhaseInitParams.IsForceLoadScene offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, IsFromRestart) == 0x54, "BattleGamePhaseInitParams.IsFromRestart offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, RoundsLimit) == 0x58, "BattleGamePhaseInitParams.RoundsLimit offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, FloorID) == 0x5C, "BattleGamePhaseInitParams.FloorID offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, FromPhaseType) == 0x60, "BattleGamePhaseInitParams.FromPhaseType offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, RestartCount) == 0x64, "BattleGamePhaseInitParams.RestartCount offset mismatch");
static_assert(offsetof(BattleGamePhaseInitParams, BattleID) == 0x68, "BattleGamePhaseInitParams.BattleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
