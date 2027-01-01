#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xD5F7FA0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDQUESTID_OFFSET UNITYSDK_OFFSET(0xD5F7C60)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDQUESTDATA_OFFSET UNITYSDK_OFFSET(0xD5F7C70)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDITEM_OFFSET UNITYSDK_OFFSET(0xD5F7D10)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_INITIALREWARDITEM_OFFSET UNITYSDK_OFFSET(0xD5F7D20)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ISINITIALREWARDCLAIMABLE_OFFSET UNITYSDK_OFFSET(0xD5F7D30)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ISINITIALREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F7D90)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_NORMALREWARDITEM_OFFSET UNITYSDK_OFFSET(0xD5F7DF0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_NORMALREWARDITEM_OFFSET UNITYSDK_OFFSET(0xD5F7E00)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_SPECIALREWARDEXTRAITEM_OFFSET UNITYSDK_OFFSET(0xD5F7E10)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_SPECIALREWARDEXTRAITEM_OFFSET UNITYSDK_OFFSET(0xD5F7E20)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xD5F7E30)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_ROUNDCOUNT_OFFSET UNITYSDK_OFFSET(0xD5F7E40)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xD5F7E50)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD5F8420)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CLAIMINITIALREWARD_OFFSET UNITYSDK_OFFSET(0xD5F84E0)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_ONQUESTGETREWARD_OFFSET UNITYSDK_OFFSET(0xD5F8570)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_ADD_ONMAYBEINITIALREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F8630)
#define RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_REMOVE_ONMAYBEINITIALREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0xD5F8690)

