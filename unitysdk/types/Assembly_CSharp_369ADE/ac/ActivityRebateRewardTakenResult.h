#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0xD790250)
#define RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_GET_REBATEID_OFFSET UNITYSDK_OFFSET(0xD790210)
#define RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_SET_REBATEID_OFFSET UNITYSDK_OFFSET(0xD790220)
#define RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xD790230)
#define RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_SET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xD790240)

namespace RPG::Client {
namespace offsets {
struct ActivityRebateRewardTakenResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64494u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RebateID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD790250u;
    static constexpr ::std::uintptr_t kRva_get_RebateID = 0xD790210u;
    static constexpr ::std::uintptr_t kRva_set_RebateID = 0xD790220u;
    static constexpr ::std::uintptr_t kRva_get_RewardList = 0xD790230u;
    static constexpr ::std::uintptr_t kRva_set_RewardList = 0xD790240u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityRebateRewardTakenResult_TypeDefinitionIndex = 64494u;
#pragma pack(push, 1)
class ActivityRebateRewardTakenResult : public ::Il2CppObject {
public:
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* m_RewardList_k_u_BackingField; // 0x10
    ::System::UInt32 m_RebateID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD790250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RebateID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RebateID { static constexpr ::std::uintptr_t rva = 0xD790210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RebateID"; using Fn = Fn_get_RebateID; };
    ::System::UInt32 get_RebateID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_GET_REBATEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_GET_REBATEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RebateID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RebateID { static constexpr ::std::uintptr_t rva = 0xD790220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RebateID"; using Fn = Fn_set_RebateID; };
    ::System::Void set_RebateID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_SET_REBATEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_SET_REBATEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardList = ::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardList { static constexpr ::std::uintptr_t rva = 0xD790230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardList"; using Fn = Fn_get_RewardList; };
    ::Il2CppList<::RPG::Client::ItemDisplayData*>* get_RewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_GET_REWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemDisplayData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_GET_REWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*);
    struct Hook_set_RewardList { static constexpr ::std::uintptr_t rva = 0xD790240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardList"; using Fn = Fn_set_RewardList; };
    ::System::Void set_RewardList(::Il2CppList<::RPG::Client::ItemDisplayData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_SET_REWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ItemDisplayData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYREBATEREWARDTAKENRESULT_SET_REWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityRebateRewardTakenResult) == 0x20, "ActivityRebateRewardTakenResult size mismatch");
static_assert(offsetof(ActivityRebateRewardTakenResult, m_RewardList_k_u_BackingField) == 0x10, "ActivityRebateRewardTakenResult.m_RewardList_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityRebateRewardTakenResult, m_RebateID_k_u_BackingField) == 0x18, "ActivityRebateRewardTakenResult.m_RebateID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
