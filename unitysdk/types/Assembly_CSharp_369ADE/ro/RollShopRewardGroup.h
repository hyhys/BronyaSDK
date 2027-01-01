#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROLLSHOPREWARDGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0xF4937E0)
#define RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_ID_OFFSET UNITYSDK_OFFSET(0xF494610)
#define RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_REWARDIDS_OFFSET UNITYSDK_OFFSET(0xF494620)
#define RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_ITEMS_OFFSET UNITYSDK_OFFSET(0xF494630)

namespace RPG::Client {
namespace offsets {
struct RollShopRewardGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71037u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RewardIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Items_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF4937E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xF494610u;
    static constexpr ::std::uintptr_t kRva_get_RewardIDs = 0xF494620u;
    static constexpr ::std::uintptr_t kRva_get_Items = 0xF494630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollShopRewardGroup_TypeDefinitionIndex = 71037u;
#pragma pack(push, 1)
class RollShopRewardGroup : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RewardIDs_k_u_BackingField; // 0x10
    ::Il2CppList<::RPG::Client::ItemData*>* m_Items_k_u_BackingField; // 0x18
    ::System::UInt32 m_ID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF4937E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPREWARDGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPREWARDGROUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xF494610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardIDs { static constexpr ::std::uintptr_t rva = 0xF494620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardIDs"; using Fn = Fn_get_RewardIDs; };
    ::Il2CppList<::System::UInt32>* get_RewardIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_REWARDIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_REWARDIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Items = ::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Items { static constexpr ::std::uintptr_t rva = 0xF494630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Items"; using Fn = Fn_get_Items; };
    ::Il2CppList<::RPG::Client::ItemData*>* get_Items(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_ITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROLLSHOPREWARDGROUP_GET_ITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollShopRewardGroup) == 0x28, "RollShopRewardGroup size mismatch");
static_assert(offsetof(RollShopRewardGroup, m_RewardIDs_k_u_BackingField) == 0x10, "RollShopRewardGroup.m_RewardIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopRewardGroup, m_Items_k_u_BackingField) == 0x18, "RollShopRewardGroup.m_Items_k_u_BackingField offset mismatch");
static_assert(offsetof(RollShopRewardGroup, m_ID_k_u_BackingField) == 0x20, "RollShopRewardGroup.m_ID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
