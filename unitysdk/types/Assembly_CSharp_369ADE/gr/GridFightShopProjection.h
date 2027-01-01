#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightShopGood.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_CTOR_OFFSET UNITYSDK_OFFSET(0xE61E0E0)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_ID_OFFSET UNITYSDK_OFFSET(0xE61E590)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_PROJECTION_OFFSET UNITYSDK_OFFSET(0xE61E5E0)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE61E5F0)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE61E670)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE61E700)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE61E7C0)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE61E820)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_OWNED_OFFSET UNITYSDK_OFFSET(0xE61EA10)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_SHOPICON_OFFSET UNITYSDK_OFFSET(0xE61EBE0)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_PRESETTYPE_OFFSET UNITYSDK_OFFSET(0xE61ECC0)
#define RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE61EDF0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopProjection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68143u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Projection_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ProtoGoodsProjection = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61E0E0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE61E590u;
    static constexpr ::std::uintptr_t kRva_get_Projection = 0xE61E5E0u;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE61E5F0u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE61E670u;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE61E700u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE61E7C0u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE61E820u;
    static constexpr ::std::uintptr_t kRva_get_Owned = 0xE61EA10u;
    static constexpr ::std::uintptr_t kRva_get_ShopIcon = 0xE61EBE0u;
    static constexpr int kSlot_get_ShopIcon = 6;
    static constexpr ::std::uintptr_t kRva_get_PresetType = 0xE61ECC0u;
    static constexpr ::std::uintptr_t kRva_get_GoodType = 0xE61EDF0u;
    static constexpr int kSlot_get_GoodType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopProjection_TypeDefinitionIndex = 68143u;
#pragma pack(push, 1)
class GridFightShopProjection : public ::RPG::Client::GridFightShopGood {
public:
    using u_u_c = ::RPG::Client::GridFightShopProjection__u_u_c;
    ::RPG::Client::GridFightProjection* m_Projection_k_u_BackingField; // 0x20
    ::CCKPBIKOIBB* m_ProtoGoodsProjection; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61E0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDEIAANGMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE61E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Projection = ::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Projection { static constexpr ::std::uintptr_t rva = 0xE61E5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Projection"; using Fn = Fn_get_Projection; };
    ::RPG::Client::GridFightProjection* get_Projection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_PROJECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_PROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleConfig = ::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE61E5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::RPG::Client::GridFightRoleConfig* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE61E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE61E700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE61E7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppArray<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE61E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppArray<::RPG::Client::GridFightTraitConfig*>* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Owned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owned { static constexpr ::std::uintptr_t rva = 0xE61EA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owned"; using Fn = Fn_get_Owned; };
    ::System::Boolean get_Owned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_OWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_OWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIcon { static constexpr ::std::uintptr_t rva = 0xE61EBE0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ShopIcon"; using Fn = Fn_get_ShopIcon; };
    ::System::String* get_ShopIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_SHOPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_SHOPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_PresetType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_PresetType { static constexpr ::std::uintptr_t rva = 0xE61ECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PresetType"; using Fn = Fn_get_PresetType; };
    ::RPG::GameCore::GridFightPreset get_PresetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_PRESETTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_PRESETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodType = ::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodType { static constexpr ::std::uintptr_t rva = 0xE61EDF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GoodType"; using Fn = Fn_get_GoodType; };
    ::RPG::Client::GridFightShopGoodType get_GoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_GOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPPROJECTION_GET_GOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightShopGoodType CallVirtual_get_GoodType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightShopGoodType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopProjection) == 0x30, "GridFightShopProjection size mismatch");
static_assert(offsetof(GridFightShopProjection, m_Projection_k_u_BackingField) == 0x20, "GridFightShopProjection.m_Projection_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopProjection, m_ProtoGoodsProjection) == 0x28, "GridFightShopProjection.m_ProtoGoodsProjection offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
