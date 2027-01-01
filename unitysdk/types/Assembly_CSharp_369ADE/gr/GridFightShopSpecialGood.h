#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightShopGood.h"

#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_CTOR_OFFSET UNITYSDK_OFFSET(0xE61E040)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_SPECIALGOODSID_OFFSET UNITYSDK_OFFSET(0xE61E540)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_COST_OFFSET UNITYSDK_OFFSET(0xE6201D0)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_SHOPICON_OFFSET UNITYSDK_OFFSET(0xE620220)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE620280)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE620500)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE6205A0)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_ISUPPERGOOD_OFFSET UNITYSDK_OFFSET(0xE620600)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_ISCOSTCHANGED_OFFSET UNITYSDK_OFFSET(0xE620660)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GETDESC_OFFSET UNITYSDK_OFFSET(0xE6202D0)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GETLOWERCONFIGROW_OFFSET UNITYSDK_OFFSET(0xE620760)
#define RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_GOODTYPE_OFFSET UNITYSDK_OFFSET(0xE5FDAD0)

namespace RPG::Client {
namespace offsets {
struct GridFightShopSpecialGood_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68141u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_GoodSpecial = 0x20u;
    static constexpr ::std::size_t kField_m_ConfigRow = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE61E040u;
    static constexpr ::std::uintptr_t kRva_get_SpecialGoodsId = 0xE61E540u;
    static constexpr ::std::uintptr_t kRva_get_Cost = 0xE6201D0u;
    static constexpr int kSlot_get_Cost = 4;
    static constexpr ::std::uintptr_t kRva_get_ShopIcon = 0xE620220u;
    static constexpr int kSlot_get_ShopIcon = 6;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE620280u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE620500u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE6205A0u;
    static constexpr ::std::uintptr_t kRva_get_IsUpperGood = 0xE620600u;
    static constexpr ::std::uintptr_t kRva_get_IsCostChanged = 0xE620660u;
    static constexpr ::std::uintptr_t kRva_m_GetDesc = 0xE6202D0u;
    static constexpr ::std::uintptr_t kRva_m_GetLowerConfigRow = 0xE620760u;
    static constexpr ::std::uintptr_t kRva_get_GoodType = 0xE5FDAD0u;
    static constexpr int kSlot_get_GoodType = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShopSpecialGood_TypeDefinitionIndex = 68141u;
#pragma pack(push, 1)
class GridFightShopSpecialGood : public ::RPG::Client::GridFightShopGood {
public:
    using m_UpperGoodParamColorPostProcessor = ::RPG::Client::GridFightShopSpecialGood__m_UpperGoodParamColorPostProcessor;
    ::ELJOHIOHPMJ* m_GoodSpecial; // 0x20
    ::RPG::GameCore::GridFightSpecialGoodsConfigRow* m_ConfigRow; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE61E040u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::HDEIAANGMDB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HDEIAANGMDB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpecialGoodsId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpecialGoodsId { static constexpr ::std::uintptr_t rva = 0xE61E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpecialGoodsId"; using Fn = Fn_get_SpecialGoodsId; };
    ::System::UInt32 get_SpecialGoodsId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_SPECIALGOODSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_SPECIALGOODSID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Cost = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Cost { static constexpr ::std::uintptr_t rva = 0xE6201D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_Cost"; using Fn = Fn_get_Cost; };
    ::System::UInt32 get_Cost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_COST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_COST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Cost() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ShopIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIcon { static constexpr ::std::uintptr_t rva = 0xE620220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_ShopIcon"; using Fn = Fn_get_ShopIcon; };
    ::System::String* get_ShopIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_SHOPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_SHOPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ShopIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE620280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE620500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE6205A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUpperGood = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpperGood { static constexpr ::std::uintptr_t rva = 0xE620600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUpperGood"; using Fn = Fn_get_IsUpperGood; };
    ::System::Boolean get_IsUpperGood(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_ISUPPERGOOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_ISUPPERGOOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCostChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCostChanged { static constexpr ::std::uintptr_t rva = 0xE620660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCostChanged"; using Fn = Fn_get_IsCostChanged; };
    ::System::Boolean get_IsCostChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_ISCOSTCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_ISCOSTCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDesc { static constexpr ::std::uintptr_t rva = 0xE6202D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDesc"; using Fn = Fn_m_GetDesc; };
    ::System::String* m_GetDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GETDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GETDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetLowerConfigRow = ::RPG::GameCore::GridFightSpecialGoodsConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetLowerConfigRow { static constexpr ::std::uintptr_t rva = 0xE620760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetLowerConfigRow"; using Fn = Fn_m_GetLowerConfigRow; };
    ::RPG::GameCore::GridFightSpecialGoodsConfigRow* m_GetLowerConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GETLOWERCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightSpecialGoodsConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GETLOWERCONFIGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GoodType = ::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*);
    struct Hook_get_GoodType { static constexpr ::std::uintptr_t rva = 0xE5FDAD0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_GoodType"; using Fn = Fn_get_GoodType; };
    ::RPG::Client::GridFightShopGoodType get_GoodType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_GOODTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightShopGoodType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSHOPSPECIALGOOD_GET_GOODTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightShopGoodType CallVirtual_get_GoodType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightShopGoodType>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShopSpecialGood) == 0x30, "GridFightShopSpecialGood size mismatch");
static_assert(offsetof(GridFightShopSpecialGood, m_GoodSpecial) == 0x20, "GridFightShopSpecialGood.m_GoodSpecial offset mismatch");
static_assert(offsetof(GridFightShopSpecialGood, m_ConfigRow) == 0x28, "GridFightShopSpecialGood.m_ConfigRow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
