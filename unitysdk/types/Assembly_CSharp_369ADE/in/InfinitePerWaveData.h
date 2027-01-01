#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/in/InfiniteWaveState.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB57CD0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xFB58970)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xFB57C20)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_REUSE_OFFSET UNITYSDK_OFFSET(0xFB58C20)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SKIPANDMARKUSED_OFFSET UNITYSDK_OFFSET(0xFB5A220)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_USEEND_OFFSET UNITYSDK_OFFSET(0xFB58B90)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_ISMONSTEROFWAVE_OFFSET UNITYSDK_OFFSET(0xFB2CD00)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_ISMONSTERIDOFWAVE_OFFSET UNITYSDK_OFFSET(0xFB5A380)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERDIEORESCAPE_OFFSET UNITYSDK_OFFSET(0xFB5A420)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERHPRATIOCHANGED_OFFSET UNITYSDK_OFFSET(0xFB5A6A0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERCREATE_OFFSET UNITYSDK_OFFSET(0xFB5A760)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_INSERTMONSTERBYID_OFFSET UNITYSDK_OFFSET(0xFB18520)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GETINSERTINDEX_OFFSET UNITYSDK_OFFSET(0xFB5A890)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYCONFIG_OFFSET UNITYSDK_OFFSET(0xFB596A0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYMONSTERLIST_OFFSET UNITYSDK_OFFSET(0xFB59CF0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYMONSTERWAVE_OFFSET UNITYSDK_OFFSET(0xFB59EB0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_INSERTMONSTERPOOL_OFFSET UNITYSDK_OFFSET(0xFB5A9D0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBASIC_OFFSET UNITYSDK_OFFSET(0xFB59580)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPFINDINGMAP_OFFSET UNITYSDK_OFFSET(0xFB59930)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_MAXMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xFB585D0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_BASEMAXMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AAA0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_NEXTMONSTER_OFFSET UNITYSDK_OFFSET(0xFB58F80)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SLOTMONSTER_OFFSET UNITYSDK_OFFSET(0xFB5AAB0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_NEXTMONSTERLINEUP_OFFSET UNITYSDK_OFFSET(0xFB5AB40)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ISSUMMONFINISHED_OFFSET UNITYSDK_OFFSET(0xFB59500)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_CLEARPREVIOUSABILITY_OFFSET UNITYSDK_OFFSET(0xFB5ABD0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_CLEARPREVIOUSABILITY_OFFSET UNITYSDK_OFFSET(0xFB5ABE0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ABILITY_OFFSET UNITYSDK_OFFSET(0xFB5ABF0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ABILITY_OFFSET UNITYSDK_OFFSET(0xFB5AC00)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ABILITYPARAMS_OFFSET UNITYSDK_OFFSET(0xFB5AC10)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ABILITYPARAMS_OFFSET UNITYSDK_OFFSET(0xFB5AC20)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_MAXTEAMMATECOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AC30)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_MAXTEAMMATECOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AC40)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADPROGRESS_OFFSET UNITYSDK_OFFSET(0xFB5AC50)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADORESCAPEPROGRESS_OFFSET UNITYSDK_OFFSET(0xFB5AD40)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_WAVEMONSTERPOOL_OFFSET UNITYSDK_OFFSET(0xFB5AE40)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_WAVEMONSTERPOOL_OFFSET UNITYSDK_OFFSET(0xFB5AE50)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_WAVEMONSTERPOOLLINEUP_OFFSET UNITYSDK_OFFSET(0xFB5AE60)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_WAVEMONSTERPOOLLINEUP_OFFSET UNITYSDK_OFFSET(0xFB5AE70)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_SUMMONEDMONSTERENTITYIDLIST_OFFSET UNITYSDK_OFFSET(0xFB5AE80)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_SUMMONEDMONSTERENTITYIDLIST_OFFSET UNITYSDK_OFFSET(0xFB5AE90)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_SUMMONEDCOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AEA0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_SUMMONEDCOUNT_OFFSET UNITYSDK_OFFSET(0xFB5A1C0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADCOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AEB0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_DEADCOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AEC0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ESCAPECOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AED0)
#define RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ESCAPECOUNT_OFFSET UNITYSDK_OFFSET(0xFB5AEE0)

