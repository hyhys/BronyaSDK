#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_CTOR_OFFSET UNITYSDK_OFFSET(0xDD2ABA0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_CHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDD2A9B0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_CHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDD2A9C0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_FINISHEDTIME_OFFSET UNITYSDK_OFFSET(0xDD2A9D0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_FINISHEDTIME_OFFSET UNITYSDK_OFFSET(0xDD2A9E0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xDD2A9F0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISNEWRECORD_OFFSET UNITYSDK_OFFSET(0xDD2AA00)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD2AA10)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISFINISHED_OFFSET UNITYSDK_OFFSET(0xDD2AA20)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISCHEAT_OFFSET UNITYSDK_OFFSET(0xDD2AA30)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISCHEAT_OFFSET UNITYSDK_OFFSET(0xDD2AA40)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xDD2AA50)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_REWARDITEMS_OFFSET UNITYSDK_OFFSET(0xDD2AA60)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_SETTLEMENTTEXTID_OFFSET UNITYSDK_OFFSET(0xDD2AA70)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_CREATE_OFFSET UNITYSDK_OFFSET(0xDD2AAF0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_INIT_OFFSET UNITYSDK_OFFSET(0xDD2ABB0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SYNC_OFFSET UNITYSDK_OFFSET(0xDD2AEF0)
#define RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GETCHALLENGEDATA_OFFSET UNITYSDK_OFFSET(0xDD2B030)

