#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0EB80)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_DELIVERYID_OFFSET UNITYSDK_OFFSET(0xDE0FEC0)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_DELIVERYID_OFFSET UNITYSDK_OFFSET(0xDE0FED0)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDE0FEE0)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDE0FEF0)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xDE0FF00)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_REWARDLIST_OFFSET UNITYSDK_OFFSET(0xDE0FF10)
#define RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_ISAVATARCARDREWARD_OFFSET UNITYSDK_OFFSET(0xDE0FF20)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryRewardData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66143u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_DeliveryID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0EB80u;
    static constexpr ::std::uintptr_t kRva_get_DeliveryID = 0xDE0FEC0u;
    static constexpr ::std::uintptr_t kRva_set_DeliveryID = 0xDE0FED0u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDE0FEE0u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xDE0FEF0u;
    static constexpr ::std::uintptr_t kRva_get_RewardList = 0xDE0FF00u;
    static constexpr ::std::uintptr_t kRva_set_RewardList = 0xDE0FF10u;
    static constexpr ::std::uintptr_t kRva_IsAvatarCardReward = 0xDE0FF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryRewardData_TypeDefinitionIndex = 66143u;
#pragma pack(push, 1)
class ChooseDeliveryRewardData : public ::Il2CppObject {
public:
    ::Il2CppList<::Proto::ItemList*>* m_RewardList_k_u_BackingField; // 0x10
    ::System::UInt32 m_DeliveryID_k_u_BackingField; // 0x18
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0EB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DeliveryID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeliveryID { static constexpr ::std::uintptr_t rva = 0xDE0FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeliveryID"; using Fn = Fn_get_DeliveryID; };
    ::System::UInt32 get_DeliveryID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_DELIVERYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_DELIVERYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DeliveryID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_DeliveryID { static constexpr ::std::uintptr_t rva = 0xDE0FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DeliveryID"; using Fn = Fn_set_DeliveryID; };
    ::System::Void set_DeliveryID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_DELIVERYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_DELIVERYID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDE0FEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xDE0FEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardList = ::Il2CppList<::Proto::ItemList*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardList { static constexpr ::std::uintptr_t rva = 0xDE0FF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardList"; using Fn = Fn_get_RewardList; };
    ::Il2CppList<::Proto::ItemList*>* get_RewardList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_REWARDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Proto::ItemList*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_GET_REWARDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardList = ::System::Void (*)(void*, ::Il2CppList<::Proto::ItemList*>*, const ::MethodInfo*);
    struct Hook_set_RewardList { static constexpr ::std::uintptr_t rva = 0xDE0FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardList"; using Fn = Fn_set_RewardList; };
    ::System::Void set_RewardList(::Il2CppList<::Proto::ItemList*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_REWARDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Proto::ItemList*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_SET_REWARDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAvatarCardReward = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAvatarCardReward { static constexpr ::std::uintptr_t rva = 0xDE0FF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarCardReward"; using Fn = Fn_IsAvatarCardReward; };
    ::System::Boolean IsAvatarCardReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_ISAVATARCARDREWARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYREWARDDATA_ISAVATARCARDREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryRewardData) == 0x20, "ChooseDeliveryRewardData size mismatch");
static_assert(offsetof(ChooseDeliveryRewardData, m_RewardList_k_u_BackingField) == 0x10, "ChooseDeliveryRewardData.m_RewardList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryRewardData, m_DeliveryID_k_u_BackingField) == 0x18, "ChooseDeliveryRewardData.m_DeliveryID_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryRewardData, m_GroupID_k_u_BackingField) == 0x1C, "ChooseDeliveryRewardData.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
