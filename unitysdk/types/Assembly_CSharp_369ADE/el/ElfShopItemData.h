#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ELFSHOPITEMDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE142770)
#define RPG_CLIENT_ELFSHOPITEMDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE1419D0)
#define RPG_CLIENT_ELFSHOPITEMDATA_SYNC_OFFSET UNITYSDK_OFFSET(0xE141970)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE142780)
#define RPG_CLIENT_ELFSHOPITEMDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0xE142790)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE1427A0)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xE142800)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_PRODUCTCOUNT_OFFSET UNITYSDK_OFFSET(0xE1428A0)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_SHOPITEMLIMITCOUNT_OFFSET UNITYSDK_OFFSET(0xE142940)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xE1429E0)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_ISDISCOUNT_OFFSET UNITYSDK_OFFSET(0xE142A80)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_AVAILABLEREMAINDAYS_OFFSET UNITYSDK_OFFSET(0xE142B20)
#define RPG_CLIENT_ELFSHOPITEMDATA_SET_AVAILABLEREMAINDAYS_OFFSET UNITYSDK_OFFSET(0xE142B30)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_SHOPITEMREMAINCOUNT_OFFSET UNITYSDK_OFFSET(0xE142B40)
#define RPG_CLIENT_ELFSHOPITEMDATA_SET_SHOPITEMREMAINCOUNT_OFFSET UNITYSDK_OFFSET(0xE142B50)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_ISLIMITED_OFFSET UNITYSDK_OFFSET(0xE142B60)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_ISREFRESHBYDAY_OFFSET UNITYSDK_OFFSET(0xE142C00)
#define RPG_CLIENT_ELFSHOPITEMDATA_GET_ISSHOPONLYPRODUCT_OFFSET UNITYSDK_OFFSET(0xE141BD0)