namespace RPG::Client::ChenLingGameBoy {
namespace offsets {
struct ChenLingGameBoySettlement_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78207u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ChallengeData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_IsNewRecord_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_IsFinished_k_u_BackingField = 0x29u;
    static constexpr ::std::size_t kField_m_IsCheat_k_u_BackingField = 0x2Au;
    static constexpr ::std::size_t kField_GameID = 0x2Cu;
    static constexpr ::std::size_t kField_m_FinishedTime_k_u_BackingField = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDD2ABA0u;
    static constexpr ::std::uintptr_t kRva_get_ChallengeData = 0xDD2A9B0u;
    static constexpr ::std::uintptr_t kRva_set_ChallengeData = 0xDD2A9C0u;
    static constexpr ::std::uintptr_t kRva_get_FinishedTime = 0xDD2A9D0u;
    static constexpr ::std::uintptr_t kRva_set_FinishedTime = 0xDD2A9E0u;
    static constexpr ::std::uintptr_t kRva_get_IsNewRecord = 0xDD2A9F0u;
    static constexpr ::std::uintptr_t kRva_set_IsNewRecord = 0xDD2AA00u;
    static constexpr ::std::uintptr_t kRva_get_IsFinished = 0xDD2AA10u;
    static constexpr ::std::uintptr_t kRva_set_IsFinished = 0xDD2AA20u;
    static constexpr ::std::uintptr_t kRva_get_IsCheat = 0xDD2AA30u;
    static constexpr ::std::uintptr_t kRva_set_IsCheat = 0xDD2AA40u;
    static constexpr ::std::uintptr_t kRva_get_RewardItems = 0xDD2AA50u;
    static constexpr ::std::uintptr_t kRva_set_RewardItems = 0xDD2AA60u;
    static constexpr ::std::uintptr_t kRva_get_SettlementTextID = 0xDD2AA70u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDD2AAF0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDD2ABB0u;
    static constexpr ::std::uintptr_t kRva_m_Sync = 0xDD2AEF0u;
    static constexpr ::std::uintptr_t kRva_GetChallengeData = 0xDD2B030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGameBoySettlement_TypeDefinitionIndex = 78207u;
#pragma pack(push, 1)
class ChenLingGameBoySettlement : public ::Il2CppObject {
public:
    ::RPG::GameCore::ChenLingGameBoyCaseRow* m_Row; // 0x10
    ::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>* m_ChallengeData_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardItems_k_u_BackingField; // 0x20
    ::System::Boolean m_IsNewRecord_k_u_BackingField; // 0x28
    ::System::Boolean m_IsFinished_k_u_BackingField; // 0x29
    ::System::Boolean m_IsCheat_k_u_BackingField; // 0x2A
    ::std::uint8_t _pad_0x2B[0x1];
    ::System::UInt32 GameID; // 0x2C
    ::System::UInt64 m_FinishedTime_k_u_BackingField; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDD2ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChallengeData = ::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChallengeData { static constexpr ::std::uintptr_t rva = 0xDD2A9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChallengeData"; using Fn = Fn_get_ChallengeData; };
    ::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>* get_ChallengeData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_CHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_CHALLENGEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChallengeData = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>*, const ::MethodInfo*);
    struct Hook_set_ChallengeData { static constexpr ::std::uintptr_t rva = 0xDD2A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChallengeData"; using Fn = Fn_set_ChallengeData; };
    ::System::Void set_ChallengeData(::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_CHALLENGEDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengePackData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_CHALLENGEDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FinishedTime = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinishedTime { static constexpr ::std::uintptr_t rva = 0xDD2A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinishedTime"; using Fn = Fn_get_FinishedTime; };
    ::System::UInt64 get_FinishedTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_FINISHEDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_FINISHEDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FinishedTime = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_FinishedTime { static constexpr ::std::uintptr_t rva = 0xDD2A9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FinishedTime"; using Fn = Fn_set_FinishedTime; };
    ::System::Void set_FinishedTime(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_FINISHEDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_FINISHEDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsNewRecord = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xDD2A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNewRecord"; using Fn = Fn_get_IsNewRecord; };
    ::System::Boolean get_IsNewRecord(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISNEWRECORD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISNEWRECORD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNewRecord = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNewRecord { static constexpr ::std::uintptr_t rva = 0xDD2AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNewRecord"; using Fn = Fn_set_IsNewRecord; };
    ::System::Void set_IsNewRecord(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISNEWRECORD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISNEWRECORD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsFinished = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD2AA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinished"; using Fn = Fn_get_IsFinished; };
    ::System::Boolean get_IsFinished(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISFINISHED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISFINISHED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFinished = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFinished { static constexpr ::std::uintptr_t rva = 0xDD2AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFinished"; using Fn = Fn_set_IsFinished; };
    ::System::Void set_IsFinished(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISFINISHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISFINISHED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCheat = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCheat { static constexpr ::std::uintptr_t rva = 0xDD2AA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCheat"; using Fn = Fn_get_IsCheat; };
    ::System::Boolean get_IsCheat(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISCHEAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_ISCHEAT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsCheat = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsCheat { static constexpr ::std::uintptr_t rva = 0xDD2AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsCheat"; using Fn = Fn_set_IsCheat; };
    ::System::Void set_IsCheat(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISCHEAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_ISCHEAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardItems = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardItems { static constexpr ::std::uintptr_t rva = 0xDD2AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardItems"; using Fn = Fn_get_RewardItems; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_REWARDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_REWARDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardItems { static constexpr ::std::uintptr_t rva = 0xDD2AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardItems"; using Fn = Fn_set_RewardItems; };
    ::System::Void set_RewardItems(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_REWARDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SET_REWARDITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SettlementTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SettlementTextID { static constexpr ::std::uintptr_t rva = 0xDD2AA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SettlementTextID"; using Fn = Fn_get_SettlementTextID; };
    ::RPG::Client::TextID get_SettlementTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_SETTLEMENTTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GET_SETTLEMENTTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoySettlement* (*)(::PGIOKHAKAPP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDD2AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingGameBoy::ChenLingGameBoySettlement* Create(::PGIOKHAKAPP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoySettlement* (*)(::PGIOKHAKAPP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDD2ABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Sync = ::System::Void (*)(void*, ::PGIOKHAKAPP*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Sync { static constexpr ::std::uintptr_t rva = 0xDD2AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Sync"; using Fn = Fn_m_Sync; };
    ::System::Void m_Sync(::PGIOKHAKAPP* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PGIOKHAKAPP*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_SYNC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetChallengeData = ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengeData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetChallengeData { static constexpr ::std::uintptr_t rva = 0xDD2B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChallengeData"; using Fn = Fn_GetChallengeData; };
    ::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengeData* GetChallengeData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GETCHALLENGEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingGameBoy::ChenLingGameBoyChallengeData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGGAMEBOY_CHENLINGGAMEBOYSETTLEMENT_GETCHALLENGEDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGameBoySettlement) == 0x38, "ChenLingGameBoySettlement size mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_Row) == 0x10, "ChenLingGameBoySettlement.m_Row offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_ChallengeData_k_u_BackingField) == 0x18, "ChenLingGameBoySettlement.m_ChallengeData_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_RewardItems_k_u_BackingField) == 0x20, "ChenLingGameBoySettlement.m_RewardItems_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_IsNewRecord_k_u_BackingField) == 0x28, "ChenLingGameBoySettlement.m_IsNewRecord_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_IsFinished_k_u_BackingField) == 0x29, "ChenLingGameBoySettlement.m_IsFinished_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_IsCheat_k_u_BackingField) == 0x2A, "ChenLingGameBoySettlement.m_IsCheat_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, GameID) == 0x2C, "ChenLingGameBoySettlement.GameID offset mismatch");
static_assert(offsetof(ChenLingGameBoySettlement, m_FinishedTime_k_u_BackingField) == 0x30, "ChenLingGameBoySettlement.m_FinishedTime_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingGameBoy
