#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_INFINITEBATTLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFB57660)
#define RPG_GAMECORE_INFINITEBATTLEDATA_INIT_OFFSET UNITYSDK_OFFSET(0xFB576A0)
#define RPG_GAMECORE_INFINITEBATTLEDATA_PARSESTAGEINFINITEGROUPID_OFFSET UNITYSDK_OFFSET(0xFB577E0)
#define RPG_GAMECORE_INFINITEBATTLEDATA_FETCHWAVELISTASINFINITE_OFFSET UNITYSDK_OFFSET(0xFB57A20)
#define RPG_GAMECORE_INFINITEBATTLEDATA_SETUPFROMWAVELIST_OFFSET UNITYSDK_OFFSET(0xFB57A90)
#define RPG_GAMECORE_INFINITEBATTLEDATA_SETUPFROMCONFIG_OFFSET UNITYSDK_OFFSET(0xFB57890)
#define RPG_GAMECORE_INFINITEBATTLEDATA_NOTIFYINFINITEINFOCHANGED_OFFSET UNITYSDK_OFFSET(0xFB57D30)
#define RPG_GAMECORE_INFINITEBATTLEDATA_INITPREDICTEDMONSTERSMAXHP_OFFSET UNITYSDK_OFFSET(0xFB58050)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GETINFINITEPREVIEWINFO_OFFSET UNITYSDK_OFFSET(0xFB58640)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GETTOTALMONSTERCOUNT_OFFSET UNITYSDK_OFFSET(0xFB57E80)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GETTOTALSUMMONCOUNT_OFFSET UNITYSDK_OFFSET(0xFB57F90)
#define RPG_GAMECORE_INFINITEBATTLEDATA_ADDCUSTOMWAVE_OFFSET UNITYSDK_OFFSET(0xFB17C80)
#define RPG_GAMECORE_INFINITEBATTLEDATA_MOVETONEXTWAVE_OFFSET UNITYSDK_OFFSET(0xFB589E0)
#define RPG_GAMECORE_INFINITEBATTLEDATA_FINDNEXTPERWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB58CC0)
#define RPG_GAMECORE_INFINITEBATTLEDATA_NEXTMONSTERRANKSCORE_OFFSET UNITYSDK_OFFSET(0xFB58D80)
#define RPG_GAMECORE_INFINITEBATTLEDATA_ONBEGINWAVEMONSTER_OFFSET UNITYSDK_OFFSET(0xFB59060)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GETUNIQUEMONSTERIDSBYWAVEINDEX_OFFSET UNITYSDK_OFFSET(0xFB59200)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0xFB59370)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GET_CURRENTWAVEFINISHED_OFFSET UNITYSDK_OFFSET(0xFB59460)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GET_CURRENTPERWAVEDATA_OFFSET UNITYSDK_OFFSET(0xFB59570)
#define RPG_GAMECORE_INFINITEBATTLEDATA_GET_ISLASTWAVE_OFFSET UNITYSDK_OFFSET(0xFB59400)