namespace RPG::Client {
namespace offsets {
struct ElfShopItemData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66385u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_AvailableRemainDays_k_u_BackingField = 0x14u;
    static constexpr ::std::size_t kField_m_ShopItemRemainCount_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE142770u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE1419D0u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xE141970u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE142780u;
    static constexpr ::std::uintptr_t kRva_set_ID = 0xE142790u;
    static constexpr ::std::uintptr_t kRva_get_u_Row = 0xE1427A0u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xE142800u;
    static constexpr ::std::uintptr_t kRva_get_ProductCount = 0xE1428A0u;
    static constexpr ::std::uintptr_t kRva_get_ShopItemLimitCount = 0xE142940u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xE1429E0u;
    static constexpr ::std::uintptr_t kRva_get_IsDiscount = 0xE142A80u;
    static constexpr ::std::uintptr_t kRva_get_AvailableRemainDays = 0xE142B20u;
    static constexpr ::std::uintptr_t kRva_set_AvailableRemainDays = 0xE142B30u;
    static constexpr ::std::uintptr_t kRva_get_ShopItemRemainCount = 0xE142B40u;
    static constexpr ::std::uintptr_t kRva_set_ShopItemRemainCount = 0xE142B50u;
    static constexpr ::std::uintptr_t kRva_get_IsLimited = 0xE142B60u;
    static constexpr ::std::uintptr_t kRva_get_IsRefreshByDay = 0xE142C00u;
    static constexpr ::std::uintptr_t kRva_get_IsShopOnlyProduct = 0xE141BD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfShopItemData_TypeDefinitionIndex = 66385u;
#pragma pack(push, 1)
class ElfShopItemData : public ::Il2CppObject {
public:
    ::System::UInt32 m_ID_k_u_BackingField; // 0x10
    ::System::UInt32 m_AvailableRemainDays_k_u_BackingField; // 0x14
    ::System::UInt32 m_ShopItemRemainCount_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE142770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ElfShopItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE1419D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ElfShopItemData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfShopItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::MOOGIHHBHFG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xE141970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::MOOGIHHBHFG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MOOGIHHBHFG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE142780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ID { static constexpr ::std::uintptr_t rva = 0xE142790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ID"; using Fn = Fn_set_ID; };
    ::System::Void set_ID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_SET_ID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_SET_ID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_Row = ::RPG::GameCore::RestaurantShopItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_Row { static constexpr ::std::uintptr_t rva = 0xE1427A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__Row"; using Fn = Fn_get_u_Row; };
    ::RPG::GameCore::RestaurantShopItemRow* get_u_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RestaurantShopItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xE142800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::UInt32 get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_PRODUCTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ProductCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductCount { static constexpr ::std::uintptr_t rva = 0xE1428A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductCount"; using Fn = Fn_get_ProductCount; };
    ::System::UInt32 get_ProductCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_PRODUCTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_PRODUCTCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopItemLimitCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopItemLimitCount { static constexpr ::std::uintptr_t rva = 0xE142940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopItemLimitCount"; using Fn = Fn_get_ShopItemLimitCount; };
    ::System::UInt32 get_ShopItemLimitCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_SHOPITEMLIMITCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_SHOPITEMLIMITCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Price = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xE1429E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::UInt32 get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDiscount = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDiscount { static constexpr ::std::uintptr_t rva = 0xE142A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDiscount"; using Fn = Fn_get_IsDiscount; };
    ::System::Boolean get_IsDiscount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_ISDISCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_ISDISCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AvailableRemainDays = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AvailableRemainDays { static constexpr ::std::uintptr_t rva = 0xE142B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AvailableRemainDays"; using Fn = Fn_get_AvailableRemainDays; };
    ::System::UInt32 get_AvailableRemainDays(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_AVAILABLEREMAINDAYS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_AVAILABLEREMAINDAYS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_AvailableRemainDays = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_AvailableRemainDays { static constexpr ::std::uintptr_t rva = 0xE142B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AvailableRemainDays"; using Fn = Fn_set_AvailableRemainDays; };
    ::System::Void set_AvailableRemainDays(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_SET_AVAILABLEREMAINDAYS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_SET_AVAILABLEREMAINDAYS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShopItemRemainCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopItemRemainCount { static constexpr ::std::uintptr_t rva = 0xE142B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopItemRemainCount"; using Fn = Fn_get_ShopItemRemainCount; };
    ::System::UInt32 get_ShopItemRemainCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_SHOPITEMREMAINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_SHOPITEMREMAINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShopItemRemainCount = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ShopItemRemainCount { static constexpr ::std::uintptr_t rva = 0xE142B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShopItemRemainCount"; using Fn = Fn_set_ShopItemRemainCount; };
    ::System::Void set_ShopItemRemainCount(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_SET_SHOPITEMREMAINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_SET_SHOPITEMREMAINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsLimited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLimited { static constexpr ::std::uintptr_t rva = 0xE142B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsLimited"; using Fn = Fn_get_IsLimited; };
    ::System::Boolean get_IsLimited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_ISLIMITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_ISLIMITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRefreshByDay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRefreshByDay { static constexpr ::std::uintptr_t rva = 0xE142C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRefreshByDay"; using Fn = Fn_get_IsRefreshByDay; };
    ::System::Boolean get_IsRefreshByDay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_ISREFRESHBYDAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_ISREFRESHBYDAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShopOnlyProduct = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShopOnlyProduct { static constexpr ::std::uintptr_t rva = 0xE141BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShopOnlyProduct"; using Fn = Fn_get_IsShopOnlyProduct; };
    ::System::Boolean get_IsShopOnlyProduct(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ELFSHOPITEMDATA_GET_ISSHOPONLYPRODUCT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ELFSHOPITEMDATA_GET_ISSHOPONLYPRODUCT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfShopItemData) == 0x20, "ElfShopItemData size mismatch");
static_assert(offsetof(ElfShopItemData, m_ID_k_u_BackingField) == 0x10, "ElfShopItemData.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfShopItemData, m_AvailableRemainDays_k_u_BackingField) == 0x14, "ElfShopItemData.m_AvailableRemainDays_k_u_BackingField offset mismatch");
static_assert(offsetof(ElfShopItemData, m_ShopItemRemainCount_k_u_BackingField) == 0x18, "ElfShopItemData.m_ShopItemRemainCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
