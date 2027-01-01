#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightShopGood.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSHOPROLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE600250)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_REFRESHROLE_OFFSET UNITYSDK_OFFSET(0xE5FBA10)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_AVATARDATA_OFFSET UNITYSDK_OFFSET(0xE61EF50)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ROLE_OFFSET UNITYSDK_OFFSET(0xE61EFA0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_SET_ROLE_OFFSET UNITYSDK_OFFSET(0xE61EFB0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE5F6DA0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE5F6DF0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE5F6D10)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE61EFC0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISREFERENCED_OFFSET UNITYSDK_OFFSET(0xE61F020)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISTRAITTRACKED_OFFSET UNITYSDK_OFFSET(0xE61F1A0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISMULTIRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE61F370)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISTRIAL_OFFSET UNITYSDK_OFFSET(0xE61F3D0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_UPGRADABLE_OFFSET UNITYSDK_OFFSET(0xE61F450)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_WILLLEVELUP_OFFSET UNITYSDK_OFFSET(0xE61F4D0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_UPLEVEL_OFFSET UNITYSDK_OFFSET(0xE61F6B0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_OWNED_OFFSET UNITYSDK_OFFSET(0xE61F890)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISINSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE61FA10)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_SHOPICON_OFFSET UNITYSDK_OFFSET(0xE61FB90)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_PRESETTYPE_OFFSET UNITYSDK_OFFSET(0xE61FC10)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_SHOPROLENAME_OFFSET UNITYSDK_OFFSET(0xE61FCC0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE61FD90)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE61FDE0)
#define RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE61FFC0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68138u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Role_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_GoodsRole = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE600250u;
    static constexpr ::std::uintptr_t kRva_RefreshRole = 0xE5FBA10u;
    static constexpr ::std::uintptr_t kRva_get_AvatarData = 0xE61EF50u;
    static constexpr ::std::uintptr_t kRva_get_Role = 0xE61EFA0u;
    static constexpr ::std::uintptr_t kRva_set_Role = 0xE61EFB0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE5F6DA0u;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE5F6DF0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE5F6D10u;
    static constexpr ::std::uintptr_t kRva_get_IsRecommend = 0xE61EFC0u;
    static constexpr ::std::uintptr_t kRva_get_IsReferenced = 0xE61F020u;
    static constexpr ::std::uintptr_t kRva_get_IsTraitTracked = 0xE61F1A0u;
    static constexpr ::std::uintptr_t kRva_get_IsMultiRecommend = 0xE61F370u;
    static constexpr ::std::uintptr_t kRva_get_IsTrial = 0xE61F3D0u;
    static constexpr ::std::uintptr_t kRva_get_Upgradable = 0xE61F450u;
    static constexpr ::std::uintptr_t kRva_get_WillLevelUp = 0xE61F4D0u;
    static constexpr ::std::uintptr_t kRva_get_UpLevel = 0xE61F6B0u;
    static constexpr ::std::uintptr_t kRva_get_Owned = 0xE61F890u;
    static constexpr ::std::uintptr_t kRva_get_IsInSpotLight = 0xE61FA10u;
    static constexpr ::std::uintptr_t kRva_get_ShopIcon = 0xE61FB90u;
    static constexpr int kSlot_get_ShopIcon = 6;
    static constexpr ::std::uintptr_t kRva_get_PresetType = 0xE61FC10u;
    static constexpr ::std::uintptr_t kRva_get_ShopRoleName = 0xE61FCC0u;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE61FD90u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE61FDE0u;
    static constexpr ::std::uintptr_t kRva_get_GoodType = 0xE61FFC0u;
    static constexpr int kSlot_get_GoodType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopRole_TypeDefinitionIndex = 68138u;