namespace RPG::GameCore {
namespace offsets {
struct InfiniteBattleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59947u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__currentPerWaveData = 0x10u;
    static constexpr ::std::size_t kField__lastPerWaveData = 0x18u;
    static constexpr ::std::size_t kField__levelData = 0x20u;
    static constexpr ::std::size_t kField_PerWaveDataList = 0x28u;
    static constexpr ::std::size_t kField_CurWaveDeltaMaxMonsterCount = 0x30u;
    static constexpr ::std::size_t kField_ReuseCurWave = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFB57660u;
    static constexpr ::std::uintptr_t kRva_Init = 0xFB576A0u;
    static constexpr ::std::uintptr_t kRva_m_ParseStageInfiniteGroupID = 0xFB577E0u;
    static constexpr ::std::uintptr_t kRva_m_FetchWaveListAsInfinite = 0xFB57A20u;
    static constexpr ::std::uintptr_t kRva_m_SetupFromWaveList = 0xFB57A90u;
    static constexpr ::std::uintptr_t kRva_m_SetupFromConfig = 0xFB57890u;
    static constexpr ::std::uintptr_t kRva_NotifyInfiniteInfoChanged = 0xFB57D30u;
    static constexpr ::std::uintptr_t kRva_InitPredictedMonstersMaxHp = 0xFB58050u;
    static constexpr ::std::uintptr_t kRva_GetInfinitePreviewInfo = 0xFB58640u;
    static constexpr ::std::uintptr_t kRva_GetTotalMonsterCount = 0xFB57E80u;
    static constexpr ::std::uintptr_t kRva_GetTotalSummonCount = 0xFB57F90u;
    static constexpr ::std::uintptr_t kRva_AddCustomWave = 0xFB17C80u;
    static constexpr ::std::uintptr_t kRva_MoveToNextWave = 0xFB589E0u;
    static constexpr ::std::uintptr_t kRva_FindNextPerWaveData = 0xFB58CC0u;
    static constexpr ::std::uintptr_t kRva_NextMonsterRankScore = 0xFB58D80u;
    static constexpr ::std::uintptr_t kRva_OnBeginWaveMonster = 0xFB59060u;
    static constexpr ::std::uintptr_t kRva_GetUniqueMonsterIdsByWaveIndex = 0xFB59200u;
    static constexpr ::std::uintptr_t kRva_get_Finished = 0xFB59370u;
    static constexpr ::std::uintptr_t kRva_get_CurrentWaveFinished = 0xFB59460u;
    static constexpr ::std::uintptr_t kRva_get_CurrentPerWaveData = 0xFB59570u;
    static constexpr ::std::uintptr_t kRva_get_IsLastWave = 0xFB59400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InfiniteBattleData_TypeDefinitionIndex = 59947u;
#pragma pack(push, 1)
class InfiniteBattleData : public ::Il2CppObject {
public:
    ::RPG::GameCore::InfinitePerWaveData* _currentPerWaveData; // 0x10
    ::RPG::GameCore::InfinitePerWaveData* _lastPerWaveData; // 0x18
    ::RPG::GameCore::LevelDataComponent* _levelData; // 0x20
    ::Il2CppList<::RPG::GameCore::InfinitePerWaveData*>* PerWaveDataList; // 0x28
    ::System::Int32 CurWaveDeltaMaxMonsterCount; // 0x30
    ::System::Boolean ReuseCurWave; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::LevelDataComponent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFB57660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::LevelDataComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::LevelDataComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xFB576A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_INIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ParseStageInfiniteGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_ParseStageInfiniteGroupID { static constexpr ::std::uintptr_t rva = 0xFB577E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ParseStageInfiniteGroupID"; using Fn = Fn_m_ParseStageInfiniteGroupID; };
    ::System::UInt32 m_ParseStageInfiniteGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_PARSESTAGEINFINITEGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_PARSESTAGEINFINITEGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FetchWaveListAsInfinite = ::Il2CppList<::HIJGDJLAOKI*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FetchWaveListAsInfinite { static constexpr ::std::uintptr_t rva = 0xFB57A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FetchWaveListAsInfinite"; using Fn = Fn_m_FetchWaveListAsInfinite; };
    ::Il2CppList<::HIJGDJLAOKI*>* m_FetchWaveListAsInfinite(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_FETCHWAVELISTASINFINITE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HIJGDJLAOKI*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_FETCHWAVELISTASINFINITE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupFromWaveList = ::System::Void (*)(void*, ::Il2CppList<::HIJGDJLAOKI*>*, const ::MethodInfo*);
    struct Hook_m_SetupFromWaveList { static constexpr ::std::uintptr_t rva = 0xFB57A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFromWaveList"; using Fn = Fn_m_SetupFromWaveList; };
    ::System::Void m_SetupFromWaveList(::Il2CppList<::HIJGDJLAOKI*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_SETUPFROMWAVELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::HIJGDJLAOKI*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_SETUPFROMWAVELIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupFromConfig = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_SetupFromConfig { static constexpr ::std::uintptr_t rva = 0xFB57890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupFromConfig"; using Fn = Fn_m_SetupFromConfig; };
    ::System::Void m_SetupFromConfig(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_SETUPFROMCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_SETUPFROMCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NotifyInfiniteInfoChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NotifyInfiniteInfoChanged { static constexpr ::std::uintptr_t rva = 0xFB57D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyInfiniteInfoChanged"; using Fn = Fn_NotifyInfiniteInfoChanged; };
    ::System::Void NotifyInfiniteInfoChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_NOTIFYINFINITEINFOCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_NOTIFYINFINITEINFOCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitPredictedMonstersMaxHp = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_InitPredictedMonstersMaxHp { static constexpr ::std::uintptr_t rva = 0xFB58050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitPredictedMonstersMaxHp"; using Fn = Fn_InitPredictedMonstersMaxHp; };
    ::RPG::GameCore::FixPoint InitPredictedMonstersMaxHp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_INITPREDICTEDMONSTERSMAXHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_INITPREDICTEDMONSTERSMAXHP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInfinitePreviewInfo = ::EHJCIMNBLOD* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInfinitePreviewInfo { static constexpr ::std::uintptr_t rva = 0xFB58640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInfinitePreviewInfo"; using Fn = Fn_GetInfinitePreviewInfo; };
    ::EHJCIMNBLOD* GetInfinitePreviewInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GETINFINITEPREVIEWINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHJCIMNBLOD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GETINFINITEPREVIEWINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalMonsterCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalMonsterCount { static constexpr ::std::uintptr_t rva = 0xFB57E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalMonsterCount"; using Fn = Fn_GetTotalMonsterCount; };
    ::System::Int32 GetTotalMonsterCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GETTOTALMONSTERCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GETTOTALMONSTERCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTotalSummonCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTotalSummonCount { static constexpr ::std::uintptr_t rva = 0xFB57F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalSummonCount"; using Fn = Fn_GetTotalSummonCount; };
    ::System::Int32 GetTotalSummonCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GETTOTALSUMMONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GETTOTALSUMMONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AddCustomWave = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AddCustomWave { static constexpr ::std::uintptr_t rva = 0xFB17C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCustomWave"; using Fn = Fn_AddCustomWave; };
    ::System::Void AddCustomWave(::Il2CppList<::System::UInt32>* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_ADDCUSTOMWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_ADDCUSTOMWAVE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MoveToNextWave = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MoveToNextWave { static constexpr ::std::uintptr_t rva = 0xFB589E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MoveToNextWave"; using Fn = Fn_MoveToNextWave; };
    ::System::Void MoveToNextWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_MOVETONEXTWAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_MOVETONEXTWAVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindNextPerWaveData = ::RPG::GameCore::InfinitePerWaveData* (*)(void*, const ::MethodInfo*);
    struct Hook_FindNextPerWaveData { static constexpr ::std::uintptr_t rva = 0xFB58CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindNextPerWaveData"; using Fn = Fn_FindNextPerWaveData; };
    ::RPG::GameCore::InfinitePerWaveData* FindNextPerWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_FINDNEXTPERWAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InfinitePerWaveData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_FINDNEXTPERWAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NextMonsterRankScore = ::System::Int32 (*)(void*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*);
    struct Hook_NextMonsterRankScore { static constexpr ::std::uintptr_t rva = 0xFB58D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NextMonsterRankScore"; using Fn = Fn_NextMonsterRankScore; };
    ::System::Int32 NextMonsterRankScore(::RPG::GameCore::TeamFormationComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_NEXTMONSTERRANKSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::GameCore::TeamFormationComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_NEXTMONSTERRANKSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnBeginWaveMonster = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBeginWaveMonster { static constexpr ::std::uintptr_t rva = 0xFB59060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeginWaveMonster"; using Fn = Fn_OnBeginWaveMonster; };
    ::System::Void OnBeginWaveMonster(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_ONBEGINWAVEMONSTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_ONBEGINWAVEMONSTER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUniqueMonsterIdsByWaveIndex = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetUniqueMonsterIdsByWaveIndex { static constexpr ::std::uintptr_t rva = 0xFB59200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUniqueMonsterIdsByWaveIndex"; using Fn = Fn_GetUniqueMonsterIdsByWaveIndex; };
    ::Il2CppObject* GetUniqueMonsterIdsByWaveIndex(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GETUNIQUEMONSTERIDSBYWAVEINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GETUNIQUEMONSTERIDSBYWAVEINDEX_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Finished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Finished { static constexpr ::std::uintptr_t rva = 0xFB59370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Finished"; using Fn = Fn_get_Finished; };
    ::System::Boolean get_Finished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GET_FINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GET_FINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentWaveFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentWaveFinished { static constexpr ::std::uintptr_t rva = 0xFB59460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentWaveFinished"; using Fn = Fn_get_CurrentWaveFinished; };
    ::System::Boolean get_CurrentWaveFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GET_CURRENTWAVEFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GET_CURRENTWAVEFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentPerWaveData = ::RPG::GameCore::InfinitePerWaveData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentPerWaveData { static constexpr ::std::uintptr_t rva = 0xFB59570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentPerWaveData"; using Fn = Fn_get_CurrentPerWaveData; };
    ::RPG::GameCore::InfinitePerWaveData* get_CurrentPerWaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GET_CURRENTPERWAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InfinitePerWaveData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GET_CURRENTPERWAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLastWave = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastWave { static constexpr ::std::uintptr_t rva = 0xFB59400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastWave"; using Fn = Fn_get_IsLastWave; };
    ::System::Boolean get_IsLastWave(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_INFINITEBATTLEDATA_GET_ISLASTWAVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_INFINITEBATTLEDATA_GET_ISLASTWAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InfiniteBattleData) == 0x38, "InfiniteBattleData size mismatch");
static_assert(offsetof(InfiniteBattleData, _currentPerWaveData) == 0x10, "InfiniteBattleData._currentPerWaveData offset mismatch");
static_assert(offsetof(InfiniteBattleData, _lastPerWaveData) == 0x18, "InfiniteBattleData._lastPerWaveData offset mismatch");
static_assert(offsetof(InfiniteBattleData, _levelData) == 0x20, "InfiniteBattleData._levelData offset mismatch");
static_assert(offsetof(InfiniteBattleData, PerWaveDataList) == 0x28, "InfiniteBattleData.PerWaveDataList offset mismatch");
static_assert(offsetof(InfiniteBattleData, CurWaveDeltaMaxMonsterCount) == 0x30, "InfiniteBattleData.CurWaveDeltaMaxMonsterCount offset mismatch");
static_assert(offsetof(InfiniteBattleData, ReuseCurWave) == 0x34, "InfiniteBattleData.ReuseCurWave offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
