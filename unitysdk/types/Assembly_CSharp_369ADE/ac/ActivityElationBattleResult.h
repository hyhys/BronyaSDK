#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD605560)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD605180)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_STAGEID_OFFSET UNITYSDK_OFFSET(0xD605190)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_RANK_OFFSET UNITYSDK_OFFSET(0xD6051A0)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_FINISHEDROUNDS_OFFSET UNITYSDK_OFFSET(0xD6052F0)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_FINISHEDROUNDS_OFFSET UNITYSDK_OFFSET(0xD605300)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_REMAININGROUNDS_OFFSET UNITYSDK_OFFSET(0xD605310)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_REMAININGROUNDS_OFFSET UNITYSDK_OFFSET(0xD605320)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISPERFECTFINISHED_OFFSET UNITYSDK_OFFSET(0xD605330)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISPERFECTFINISHED_OFFSET UNITYSDK_OFFSET(0xD605340)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISFINISHROUNDHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD605350)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISFINISHROUNDHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD605360)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISREMAININGROUNDSHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD605370)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISREMAININGROUNDSHIGHSCORE_OFFSET UNITYSDK_OFFSET(0xD605380)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_TARGETLIST_OFFSET UNITYSDK_OFFSET(0xD605390)
#define RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_ISTARGETCOMPLETE_OFFSET UNITYSDK_OFFSET(0xD6054F0)