#pragma pack(push, 1)
class GridFightShopRole : public ::RPG::Client::GridFightShopGood {
public:
    using u_u_c = ::RPG::Client::GridFightShopRole__u_u_c;
    ::RPG::Client::GridFightRole* m_Role_k_u_BackingField; // 0x20
    ::NJBGFHDPFNO* m_GoodsRole; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE600250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDEIAANGMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshRole { static constexpr ::std::uintptr_t rva = 0xE5FBA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshRole"; using Fn = Fn_RefreshRole; };
    ::System::Void RefreshRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_REFRESHROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_REFRESHROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvatarData = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvatarData { static constexpr ::std::uintptr_t rva = 0xE61EF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvatarData"; using Fn = Fn_get_AvatarData; };
    ::RPG::AvatarSystem::IAvatar* get_AvatarData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_AVATARDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_AVATARDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Role = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Role { static constexpr ::std::uintptr_t rva = 0xE61EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Role"; using Fn = Fn_get_Role; };
    ::RPG::Client::GridFightRole* get_Role(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Role = ::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_set_Role { static constexpr ::std::uintptr_t rva = 0xE61EFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Role"; using Fn = Fn_set_Role; };
    ::System::Void set_Role(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_SET_ROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_SET_ROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE5F6DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE5F6DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE5F6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRecommend { static constexpr ::std::uintptr_t rva = 0xE61EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRecommend"; using Fn = Fn_get_IsRecommend; };
    ::System::Boolean get_IsRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsReferenced = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsReferenced { static constexpr ::std::uintptr_t rva = 0xE61F020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsReferenced"; using Fn = Fn_get_IsReferenced; };
    ::System::Boolean get_IsReferenced(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISREFERENCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISREFERENCED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTraitTracked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTraitTracked { static constexpr ::std::uintptr_t rva = 0xE61F1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTraitTracked"; using Fn = Fn_get_IsTraitTracked; };
    ::System::Boolean get_IsTraitTracked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISTRAITTRACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISTRAITTRACKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMultiRecommend = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMultiRecommend { static constexpr ::std::uintptr_t rva = 0xE61F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMultiRecommend"; using Fn = Fn_get_IsMultiRecommend; };
    ::System::Boolean get_IsMultiRecommend(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISMULTIRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISMULTIRECOMMEND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrial { static constexpr ::std::uintptr_t rva = 0xE61F3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTrial"; using Fn = Fn_get_IsTrial; };
    ::System::Boolean get_IsTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Upgradable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Upgradable { static constexpr ::std::uintptr_t rva = 0xE61F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Upgradable"; using Fn = Fn_get_Upgradable; };
    ::System::Boolean get_Upgradable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_UPGRADABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_UPGRADABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WillLevelUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_WillLevelUp { static constexpr ::std::uintptr_t rva = 0xE61F4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WillLevelUp"; using Fn = Fn_get_WillLevelUp; };
    ::System::Boolean get_WillLevelUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_WILLLEVELUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_WILLLEVELUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UpLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpLevel { static constexpr ::std::uintptr_t rva = 0xE61F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpLevel"; using Fn = Fn_get_UpLevel; };
    ::System::UInt32 get_UpLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_UPLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_UPLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owned { static constexpr ::std::uintptr_t rva = 0xE61F890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owned"; using Fn = Fn_get_Owned; };
    ::System::Boolean get_Owned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_OWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_OWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsInSpotLight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSpotLight { static constexpr ::std::uintptr_t rva = 0xE61FA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSpotLight"; using Fn = Fn_get_IsInSpotLight; };
    ::System::Boolean get_IsInSpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISINSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ISINSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIcon { static constexpr ::std::uintptr_t rva = 0xE61FB90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ShopIcon"; using Fn = Fn_get_ShopIcon; };
    ::System::String* get_ShopIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_SHOPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_SHOPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PresetType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetType { static constexpr ::std::uintptr_t rva = 0xE61FC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetType"; using Fn = Fn_get_PresetType; };
    ::RPG::GameCore::GridFightPreset get_PresetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_PRESETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_PRESETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopRoleName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopRoleName { static constexpr ::std::uintptr_t rva = 0xE61FCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopRoleName"; using Fn = Fn_get_ShopRoleName; };
    ::RPG::Client::TextID get_ShopRoleName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_SHOPROLENAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_SHOPROLENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE61FD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppArray<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE61FDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppArray<::RPG::Client::GridFightTraitConfig*>* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodType = ::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodType { static constexpr ::std::uintptr_t rva = 0xE61FFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GoodType"; using Fn = Fn_get_GoodType; };
    ::RPG::Client::GridFightShopGoodType get_GoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_GOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPROLE_GET_GOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightShopGoodType CallVirtual_get_GoodType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightShopGoodType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopRole) == 0x30, "GridFightShopRole size mismatch");
static_assert(offsetof(GridFightShopRole, m_Role_k_u_BackingField) == 0x20, "GridFightShopRole.m_Role_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopRole, m_GoodsRole) == 0x28, "GridFightShopRole.m_GoodsRole offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
