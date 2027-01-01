#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hi/HILEDNNCGMF.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ak/AKBCEFGFJCJ.h"

#define RPG_GAMECORE_BATTLEINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xFA3D320)
#define RPG_GAMECORE_BATTLEINSTANCE_CCTOR_OFFSET UNITYSDK_OFFSET(0xFA407E0)
#define RPG_GAMECORE_BATTLEINSTANCE_ISSTAGEFORBIDAUTOBATTLE_OFFSET UNITYSDK_OFFSET(0xFA3EEC0)
#define RPG_GAMECORE_BATTLEINSTANCE_ISSTAGEFORBIDVIEWMODE_OFFSET UNITYSDK_OFFSET(0xFA3EF80)
#define RPG_GAMECORE_BATTLEINSTANCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFA3F050)
#define RPG_GAMECORE_BATTLEINSTANCE_BATTLELEVELSTART_OFFSET UNITYSDK_OFFSET(0xFA3F2B0)
#define RPG_GAMECORE_BATTLEINSTANCE_ISFINISH_OFFSET UNITYSDK_OFFSET(0xFA3F370)
#define RPG_GAMECORE_BATTLEINSTANCE_TICK_OFFSET UNITYSDK_OFFSET(0xFA3F3D0)
#define RPG_GAMECORE_BATTLEINSTANCE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xFA3F450)
#define RPG_GAMECORE_BATTLEINSTANCE_GENERATETURNSNAPSHOT_OFFSET UNITYSDK_OFFSET(0xFA3F4C0)
#define RPG_GAMECORE_BATTLEINSTANCE_GENERATETURNSNAPSHOT_OFFSET_2 UNITYSDK_OFFSET(0xFA3FB90)
#define RPG_GAMECORE_BATTLEINSTANCE_SETCOMPLEXSKILLAICONSIDERULTRAINBATTLE_OFFSET UNITYSDK_OFFSET(0xFA3FC50)
#define RPG_GAMECORE_BATTLEINSTANCE_ISTURNCHECKNECESSARY_OFFSET UNITYSDK_OFFSET(0xFA3FD70)
#define RPG_GAMECORE_BATTLEINSTANCE_GETCURWAVEPARAM_OFFSET UNITYSDK_OFFSET(0xFA3FDC0)
#define RPG_GAMECORE_BATTLEINSTANCE_GETNEXTWAVEPARAM_OFFSET UNITYSDK_OFFSET(0xFA3FF60)
#define RPG_GAMECORE_BATTLEINSTANCE_GETHARDLEVELFROMCURWAVE_OFFSET UNITYSDK_OFFSET(0xFA36F10)
#define RPG_GAMECORE_BATTLEINSTANCE_GETHARDLEVELGROUPFROMCURWAVE_OFFSET UNITYSDK_OFFSET(0xFA36E70)
#define RPG_GAMECORE_BATTLEINSTANCE_GETELITEGROUPFROMCURWAVE_OFFSET UNITYSDK_OFFSET(0xFA36FB0)
#define RPG_GAMECORE_BATTLEINSTANCE_GETELITEGROUP2FROMCURWAVE_OFFSET UNITYSDK_OFFSET(0xFA37060)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_GAMEWORLDREF_OFFSET UNITYSDK_OFFSET(0xFA400B0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_TURNBASEDGAMEMODEREF_OFFSET UNITYSDK_OFFSET(0xFA400C0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLELINEUPDATAREF_OFFSET UNITYSDK_OFFSET(0xFA400D0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_PRIMITIVEBATTLELINEUPDATAREF_OFFSET UNITYSDK_OFFSET(0xFA400E0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLELOGICRANDOM_OFFSET UNITYSDK_OFFSET(0xFA400F0)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLELOGICRANDOM_OFFSET UNITYSDK_OFFSET(0xFA40100)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_LOGICRANDOMSEED_OFFSET UNITYSDK_OFFSET(0xFA40110)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_LOGICRANDOMSEED_OFFSET UNITYSDK_OFFSET(0xFA40120)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0xFA40130)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0xFA40140)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_FLOORID_OFFSET UNITYSDK_OFFSET(0xFA40150)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_FLOORID_OFFSET UNITYSDK_OFFSET(0xFA40160)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_DIMENSIONID_OFFSET UNITYSDK_OFFSET(0xFA40170)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_DIMENSIONID_OFFSET UNITYSDK_OFFSET(0xFA40180)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEAREAGROUPID_OFFSET UNITYSDK_OFFSET(0xFA40190)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEAREAGROUPID_OFFSET UNITYSDK_OFFSET(0xFA401A0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xFA401B0)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEAREAID_OFFSET UNITYSDK_OFFSET(0xFA401C0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEUNIFIEDAREAID_OFFSET UNITYSDK_OFFSET(0xFA401D0)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEUNIFIEDAREAID_OFFSET UNITYSDK_OFFSET(0xFA401E0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_ENCRYPTTIME_OFFSET UNITYSDK_OFFSET(0xFA401F0)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_ENCRYPTTIME_OFFSET UNITYSDK_OFFSET(0xFA40200)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_ISTEAMFORMATIONEXPANSION_OFFSET UNITYSDK_OFFSET(0xFA40210)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_ISTEAMFORMATIONEXPANSION_OFFSET UNITYSDK_OFFSET(0xFA40220)
#define RPG_GAMECORE_BATTLEINSTANCE_REMOVEBANNEDAVATARFROMSTAGE_OFFSET UNITYSDK_OFFSET(0xFA3E600)
#define RPG_GAMECORE_BATTLEINSTANCE_UPDATEMAZEBUFFOWNERINDEXONLINEUPCHANGE_OFFSET UNITYSDK_OFFSET(0xFA40240)
#define RPG_GAMECORE_BATTLEINSTANCE_GETNEWLINEUPINDEX_OFFSET UNITYSDK_OFFSET(0xFA405B0)
#define RPG_GAMECORE_BATTLEINSTANCE_ADDSPECIALAVATARFROMSTAGE_OFFSET UNITYSDK_OFFSET(0xFA3E810)
#define RPG_GAMECORE_BATTLEINSTANCE_INITSPECIALAVATARLINEUP_OFFSET UNITYSDK_OFFSET(0xFA3E8D0)
#define RPG_GAMECORE_BATTLEINSTANCE_ISAUTOBATTLEATSTART_OFFSET UNITYSDK_OFFSET(0xFA3ECD0)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_ISBATTLESERVERSIMULATOR_OFFSET UNITYSDK_OFFSET(0xFA40710)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_ISBATTLESERVERSIMULATOR_OFFSET UNITYSDK_OFFSET(0xFA40720)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_ISBATTLEDIRECTKILL_OFFSET UNITYSDK_OFFSET(0xFA40730)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_ISBATTLEDIRECTKILL_OFFSET UNITYSDK_OFFSET(0xFA40740)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_COMPLEXSKILLAICONSIDERULTRA_OFFSET UNITYSDK_OFFSET(0xFA3FD10)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_COMPLEXSKILLAICONSIDERULTRA_OFFSET UNITYSDK_OFFSET(0xFA40750)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_LOGEXPORT_OFFSET UNITYSDK_OFFSET(0xFA40760)
#define RPG_GAMECORE_BATTLEINSTANCE_SET_LOGEXPORT_OFFSET UNITYSDK_OFFSET(0xFA40770)
#define RPG_GAMECORE_BATTLEINSTANCE_GET_ISFULLYAGENTBATTLE_OFFSET UNITYSDK_OFFSET(0xFA40780)
#define RPG_GAMECORE_BATTLEINSTANCE_ENABLEFULLYAGENTBATTLE_OFFSET UNITYSDK_OFFSET(0xFA40790)