namespace RPG::Client {
namespace offsets {
struct ActivityElationBattleResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64068u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageRef = 0x10u;
    static constexpr ::std::size_t kField_m_TargetStatus = 0x18u;
    static constexpr ::std::size_t kField_m_StageID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinishedRounds_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_IsPerfectFinished_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinishRoundHighScore_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsRemainingRoundsHighScore_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_m_RemainingRounds_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD605560u;
    static constexpr ::std::uintptr_t kRva_get_StageID = 0xD605180u;
    static constexpr ::std::uintptr_t kRva_set_StageID = 0xD605190u;
    static constexpr ::std::uintptr_t kRva_get_Rank = 0xD6051A0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedRounds = 0xD6052F0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedRounds = 0xD605300u;
    static constexpr ::std::uintptr_t kRva_get_RemainingRounds = 0xD605310u;
    static constexpr ::std::uintptr_t kRva_set_RemainingRounds = 0xD605320u;
    static constexpr ::std::uintptr_t kRva_get_IsPerfectFinished = 0xD605330u;
    static constexpr ::std::uintptr_t kRva_set_IsPerfectFinished = 0xD605340u;
    static constexpr ::std::uintptr_t kRva_get_IsFinishRoundHighScore = 0xD605350u;
    static constexpr ::std::uintptr_t kRva_set_IsFinishRoundHighScore = 0xD605360u;
    static constexpr ::std::uintptr_t kRva_get_IsRemainingRoundsHighScore = 0xD605370u;
    static constexpr ::std::uintptr_t kRva_set_IsRemainingRoundsHighScore = 0xD605380u;
    static constexpr ::std::uintptr_t kRva_get_TargetList = 0xD605390u;
    static constexpr ::std::uintptr_t kRva_IsTargetComplete = 0xD6054F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityElationBattleResult_TypeDefinitionIndex = 64068u;
#pragma pack(push, 1)
class ActivityElationBattleResult : public ::Il2CppObject {
public:
    ::RPG::Client::ActivityElationStage* m_StageRef; // 0x10
    ::Il2CppArray<::System::Boolean>* m_TargetStatus; // 0x18
    ::System::UInt32 m_StageID_k_u_BackingField; // 0x20
    ::System::UInt32 m_FinishedRounds_k_u_BackingField; // 0x24
    ::System::Boolean m_IsPerfectFinished_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFinishRoundHighScore_k_u_BackingField; // 0x29
    ::System::Boolean m_IsRemainingRoundsHighScore_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 m_RemainingRounds_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD605560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_StageID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageID { static constexpr ::std::uintptr_t rva = 0xD605180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageID"; using Fn = Fn_get_StageID; };
    ::System::UInt32 get_StageID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_STAGEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_STAGEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StageID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StageID { static constexpr ::std::uintptr_t rva = 0xD605190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StageID"; using Fn = Fn_set_StageID; };
    ::System::Void set_StageID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_STAGEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_STAGEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Rank = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rank { static constexpr ::std::uintptr_t rva = 0xD6051A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rank"; using Fn = Fn_get_Rank; };
    ::System::Int32 get_Rank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_RANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_RANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinishedRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedRounds { static constexpr ::std::uintptr_t rva = 0xD6052F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedRounds"; using Fn = Fn_get_FinishedRounds; };
    ::System::UInt32 get_FinishedRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_FINISHEDROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_FINISHEDROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedRounds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FinishedRounds { static constexpr ::std::uintptr_t rva = 0xD605300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedRounds"; using Fn = Fn_set_FinishedRounds; };
    ::System::Void set_FinishedRounds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_FINISHEDROUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_FINISHEDROUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemainingRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemainingRounds { static constexpr ::std::uintptr_t rva = 0xD605310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemainingRounds"; using Fn = Fn_get_RemainingRounds; };
    ::System::UInt32 get_RemainingRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_REMAININGROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_REMAININGROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemainingRounds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RemainingRounds { static constexpr ::std::uintptr_t rva = 0xD605320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemainingRounds"; using Fn = Fn_set_RemainingRounds; };
    ::System::Void set_RemainingRounds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_REMAININGROUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_REMAININGROUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPerfectFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPerfectFinished { static constexpr ::std::uintptr_t rva = 0xD605330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPerfectFinished"; using Fn = Fn_get_IsPerfectFinished; };
    ::System::Boolean get_IsPerfectFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISPERFECTFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISPERFECTFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPerfectFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPerfectFinished { static constexpr ::std::uintptr_t rva = 0xD605340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPerfectFinished"; using Fn = Fn_set_IsPerfectFinished; };
    ::System::Void set_IsPerfectFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISPERFECTFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISPERFECTFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinishRoundHighScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinishRoundHighScore { static constexpr ::std::uintptr_t rva = 0xD605350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinishRoundHighScore"; using Fn = Fn_get_IsFinishRoundHighScore; };
    ::System::Boolean get_IsFinishRoundHighScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISFINISHROUNDHIGHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISFINISHROUNDHIGHSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinishRoundHighScore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinishRoundHighScore { static constexpr ::std::uintptr_t rva = 0xD605360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinishRoundHighScore"; using Fn = Fn_set_IsFinishRoundHighScore; };
    ::System::Void set_IsFinishRoundHighScore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISFINISHROUNDHIGHSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISFINISHROUNDHIGHSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRemainingRoundsHighScore = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRemainingRoundsHighScore { static constexpr ::std::uintptr_t rva = 0xD605370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRemainingRoundsHighScore"; using Fn = Fn_get_IsRemainingRoundsHighScore; };
    ::System::Boolean get_IsRemainingRoundsHighScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISREMAININGROUNDSHIGHSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_ISREMAININGROUNDSHIGHSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRemainingRoundsHighScore = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRemainingRoundsHighScore { static constexpr ::std::uintptr_t rva = 0xD605380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRemainingRoundsHighScore"; using Fn = Fn_set_IsRemainingRoundsHighScore; };
    ::System::Void set_IsRemainingRoundsHighScore(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISREMAININGROUNDSHIGHSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_SET_ISREMAININGROUNDSHIGHSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetList { static constexpr ::std::uintptr_t rva = 0xD605390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetList"; using Fn = Fn_get_TargetList; };
    ::Il2CppList<::System::UInt32>* get_TargetList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_TARGETLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_GET_TARGETLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTargetComplete = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsTargetComplete { static constexpr ::std::uintptr_t rva = 0xD6054F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTargetComplete"; using Fn = Fn_IsTargetComplete; };
    ::System::Boolean IsTargetComplete(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_ISTARGETCOMPLETE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYELATIONBATTLERESULT_ISTARGETCOMPLETE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityElationBattleResult) == 0x30, "ActivityElationBattleResult size mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_StageRef) == 0x10, "ActivityElationBattleResult.m_StageRef offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_TargetStatus) == 0x18, "ActivityElationBattleResult.m_TargetStatus offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_StageID_k_u_BackingField) == 0x20, "ActivityElationBattleResult.m_StageID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_FinishedRounds_k_u_BackingField) == 0x24, "ActivityElationBattleResult.m_FinishedRounds_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_IsPerfectFinished_k_u_BackingField) == 0x28, "ActivityElationBattleResult.m_IsPerfectFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_IsFinishRoundHighScore_k_u_BackingField) == 0x29, "ActivityElationBattleResult.m_IsFinishRoundHighScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_IsRemainingRoundsHighScore_k_u_BackingField) == 0x2A, "ActivityElationBattleResult.m_IsRemainingRoundsHighScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityElationBattleResult, m_RemainingRounds_k_u_BackingField) == 0x2C, "ActivityElationBattleResult.m_RemainingRounds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