namespace RPG::Client {
namespace offsets {
struct ActivityBenefitV2RewardOverviewViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63975u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnMaybeInitialRewardClaimed = 0x10u;
    static constexpr ::std::size_t kField_m_SpecialRewardExtraItem_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_InitialRewardItem_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_NormalRewardItem_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_u_u_InitialRewardQuestID_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RoundCount_k_u_BackingField = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD5F7FA0u;
    static constexpr ::std::uintptr_t kRva_get_u_InitialRewardQuestID = 0xD5F7C60u;
    static constexpr ::std::uintptr_t kRva_get_u_InitialRewardQuestData = 0xD5F7C70u;
    static constexpr ::std::uintptr_t kRva_get_InitialRewardItem = 0xD5F7D10u;
    static constexpr ::std::uintptr_t kRva_set_InitialRewardItem = 0xD5F7D20u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialRewardClaimable = 0xD5F7D30u;
    static constexpr ::std::uintptr_t kRva_get_IsInitialRewardClaimed = 0xD5F7D90u;
    static constexpr ::std::uintptr_t kRva_get_NormalRewardItem = 0xD5F7DF0u;
    static constexpr ::std::uintptr_t kRva_set_NormalRewardItem = 0xD5F7E00u;
    static constexpr ::std::uintptr_t kRva_get_SpecialRewardExtraItem = 0xD5F7E10u;
    static constexpr ::std::uintptr_t kRva_set_SpecialRewardExtraItem = 0xD5F7E20u;
    static constexpr ::std::uintptr_t kRva_get_RoundCount = 0xD5F7E30u;
    static constexpr ::std::uintptr_t kRva_set_RoundCount = 0xD5F7E40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD5F7E50u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD5F8420u;
    static constexpr ::std::uintptr_t kRva_ClaimInitialReward = 0xD5F84E0u;
    static constexpr ::std::uintptr_t kRva_m_OnQuestGetReward = 0xD5F8570u;
    static constexpr ::std::uintptr_t kRva_add_OnMaybeInitialRewardClaimed = 0xD5F8630u;
    static constexpr ::std::uintptr_t kRva_remove_OnMaybeInitialRewardClaimed = 0xD5F8690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityBenefitV2RewardOverviewViewModel_TypeDefinitionIndex = 63975u;
#pragma pack(push, 1)
class ActivityBenefitV2RewardOverviewViewModel : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::ActivityBenefitV2RewardOverviewViewModel__u_u_c;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::ActivityBenefitV2RewardOverviewViewModel__u_u_c_u_DisplayClass26_0;
    ::Il2CppObject* OnMaybeInitialRewardClaimed; // 0x10
    ::RPG::Client::ItemDisplayData* m_SpecialRewardExtraItem_k_u_BackingField; // 0x18
    ::RPG::Client::ItemDisplayData* m_InitialRewardItem_k_u_BackingField; // 0x20
    ::RPG::Client::ItemDisplayData* m_NormalRewardItem_k_u_BackingField; // 0x28
    ::System::UInt32 u_u_InitialRewardQuestID_k_u_BackingField; // 0x30
    ::System::Int32 m_RoundCount_k_u_BackingField; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD5F7FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_u_InitialRewardQuestID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_InitialRewardQuestID { static constexpr ::std::uintptr_t rva = 0xD5F7C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InitialRewardQuestID"; using Fn = Fn_get_u_InitialRewardQuestID; };
    ::System::UInt32 get_u_InitialRewardQuestID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDQUESTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDQUESTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_InitialRewardQuestData = ::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_InitialRewardQuestData { static constexpr ::std::uintptr_t rva = 0xD5F7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__InitialRewardQuestData"; using Fn = Fn_get_u_InitialRewardQuestData; };
    ::RPG::Client::QuestData* get_u_InitialRewardQuestData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDQUESTDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::QuestData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDQUESTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InitialRewardItem = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitialRewardItem { static constexpr ::std::uintptr_t rva = 0xD5F7D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InitialRewardItem"; using Fn = Fn_get_InitialRewardItem; };
    ::RPG::Client::ItemDisplayData* get_InitialRewardItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_INITIALREWARDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InitialRewardItem = ::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_set_InitialRewardItem { static constexpr ::std::uintptr_t rva = 0xD5F7D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InitialRewardItem"; using Fn = Fn_set_InitialRewardItem; };
    ::System::Void set_InitialRewardItem(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_INITIALREWARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_INITIALREWARDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInitialRewardClaimable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialRewardClaimable { static constexpr ::std::uintptr_t rva = 0xD5F7D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialRewardClaimable"; using Fn = Fn_get_IsInitialRewardClaimable; };
    ::System::Boolean get_IsInitialRewardClaimable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ISINITIALREWARDCLAIMABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ISINITIALREWARDCLAIMABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInitialRewardClaimed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitialRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F7D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInitialRewardClaimed"; using Fn = Fn_get_IsInitialRewardClaimed; };
    ::System::Boolean get_IsInitialRewardClaimed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ISINITIALREWARDCLAIMED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ISINITIALREWARDCLAIMED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NormalRewardItem = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalRewardItem { static constexpr ::std::uintptr_t rva = 0xD5F7DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalRewardItem"; using Fn = Fn_get_NormalRewardItem; };
    ::RPG::Client::ItemDisplayData* get_NormalRewardItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_NORMALREWARDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_NORMALREWARDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_NormalRewardItem = ::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_set_NormalRewardItem { static constexpr ::std::uintptr_t rva = 0xD5F7E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalRewardItem"; using Fn = Fn_set_NormalRewardItem; };
    ::System::Void set_NormalRewardItem(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_NORMALREWARDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_NORMALREWARDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialRewardExtraItem = ::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialRewardExtraItem { static constexpr ::std::uintptr_t rva = 0xD5F7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialRewardExtraItem"; using Fn = Fn_get_SpecialRewardExtraItem; };
    ::RPG::Client::ItemDisplayData* get_SpecialRewardExtraItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_SPECIALREWARDEXTRAITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemDisplayData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_SPECIALREWARDEXTRAITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpecialRewardExtraItem = ::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*);
    struct Hook_set_SpecialRewardExtraItem { static constexpr ::std::uintptr_t rva = 0xD5F7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpecialRewardExtraItem"; using Fn = Fn_set_SpecialRewardExtraItem; };
    ::System::Void set_SpecialRewardExtraItem(::RPG::Client::ItemDisplayData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_SPECIALREWARDEXTRAITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemDisplayData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_SPECIALREWARDEXTRAITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RoundCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundCount { static constexpr ::std::uintptr_t rva = 0xD5F7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundCount"; using Fn = Fn_get_RoundCount; };
    ::System::Int32 get_RoundCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ROUNDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_GET_ROUNDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RoundCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_RoundCount { static constexpr ::std::uintptr_t rva = 0xD5F7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RoundCount"; using Fn = Fn_set_RoundCount; };
    ::System::Void set_RoundCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_ROUNDCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_SET_ROUNDCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityBenefitV2RewardOverviewViewModel* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD5F7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityBenefitV2RewardOverviewViewModel* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityBenefitV2RewardOverviewViewModel* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD5F8420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClaimInitialReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClaimInitialReward { static constexpr ::std::uintptr_t rva = 0xD5F84E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClaimInitialReward"; using Fn = Fn_ClaimInitialReward; };
    ::System::Void ClaimInitialReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CLAIMINITIALREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_CLAIMINITIALREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnQuestGetReward = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnQuestGetReward { static constexpr ::std::uintptr_t rva = 0xD5F8570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnQuestGetReward"; using Fn = Fn_m_OnQuestGetReward; };
    ::System::Void m_OnQuestGetReward(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_ONQUESTGETREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_ONQUESTGETREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnMaybeInitialRewardClaimed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnMaybeInitialRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F8630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnMaybeInitialRewardClaimed"; using Fn = Fn_add_OnMaybeInitialRewardClaimed; };
    ::System::Void add_OnMaybeInitialRewardClaimed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_ADD_ONMAYBEINITIALREWARDCLAIMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_ADD_ONMAYBEINITIALREWARDCLAIMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnMaybeInitialRewardClaimed = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnMaybeInitialRewardClaimed { static constexpr ::std::uintptr_t rva = 0xD5F8690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnMaybeInitialRewardClaimed"; using Fn = Fn_remove_OnMaybeInitialRewardClaimed; };
    ::System::Void remove_OnMaybeInitialRewardClaimed(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_REMOVE_ONMAYBEINITIALREWARDCLAIMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYBENEFITV2REWARDOVERVIEWVIEWMODEL_REMOVE_ONMAYBEINITIALREWARDCLAIMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityBenefitV2RewardOverviewViewModel) == 0x38, "ActivityBenefitV2RewardOverviewViewModel size mismatch");
static_assert(offsetof(ActivityBenefitV2RewardOverviewViewModel, OnMaybeInitialRewardClaimed) == 0x10, "ActivityBenefitV2RewardOverviewViewModel.OnMaybeInitialRewardClaimed offset mismatch");
static_assert(offsetof(ActivityBenefitV2RewardOverviewViewModel, m_SpecialRewardExtraItem_k_u_BackingField) == 0x18, "ActivityBenefitV2RewardOverviewViewModel.m_SpecialRewardExtraItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitV2RewardOverviewViewModel, m_InitialRewardItem_k_u_BackingField) == 0x20, "ActivityBenefitV2RewardOverviewViewModel.m_InitialRewardItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitV2RewardOverviewViewModel, m_NormalRewardItem_k_u_BackingField) == 0x28, "ActivityBenefitV2RewardOverviewViewModel.m_NormalRewardItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitV2RewardOverviewViewModel, u_u_InitialRewardQuestID_k_u_BackingField) == 0x30, "ActivityBenefitV2RewardOverviewViewModel.u_u_InitialRewardQuestID_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityBenefitV2RewardOverviewViewModel, m_RoundCount_k_u_BackingField) == 0x34, "ActivityBenefitV2RewardOverviewViewModel.m_RoundCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
