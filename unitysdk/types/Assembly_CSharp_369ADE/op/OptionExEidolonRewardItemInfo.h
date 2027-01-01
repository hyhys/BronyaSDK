#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE671D0)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_REWARDID_OFFSET UNITYSDK_OFFSET(0xEE67150)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_REWARDID_OFFSET UNITYSDK_OFFSET(0xEE67160)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xEE67170)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_ITEMDATA_OFFSET UNITYSDK_OFFSET(0xEE67180)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEE67190)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_AVATARID_OFFSET UNITYSDK_OFFSET(0xEE671A0)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_EXEIDOLONID_OFFSET UNITYSDK_OFFSET(0xEE671B0)
#define RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_EXEIDOLONID_OFFSET UNITYSDK_OFFSET(0xEE671C0)

namespace RPG::Client {
namespace offsets {
struct OptionExEidolonRewardItemInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64224u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ItemData_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvatarID_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RewardID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_ExEidolonID_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE671D0u;
    static constexpr ::std::uintptr_t kRva_get_RewardID = 0xEE67150u;
    static constexpr ::std::uintptr_t kRva_set_RewardID = 0xEE67160u;
    static constexpr ::std::uintptr_t kRva_get_ItemData = 0xEE67170u;
    static constexpr ::std::uintptr_t kRva_set_ItemData = 0xEE67180u;
    static constexpr ::std::uintptr_t kRva_get_AvatarID = 0xEE67190u;
    static constexpr ::std::uintptr_t kRva_set_AvatarID = 0xEE671A0u;
    static constexpr ::std::uintptr_t kRva_get_ExEidolonID = 0xEE671B0u;
    static constexpr ::std::uintptr_t kRva_set_ExEidolonID = 0xEE671C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OptionExEidolonRewardItemInfo_TypeDefinitionIndex = 64224u;
#pragma pack(push, 1)
class OptionExEidolonRewardItemInfo : public ::Il2CppObject {
public:
    ::RPG::Client::ItemData* m_ItemData_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvatarID_k_u_BackingField; // 0x18
    ::System::UInt32 m_RewardID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_ExEidolonID_k_u_BackingField; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE671D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RewardID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RewardID { static constexpr ::std::uintptr_t rva = 0xEE67150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RewardID"; using Fn = Fn_get_RewardID; };
    ::System::UInt32 get_RewardID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_REWARDID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_REWARDID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RewardID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RewardID { static constexpr ::std::uintptr_t rva = 0xEE67160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RewardID"; using Fn = Fn_set_RewardID; };
    ::System::Void set_RewardID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_REWARDID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_REWARDID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemData = ::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemData { static constexpr ::std::uintptr_t rva = 0xEE67170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemData"; using Fn = Fn_get_ItemData; };
    ::RPG::Client::ItemData* get_ItemData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_ITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_ITEMDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemData = ::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*);
    struct Hook_set_ItemData { static constexpr ::std::uintptr_t rva = 0xEE67180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemData"; using Fn = Fn_set_ItemData; };
    ::System::Void set_ItemData(::RPG::Client::ItemData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_ITEMDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ItemData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_ITEMDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarID { static constexpr ::std::uintptr_t rva = 0xEE67190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarID"; using Fn = Fn_get_AvatarID; };
    ::System::UInt32 get_AvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_AVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_AVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvatarID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvatarID { static constexpr ::std::uintptr_t rva = 0xEE671A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvatarID"; using Fn = Fn_set_AvatarID; };
    ::System::Void set_AvatarID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_AVATARID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_AVATARID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExEidolonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExEidolonID { static constexpr ::std::uintptr_t rva = 0xEE671B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExEidolonID"; using Fn = Fn_get_ExEidolonID; };
    ::System::UInt32 get_ExEidolonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_EXEIDOLONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_GET_EXEIDOLONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExEidolonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ExEidolonID { static constexpr ::std::uintptr_t rva = 0xEE671C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExEidolonID"; using Fn = Fn_set_ExEidolonID; };
    ::System::Void set_ExEidolonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_EXEIDOLONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_OPTIONEXEIDOLONREWARDITEMINFO_SET_EXEIDOLONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OptionExEidolonRewardItemInfo) == 0x28, "OptionExEidolonRewardItemInfo size mismatch");
static_assert(offsetof(OptionExEidolonRewardItemInfo, m_ItemData_k_u_BackingField) == 0x10, "OptionExEidolonRewardItemInfo.m_ItemData_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionExEidolonRewardItemInfo, m_AvatarID_k_u_BackingField) == 0x18, "OptionExEidolonRewardItemInfo.m_AvatarID_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionExEidolonRewardItemInfo, m_RewardID_k_u_BackingField) == 0x1C, "OptionExEidolonRewardItemInfo.m_RewardID_k_u_BackingField offset mismatch");
static_assert(offsetof(OptionExEidolonRewardItemInfo, m_ExEidolonID_k_u_BackingField) == 0x20, "OptionExEidolonRewardItemInfo.m_ExEidolonID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