namespace RPG::GameCore {
namespace offsets {
struct BattleInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58381u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GameWorld = 0x10u;
    static constexpr ::std::size_t kField_m_LogExport_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleLogicRandom_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_BattleLineupDataPrimitive = 0x28u;
    static constexpr ::std::size_t kField_m_TurnBasedGameMode = 0x30u;
    static constexpr ::std::size_t kField_m_BattleLineupData = 0x38u;
    static constexpr ::std::size_t kField_m_DimensionID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_LogicRandomSeed_k_u_BackingField = 0x44u;
    static constexpr ::std::size_t kField_m_PlaneID_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_BattleCheckResult = 0x4Cu;
    static constexpr ::std::size_t kField_m_BattleUnifiedAreaID_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_ClientIFixVersion = 0x54u;
    static constexpr ::std::size_t kField_m_IsTeamFormationExpansion_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_IsBattleDirectKill_k_u_BackingField = 0x59u;
    static constexpr ::std::size_t kField_m_EncryptTime_k_u_BackingField = 0x5Au;
    static constexpr ::std::size_t kField_AutoBattleAtStart = 0x5Bu;
    static constexpr ::std::size_t kField_BattleID = 0x5Cu;
    static constexpr ::std::size_t kField_m_IsFullyAgentBattle = 0x60u;
    static constexpr ::std::size_t kField_m_ComplexSkillAIConsiderUltra = 0x61u;
    static constexpr ::std::size_t kField_m_IsBattleServerSimulator_k_u_BackingField = 0x62u;
    static constexpr ::std::size_t kField_m_BattleAreaGroupID_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_SnapshotHashTurnCount = 0x68u;
    static constexpr ::std::size_t kField_m_FloorID_k_u_BackingField = 0x6Cu;
    static constexpr ::std::size_t kField_m_BattleAreaID_k_u_BackingField = 0x70u;
    static constexpr ::std::uint32_t kStatic_m_GameWorldMarker = 0x5FC90u;
    static constexpr ::std::uint32_t kStatic_m_TurnBasedGameModeMarker = 0x5FC98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA3D320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFA407E0u;
    static constexpr ::std::uintptr_t kRva_IsStageForbidAutoBattle = 0xFA3EEC0u;
    static constexpr ::std::uintptr_t kRva_IsStageForbidViewMode = 0xFA3EF80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFA3F050u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BattleLevelStart = 0xFA3F2B0u;
    static constexpr ::std::uintptr_t kRva_IsFinish = 0xFA3F370u;
    static constexpr ::std::uintptr_t kRva_Tick = 0xFA3F3D0u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xFA3F450u;
    static constexpr ::std::uintptr_t kRva_GenerateTurnSnapshot = 0xFA3F4C0u;
    static constexpr ::std::uintptr_t kRva_GenerateTurnSnapshot_2 = 0xFA3FB90u;
    static constexpr ::std::uintptr_t kRva_SetComplexSkillAIConsiderUltraInBattle = 0xFA3FC50u;
    static constexpr ::std::uintptr_t kRva_IsTurnCheckNecessary = 0xFA3FD70u;
    static constexpr ::std::uintptr_t kRva_GetCurWaveParam = 0xFA3FDC0u;
    static constexpr ::std::uintptr_t kRva_GetNextWaveParam = 0xFA3FF60u;
    static constexpr ::std::uintptr_t kRva_GetHardLevelFromCurWave = 0xFA36F10u;
    static constexpr ::std::uintptr_t kRva_GetHardLevelGroupFromCurWave = 0xFA36E70u;
    static constexpr ::std::uintptr_t kRva_GetEliteGroupFromCurWave = 0xFA36FB0u;
    static constexpr ::std::uintptr_t kRva_GetEliteGroup2FromCurWave = 0xFA37060u;
    static constexpr ::std::uintptr_t kRva_get_GameWorldRef = 0xFA400B0u;
    static constexpr ::std::uintptr_t kRva_get_TurnBasedGameModeRef = 0xFA400C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleLineupDataRef = 0xFA400D0u;
    static constexpr ::std::uintptr_t kRva_get_PrimitiveBattleLineupDataRef = 0xFA400E0u;
    static constexpr ::std::uintptr_t kRva_get_BattleLogicRandom = 0xFA400F0u;
    static constexpr ::std::uintptr_t kRva_set_BattleLogicRandom = 0xFA40100u;
    static constexpr ::std::uintptr_t kRva_get_LogicRandomSeed = 0xFA40110u;
    static constexpr ::std::uintptr_t kRva_set_LogicRandomSeed = 0xFA40120u;
    static constexpr ::std::uintptr_t kRva_get_PlaneID = 0xFA40130u;
    static constexpr ::std::uintptr_t kRva_set_PlaneID = 0xFA40140u;
    static constexpr ::std::uintptr_t kRva_get_FloorID = 0xFA40150u;
    static constexpr ::std::uintptr_t kRva_set_FloorID = 0xFA40160u;
    static constexpr ::std::uintptr_t kRva_get_DimensionID = 0xFA40170u;
    static constexpr ::std::uintptr_t kRva_set_DimensionID = 0xFA40180u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaGroupID = 0xFA40190u;
    static constexpr ::std::uintptr_t kRva_set_BattleAreaGroupID = 0xFA401A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleAreaID = 0xFA401B0u;
    static constexpr ::std::uintptr_t kRva_set_BattleAreaID = 0xFA401C0u;
    static constexpr ::std::uintptr_t kRva_get_BattleUnifiedAreaID = 0xFA401D0u;
    static constexpr ::std::uintptr_t kRva_set_BattleUnifiedAreaID = 0xFA401E0u;
    static constexpr ::std::uintptr_t kRva_get_EncryptTime = 0xFA401F0u;
    static constexpr ::std::uintptr_t kRva_set_EncryptTime = 0xFA40200u;
    static constexpr ::std::uintptr_t kRva_get_IsTeamFormationExpansion = 0xFA40210u;
    static constexpr ::std::uintptr_t kRva_set_IsTeamFormationExpansion = 0xFA40220u;
    static constexpr ::std::uintptr_t kRva_m_RemoveBannedAvatarFromStage = 0xFA3E600u;
    static constexpr ::std::uintptr_t kRva_m_UpdateMazeBuffOwnerIndexOnLineupChange = 0xFA40240u;
    static constexpr ::std::uintptr_t kRva_m_GetNewLineupIndex = 0xFA405B0u;
    static constexpr ::std::uintptr_t kRva_m_AddSpecialAvatarFromStage = 0xFA3E810u;
    static constexpr ::std::uintptr_t kRva_m_InitSpecialAvatarLineup = 0xFA3E8D0u;
    static constexpr ::std::uintptr_t kRva_IsAutoBattleAtStart = 0xFA3ECD0u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleServerSimulator = 0xFA40710u;
    static constexpr ::std::uintptr_t kRva_set_IsBattleServerSimulator = 0xFA40720u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleDirectKill = 0xFA40730u;
    static constexpr ::std::uintptr_t kRva_set_IsBattleDirectKill = 0xFA40740u;
    static constexpr ::std::uintptr_t kRva_get_ComplexSkillAIConsiderUltra = 0xFA3FD10u;
    static constexpr ::std::uintptr_t kRva_set_ComplexSkillAIConsiderUltra = 0xFA40750u;
    static constexpr ::std::uintptr_t kRva_get_LogExport = 0xFA40760u;
    static constexpr ::std::uintptr_t kRva_set_LogExport = 0xFA40770u;
    static constexpr ::std::uintptr_t kRva_get_IsFullyAgentBattle = 0xFA40780u;
    static constexpr int kSlot_get_IsFullyAgentBattle = 6;
    static constexpr ::std::uintptr_t kRva_EnableFullyAgentBattle = 0xFA40790u;
    static constexpr int kSlot_EnableFullyAgentBattle = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleInstance_TypeDefinitionIndex = 58381u;
#pragma pack(push, 1)
class BattleInstance : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::GameCore::BattleInstance__u_u_c;
    using u_u_c_u_DisplayClass67_0 = ::RPG::GameCore::BattleInstance__u_u_c_u_DisplayClass67_0;
    using u_u_c_u_DisplayClass69_0 = ::RPG::GameCore::BattleInstance__u_u_c_u_DisplayClass69_0;
    ::RPG::GameCore::GameWorld* m_GameWorld; // 0x10
    ::KLDACPIHCCN* m_LogExport_k_u_BackingField; // 0x18
    ::DEEJKBIMHAA* m_BattleLogicRandom_k_u_BackingField; // 0x20
    ::RPG::GameCore::BattleLineupData* m_BattleLineupDataPrimitive; // 0x28
    ::RPG::GameCore::TurnBasedGameMode* m_TurnBasedGameMode; // 0x30
    ::RPG::GameCore::BattleLineupData* m_BattleLineupData; // 0x38
    ::System::UInt32 m_DimensionID_k_u_BackingField; // 0x40
    ::System::Int32 m_LogicRandomSeed_k_u_BackingField; // 0x44
    ::System::UInt32 m_PlaneID_k_u_BackingField; // 0x48
    ::AKBCEFGFJCJ BattleCheckResult; // 0x4C
    ::System::UInt32 m_BattleUnifiedAreaID_k_u_BackingField; // 0x50
    ::System::UInt32 ClientIFixVersion; // 0x54
    ::System::Boolean m_IsTeamFormationExpansion_k_u_BackingField; // 0x58
    ::System::Boolean m_IsBattleDirectKill_k_u_BackingField; // 0x59
    ::System::Boolean m_EncryptTime_k_u_BackingField; // 0x5A
    ::System::Boolean AutoBattleAtStart; // 0x5B
    ::System::UInt32 BattleID; // 0x5C
    ::System::Boolean m_IsFullyAgentBattle; // 0x60
    ::System::Boolean m_ComplexSkillAIConsiderUltra; // 0x61
    ::System::Boolean m_IsBattleServerSimulator_k_u_BackingField; // 0x62
    ::std::uint8_t _pad_0x63[0x1];
    ::System::UInt32 m_BattleAreaGroupID_k_u_BackingField; // 0x64
    ::System::Int32 SnapshotHashTurnCount; // 0x68
    ::System::UInt32 m_FloorID_k_u_BackingField; // 0x6C
    ::System::UInt32 m_BattleAreaID_k_u_BackingField; // 0x70
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_GameWorldMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleInstance_TypeDefinitionIndex, 0x5FC90u));
    }
    [[nodiscard]] static ::RPG::Client::RPGProfilerMarker** StaticGet_m_TurnBasedGameModeMarker() noexcept {
        return reinterpret_cast<::RPG::Client::RPGProfilerMarker**>(::Il2CppClass::GetStaticFieldFromIndex(BattleInstance_TypeDefinitionIndex, 0x5FC98u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::HILEDNNCGMF, ::RPG::GameCore::BattleLineupData*, ::System::Int32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA3D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HILEDNNCGMF a1, ::RPG::GameCore::BattleLineupData* a2, ::System::Int32 a3, ::System::UInt32 a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HILEDNNCGMF, ::RPG::GameCore::BattleLineupData*, ::System::Int32, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFA407E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IsStageForbidAutoBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStageForbidAutoBattle { static constexpr ::std::uintptr_t rva = 0xFA3EEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageForbidAutoBattle"; using Fn = Fn_IsStageForbidAutoBattle; };
    ::System::Boolean IsStageForbidAutoBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ISSTAGEFORBIDAUTOBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ISSTAGEFORBIDAUTOBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsStageForbidViewMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsStageForbidViewMode { static constexpr ::std::uintptr_t rva = 0xFA3EF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsStageForbidViewMode"; using Fn = Fn_IsStageForbidViewMode; };
    ::System::Boolean IsStageForbidViewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ISSTAGEFORBIDVIEWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ISSTAGEFORBIDVIEWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFA3F050u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BattleLevelStart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BattleLevelStart { static constexpr ::std::uintptr_t rva = 0xFA3F2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BattleLevelStart"; using Fn = Fn_BattleLevelStart; };
    ::System::Void BattleLevelStart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_BATTLELEVELSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_BATTLELEVELSTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsFinish { static constexpr ::std::uintptr_t rva = 0xFA3F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsFinish"; using Fn = Fn_IsFinish; };
    ::System::Boolean IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0xFA3F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xFA3F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_LATEUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateTurnSnapshot = ::System::Void (*)(void*, ::JMHDGNNIFCA**, const ::MethodInfo*);
    struct Hook_GenerateTurnSnapshot { static constexpr ::std::uintptr_t rva = 0xFA3F4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTurnSnapshot"; using Fn = Fn_GenerateTurnSnapshot; };
    ::System::Void GenerateTurnSnapshot(::JMHDGNNIFCA** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GENERATETURNSNAPSHOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JMHDGNNIFCA**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GENERATETURNSNAPSHOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GenerateTurnSnapshot_2 = ::JMHDGNNIFCA* (*)(void*, const ::MethodInfo*);
    struct Hook_GenerateTurnSnapshot_2 { static constexpr ::std::uintptr_t rva = 0xFA3FB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateTurnSnapshot"; using Fn = Fn_GenerateTurnSnapshot_2; };
    ::JMHDGNNIFCA* GenerateTurnSnapshot_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GENERATETURNSNAPSHOT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JMHDGNNIFCA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GENERATETURNSNAPSHOT_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetComplexSkillAIConsiderUltraInBattle = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetComplexSkillAIConsiderUltraInBattle { static constexpr ::std::uintptr_t rva = 0xFA3FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetComplexSkillAIConsiderUltraInBattle"; using Fn = Fn_SetComplexSkillAIConsiderUltraInBattle; };
    ::System::Void SetComplexSkillAIConsiderUltraInBattle(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SETCOMPLEXSKILLAICONSIDERULTRAINBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SETCOMPLEXSKILLAICONSIDERULTRAINBATTLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsTurnCheckNecessary = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTurnCheckNecessary { static constexpr ::std::uintptr_t rva = 0xFA3FD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTurnCheckNecessary"; using Fn = Fn_IsTurnCheckNecessary; };
    ::System::Boolean IsTurnCheckNecessary(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ISTURNCHECKNECESSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ISTURNCHECKNECESSARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCurWaveParam = ::CHHGFHIPHAE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurWaveParam { static constexpr ::std::uintptr_t rva = 0xFA3FDC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurWaveParam"; using Fn = Fn_GetCurWaveParam; };
    ::CHHGFHIPHAE* GetCurWaveParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETCURWAVEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHHGFHIPHAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETCURWAVEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetNextWaveParam = ::CHHGFHIPHAE* (*)(void*, const ::MethodInfo*);
    struct Hook_GetNextWaveParam { static constexpr ::std::uintptr_t rva = 0xFA3FF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetNextWaveParam"; using Fn = Fn_GetNextWaveParam; };
    ::CHHGFHIPHAE* GetNextWaveParam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETNEXTWAVEPARAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CHHGFHIPHAE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETNEXTWAVEPARAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHardLevelFromCurWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHardLevelFromCurWave { static constexpr ::std::uintptr_t rva = 0xFA36F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHardLevelFromCurWave"; using Fn = Fn_GetHardLevelFromCurWave; };
    ::System::UInt32 GetHardLevelFromCurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETHARDLEVELFROMCURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETHARDLEVELFROMCURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHardLevelGroupFromCurWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHardLevelGroupFromCurWave { static constexpr ::std::uintptr_t rva = 0xFA36E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHardLevelGroupFromCurWave"; using Fn = Fn_GetHardLevelGroupFromCurWave; };
    ::System::UInt32 GetHardLevelGroupFromCurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETHARDLEVELGROUPFROMCURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETHARDLEVELGROUPFROMCURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEliteGroupFromCurWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEliteGroupFromCurWave { static constexpr ::std::uintptr_t rva = 0xFA36FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEliteGroupFromCurWave"; using Fn = Fn_GetEliteGroupFromCurWave; };
    ::System::UInt32 GetEliteGroupFromCurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETELITEGROUPFROMCURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETELITEGROUPFROMCURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEliteGroup2FromCurWave = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetEliteGroup2FromCurWave { static constexpr ::std::uintptr_t rva = 0xFA37060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEliteGroup2FromCurWave"; using Fn = Fn_GetEliteGroup2FromCurWave; };
    ::System::UInt32 GetEliteGroup2FromCurWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETELITEGROUP2FROMCURWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETELITEGROUP2FROMCURWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameWorldRef = ::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameWorldRef { static constexpr ::std::uintptr_t rva = 0xFA400B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameWorldRef"; using Fn = Fn_get_GameWorldRef; };
    ::RPG::GameCore::GameWorld* get_GameWorldRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_GAMEWORLDREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameWorld* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_GAMEWORLDREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TurnBasedGameModeRef = ::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnBasedGameModeRef { static constexpr ::std::uintptr_t rva = 0xFA400C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TurnBasedGameModeRef"; using Fn = Fn_get_TurnBasedGameModeRef; };
    ::RPG::GameCore::TurnBasedGameMode* get_TurnBasedGameModeRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_TURNBASEDGAMEMODEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TurnBasedGameMode* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_TURNBASEDGAMEMODEREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleLineupDataRef = ::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleLineupDataRef { static constexpr ::std::uintptr_t rva = 0xFA400D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleLineupDataRef"; using Fn = Fn_get_BattleLineupDataRef; };
    ::RPG::GameCore::BattleLineupData* get_BattleLineupDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLELINEUPDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLELINEUPDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrimitiveBattleLineupDataRef = ::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimitiveBattleLineupDataRef { static constexpr ::std::uintptr_t rva = 0xFA400E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimitiveBattleLineupDataRef"; using Fn = Fn_get_PrimitiveBattleLineupDataRef; };
    ::RPG::GameCore::BattleLineupData* get_PrimitiveBattleLineupDataRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_PRIMITIVEBATTLELINEUPDATAREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BattleLineupData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_PRIMITIVEBATTLELINEUPDATAREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleLogicRandom = ::DEEJKBIMHAA* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleLogicRandom { static constexpr ::std::uintptr_t rva = 0xFA400F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleLogicRandom"; using Fn = Fn_get_BattleLogicRandom; };
    ::DEEJKBIMHAA* get_BattleLogicRandom(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLELOGICRANDOM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DEEJKBIMHAA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLELOGICRANDOM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleLogicRandom = ::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*);
    struct Hook_set_BattleLogicRandom { static constexpr ::std::uintptr_t rva = 0xFA40100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleLogicRandom"; using Fn = Fn_set_BattleLogicRandom; };
    ::System::Void set_BattleLogicRandom(::DEEJKBIMHAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLELOGICRANDOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEEJKBIMHAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLELOGICRANDOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogicRandomSeed = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogicRandomSeed { static constexpr ::std::uintptr_t rva = 0xFA40110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogicRandomSeed"; using Fn = Fn_get_LogicRandomSeed; };
    ::System::Int32 get_LogicRandomSeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_LOGICRANDOMSEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_LOGICRANDOMSEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogicRandomSeed = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_LogicRandomSeed { static constexpr ::std::uintptr_t rva = 0xFA40120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogicRandomSeed"; using Fn = Fn_set_LogicRandomSeed; };
    ::System::Void set_LogicRandomSeed(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_LOGICRANDOMSEED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_LOGICRANDOMSEED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PlaneID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PlaneID { static constexpr ::std::uintptr_t rva = 0xFA40130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PlaneID"; using Fn = Fn_get_PlaneID; };
    ::System::UInt32 get_PlaneID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_PLANEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_PLANEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PlaneID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_PlaneID { static constexpr ::std::uintptr_t rva = 0xFA40140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PlaneID"; using Fn = Fn_set_PlaneID; };
    ::System::Void set_PlaneID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_PLANEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_PLANEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FloorID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FloorID { static constexpr ::std::uintptr_t rva = 0xFA40150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FloorID"; using Fn = Fn_get_FloorID; };
    ::System::UInt32 get_FloorID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_FLOORID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_FLOORID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FloorID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FloorID { static constexpr ::std::uintptr_t rva = 0xFA40160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FloorID"; using Fn = Fn_set_FloorID; };
    ::System::Void set_FloorID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_FLOORID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_FLOORID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DimensionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DimensionID { static constexpr ::std::uintptr_t rva = 0xFA40170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DimensionID"; using Fn = Fn_get_DimensionID; };
    ::System::UInt32 get_DimensionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_DIMENSIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_DIMENSIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DimensionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DimensionID { static constexpr ::std::uintptr_t rva = 0xFA40180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DimensionID"; using Fn = Fn_set_DimensionID; };
    ::System::Void set_DimensionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_DIMENSIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_DIMENSIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAreaGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaGroupID { static constexpr ::std::uintptr_t rva = 0xFA40190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaGroupID"; using Fn = Fn_get_BattleAreaGroupID; };
    ::System::UInt32 get_BattleAreaGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEAREAGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEAREAGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAreaGroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleAreaGroupID { static constexpr ::std::uintptr_t rva = 0xFA401A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAreaGroupID"; using Fn = Fn_set_BattleAreaGroupID; };
    ::System::Void set_BattleAreaGroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEAREAGROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEAREAGROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleAreaID { static constexpr ::std::uintptr_t rva = 0xFA401B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleAreaID"; using Fn = Fn_get_BattleAreaID; };
    ::System::UInt32 get_BattleAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleAreaID { static constexpr ::std::uintptr_t rva = 0xFA401C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleAreaID"; using Fn = Fn_set_BattleAreaID; };
    ::System::Void set_BattleAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleUnifiedAreaID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleUnifiedAreaID { static constexpr ::std::uintptr_t rva = 0xFA401D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleUnifiedAreaID"; using Fn = Fn_get_BattleUnifiedAreaID; };
    ::System::UInt32 get_BattleUnifiedAreaID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEUNIFIEDAREAID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_BATTLEUNIFIEDAREAID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleUnifiedAreaID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleUnifiedAreaID { static constexpr ::std::uintptr_t rva = 0xFA401E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleUnifiedAreaID"; using Fn = Fn_set_BattleUnifiedAreaID; };
    ::System::Void set_BattleUnifiedAreaID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEUNIFIEDAREAID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_BATTLEUNIFIEDAREAID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EncryptTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EncryptTime { static constexpr ::std::uintptr_t rva = 0xFA401F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EncryptTime"; using Fn = Fn_get_EncryptTime; };
    ::System::Boolean get_EncryptTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_ENCRYPTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_ENCRYPTTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EncryptTime = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EncryptTime { static constexpr ::std::uintptr_t rva = 0xFA40200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EncryptTime"; using Fn = Fn_set_EncryptTime; };
    ::System::Void set_EncryptTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_ENCRYPTTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_ENCRYPTTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTeamFormationExpansion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTeamFormationExpansion { static constexpr ::std::uintptr_t rva = 0xFA40210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTeamFormationExpansion"; using Fn = Fn_get_IsTeamFormationExpansion; };
    ::System::Boolean get_IsTeamFormationExpansion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_ISTEAMFORMATIONEXPANSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_ISTEAMFORMATIONEXPANSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTeamFormationExpansion = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTeamFormationExpansion { static constexpr ::std::uintptr_t rva = 0xFA40220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTeamFormationExpansion"; using Fn = Fn_set_IsTeamFormationExpansion; };
    ::System::Void set_IsTeamFormationExpansion(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_ISTEAMFORMATIONEXPANSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_ISTEAMFORMATIONEXPANSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RemoveBannedAvatarFromStage = ::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData*, const ::MethodInfo*);
    struct Hook_m_RemoveBannedAvatarFromStage { static constexpr ::std::uintptr_t rva = 0xFA3E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveBannedAvatarFromStage"; using Fn = Fn_m_RemoveBannedAvatarFromStage; };
    ::System::Void m_RemoveBannedAvatarFromStage(::RPG::GameCore::BattleLineupData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_REMOVEBANNEDAVATARFROMSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_REMOVEBANNEDAVATARFROMSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateMazeBuffOwnerIndexOnLineupChange = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::Il2CppArray<::RPG::GameCore::MazeBuffData*>**, const ::MethodInfo*);
    struct Hook_m_UpdateMazeBuffOwnerIndexOnLineupChange { static constexpr ::std::uintptr_t rva = 0xFA40240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateMazeBuffOwnerIndexOnLineupChange"; using Fn = Fn_m_UpdateMazeBuffOwnerIndexOnLineupChange; };
    ::System::Void m_UpdateMazeBuffOwnerIndexOnLineupChange(::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* a1, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* a2, ::Il2CppArray<::RPG::GameCore::MazeBuffData*>** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_UPDATEMAZEBUFFOWNERINDEXONLINEUPCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::Il2CppArray<::RPG::GameCore::MazeBuffData*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_UPDATEMAZEBUFFOWNERINDEXONLINEUPCHANGE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetNewLineupIndex = ::System::Int32 (*)(void*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetNewLineupIndex { static constexpr ::std::uintptr_t rva = 0xFA405B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNewLineupIndex"; using Fn = Fn_m_GetNewLineupIndex; };
    ::System::Int32 m_GetNewLineupIndex(::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* a1, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GETNEWLINEUPINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::Il2CppArray<::RPG::GameCore::LineUpCharacter*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GETNEWLINEUPINDEX_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_AddSpecialAvatarFromStage = ::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData**, const ::MethodInfo*);
    struct Hook_m_AddSpecialAvatarFromStage { static constexpr ::std::uintptr_t rva = 0xFA3E810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddSpecialAvatarFromStage"; using Fn = Fn_m_AddSpecialAvatarFromStage; };
    ::System::Void m_AddSpecialAvatarFromStage(::RPG::GameCore::BattleLineupData** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ADDSPECIALAVATARFROMSTAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BattleLineupData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ADDSPECIALAVATARFROMSTAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitSpecialAvatarLineup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitSpecialAvatarLineup { static constexpr ::std::uintptr_t rva = 0xFA3E8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitSpecialAvatarLineup"; using Fn = Fn_m_InitSpecialAvatarLineup; };
    ::System::Void m_InitSpecialAvatarLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_INITSPECIALAVATARLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_INITSPECIALAVATARLINEUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAutoBattleAtStart = ::System::Boolean (*)(void*, ::HILEDNNCGMF, const ::MethodInfo*);
    struct Hook_IsAutoBattleAtStart { static constexpr ::std::uintptr_t rva = 0xFA3ECD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAutoBattleAtStart"; using Fn = Fn_IsAutoBattleAtStart; };
    ::System::Boolean IsAutoBattleAtStart(::HILEDNNCGMF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ISAUTOBATTLEATSTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HILEDNNCGMF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ISAUTOBATTLEATSTART_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBattleServerSimulator = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleServerSimulator { static constexpr ::std::uintptr_t rva = 0xFA40710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleServerSimulator"; using Fn = Fn_get_IsBattleServerSimulator; };
    ::System::Boolean get_IsBattleServerSimulator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_ISBATTLESERVERSIMULATOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_ISBATTLESERVERSIMULATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBattleServerSimulator = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattleServerSimulator { static constexpr ::std::uintptr_t rva = 0xFA40720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattleServerSimulator"; using Fn = Fn_set_IsBattleServerSimulator; };
    ::System::Void set_IsBattleServerSimulator(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_ISBATTLESERVERSIMULATOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_ISBATTLESERVERSIMULATOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsBattleDirectKill = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleDirectKill { static constexpr ::std::uintptr_t rva = 0xFA40730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleDirectKill"; using Fn = Fn_get_IsBattleDirectKill; };
    ::System::Boolean get_IsBattleDirectKill(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_ISBATTLEDIRECTKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_ISBATTLEDIRECTKILL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsBattleDirectKill = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsBattleDirectKill { static constexpr ::std::uintptr_t rva = 0xFA40740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsBattleDirectKill"; using Fn = Fn_set_IsBattleDirectKill; };
    ::System::Void set_IsBattleDirectKill(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_ISBATTLEDIRECTKILL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_ISBATTLEDIRECTKILL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ComplexSkillAIConsiderUltra = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ComplexSkillAIConsiderUltra { static constexpr ::std::uintptr_t rva = 0xFA3FD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ComplexSkillAIConsiderUltra"; using Fn = Fn_get_ComplexSkillAIConsiderUltra; };
    ::System::Boolean get_ComplexSkillAIConsiderUltra(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_COMPLEXSKILLAICONSIDERULTRA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_COMPLEXSKILLAICONSIDERULTRA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ComplexSkillAIConsiderUltra = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ComplexSkillAIConsiderUltra { static constexpr ::std::uintptr_t rva = 0xFA40750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ComplexSkillAIConsiderUltra"; using Fn = Fn_set_ComplexSkillAIConsiderUltra; };
    ::System::Void set_ComplexSkillAIConsiderUltra(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_COMPLEXSKILLAICONSIDERULTRA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_COMPLEXSKILLAICONSIDERULTRA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LogExport = ::KLDACPIHCCN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogExport { static constexpr ::std::uintptr_t rva = 0xFA40760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogExport"; using Fn = Fn_get_LogExport; };
    ::KLDACPIHCCN* get_LogExport(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_LOGEXPORT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KLDACPIHCCN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_LOGEXPORT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogExport = ::System::Void (*)(void*, ::KLDACPIHCCN*, const ::MethodInfo*);
    struct Hook_set_LogExport { static constexpr ::std::uintptr_t rva = 0xFA40770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogExport"; using Fn = Fn_set_LogExport; };
    ::System::Void set_LogExport(::KLDACPIHCCN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_SET_LOGEXPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KLDACPIHCCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_SET_LOGEXPORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFullyAgentBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFullyAgentBattle { static constexpr ::std::uintptr_t rva = 0xFA40780u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsFullyAgentBattle"; using Fn = Fn_get_IsFullyAgentBattle; };
    ::System::Boolean get_IsFullyAgentBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_GET_ISFULLYAGENTBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_GET_ISFULLYAGENTBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFullyAgentBattle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EnableFullyAgentBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableFullyAgentBattle { static constexpr ::std::uintptr_t rva = 0xFA40790u; static constexpr int slot = 5; static constexpr ::std::string_view name = "EnableFullyAgentBattle"; using Fn = Fn_EnableFullyAgentBattle; };
    ::System::Void EnableFullyAgentBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEINSTANCE_ENABLEFULLYAGENTBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEINSTANCE_ENABLEFULLYAGENTBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_EnableFullyAgentBattle(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleInstance) == 0x78, "BattleInstance size mismatch");
static_assert(offsetof(BattleInstance, m_GameWorld) == 0x10, "BattleInstance.m_GameWorld offset mismatch");
static_assert(offsetof(BattleInstance, m_LogExport_k_u_BackingField) == 0x18, "BattleInstance.m_LogExport_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_BattleLogicRandom_k_u_BackingField) == 0x20, "BattleInstance.m_BattleLogicRandom_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_BattleLineupDataPrimitive) == 0x28, "BattleInstance.m_BattleLineupDataPrimitive offset mismatch");
static_assert(offsetof(BattleInstance, m_TurnBasedGameMode) == 0x30, "BattleInstance.m_TurnBasedGameMode offset mismatch");
static_assert(offsetof(BattleInstance, m_BattleLineupData) == 0x38, "BattleInstance.m_BattleLineupData offset mismatch");
static_assert(offsetof(BattleInstance, m_DimensionID_k_u_BackingField) == 0x40, "BattleInstance.m_DimensionID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_LogicRandomSeed_k_u_BackingField) == 0x44, "BattleInstance.m_LogicRandomSeed_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_PlaneID_k_u_BackingField) == 0x48, "BattleInstance.m_PlaneID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, BattleCheckResult) == 0x4C, "BattleInstance.BattleCheckResult offset mismatch");
static_assert(offsetof(BattleInstance, m_BattleUnifiedAreaID_k_u_BackingField) == 0x50, "BattleInstance.m_BattleUnifiedAreaID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, ClientIFixVersion) == 0x54, "BattleInstance.ClientIFixVersion offset mismatch");
static_assert(offsetof(BattleInstance, m_IsTeamFormationExpansion_k_u_BackingField) == 0x58, "BattleInstance.m_IsTeamFormationExpansion_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_IsBattleDirectKill_k_u_BackingField) == 0x59, "BattleInstance.m_IsBattleDirectKill_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_EncryptTime_k_u_BackingField) == 0x5A, "BattleInstance.m_EncryptTime_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, AutoBattleAtStart) == 0x5B, "BattleInstance.AutoBattleAtStart offset mismatch");
static_assert(offsetof(BattleInstance, BattleID) == 0x5C, "BattleInstance.BattleID offset mismatch");
static_assert(offsetof(BattleInstance, m_IsFullyAgentBattle) == 0x60, "BattleInstance.m_IsFullyAgentBattle offset mismatch");
static_assert(offsetof(BattleInstance, m_ComplexSkillAIConsiderUltra) == 0x61, "BattleInstance.m_ComplexSkillAIConsiderUltra offset mismatch");
static_assert(offsetof(BattleInstance, m_IsBattleServerSimulator_k_u_BackingField) == 0x62, "BattleInstance.m_IsBattleServerSimulator_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_BattleAreaGroupID_k_u_BackingField) == 0x64, "BattleInstance.m_BattleAreaGroupID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, SnapshotHashTurnCount) == 0x68, "BattleInstance.SnapshotHashTurnCount offset mismatch");
static_assert(offsetof(BattleInstance, m_FloorID_k_u_BackingField) == 0x6C, "BattleInstance.m_FloorID_k_u_BackingField offset mismatch");
static_assert(offsetof(BattleInstance, m_BattleAreaID_k_u_BackingField) == 0x70, "BattleInstance.m_BattleAreaID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
