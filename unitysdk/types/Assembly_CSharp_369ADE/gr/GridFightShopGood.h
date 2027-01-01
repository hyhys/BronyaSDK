#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE61D4C0)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_CREATESHOPGOODBYDATA_OFFSET UNITYSDK_OFFSET(0xE5FB6B0)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_GOODINDEX_OFFSET UNITYSDK_OFFSET(0xE61E170)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_SET_GOODINDEX_OFFSET UNITYSDK_OFFSET(0xE61E180)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_SOLD_OFFSET UNITYSDK_OFFSET(0xE5FB2C0)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0xE61E190)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_COST_OFFSET UNITYSDK_OFFSET(0xE5FC570)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_COSTCONTEXT_OFFSET UNITYSDK_OFFSET(0xE61E2B0)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_SHOPICON_OFFSET UNITYSDK_OFFSET(0xE61E3A0)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_HASGOODBELOW_OFFSET UNITYSDK_OFFSET(0xE61E3F0)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_ISTRAITEFFECTRANKUP_OFFSET UNITYSDK_OFFSET(0xE61E520)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_SET_ISTRAITEFFECTRANKUP_OFFSET UNITYSDK_OFFSET(0xE61E530)
#define RPG_CLIENT_GRIDFIGHTSHOPGOOD_ISSAMEIDENTITY_OFFSET UNITYSDK_OFFSET(0xE5FAAC0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68137u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Goods = 0x10u;
    static constexpr ::std::size_t kField_m_IsTraitEffectRankUp_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_GoodIndex_k_u_BackingField = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61D4C0u;
    static constexpr ::std::uintptr_t kRva_CreateShopGoodByData = 0xE5FB6B0u;
    static constexpr ::std::uintptr_t kRva_get_GoodIndex = 0xE61E170u;
    static constexpr ::std::uintptr_t kRva_set_GoodIndex = 0xE61E180u;
    static constexpr ::std::uintptr_t kRva_get_Sold = 0xE5FB2C0u;
    static constexpr ::std::uintptr_t kRva_get_IsLocked = 0xE61E190u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xE5FC570u;
    static constexpr int kSlot_get_Cost = 4;
    static constexpr ::std::uintptr_t kRva_get_CostContext = 0xE61E2B0u;
    static constexpr ::std::uintptr_t kRva_get_ShopIcon = 0xE61E3A0u;
    static constexpr int kSlot_get_ShopIcon = 6;
    static constexpr ::std::uintptr_t kRva_get_HasGoodBelow = 0xE61E3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsTraitEffectRankUp = 0xE61E520u;
    static constexpr ::std::uintptr_t kRva_set_IsTraitEffectRankUp = 0xE61E530u;
    static constexpr ::std::uintptr_t kRva_IsSameIdentity = 0xE5FAAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopGood_TypeDefinitionIndex = 68137u;
#pragma pack(push, 1)
class GridFightShopGood : public ::Il2CppObject {
public:
    ::HDEIAANGMDB* m_Goods; // 0x10
    ::System::Boolean m_IsTraitEffectRankUp_k_u_BackingField; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 m_GoodIndex_k_u_BackingField; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDEIAANGMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateShopGoodByData = ::RPG::Client::GridFightShopGood* (*)(::HDEIAANGMDB*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateShopGoodByData { static constexpr ::std::uintptr_t rva = 0xE5FB6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateShopGoodByData"; using Fn = Fn_CreateShopGoodByData; };
    static ::RPG::Client::GridFightShopGood* CreateShopGoodByData(::HDEIAANGMDB* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_CREATESHOPGOODBYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGood* (*)(::HDEIAANGMDB*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_CREATESHOPGOODBYDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_GoodIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodIndex { static constexpr ::std::uintptr_t rva = 0xE61E170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GoodIndex"; using Fn = Fn_get_GoodIndex; };
    ::System::UInt32 get_GoodIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_GOODINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_GOODINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GoodIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GoodIndex { static constexpr ::std::uintptr_t rva = 0xE61E180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GoodIndex"; using Fn = Fn_set_GoodIndex; };
    ::System::Void set_GoodIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_SET_GOODINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_SET_GOODINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Sold = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Sold { static constexpr ::std::uintptr_t rva = 0xE5FB2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Sold"; using Fn = Fn_get_Sold; };
    ::System::Boolean get_Sold(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_SOLD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_SOLD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsLocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLocked { static constexpr ::std::uintptr_t rva = 0xE61E190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLocked"; using Fn = Fn_get_IsLocked; };
    ::System::Boolean get_IsLocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_ISLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_ISLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xE5FC570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Cost() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CostContext = ::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CostContext { static constexpr ::std::uintptr_t rva = 0xE61E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CostContext"; using Fn = Fn_get_CostContext; };
    ::RPG::Client::GridFightCostContext* get_CostContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_COSTCONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightCostContext* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_COSTCONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIcon { static constexpr ::std::uintptr_t rva = 0xE61E3A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ShopIcon"; using Fn = Fn_get_ShopIcon; };
    ::System::String* get_ShopIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_SHOPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_SHOPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_HasGoodBelow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasGoodBelow { static constexpr ::std::uintptr_t rva = 0xE61E3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasGoodBelow"; using Fn = Fn_get_HasGoodBelow; };
    ::System::Boolean get_HasGoodBelow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_HASGOODBELOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_HASGOODBELOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTraitEffectRankUp = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTraitEffectRankUp { static constexpr ::std::uintptr_t rva = 0xE61E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTraitEffectRankUp"; using Fn = Fn_get_IsTraitEffectRankUp; };
    ::System::Boolean get_IsTraitEffectRankUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_ISTRAITEFFECTRANKUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_GET_ISTRAITEFFECTRANKUP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsTraitEffectRankUp = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsTraitEffectRankUp { static constexpr ::std::uintptr_t rva = 0xE61E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsTraitEffectRankUp"; using Fn = Fn_set_IsTraitEffectRankUp; };
    ::System::Void set_IsTraitEffectRankUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_SET_ISTRAITEFFECTRANKUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_SET_ISTRAITEFFECTRANKUP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameIdentity = ::System::Boolean (*)(::RPG::Client::GridFightShopGood*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook_IsSameIdentity { static constexpr ::std::uintptr_t rva = 0xE5FAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameIdentity"; using Fn = Fn_IsSameIdentity; };
    static ::System::Boolean IsSameIdentity(::RPG::Client::GridFightShopGood* a1, ::HDEIAANGMDB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPGOOD_ISSAMEIDENTITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::Client::GridFightShopGood*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPGOOD_ISSAMEIDENTITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopGood) == 0x20, "GridFightShopGood size mismatch");
static_assert(offsetof(GridFightShopGood, m_Goods) == 0x10, "GridFightShopGood.m_Goods offset mismatch");
static_assert(offsetof(GridFightShopGood, m_IsTraitEffectRankUp_k_u_BackingField) == 0x18, "GridFightShopGood.m_IsTraitEffectRankUp_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightShopGood, m_GoodIndex_k_u_BackingField) == 0x1C, "GridFightShopGood.m_GoodIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
