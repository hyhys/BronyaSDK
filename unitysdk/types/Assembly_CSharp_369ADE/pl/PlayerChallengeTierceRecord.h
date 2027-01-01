#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_CTOR_OFFSET UNITYSDK_OFFSET(0xF03D1D0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xF03C2F0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_STARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03DCC0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_STARCOUNT_OFFSET UNITYSDK_OFFSET(0xF03DCD0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_CHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xF03DCE0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_CHALLENGETIMES_OFFSET UNITYSDK_OFFSET(0xF03DCF0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_TOTALUSEROUNDS_OFFSET UNITYSDK_OFFSET(0xF03DD00)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_TOTALUSEROUNDS_OFFSET UNITYSDK_OFFSET(0xF03DD10)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF03DD20)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_TOTALSCORE_OFFSET UNITYSDK_OFFSET(0xF03DD30)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_BRIEFRECORD_OFFSET UNITYSDK_OFFSET(0xF03DD40)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_STAGERECORDS_OFFSET UNITYSDK_OFFSET(0xF03DD50)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SYNC_OFFSET UNITYSDK_OFFSET(0xF03C4F0)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_RESET_OFFSET UNITYSDK_OFFSET(0xF03C420)
#define RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SYNCSTAGES_OFFSET UNITYSDK_OFFSET(0xF03DD60)

