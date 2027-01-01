#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_CHOOSEDELIVERYGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xDE0CF60)
#define RPG_CLIENT_CHOOSEDELIVERYGROUP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDE0CF20)
#define RPG_CLIENT_CHOOSEDELIVERYGROUP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0xDE0CF30)
#define RPG_CLIENT_CHOOSEDELIVERYGROUP_GET_REWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xDE0CF40)
#define RPG_CLIENT_CHOOSEDELIVERYGROUP_SET_REWARDIDLIST_OFFSET UNITYSDK_OFFSET(0xDE0CF50)

namespace RPG::Client {
namespace offsets {
struct ChooseDeliveryGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66142u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardIDList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_GroupID_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE0CF60u;
    static constexpr ::std::uintptr_t kRva_get_GroupID = 0xDE0CF20u;
    static constexpr ::std::uintptr_t kRva_set_GroupID = 0xDE0CF30u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDList = 0xDE0CF40u;
    static constexpr ::std::uintptr_t kRva_set_RewardIDList = 0xDE0CF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChooseDeliveryGroup_TypeDefinitionIndex = 66142u;
#pragma pack(push, 1)
class ChooseDeliveryGroup : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* m_RewardIDList_k_u_BackingField; // 0x10
    ::System::UInt32 m_GroupID_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE0CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GroupID { static constexpr ::std::uintptr_t rva = 0xDE0CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GroupID"; using Fn = Fn_get_GroupID; };
    ::System::UInt32 get_GroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYGROUP_GET_GROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYGROUP_GET_GROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GroupID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GroupID { static constexpr ::std::uintptr_t rva = 0xDE0CF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GroupID"; using Fn = Fn_set_GroupID; };
    ::System::Void set_GroupID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYGROUP_SET_GROUPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYGROUP_SET_GROUPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RewardIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDList { static constexpr ::std::uintptr_t rva = 0xDE0CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDList"; using Fn = Fn_get_RewardIDList; };
    ::Il2CppArray<::System::UInt32>* get_RewardIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYGROUP_GET_REWARDIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYGROUP_GET_REWARDIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardIDList = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RewardIDList { static constexpr ::std::uintptr_t rva = 0xDE0CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardIDList"; using Fn = Fn_set_RewardIDList; };
    ::System::Void set_RewardIDList(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHOOSEDELIVERYGROUP_SET_REWARDIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHOOSEDELIVERYGROUP_SET_REWARDIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChooseDeliveryGroup) == 0x20, "ChooseDeliveryGroup size mismatch");
static_assert(offsetof(ChooseDeliveryGroup, m_RewardIDList_k_u_BackingField) == 0x10, "ChooseDeliveryGroup.m_RewardIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(ChooseDeliveryGroup, m_GroupID_k_u_BackingField) == 0x18, "ChooseDeliveryGroup.m_GroupID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
