#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_ROLLSHOPDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF4936A0)
#define RPG_CLIENT_ROLLSHOPDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xF493440)
#define RPG_CLIENT_ROLLSHOPDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xF493490)
#define RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEMID_OFFSET UNITYSDK_OFFSET(0xF493500)
#define RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEM_OFFSET UNITYSDK_OFFSET(0xF493550)
#define RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEMNUM_OFFSET UNITYSDK_OFFSET(0xF493560)
#define RPG_CLIENT_ROLLSHOPDATA_GET_INTRODUCEID_OFFSET UNITYSDK_OFFSET(0xF4935B0)
#define RPG_CLIENT_ROLLSHOPDATA_GET_T1REWARDGROUP_OFFSET UNITYSDK_OFFSET(0xF493600)
#define RPG_CLIENT_ROLLSHOPDATA_GET_T2REWARDGROUP_OFFSET UNITYSDK_OFFSET(0xF493610)
#define RPG_CLIENT_ROLLSHOPDATA_GET_T3REWARDGROUP_OFFSET UNITYSDK_OFFSET(0xF493620)
#define RPG_CLIENT_ROLLSHOPDATA_GET_T4REWARDGROUP_OFFSET UNITYSDK_OFFSET(0xF493630)
#define RPG_CLIENT_ROLLSHOPDATA_GET_SHOULDEXITAFTERROLLING_OFFSET UNITYSDK_OFFSET(0xF493640)
#define RPG_CLIENT_ROLLSHOPDATA_GETREWARDGROUP_OFFSET UNITYSDK_OFFSET(0xF493AE0)
#define RPG_CLIENT_ROLLSHOPDATA_SETTAKENT1REWARDS_OFFSET UNITYSDK_OFFSET(0xF493B70)
#define RPG_CLIENT_ROLLSHOPDATA_IST1REWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xF493C30)
#define RPG_CLIENT_ROLLSHOPDATA_IST1REWARDSALLTAKEN_OFFSET UNITYSDK_OFFSET(0xF493CD0)
#define RPG_CLIENT_ROLLSHOPDATA_GETREMAINT1REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0xF493D90)
#define RPG_CLIENT_ROLLSHOPDATA_IST1REWARDSALLTAKEN_B_33_0_OFFSET UNITYSDK_OFFSET(0xF493E50)
#define RPG_CLIENT_ROLLSHOPDATA_GETREMAINT1REWARDCOUNT_B_34_0_OFFSET UNITYSDK_OFFSET(0xF493E70)