namespace RPG::Client {
namespace offsets {
struct PlayerChallengeTierceRecord_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66913u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StageRecords_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BriefRecord_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_StarCount_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ChallengeTimes_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_TotalScore_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_TotalUseRounds_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF03D1D0u;
    static constexpr ::std::uintptr_t kRva_get_IsValid = 0xF03C2F0u;
    static constexpr ::std::uintptr_t kRva_get_StarCount = 0xF03DCC0u;
    static constexpr ::std::uintptr_t kRva_set_StarCount = 0xF03DCD0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeTimes = 0xF03DCE0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeTimes = 0xF03DCF0u;
    static constexpr ::std::uintptr_t kRva_get_TotalUseRounds = 0xF03DD00u;
    static constexpr ::std::uintptr_t kRva_set_TotalUseRounds = 0xF03DD10u;
    static constexpr ::std::uintptr_t kRva_get_TotalScore = 0xF03DD20u;
    static constexpr ::std::uintptr_t kRva_set_TotalScore = 0xF03DD30u;
    static constexpr ::std::uintptr_t kRva_get_BriefRecord = 0xF03DD40u;
    static constexpr ::std::uintptr_t kRva_get_StageRecords = 0xF03DD50u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF03C4F0u;
    static constexpr ::std::uintptr_t kRva_Reset = 0xF03C420u;
    static constexpr ::std::uintptr_t kRva_m_SyncStages = 0xF03DD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerChallengeTierceRecord_TypeDefinitionIndex = 66913u;
#pragma pack(push, 1)
class PlayerChallengeTierceRecord : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::PlayerChallengeTierceStageRecord*>* m_StageRecords_k_u_BackingField; // 0x10
    ::RPG::Client::PlayerChallengeTierceBriefRecord* m_BriefRecord_k_u_BackingField; // 0x18
    ::System::UInt32 m_StarCount_k_u_BackingField; // 0x20
    ::System::UInt32 m_ChallengeTimes_k_u_BackingField; // 0x24
    ::System::UInt32 m_TotalScore_k_u_BackingField; // 0x28
    ::System::UInt32 m_TotalUseRounds_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF03D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsValid { static constexpr ::std::uintptr_t rva = 0xF03C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsValid"; using Fn = Fn_get_IsValid; };
    ::System::Boolean get_IsValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_ISVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StarCount { static constexpr ::std::uintptr_t rva = 0xF03DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StarCount"; using Fn = Fn_get_StarCount; };
    ::System::UInt32 get_StarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_STARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_STARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StarCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StarCount { static constexpr ::std::uintptr_t rva = 0xF03DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StarCount"; using Fn = Fn_set_StarCount; };
    ::System::Void set_StarCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_STARCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_STARCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeTimes { static constexpr ::std::uintptr_t rva = 0xF03DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeTimes"; using Fn = Fn_get_ChallengeTimes; };
    ::System::UInt32 get_ChallengeTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_CHALLENGETIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_CHALLENGETIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChallengeTimes { static constexpr ::std::uintptr_t rva = 0xF03DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeTimes"; using Fn = Fn_set_ChallengeTimes; };
    ::System::Void set_ChallengeTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_CHALLENGETIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_CHALLENGETIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalUseRounds = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalUseRounds { static constexpr ::std::uintptr_t rva = 0xF03DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalUseRounds"; using Fn = Fn_get_TotalUseRounds; };
    ::System::UInt32 get_TotalUseRounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_TOTALUSEROUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_TOTALUSEROUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalUseRounds = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalUseRounds { static constexpr ::std::uintptr_t rva = 0xF03DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalUseRounds"; using Fn = Fn_set_TotalUseRounds; };
    ::System::Void set_TotalUseRounds(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_TOTALUSEROUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_TOTALUSEROUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TotalScore = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalScore { static constexpr ::std::uintptr_t rva = 0xF03DD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalScore"; using Fn = Fn_get_TotalScore; };
    ::System::UInt32 get_TotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_TOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_TOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalScore = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TotalScore { static constexpr ::std::uintptr_t rva = 0xF03DD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalScore"; using Fn = Fn_set_TotalScore; };
    ::System::Void set_TotalScore(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_TOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SET_TOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BriefRecord = ::RPG::Client::PlayerChallengeTierceBriefRecord* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BriefRecord { static constexpr ::std::uintptr_t rva = 0xF03DD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BriefRecord"; using Fn = Fn_get_BriefRecord; };
    ::RPG::Client::PlayerChallengeTierceBriefRecord* get_BriefRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_BRIEFRECORD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PlayerChallengeTierceBriefRecord* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_BRIEFRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_StageRecords = ::Il2CppList<::RPG::Client::PlayerChallengeTierceStageRecord*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_StageRecords { static constexpr ::std::uintptr_t rva = 0xF03DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StageRecords"; using Fn = Fn_get_StageRecords; };
    ::Il2CppList<::RPG::Client::PlayerChallengeTierceStageRecord*>* get_StageRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_STAGERECORDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::PlayerChallengeTierceStageRecord*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_GET_STAGERECORDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::BBBIAPEHABA*, ::CKCJOCJGHKC*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF03C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::BBBIAPEHABA* a1, ::CKCJOCJGHKC* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BBBIAPEHABA*, ::CKCJOCJGHKC*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SYNC_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0xF03C420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncStages = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_SyncStages { static constexpr ::std::uintptr_t rva = 0xF03DD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncStages"; using Fn = Fn_m_SyncStages; };
    ::System::Void m_SyncStages(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SYNCSTAGES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PLAYERCHALLENGETIERCERECORD_SYNCSTAGES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerChallengeTierceRecord) == 0x30, "PlayerChallengeTierceRecord size mismatch");
static_assert(offsetof(PlayerChallengeTierceRecord, m_StageRecords_k_u_BackingField) == 0x10, "PlayerChallengeTierceRecord.m_StageRecords_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceRecord, m_BriefRecord_k_u_BackingField) == 0x18, "PlayerChallengeTierceRecord.m_BriefRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceRecord, m_StarCount_k_u_BackingField) == 0x20, "PlayerChallengeTierceRecord.m_StarCount_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceRecord, m_ChallengeTimes_k_u_BackingField) == 0x24, "PlayerChallengeTierceRecord.m_ChallengeTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceRecord, m_TotalScore_k_u_BackingField) == 0x28, "PlayerChallengeTierceRecord.m_TotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerChallengeTierceRecord, m_TotalUseRounds_k_u_BackingField) == 0x2C, "PlayerChallengeTierceRecord.m_TotalUseRounds_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
