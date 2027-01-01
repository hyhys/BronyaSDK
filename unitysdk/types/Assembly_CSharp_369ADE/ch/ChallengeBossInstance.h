#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ch/ChallengeInstance.h"

#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_CTOR_OFFSET UNITYSDK_OFFSET(0xDC14710)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASCLEAR_OFFSET UNITYSDK_OFFSET(0xDC14210)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASCLEAR_OFFSET UNITYSDK_OFFSET(0xDC14220)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xDC14230)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASREWARD_OFFSET UNITYSDK_OFFSET(0xDC14240)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_WILLOBTAINMEDAL_OFFSET UNITYSDK_OFFSET(0xDC14250)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_WILLOBTAINMEDAL_OFFSET UNITYSDK_OFFSET(0xDC14260)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLELASTFINISHEDINDEX_OFFSET UNITYSDK_OFFSET(0xDC14270)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_BATTLELASTFINISHEDINDEX_OFFSET UNITYSDK_OFFSET(0xDC14280)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLEFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDC14290)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_BATTLEFINISHEDCOUNT_OFFSET UNITYSDK_OFFSET(0xDC142A0)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLETOTALCOUNT_OFFSET UNITYSDK_OFFSET(0xDC142B0)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISBATTLEALLFINISHED_OFFSET UNITYSDK_OFFSET(0xDC14300)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISSINGLEBATTLE_OFFSET UNITYSDK_OFFSET(0xDC14380)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_ISSINGLEBATTLE_OFFSET UNITYSDK_OFFSET(0xDC14390)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASNEXTBATTLE_OFFSET UNITYSDK_OFFSET(0xDC143A0)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASBETTERSCORE_OFFSET UNITYSDK_OFFSET(0xDC14430)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASBETTERSCORE_OFFSET UNITYSDK_OFFSET(0xDC14440)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISLASTBATTLEWIN_OFFSET UNITYSDK_OFFSET(0xDC14450)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_ISLASTBATTLEWIN_OFFSET UNITYSDK_OFFSET(0xDC14460)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLESCORINGMAXSCORE_OFFSET UNITYSDK_OFFSET(0xDC14470)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_MAXDAMAGESCORE_OFFSET UNITYSDK_OFFSET(0xDC144B0)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_DAMAGESCORINGID_OFFSET UNITYSDK_OFFSET(0xDC14510)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ACTIONSCORINGID_OFFSET UNITYSDK_OFFSET(0xDC14610)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SYNCEXTRAINFO_OFFSET UNITYSDK_OFFSET(0xDC14940)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_CALCISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xDC14E80)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SETUPLOADINGSTRATEGY_OFFSET UNITYSDK_OFFSET(0xDC14FA0)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_SYNCONBATTLEFINISHED_OFFSET UNITYSDK_OFFSET(0xDC15090)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GETSCORE_OFFSET UNITYSDK_OFFSET(0xDC15680)
#define RPG_CLIENT_CHALLENGEBOSSINSTANCE_GETSCORERATIO_OFFSET UNITYSDK_OFFSET(0xDC15710)