namespace RPG::Client {
namespace offsets {
struct RollShopData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71035u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_T1RewardGroup_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_T4RewardGroup_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Row = 0x20u;
    static constexpr ::std::size_t kField_m_T3RewardGroup_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_T2RewardGroup_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_TakenT1RewardIDs = 0x38u;
    static constexpr ::std::size_t kField_m_CostItem_k_u_BackingField = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4936A0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF493440u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xF493490u;
    static constexpr ::std::uintptr_t kRva_get_CostItemID = 0xF493500u;
    static constexpr ::std::uintptr_t kRva_get_CostItem = 0xF493550u;
    static constexpr ::std::uintptr_t kRva_get_CostItemNum = 0xF493560u;
    static constexpr ::std::uintptr_t kRva_get_IntroduceID = 0xF4935B0u;
    static constexpr ::std::uintptr_t kRva_get_T1RewardGroup = 0xF493600u;
    static constexpr ::std::uintptr_t kRva_get_T2RewardGroup = 0xF493610u;
    static constexpr ::std::uintptr_t kRva_get_T3RewardGroup = 0xF493620u;
    static constexpr ::std::uintptr_t kRva_get_T4RewardGroup = 0xF493630u;
    static constexpr ::std::uintptr_t kRva_get_ShouldExitAfterRolling = 0xF493640u;
    static constexpr ::std::uintptr_t kRva_GetRewardGroup = 0xF493AE0u;
    static constexpr ::std::uintptr_t kRva_SetTakenT1Rewards = 0xF493B70u;
    static constexpr ::std::uintptr_t kRva_IsT1RewardTaken = 0xF493C30u;
    static constexpr ::std::uintptr_t kRva_IsT1RewardsAllTaken = 0xF493CD0u;
    static constexpr ::std::uintptr_t kRva_GetRemainT1RewardCount = 0xF493D90u;
    static constexpr ::std::uintptr_t kRva_m_IsT1RewardsAllTaken_b_u_33_0 = 0xF493E50u;
    static constexpr ::std::uintptr_t kRva_m_GetRemainT1RewardCount_b_u_34_0 = 0xF493E70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollShopData_TypeDefinitionIndex = 71035u;
#pragma pack(push, 1)
class RollShopData : public ::Il2CppObject {
public:
    ::RPG::Client::RollShopRewardGroup* m_T1RewardGroup_k_u_BackingField; // 0x10
    ::RPG::Client::RollShopRewardGroup* m_T4RewardGroup_k_u_BackingField; // 0x18
    ::RPG::GameCore::RollShopConfigRow* m_Row; // 0x20
    ::RPG::Client::RollShopRewardGroup* m_T3RewardGroup_k_u_BackingField; // 0x28
    ::RPG::Client::RollShopRewardGroup* m_T2RewardGroup_k_u_BackingField; // 0x30
    ::Il2CppObject* m_TakenT1RewardIDs; // 0x38
    ::RPG::Client::ItemData* m_CostItem_k_u_BackingField; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::RollShopConfigRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4936A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::RollShopConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::RollShopConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF493440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xF493490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemID { static constexpr ::std::uintptr_t rva = 0xF493500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemID"; using Fn = Fn_get_CostItemID; };
    ::System::UInt32 get_CostItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItem = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItem { static constexpr ::std::uintptr_t rva = 0xF493550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItem"; using Fn = Fn_get_CostItem; };
    ::RPG::Client::ItemData* get_CostItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CostItemNum = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostItemNum { static constexpr ::std::uintptr_t rva = 0xF493560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostItemNum"; using Fn = Fn_get_CostItemNum; };
    ::System::UInt32 get_CostItemNum(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEMNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_COSTITEMNUM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IntroduceID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IntroduceID { static constexpr ::std::uintptr_t rva = 0xF4935B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IntroduceID"; using Fn = Fn_get_IntroduceID; };
    ::System::Int32 get_IntroduceID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_INTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_INTRODUCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_T1RewardGroup = ::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_T1RewardGroup { static constexpr ::std::uintptr_t rva = 0xF493600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_T1RewardGroup"; using Fn = Fn_get_T1RewardGroup; };
    ::RPG::Client::RollShopRewardGroup* get_T1RewardGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_T1REWARDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_T1REWARDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_T2RewardGroup = ::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_T2RewardGroup { static constexpr ::std::uintptr_t rva = 0xF493610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_T2RewardGroup"; using Fn = Fn_get_T2RewardGroup; };
    ::RPG::Client::RollShopRewardGroup* get_T2RewardGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_T2REWARDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_T2REWARDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_T3RewardGroup = ::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_T3RewardGroup { static constexpr ::std::uintptr_t rva = 0xF493620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_T3RewardGroup"; using Fn = Fn_get_T3RewardGroup; };
    ::RPG::Client::RollShopRewardGroup* get_T3RewardGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_T3REWARDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_T3REWARDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_T4RewardGroup = ::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*);
    struct Hook_get_T4RewardGroup { static constexpr ::std::uintptr_t rva = 0xF493630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_T4RewardGroup"; using Fn = Fn_get_T4RewardGroup; };
    ::RPG::Client::RollShopRewardGroup* get_T4RewardGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_T4REWARDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RollShopRewardGroup* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_T4REWARDGROUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShouldExitAfterRolling = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShouldExitAfterRolling { static constexpr ::std::uintptr_t rva = 0xF493640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShouldExitAfterRolling"; using Fn = Fn_get_ShouldExitAfterRolling; };
    ::System::Boolean get_ShouldExitAfterRolling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GET_SHOULDEXITAFTERROLLING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GET_SHOULDEXITAFTERROLLING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRewardGroup = ::RPG::Client::RollShopRewardGroup* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRewardGroup { static constexpr ::std::uintptr_t rva = 0xF493AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRewardGroup"; using Fn = Fn_GetRewardGroup; };
    ::RPG::Client::RollShopRewardGroup* GetRewardGroup(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GETREWARDGROUP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RollShopRewardGroup* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GETREWARDGROUP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTakenT1Rewards = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetTakenT1Rewards { static constexpr ::std::uintptr_t rva = 0xF493B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTakenT1Rewards"; using Fn = Fn_SetTakenT1Rewards; };
    ::System::Void SetTakenT1Rewards(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_SETTAKENT1REWARDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_SETTAKENT1REWARDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsT1RewardTaken = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsT1RewardTaken { static constexpr ::std::uintptr_t rva = 0xF493C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsT1RewardTaken"; using Fn = Fn_IsT1RewardTaken; };
    ::System::Boolean IsT1RewardTaken(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_IST1REWARDTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_IST1REWARDTAKEN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsT1RewardsAllTaken = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsT1RewardsAllTaken { static constexpr ::std::uintptr_t rva = 0xF493CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsT1RewardsAllTaken"; using Fn = Fn_IsT1RewardsAllTaken; };
    ::System::Boolean IsT1RewardsAllTaken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_IST1REWARDSALLTAKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_IST1REWARDSALLTAKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRemainT1RewardCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRemainT1RewardCount { static constexpr ::std::uintptr_t rva = 0xF493D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRemainT1RewardCount"; using Fn = Fn_GetRemainT1RewardCount; };
    ::System::Int32 GetRemainT1RewardCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GETREMAINT1REWARDCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GETREMAINT1REWARDCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsT1RewardsAllTaken_b_u_33_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsT1RewardsAllTaken_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xF493E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<IsT1RewardsAllTaken>b__33_0"; using Fn = Fn_m_IsT1RewardsAllTaken_b_u_33_0; };
    ::System::Boolean m_IsT1RewardsAllTaken_b_u_33_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_IST1REWARDSALLTAKEN_B_33_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_IST1REWARDSALLTAKEN_B_33_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRemainT1RewardCount_b_u_34_0 = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetRemainT1RewardCount_b_u_34_0 { static constexpr ::std::uintptr_t rva = 0xF493E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetRemainT1RewardCount>b__34_0"; using Fn = Fn_m_GetRemainT1RewardCount_b_u_34_0; };
    ::System::Boolean m_GetRemainT1RewardCount_b_u_34_0(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPDATA_GETREMAINT1REWARDCOUNT_B_34_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPDATA_GETREMAINT1REWARDCOUNT_B_34_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollShopData) == 0x48, "RollShopData size mismatch");
static_assert(offsetof(RollShopData, m_T1RewardGroup_k_u_BackingField) == 0x10, "RollShopData.m_T1RewardGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopData, m_T4RewardGroup_k_u_BackingField) == 0x18, "RollShopData.m_T4RewardGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopData, m_Row) == 0x20, "RollShopData.m_Row offset mismatch");
static_assert(offsetof(RollShopData, m_T3RewardGroup_k_u_BackingField) == 0x28, "RollShopData.m_T3RewardGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopData, m_T2RewardGroup_k_u_BackingField) == 0x30, "RollShopData.m_T2RewardGroup_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopData, m_TakenT1RewardIDs) == 0x38, "RollShopData.m_TakenT1RewardIDs offset mismatch");
static_assert(offsetof(RollShopData, m_CostItem_k_u_BackingField) == 0x40, "RollShopData.m_CostItem_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