namespace RPG::GameCore {
namespace offsets {
struct InfinitePerWaveData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59950u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_WaveMonsterPoolLineup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AbilityParams_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Ability_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IndexFindingMap = 0x28u;
    static constexpr ::std::size_t kField__hpChangedEventCache = 0x30u;
    static constexpr ::std::size_t kField_m_WaveMonsterPool_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField__infiniteBattleDataRef = 0x40u;
    static constexpr ::std::size_t kField_m_SummonedMonsterEntityIdList_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_SummonCount = 0x50u;
    static constexpr ::std::size_t kField_m_BaseMaxMonsterCount = 0x54u;
    static constexpr ::std::size_t kField_m_DeadCount_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_WaveState = 0x5Cu;
    static constexpr ::std::size_t kField_Index = 0x60u;
    static constexpr ::std::size_t kField_m_MaxTeammateCount_k_u_BackingField = 0x64u;
    static constexpr ::std::size_t kField_m_ClearPreviousAbility_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_WaveId = 0x6Cu;
    static constexpr ::std::size_t kField_m_EscapeCount_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_MaxMonsterCountCacheAfterUse = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB57CD0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xFB58970u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xFB57C20u;
    static constexpr ::std::uintptr_t kRva_Reuse = 0xFB58C20u;
    static constexpr ::std::uintptr_t kRva_SkipAndMarkUsed = 0xFB5A220u;
    static constexpr ::std::uintptr_t kRva_UseEnd = 0xFB58B90u;
    static constexpr ::std::uintptr_t kRva_IsMonsterOfWave = 0xFB2CD00u;
    static constexpr ::std::uintptr_t kRva_IsMonsterIdOfWave = 0xFB5A380u;
    static constexpr ::std::uintptr_t kRva_OnMonsterDieOrEscape = 0xFB5A420u;
    static constexpr ::std::uintptr_t kRva_OnMonsterHPRatioChanged = 0xFB5A6A0u;
    static constexpr ::std::uintptr_t kRva_OnMonsterCreate = 0xFB5A760u;
    static constexpr ::std::uintptr_t kRva_InsertMonsterByID = 0xFB18520u;
    static constexpr ::std::uintptr_t kRva_GetInsertIndex = 0xFB5A890u;
    static constexpr ::std::uintptr_t kRva_m_SetupByConfig = 0xFB596A0u;
    static constexpr ::std::uintptr_t kRva_m_SetupByMonsterList = 0xFB59CF0u;
    static constexpr ::std::uintptr_t kRva_m_SetupByMonsterWave = 0xFB59EB0u;
    static constexpr ::std::uintptr_t kRva_m_InsertMonsterPool = 0xFB5A9D0u;
    static constexpr ::std::uintptr_t kRva_m_SetupBasic = 0xFB59580u;
    static constexpr ::std::uintptr_t kRva_m_SetupFindingMap = 0xFB59930u;
    static constexpr ::std::uintptr_t kRva_get_MaxMonsterCount = 0xFB585D0u;
    static constexpr ::std::uintptr_t kRva_get_BaseMaxMonsterCount = 0xFB5AAA0u;
    static constexpr ::std::uintptr_t kRva_get_NextMonster = 0xFB58F80u;
    static constexpr ::std::uintptr_t kRva_SlotMonster = 0xFB5AAB0u;
    static constexpr ::std::uintptr_t kRva_NextMonsterLineup = 0xFB5AB40u;
    static constexpr ::std::uintptr_t kRva_get_IsSummonFinished = 0xFB59500u;
    static constexpr ::std::uintptr_t kRva_get_ClearPreviousAbility = 0xFB5ABD0u;
    static constexpr ::std::uintptr_t kRva_set_ClearPreviousAbility = 0xFB5ABE0u;
    static constexpr ::std::uintptr_t kRva_get_Ability = 0xFB5ABF0u;
    static constexpr ::std::uintptr_t kRva_set_Ability = 0xFB5AC00u;
    static constexpr ::std::uintptr_t kRva_get_AbilityParams = 0xFB5AC10u;
    static constexpr ::std::uintptr_t kRva_set_AbilityParams = 0xFB5AC20u;
    static constexpr ::std::uintptr_t kRva_get_MaxTeammateCount = 0xFB5AC30u;
    static constexpr ::std::uintptr_t kRva_set_MaxTeammateCount = 0xFB5AC40u;
    static constexpr ::std::uintptr_t kRva_get_DeadProgress = 0xFB5AC50u;
    static constexpr ::std::uintptr_t kRva_get_DeadOrEscapeProgress = 0xFB5AD40u;
    static constexpr ::std::uintptr_t kRva_get_WaveMonsterPool = 0xFB5AE40u;
    static constexpr ::std::uintptr_t kRva_set_WaveMonsterPool = 0xFB5AE50u;
    static constexpr ::std::uintptr_t kRva_get_WaveMonsterPoolLineup = 0xFB5AE60u;
    static constexpr ::std::uintptr_t kRva_set_WaveMonsterPoolLineup = 0xFB5AE70u;
    static constexpr ::std::uintptr_t kRva_get_SummonedMonsterEntityIdList = 0xFB5AE80u;
    static constexpr ::std::uintptr_t kRva_set_SummonedMonsterEntityIdList = 0xFB5AE90u;
    static constexpr ::std::uintptr_t kRva_get_SummonedCount = 0xFB5AEA0u;
    static constexpr ::std::uintptr_t kRva_set_SummonedCount = 0xFB5A1C0u;
    static constexpr ::std::uintptr_t kRva_get_DeadCount = 0xFB5AEB0u;
    static constexpr ::std::uintptr_t kRva_set_DeadCount = 0xFB5AEC0u;
    static constexpr ::std::uintptr_t kRva_get_EscapeCount = 0xFB5AED0u;
    static constexpr ::std::uintptr_t kRva_set_EscapeCount = 0xFB5AEE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfinitePerWaveData_TypeDefinitionIndex = 59950u;
#pragma pack(push, 1)
class InfinitePerWaveData : public ::Il2CppObject {
public:
    ::Il2CppList<::AECMCBAHALK*>* m_WaveMonsterPoolLineup_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::FixPoint>* m_AbilityParams_k_u_BackingField; // 0x18
    ::System::String* m_Ability_k_u_BackingField; // 0x20
    ::Il2CppDictionary<::RPG::GameCore::InfiniteWavePosition, ::System::Int32>* m_IndexFindingMap; // 0x28
    ::RPG::GameCore::LevelInfiniteMonsterHPChanged* _hpChangedEventCache; // 0x30
    ::Il2CppList<::IANPCCLEEOP*>* m_WaveMonsterPool_k_u_BackingField; // 0x38
    ::RPG::GameCore::InfiniteBattleData* _infiniteBattleDataRef; // 0x40
    ::Il2CppList<::System::UInt32>* m_SummonedMonsterEntityIdList_k_u_BackingField; // 0x48
    ::System::Int32 m_SummonCount; // 0x50
    ::System::Int32 m_BaseMaxMonsterCount; // 0x54
    ::System::Int32 m_DeadCount_k_u_BackingField; // 0x58
    ::RPG::GameCore::InfiniteWaveState WaveState; // 0x5C
    ::System::Int32 Index; // 0x60
    ::System::Int32 m_MaxTeammateCount_k_u_BackingField; // 0x64
    ::System::Boolean m_ClearPreviousAbility_k_u_BackingField; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 WaveId; // 0x6C
    ::System::Int32 m_EscapeCount_k_u_BackingField; // 0x70
    ::System::Int32 m_MaxMonsterCountCacheAfterUse; // 0x74
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::InfiniteBattleData*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB57CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Int32 a2, ::RPG::GameCore::InfiniteBattleData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::InfiniteBattleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::InfiniteBattleData*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xFB58970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, ::System::Int32 a3, ::RPG::GameCore::InfiniteBattleData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::Int32, ::RPG::GameCore::InfiniteBattleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::HIJGDJLAOKI*, ::System::Int32, ::RPG::GameCore::InfiniteBattleData*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xFB57C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::HIJGDJLAOKI* a1, ::System::Int32 a2, ::RPG::GameCore::InfiniteBattleData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJGDJLAOKI*, ::System::Int32, ::RPG::GameCore::InfiniteBattleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reuse = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reuse { static constexpr ::std::uintptr_t rva = 0xFB58C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reuse"; using Fn = Fn_Reuse; };
    ::System::Void Reuse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_REUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_REUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SkipAndMarkUsed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SkipAndMarkUsed { static constexpr ::std::uintptr_t rva = 0xFB5A220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SkipAndMarkUsed"; using Fn = Fn_SkipAndMarkUsed; };
    ::System::Void SkipAndMarkUsed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SKIPANDMARKUSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SKIPANDMARKUSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UseEnd = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UseEnd { static constexpr ::std::uintptr_t rva = 0xFB58B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UseEnd"; using Fn = Fn_UseEnd; };
    ::System::Void UseEnd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_USEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_USEEND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsMonsterOfWave = ::System::Boolean (*)(void*, ::RPG::GameCore::MonsterDataComponent*, const ::MethodInfo*);
    struct Hook_IsMonsterOfWave { static constexpr ::std::uintptr_t rva = 0xFB2CD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMonsterOfWave"; using Fn = Fn_IsMonsterOfWave; };
    ::System::Boolean IsMonsterOfWave(::RPG::GameCore::MonsterDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_ISMONSTEROFWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::MonsterDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_ISMONSTEROFWAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsMonsterIdOfWave = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsMonsterIdOfWave { static constexpr ::std::uintptr_t rva = 0xFB5A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsMonsterIdOfWave"; using Fn = Fn_IsMonsterIdOfWave; };
    ::System::Boolean IsMonsterIdOfWave(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_ISMONSTERIDOFWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_ISMONSTERIDOFWAVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMonsterDieOrEscape = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnMonsterDieOrEscape { static constexpr ::std::uintptr_t rva = 0xFB5A420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonsterDieOrEscape"; using Fn = Fn_OnMonsterDieOrEscape; };
    ::System::Void OnMonsterDieOrEscape(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERDIEORESCAPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERDIEORESCAPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMonsterHPRatioChanged = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnMonsterHPRatioChanged { static constexpr ::std::uintptr_t rva = 0xFB5A6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonsterHPRatioChanged"; using Fn = Fn_OnMonsterHPRatioChanged; };
    ::System::Void OnMonsterHPRatioChanged(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERHPRATIOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERHPRATIOCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMonsterCreate = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_OnMonsterCreate { static constexpr ::std::uintptr_t rva = 0xFB5A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMonsterCreate"; using Fn = Fn_OnMonsterCreate; };
    ::System::Void OnMonsterCreate(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERCREATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_ONMONSTERCREATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InsertMonsterByID = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::InfiniteWavePosition, const ::MethodInfo*);
    struct Hook_InsertMonsterByID { static constexpr ::std::uintptr_t rva = 0xFB18520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertMonsterByID"; using Fn = Fn_InsertMonsterByID; };
    ::System::Void InsertMonsterByID(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::GameCore::InfiniteWavePosition a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_INSERTMONSTERBYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::RPG::GameCore::InfiniteWavePosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_INSERTMONSTERBYID_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetInsertIndex = ::System::Int32 (*)(void*, ::RPG::GameCore::InfiniteWavePosition, const ::MethodInfo*);
    struct Hook_GetInsertIndex { static constexpr ::std::uintptr_t rva = 0xFB5A890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInsertIndex"; using Fn = Fn_GetInsertIndex; };
    ::System::Int32 GetInsertIndex(::RPG::GameCore::InfiniteWavePosition a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GETINSERTINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::InfiniteWavePosition, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GETINSERTINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupByConfig = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupByConfig { static constexpr ::std::uintptr_t rva = 0xFB596A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupByConfig"; using Fn = Fn_m_SetupByConfig; };
    ::System::Void m_SetupByConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupByMonsterList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupByMonsterList { static constexpr ::std::uintptr_t rva = 0xFB59CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupByMonsterList"; using Fn = Fn_m_SetupByMonsterList; };
    ::System::Void m_SetupByMonsterList(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYMONSTERLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYMONSTERLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupByMonsterWave = ::System::Void (*)(void*, ::HIJGDJLAOKI*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_SetupByMonsterWave { static constexpr ::std::uintptr_t rva = 0xFB59EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupByMonsterWave"; using Fn = Fn_m_SetupByMonsterWave; };
    ::System::Void m_SetupByMonsterWave(::HIJGDJLAOKI* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYMONSTERWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HIJGDJLAOKI*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBYMONSTERWAVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_InsertMonsterPool = ::System::Void (*)(void*, ::System::Int32, ::IANPCCLEEOP*, const ::MethodInfo*);
    struct Hook_m_InsertMonsterPool { static constexpr ::std::uintptr_t rva = 0xFB5A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InsertMonsterPool"; using Fn = Fn_m_InsertMonsterPool; };
    ::System::Void m_InsertMonsterPool(::System::Int32 a1, ::IANPCCLEEOP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_INSERTMONSTERPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::IANPCCLEEOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_INSERTMONSTERPOOL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_SetupBasic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupBasic { static constexpr ::std::uintptr_t rva = 0xFB59580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupBasic"; using Fn = Fn_m_SetupBasic; };
    ::System::Void m_SetupBasic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBASIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPBASIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupFindingMap = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupFindingMap { static constexpr ::std::uintptr_t rva = 0xFB59930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFindingMap"; using Fn = Fn_m_SetupFindingMap; };
    ::System::Void m_SetupFindingMap(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPFINDINGMAP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SETUPFINDINGMAP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxMonsterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxMonsterCount { static constexpr ::std::uintptr_t rva = 0xFB585D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxMonsterCount"; using Fn = Fn_get_MaxMonsterCount; };
    ::System::Int32 get_MaxMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_MAXMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_MAXMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BaseMaxMonsterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseMaxMonsterCount { static constexpr ::std::uintptr_t rva = 0xFB5AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseMaxMonsterCount"; using Fn = Fn_get_BaseMaxMonsterCount; };
    ::System::Int32 get_BaseMaxMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_BASEMAXMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_BASEMAXMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextMonster = ::IANPCCLEEOP* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextMonster { static constexpr ::std::uintptr_t rva = 0xFB58F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextMonster"; using Fn = Fn_get_NextMonster; };
    ::IANPCCLEEOP* get_NextMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_NEXTMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IANPCCLEEOP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_NEXTMONSTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SlotMonster = ::IANPCCLEEOP* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SlotMonster { static constexpr ::std::uintptr_t rva = 0xFB5AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SlotMonster"; using Fn = Fn_SlotMonster; };
    ::IANPCCLEEOP* SlotMonster(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SLOTMONSTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IANPCCLEEOP* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SLOTMONSTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NextMonsterLineup = ::AECMCBAHALK* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NextMonsterLineup { static constexpr ::std::uintptr_t rva = 0xFB5AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextMonsterLineup"; using Fn = Fn_NextMonsterLineup; };
    ::AECMCBAHALK* NextMonsterLineup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_NEXTMONSTERLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AECMCBAHALK* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_NEXTMONSTERLINEUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSummonFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSummonFinished { static constexpr ::std::uintptr_t rva = 0xFB59500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSummonFinished"; using Fn = Fn_get_IsSummonFinished; };
    ::System::Boolean get_IsSummonFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ISSUMMONFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ISSUMMONFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClearPreviousAbility = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClearPreviousAbility { static constexpr ::std::uintptr_t rva = 0xFB5ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClearPreviousAbility"; using Fn = Fn_get_ClearPreviousAbility; };
    ::System::Boolean get_ClearPreviousAbility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_CLEARPREVIOUSABILITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_CLEARPREVIOUSABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClearPreviousAbility = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ClearPreviousAbility { static constexpr ::std::uintptr_t rva = 0xFB5ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClearPreviousAbility"; using Fn = Fn_set_ClearPreviousAbility; };
    ::System::Void set_ClearPreviousAbility(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_CLEARPREVIOUSABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_CLEARPREVIOUSABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Ability = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Ability { static constexpr ::std::uintptr_t rva = 0xFB5ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Ability"; using Fn = Fn_get_Ability; };
    ::System::String* get_Ability(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ABILITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Ability = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Ability { static constexpr ::std::uintptr_t rva = 0xFB5AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Ability"; using Fn = Fn_set_Ability; };
    ::System::Void set_Ability(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ABILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ABILITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AbilityParams = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AbilityParams { static constexpr ::std::uintptr_t rva = 0xFB5AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AbilityParams"; using Fn = Fn_get_AbilityParams; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_AbilityParams(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ABILITYPARAMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ABILITYPARAMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AbilityParams = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*);
    struct Hook_set_AbilityParams { static constexpr ::std::uintptr_t rva = 0xFB5AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AbilityParams"; using Fn = Fn_set_AbilityParams; };
    ::System::Void set_AbilityParams(::Il2CppArray<::RPG::GameCore::FixPoint>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ABILITYPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::FixPoint>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ABILITYPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxTeammateCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxTeammateCount { static constexpr ::std::uintptr_t rva = 0xFB5AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxTeammateCount"; using Fn = Fn_get_MaxTeammateCount; };
    ::System::Int32 get_MaxTeammateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_MAXTEAMMATECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_MAXTEAMMATECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxTeammateCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxTeammateCount { static constexpr ::std::uintptr_t rva = 0xFB5AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxTeammateCount"; using Fn = Fn_set_MaxTeammateCount; };
    ::System::Void set_MaxTeammateCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_MAXTEAMMATECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_MAXTEAMMATECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadProgress { static constexpr ::std::uintptr_t rva = 0xFB5AC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadProgress"; using Fn = Fn_get_DeadProgress; };
    ::RPG::GameCore::FixPoint get_DeadProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeadOrEscapeProgress = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadOrEscapeProgress { static constexpr ::std::uintptr_t rva = 0xFB5AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadOrEscapeProgress"; using Fn = Fn_get_DeadOrEscapeProgress; };
    ::RPG::GameCore::FixPoint get_DeadOrEscapeProgress(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADORESCAPEPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADORESCAPEPROGRESS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WaveMonsterPool = ::Il2CppList<::IANPCCLEEOP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveMonsterPool { static constexpr ::std::uintptr_t rva = 0xFB5AE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveMonsterPool"; using Fn = Fn_get_WaveMonsterPool; };
    ::Il2CppList<::IANPCCLEEOP*>* get_WaveMonsterPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_WAVEMONSTERPOOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::IANPCCLEEOP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_WAVEMONSTERPOOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveMonsterPool = ::System::Void (*)(void*, ::Il2CppList<::IANPCCLEEOP*>*, const ::MethodInfo*);
    struct Hook_set_WaveMonsterPool { static constexpr ::std::uintptr_t rva = 0xFB5AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveMonsterPool"; using Fn = Fn_set_WaveMonsterPool; };
    ::System::Void set_WaveMonsterPool(::Il2CppList<::IANPCCLEEOP*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_WAVEMONSTERPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::IANPCCLEEOP*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_WAVEMONSTERPOOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WaveMonsterPoolLineup = ::Il2CppList<::AECMCBAHALK*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaveMonsterPoolLineup { static constexpr ::std::uintptr_t rva = 0xFB5AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaveMonsterPoolLineup"; using Fn = Fn_get_WaveMonsterPoolLineup; };
    ::Il2CppList<::AECMCBAHALK*>* get_WaveMonsterPoolLineup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_WAVEMONSTERPOOLLINEUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::AECMCBAHALK*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_WAVEMONSTERPOOLLINEUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WaveMonsterPoolLineup = ::System::Void (*)(void*, ::Il2CppList<::AECMCBAHALK*>*, const ::MethodInfo*);
    struct Hook_set_WaveMonsterPoolLineup { static constexpr ::std::uintptr_t rva = 0xFB5AE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WaveMonsterPoolLineup"; using Fn = Fn_set_WaveMonsterPoolLineup; };
    ::System::Void set_WaveMonsterPoolLineup(::Il2CppList<::AECMCBAHALK*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_WAVEMONSTERPOOLLINEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::AECMCBAHALK*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_WAVEMONSTERPOOLLINEUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SummonedMonsterEntityIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonedMonsterEntityIdList { static constexpr ::std::uintptr_t rva = 0xFB5AE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonedMonsterEntityIdList"; using Fn = Fn_get_SummonedMonsterEntityIdList; };
    ::Il2CppList<::System::UInt32>* get_SummonedMonsterEntityIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_SUMMONEDMONSTERENTITYIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_SUMMONEDMONSTERENTITYIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonedMonsterEntityIdList = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SummonedMonsterEntityIdList { static constexpr ::std::uintptr_t rva = 0xFB5AE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonedMonsterEntityIdList"; using Fn = Fn_set_SummonedMonsterEntityIdList; };
    ::System::Void set_SummonedMonsterEntityIdList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_SUMMONEDMONSTERENTITYIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_SUMMONEDMONSTERENTITYIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SummonedCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SummonedCount { static constexpr ::std::uintptr_t rva = 0xFB5AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SummonedCount"; using Fn = Fn_get_SummonedCount; };
    ::System::Int32 get_SummonedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_SUMMONEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_SUMMONEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SummonedCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SummonedCount { static constexpr ::std::uintptr_t rva = 0xFB5A1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SummonedCount"; using Fn = Fn_set_SummonedCount; };
    ::System::Void set_SummonedCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_SUMMONEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_SUMMONEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeadCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeadCount { static constexpr ::std::uintptr_t rva = 0xFB5AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeadCount"; using Fn = Fn_get_DeadCount; };
    ::System::Int32 get_DeadCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_DEADCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeadCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_DeadCount { static constexpr ::std::uintptr_t rva = 0xFB5AEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeadCount"; using Fn = Fn_set_DeadCount; };
    ::System::Void set_DeadCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_DEADCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_DEADCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EscapeCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EscapeCount { static constexpr ::std::uintptr_t rva = 0xFB5AED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EscapeCount"; using Fn = Fn_get_EscapeCount; };
    ::System::Int32 get_EscapeCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ESCAPECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_GET_ESCAPECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EscapeCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EscapeCount { static constexpr ::std::uintptr_t rva = 0xFB5AEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EscapeCount"; using Fn = Fn_set_EscapeCount; };
    ::System::Void set_EscapeCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ESCAPECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEPERWAVEDATA_SET_ESCAPECOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfinitePerWaveData) == 0x78, "InfinitePerWaveData size mismatch");
static_assert(offsetof(InfinitePerWaveData, m_WaveMonsterPoolLineup_k_u_BackingField) == 0x10, "InfinitePerWaveData.m_WaveMonsterPoolLineup_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_AbilityParams_k_u_BackingField) == 0x18, "InfinitePerWaveData.m_AbilityParams_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_Ability_k_u_BackingField) == 0x20, "InfinitePerWaveData.m_Ability_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_IndexFindingMap) == 0x28, "InfinitePerWaveData.m_IndexFindingMap offset mismatch");
static_assert(offsetof(InfinitePerWaveData, _hpChangedEventCache) == 0x30, "InfinitePerWaveData._hpChangedEventCache offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_WaveMonsterPool_k_u_BackingField) == 0x38, "InfinitePerWaveData.m_WaveMonsterPool_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, _infiniteBattleDataRef) == 0x40, "InfinitePerWaveData._infiniteBattleDataRef offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_SummonedMonsterEntityIdList_k_u_BackingField) == 0x48, "InfinitePerWaveData.m_SummonedMonsterEntityIdList_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_SummonCount) == 0x50, "InfinitePerWaveData.m_SummonCount offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_BaseMaxMonsterCount) == 0x54, "InfinitePerWaveData.m_BaseMaxMonsterCount offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_DeadCount_k_u_BackingField) == 0x58, "InfinitePerWaveData.m_DeadCount_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, WaveState) == 0x5C, "InfinitePerWaveData.WaveState offset mismatch");
static_assert(offsetof(InfinitePerWaveData, Index) == 0x60, "InfinitePerWaveData.Index offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_MaxTeammateCount_k_u_BackingField) == 0x64, "InfinitePerWaveData.m_MaxTeammateCount_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_ClearPreviousAbility_k_u_BackingField) == 0x68, "InfinitePerWaveData.m_ClearPreviousAbility_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, WaveId) == 0x6C, "InfinitePerWaveData.WaveId offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_EscapeCount_k_u_BackingField) == 0x70, "InfinitePerWaveData.m_EscapeCount_k_u_BackingField offset mismatch");
static_assert(offsetof(InfinitePerWaveData, m_MaxMonsterCountCacheAfterUse) == 0x74, "InfinitePerWaveData.m_MaxMonsterCountCacheAfterUse offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