namespace RPG::Client {
namespace offsets {
struct ChallengeBossInstance_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65700u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BattleScores = 0x68u;
    static constexpr ::std::size_t kField_BuffList = 0x70u;
    static constexpr ::std::size_t kField_m_BattleLastFinishedIndex_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_m_BattleFinishedCount_k_u_BackingField = 0x7Cu;
    static constexpr ::std::size_t kField_m_IsSingleBattle_k_u_BackingField = 0x80u;
    static constexpr ::std::size_t kField_m_HasClear_k_u_BackingField = 0x81u;
    static constexpr ::std::size_t kField_m_WillObtainMedal_k_u_BackingField = 0x82u;
    static constexpr ::std::size_t kField_m_HasBetterScore_k_u_BackingField = 0x83u;
    static constexpr ::std::size_t kField_m_HasReward_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_IsLastBattleWin_k_u_BackingField = 0x85u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDC14710u;
    static constexpr ::std::uintptr_t kRva_get_HasClear = 0xDC14210u;
    static constexpr ::std::uintptr_t kRva_set_HasClear = 0xDC14220u;
    static constexpr ::std::uintptr_t kRva_get_HasReward = 0xDC14230u;
    static constexpr ::std::uintptr_t kRva_set_HasReward = 0xDC14240u;
    static constexpr ::std::uintptr_t kRva_get_WillObtainMedal = 0xDC14250u;
    static constexpr ::std::uintptr_t kRva_set_WillObtainMedal = 0xDC14260u;
    static constexpr ::std::uintptr_t kRva_get_BattleLastFinishedIndex = 0xDC14270u;
    static constexpr ::std::uintptr_t kRva_set_BattleLastFinishedIndex = 0xDC14280u;
    static constexpr ::std::uintptr_t kRva_get_BattleFinishedCount = 0xDC14290u;
    static constexpr ::std::uintptr_t kRva_set_BattleFinishedCount = 0xDC142A0u;
    static constexpr ::std::uintptr_t kRva_get_BattleTotalCount = 0xDC142B0u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleAllFinished = 0xDC14300u;
    static constexpr ::std::uintptr_t kRva_get_IsSingleBattle = 0xDC14380u;
    static constexpr ::std::uintptr_t kRva_set_IsSingleBattle = 0xDC14390u;
    static constexpr ::std::uintptr_t kRva_get_HasNextBattle = 0xDC143A0u;
    static constexpr ::std::uintptr_t kRva_get_HasBetterScore = 0xDC14430u;
    static constexpr ::std::uintptr_t kRva_set_HasBetterScore = 0xDC14440u;
    static constexpr ::std::uintptr_t kRva_get_IsLastBattleWin = 0xDC14450u;
    static constexpr ::std::uintptr_t kRva_set_IsLastBattleWin = 0xDC14460u;
    static constexpr ::std::uintptr_t kRva_get_u_BattleScoringMaxScore = 0xDC14470u;
    static constexpr ::std::uintptr_t kRva_get_MaxDamageScore = 0xDC144B0u;
    static constexpr ::std::uintptr_t kRva_get_DamageScoringID = 0xDC14510u;
    static constexpr ::std::uintptr_t kRva_get_ActionScoringID = 0xDC14610u;
    static constexpr ::std::uintptr_t kRva_m_SyncExtraInfo = 0xDC14940u;
    static constexpr int kSlot_m_SyncExtraInfo = 7;
    static constexpr ::std::uintptr_t kRva_m_CalcIsNewRecord = 0xDC14E80u;
    static constexpr int kSlot_m_CalcIsNewRecord = 6;
    static constexpr ::std::uintptr_t kRva_SetupLoadingStrategy = 0xDC14FA0u;
    static constexpr int kSlot_SetupLoadingStrategy = 5;
    static constexpr ::std::uintptr_t kRva_SyncOnBattleFinished = 0xDC15090u;
    static constexpr ::std::uintptr_t kRva_GetScore = 0xDC15680u;
    static constexpr ::std::uintptr_t kRva_GetScoreRatio = 0xDC15710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChallengeBossInstance_TypeDefinitionIndex = 65700u;
#pragma pack(push, 1)
class ChallengeBossInstance : public ::RPG::Client::ChallengeInstance {
public:
    ::Il2CppDictionary<::System::UInt32, ::System::UInt32>* m_BattleScores; // 0x68
    ::Il2CppList<::System::UInt32>* BuffList; // 0x70
    ::System::UInt32 m_BattleLastFinishedIndex_k_u_BackingField; // 0x78
    ::System::UInt32 m_BattleFinishedCount_k_u_BackingField; // 0x7C
    ::System::Boolean m_IsSingleBattle_k_u_BackingField; // 0x80
    ::System::Boolean m_HasClear_k_u_BackingField; // 0x81
    ::System::Boolean m_WillObtainMedal_k_u_BackingField; // 0x82
    ::System::Boolean m_HasBetterScore_k_u_BackingField; // 0x83
    ::System::Boolean m_HasReward_k_u_BackingField; // 0x84
    ::System::Boolean m_IsLastBattleWin_k_u_BackingField; // 0x85
    ::std::uint8_t _tail_pad_0x86[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDC14710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasClear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasClear { static constexpr ::std::uintptr_t rva = 0xDC14210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasClear"; using Fn = Fn_get_HasClear; };
    ::System::Boolean get_HasClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASCLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasClear = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasClear { static constexpr ::std::uintptr_t rva = 0xDC14220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasClear"; using Fn = Fn_set_HasClear; };
    ::System::Void set_HasClear(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASCLEAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasReward { static constexpr ::std::uintptr_t rva = 0xDC14230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasReward"; using Fn = Fn_get_HasReward; };
    ::System::Boolean get_HasReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasReward = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasReward { static constexpr ::std::uintptr_t rva = 0xDC14240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasReward"; using Fn = Fn_set_HasReward; };
    ::System::Void set_HasReward(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_WillObtainMedal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillObtainMedal { static constexpr ::std::uintptr_t rva = 0xDC14250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillObtainMedal"; using Fn = Fn_get_WillObtainMedal; };
    ::System::Boolean get_WillObtainMedal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_WILLOBTAINMEDAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_WILLOBTAINMEDAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_WillObtainMedal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WillObtainMedal { static constexpr ::std::uintptr_t rva = 0xDC14260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WillObtainMedal"; using Fn = Fn_set_WillObtainMedal; };
    ::System::Void set_WillObtainMedal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_WILLOBTAINMEDAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_WILLOBTAINMEDAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleLastFinishedIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleLastFinishedIndex { static constexpr ::std::uintptr_t rva = 0xDC14270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleLastFinishedIndex"; using Fn = Fn_get_BattleLastFinishedIndex; };
    ::System::UInt32 get_BattleLastFinishedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLELASTFINISHEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLELASTFINISHEDINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleLastFinishedIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleLastFinishedIndex { static constexpr ::std::uintptr_t rva = 0xDC14280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleLastFinishedIndex"; using Fn = Fn_set_BattleLastFinishedIndex; };
    ::System::Void set_BattleLastFinishedIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_BATTLELASTFINISHEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_BATTLELASTFINISHEDINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleFinishedCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleFinishedCount { static constexpr ::std::uintptr_t rva = 0xDC14290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleFinishedCount"; using Fn = Fn_get_BattleFinishedCount; };
    ::System::UInt32 get_BattleFinishedCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLEFINISHEDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLEFINISHEDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleFinishedCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleFinishedCount { static constexpr ::std::uintptr_t rva = 0xDC142A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleFinishedCount"; using Fn = Fn_set_BattleFinishedCount; };
    ::System::Void set_BattleFinishedCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_BATTLEFINISHEDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_BATTLEFINISHEDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BattleTotalCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleTotalCount { static constexpr ::std::uintptr_t rva = 0xDC142B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleTotalCount"; using Fn = Fn_get_BattleTotalCount; };
    ::System::UInt32 get_BattleTotalCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLETOTALCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLETOTALCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBattleAllFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleAllFinished { static constexpr ::std::uintptr_t rva = 0xDC14300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleAllFinished"; using Fn = Fn_get_IsBattleAllFinished; };
    ::System::Boolean get_IsBattleAllFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISBATTLEALLFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISBATTLEALLFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSingleBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSingleBattle { static constexpr ::std::uintptr_t rva = 0xDC14380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSingleBattle"; using Fn = Fn_get_IsSingleBattle; };
    ::System::Boolean get_IsSingleBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISSINGLEBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISSINGLEBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSingleBattle = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSingleBattle { static constexpr ::std::uintptr_t rva = 0xDC14390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSingleBattle"; using Fn = Fn_set_IsSingleBattle; };
    ::System::Void set_IsSingleBattle(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_ISSINGLEBATTLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_ISSINGLEBATTLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasNextBattle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasNextBattle { static constexpr ::std::uintptr_t rva = 0xDC143A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasNextBattle"; using Fn = Fn_get_HasNextBattle; };
    ::System::Boolean get_HasNextBattle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASNEXTBATTLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASNEXTBATTLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasBetterScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBetterScore { static constexpr ::std::uintptr_t rva = 0xDC14430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasBetterScore"; using Fn = Fn_get_HasBetterScore; };
    ::System::Boolean get_HasBetterScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASBETTERSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_HASBETTERSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HasBetterScore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_HasBetterScore { static constexpr ::std::uintptr_t rva = 0xDC14440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HasBetterScore"; using Fn = Fn_set_HasBetterScore; };
    ::System::Void set_HasBetterScore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASBETTERSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_HASBETTERSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLastBattleWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLastBattleWin { static constexpr ::std::uintptr_t rva = 0xDC14450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLastBattleWin"; using Fn = Fn_get_IsLastBattleWin; };
    ::System::Boolean get_IsLastBattleWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISLASTBATTLEWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ISLASTBATTLEWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsLastBattleWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsLastBattleWin { static constexpr ::std::uintptr_t rva = 0xDC14460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsLastBattleWin"; using Fn = Fn_set_IsLastBattleWin; };
    ::System::Void set_IsLastBattleWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_ISLASTBATTLEWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SET_ISLASTBATTLEWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_BattleScoringMaxScore = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_u_BattleScoringMaxScore { static constexpr ::std::uintptr_t rva = 0xDC14470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__BattleScoringMaxScore"; using Fn = Fn_get_u_BattleScoringMaxScore; };
    static ::System::Int32 get_u_BattleScoringMaxScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLESCORINGMAXSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_BATTLESCORINGMAXSCORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_MaxDamageScore = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxDamageScore { static constexpr ::std::uintptr_t rva = 0xDC144B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxDamageScore"; using Fn = Fn_get_MaxDamageScore; };
    static ::System::Int32 get_MaxDamageScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_MAXDAMAGESCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_MAXDAMAGESCORE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_DamageScoringID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_DamageScoringID { static constexpr ::std::uintptr_t rva = 0xDC14510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DamageScoringID"; using Fn = Fn_get_DamageScoringID; };
    static ::System::UInt32 get_DamageScoringID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_DAMAGESCORINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_DAMAGESCORINGID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_ActionScoringID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_ActionScoringID { static constexpr ::std::uintptr_t rva = 0xDC14610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionScoringID"; using Fn = Fn_get_ActionScoringID; };
    static ::System::UInt32 get_ActionScoringID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ACTIONSCORINGID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GET_ACTIONSCORINGID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_SyncExtraInfo = ::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*);
    struct Hook_m_SyncExtraInfo { static constexpr ::std::uintptr_t rva = 0xDC14940u; static constexpr int slot = 7; static constexpr ::std::string_view name = "_SyncExtraInfo"; using Fn = Fn_m_SyncExtraInfo; };
    ::System::Void m_SyncExtraInfo(::GEGKPEHKGCB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SYNCEXTRAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GEGKPEHKGCB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SYNCEXTRAINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_SyncExtraInfo(::GEGKPEHKGCB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_m_CalcIsNewRecord = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CalcIsNewRecord { static constexpr ::std::uintptr_t rva = 0xDC14E80u; static constexpr int slot = 6; static constexpr ::std::string_view name = "_CalcIsNewRecord"; using Fn = Fn_m_CalcIsNewRecord; };
    ::System::Void m_CalcIsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_CALCISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_CALCISNEWRECORD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_CalcIsNewRecord() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_SetupLoadingStrategy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupLoadingStrategy { static constexpr ::std::uintptr_t rva = 0xDC14FA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetupLoadingStrategy"; using Fn = Fn_SetupLoadingStrategy; };
    ::System::Void SetupLoadingStrategy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SETUPLOADINGSTRATEGY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SETUPLOADINGSTRATEGY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_SetupLoadingStrategy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_SyncOnBattleFinished = ::System::Void (*)(void*, ::ANEIPABEMDH*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SyncOnBattleFinished { static constexpr ::std::uintptr_t rva = 0xDC15090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncOnBattleFinished"; using Fn = Fn_SyncOnBattleFinished; };
    ::System::Void SyncOnBattleFinished(::ANEIPABEMDH* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_SYNCONBATTLEFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ANEIPABEMDH*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_SYNCONBATTLEFINISHED_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetScore = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScore { static constexpr ::std::uintptr_t rva = 0xDC15680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScore"; using Fn = Fn_GetScore; };
    ::System::UInt32 GetScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GETSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GETSCORE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetScoreRatio = ::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetScoreRatio { static constexpr ::std::uintptr_t rva = 0xDC15710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetScoreRatio"; using Fn = Fn_GetScoreRatio; };
    ::System::Single GetScoreRatio(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHALLENGEBOSSINSTANCE_GETSCORERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHALLENGEBOSSINSTANCE_GETSCORERATIO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChallengeBossInstance) == 0x88, "ChallengeBossInstance size mismatch");
static_assert(offsetof(ChallengeBossInstance, m_BattleScores) == 0x68, "ChallengeBossInstance.m_BattleScores offset mismatch");
static_assert(offsetof(ChallengeBossInstance, BuffList) == 0x70, "ChallengeBossInstance.BuffList offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_BattleLastFinishedIndex_k_u_BackingField) == 0x78, "ChallengeBossInstance.m_BattleLastFinishedIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_BattleFinishedCount_k_u_BackingField) == 0x7C, "ChallengeBossInstance.m_BattleFinishedCount_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_IsSingleBattle_k_u_BackingField) == 0x80, "ChallengeBossInstance.m_IsSingleBattle_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_HasClear_k_u_BackingField) == 0x81, "ChallengeBossInstance.m_HasClear_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_WillObtainMedal_k_u_BackingField) == 0x82, "ChallengeBossInstance.m_WillObtainMedal_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_HasBetterScore_k_u_BackingField) == 0x83, "ChallengeBossInstance.m_HasBetterScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_HasReward_k_u_BackingField) == 0x84, "ChallengeBossInstance.m_HasReward_k_u_BackingField offset mismatch");
static_assert(offsetof(ChallengeBossInstance, m_IsLastBattleWin_k_u_BackingField) == 0x85, "ChallengeBossInstance.m_IsLastBattleWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
