#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD70F2D0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xD70F250)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_HASUNTAKENREWARD_OFFSET UNITYSDK_OFFSET(0xD70E780)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_HASUNTAKENREWARD_OFFSET_2 UNITYSDK_OFFSET(0xD70E970)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_GET_REWARDGROUPLIST_OFFSET UNITYSDK_OFFSET(0xD70F2F0)
#define RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_SET_REWARDGROUPLIST_OFFSET UNITYSDK_OFFSET(0xD70F300)

namespace RPG::Client {
namespace offsets {
struct ActivityLocalLegendRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64135u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardGroupList_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD70F2D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD70F250u;
    static constexpr ::std::uintptr_t kRva_HasUntakenReward = 0xD70E780u;
    static constexpr ::std::uintptr_t kRva_HasUntakenReward_2 = 0xD70E970u;
    static constexpr ::std::uintptr_t kRva_get_RewardGroupList = 0xD70F2F0u;
    static constexpr ::std::uintptr_t kRva_set_RewardGroupList = 0xD70F300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityLocalLegendRewardData_TypeDefinitionIndex = 64135u;
#pragma pack(push, 1)
class ActivityLocalLegendRewardData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityLocalLegendRewardData__u_u_c;
    using u_u_c_u_DisplayClass2_0 = ::RPG::Client::ActivityLocalLegendRewardData__u_u_c_u_DisplayClass2_0;
    ::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>* m_RewardGroupList_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD70F2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityLocalLegendRewardData* (*)(::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD70F250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityLocalLegendRewardData* Create(::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityLocalLegendRewardData* (*)(::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasUntakenReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasUntakenReward { static constexpr ::std::uintptr_t rva = 0xD70E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUntakenReward"; using Fn = Fn_HasUntakenReward; };
    ::System::Boolean HasUntakenReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_HASUNTAKENREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_HASUNTAKENREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasUntakenReward_2 = ::System::Boolean (*)(void*, ::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*);
    struct Hook_HasUntakenReward_2 { static constexpr ::std::uintptr_t rva = 0xD70E970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasUntakenReward"; using Fn = Fn_HasUntakenReward_2; };
    ::System::Boolean HasUntakenReward_2(::RPG::GameCore::ActivityLocalLegendRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_HASUNTAKENREWARD_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::ActivityLocalLegendRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_HASUNTAKENREWARD_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardGroupList = ::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardGroupList { static constexpr ::std::uintptr_t rva = 0xD70F2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardGroupList"; using Fn = Fn_get_RewardGroupList; };
    ::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>* get_RewardGroupList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_GET_REWARDGROUPLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_GET_REWARDGROUPLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardGroupList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>*, const ::MethodInfo*);
    struct Hook_set_RewardGroupList { static constexpr ::std::uintptr_t rva = 0xD70F300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardGroupList"; using Fn = Fn_set_RewardGroupList; };
    ::System::Void set_RewardGroupList(::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_SET_REWARDGROUPLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::ActivityLocalLegendRewardGroup*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYLOCALLEGENDREWARDDATA_SET_REWARDGROUPLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityLocalLegendRewardData) == 0x18, "ActivityLocalLegendRewardData size mismatch");
static_assert(offsetof(ActivityLocalLegendRewardData, m_RewardGroupList_k_u_BackingField) == 0x10, "ActivityLocalLegendRewardData.m_RewardGroupList_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
