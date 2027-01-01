#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE9D2620)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_RESIDENTREWARDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE9E02B0)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_TIMELIMITACTIVITYREWARDID_OFFSET UNITYSDK_OFFSET(0xE9E04A0)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_TIMELIMITOFFERINGREWARDTYPEID_OFFSET UNITYSDK_OFFSET(0xE9E0590)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_GETRESIDENTREWARDQUESTIDS_OFFSET UNITYSDK_OFFSET(0xE9E06A0)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASRESIDENTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C69E0)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASTIMELIMITQUESTREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C6C70)
#define RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASTIMELIMITOFFERINGREWARDTOTAKE_OFFSET UNITYSDK_OFFSET(0xE9C6DC0)

namespace RPG::Client {
namespace offsets {
struct MatchThreeV2RewardInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69129u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9D2620u;
    static constexpr ::std::uintptr_t kRva_get_u_ResidentRewardQuestIDs = 0xE9E02B0u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitActivityRewardID = 0xE9E04A0u;
    static constexpr ::std::uintptr_t kRva_get_TimeLimitOfferingRewardTypeID = 0xE9E0590u;
    static constexpr ::std::uintptr_t kRva_GetResidentRewardQuestIDs = 0xE9E06A0u;
    static constexpr ::std::uintptr_t kRva_HasResidentRewardToTake = 0xE9C69E0u;
    static constexpr ::std::uintptr_t kRva_HasTimeLimitQuestRewardToTake = 0xE9C6C70u;
    static constexpr ::std::uintptr_t kRva_HasTimeLimitOfferingRewardToTake = 0xE9C6DC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeV2RewardInfo_TypeDefinitionIndex = 69129u;
#pragma pack(push, 1)
class MatchThreeV2RewardInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::MatchThreeV2RewardInfo__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9D2620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_ResidentRewardQuestIDs = ::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*);
    struct Hook_get_u_ResidentRewardQuestIDs { static constexpr ::std::uintptr_t rva = 0xE9E02B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ResidentRewardQuestIDs"; using Fn = Fn_get_u_ResidentRewardQuestIDs; };
    static ::Il2CppArray<::System::UInt32>* get_u_ResidentRewardQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_RESIDENTREWARDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_RESIDENTREWARDQUESTIDS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TimeLimitActivityRewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLimitActivityRewardID { static constexpr ::std::uintptr_t rva = 0xE9E04A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitActivityRewardID"; using Fn = Fn_get_TimeLimitActivityRewardID; };
    ::System::UInt32 get_TimeLimitActivityRewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_TIMELIMITACTIVITYREWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_TIMELIMITACTIVITYREWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TimeLimitOfferingRewardTypeID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeLimitOfferingRewardTypeID { static constexpr ::std::uintptr_t rva = 0xE9E0590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeLimitOfferingRewardTypeID"; using Fn = Fn_get_TimeLimitOfferingRewardTypeID; };
    ::System::UInt32 get_TimeLimitOfferingRewardTypeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_TIMELIMITOFFERINGREWARDTYPEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_GET_TIMELIMITOFFERINGREWARDTYPEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetResidentRewardQuestIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetResidentRewardQuestIDs { static constexpr ::std::uintptr_t rva = 0xE9E06A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetResidentRewardQuestIDs"; using Fn = Fn_GetResidentRewardQuestIDs; };
    ::Il2CppArray<::System::UInt32>* GetResidentRewardQuestIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_GETRESIDENTREWARDQUESTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_GETRESIDENTREWARDQUESTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasResidentRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasResidentRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C69E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasResidentRewardToTake"; using Fn = Fn_HasResidentRewardToTake; };
    ::System::Boolean HasResidentRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASRESIDENTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASRESIDENTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTimeLimitQuestRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTimeLimitQuestRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTimeLimitQuestRewardToTake"; using Fn = Fn_HasTimeLimitQuestRewardToTake; };
    ::System::Boolean HasTimeLimitQuestRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASTIMELIMITQUESTREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASTIMELIMITQUESTREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasTimeLimitOfferingRewardToTake = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasTimeLimitOfferingRewardToTake { static constexpr ::std::uintptr_t rva = 0xE9C6DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTimeLimitOfferingRewardToTake"; using Fn = Fn_HasTimeLimitOfferingRewardToTake; };
    ::System::Boolean HasTimeLimitOfferingRewardToTake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASTIMELIMITOFFERINGREWARDTOTAKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MATCHTHREEV2REWARDINFO_HASTIMELIMITOFFERINGREWARDTOTAKE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeV2RewardInfo) == 0x10, "MatchThreeV2RewardInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
