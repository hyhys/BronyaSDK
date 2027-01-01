#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/im/IMBPFFMCJDF.h"
#include "unitysdk/types/RPG_Utilities_806980/DateTimePro.h"

#define RPG_CLIENT_PRODUCT_CTOR_OFFSET UNITYSDK_OFFSET(0xF05E8B0)
#define RPG_CLIENT_PRODUCT_GET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xF05E1B0)
#define RPG_CLIENT_PRODUCT_SET_PRODUCTID_OFFSET UNITYSDK_OFFSET(0xF05E1C0)
#define RPG_CLIENT_PRODUCT_GET_PRICETIER_OFFSET UNITYSDK_OFFSET(0xF05E1D0)
#define RPG_CLIENT_PRODUCT_SET_PRICETIER_OFFSET UNITYSDK_OFFSET(0xF05E210)
#define RPG_CLIENT_PRODUCT_GET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0xF05E260)
#define RPG_CLIENT_PRODUCT_SET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0xF05E270)
#define RPG_CLIENT_PRODUCT_GET_CURRENCYCODE_OFFSET UNITYSDK_OFFSET(0xF05E280)
#define RPG_CLIENT_PRODUCT_SET_CURRENCYCODE_OFFSET UNITYSDK_OFFSET(0xF05E290)
#define RPG_CLIENT_PRODUCT_GET_CURRENCYSYMBOL_OFFSET UNITYSDK_OFFSET(0xF05E2A0)
#define RPG_CLIENT_PRODUCT_SET_CURRENCYSYMBOL_OFFSET UNITYSDK_OFFSET(0xF05E2B0)
#define RPG_CLIENT_PRODUCT_GET_LOCALIZEDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF05E2C0)
#define RPG_CLIENT_PRODUCT_SET_LOCALIZEDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xF05E2D0)
#define RPG_CLIENT_PRODUCT_GET_LOCALIZEDTITLE_OFFSET UNITYSDK_OFFSET(0xF05E2E0)
#define RPG_CLIENT_PRODUCT_GET_SHOWPRICE_OFFSET UNITYSDK_OFFSET(0xF05E4B0)
#define RPG_CLIENT_PRODUCT_SET_SHOWPRICE_OFFSET UNITYSDK_OFFSET(0xF05E4C0)
#define RPG_CLIENT_PRODUCT_GET_PRICE_OFFSET UNITYSDK_OFFSET(0xF05E4D0)
#define RPG_CLIENT_PRODUCT_SET_PRICE_OFFSET UNITYSDK_OFFSET(0xF05E4E0)
#define RPG_CLIENT_PRODUCT_GET_PRODUCTGIFTTYPE_OFFSET UNITYSDK_OFFSET(0xF05E4F0)
#define RPG_CLIENT_PRODUCT_SET_PRODUCTGIFTTYPE_OFFSET UNITYSDK_OFFSET(0xF05E500)
#define RPG_CLIENT_PRODUCT_GET_GIFTVERSION_OFFSET UNITYSDK_OFFSET(0xF05E510)
#define RPG_CLIENT_PRODUCT_SET_GIFTVERSION_OFFSET UNITYSDK_OFFSET(0xF05E520)
#define RPG_CLIENT_PRODUCT_GET_BUYTIMES_OFFSET UNITYSDK_OFFSET(0xF05E530)
#define RPG_CLIENT_PRODUCT_SET_BUYTIMES_OFFSET UNITYSDK_OFFSET(0xF05E540)
#define RPG_CLIENT_PRODUCT_GET_MAXBUYTIMES_OFFSET UNITYSDK_OFFSET(0xF05E550)
#define RPG_CLIENT_PRODUCT_SET_MAXBUYTIMES_OFFSET UNITYSDK_OFFSET(0xF05E560)
#define RPG_CLIENT_PRODUCT_GET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xF05E570)
#define RPG_CLIENT_PRODUCT_SET_BEGINTIME_OFFSET UNITYSDK_OFFSET(0xF05E580)
#define RPG_CLIENT_PRODUCT_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xF05E590)
#define RPG_CLIENT_PRODUCT_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0xF05E5A0)
#define RPG_CLIENT_PRODUCT_GET_ISINSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF05E5B0)
#define RPG_CLIENT_PRODUCT_GET_ISSOLDOUT_OFFSET UNITYSDK_OFFSET(0xF05E7E0)
#define RPG_CLIENT_PRODUCT_GET_ISFIRSTRECHARGE_OFFSET UNITYSDK_OFFSET(0xF05E840)
#define RPG_CLIENT_PRODUCT_SET_ISFIRSTRECHARGE_OFFSET UNITYSDK_OFFSET(0xF05E850)
#define RPG_CLIENT_PRODUCT_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF05E450)
#define RPG_CLIENT_PRODUCT_GET_ISBP_OFFSET UNITYSDK_OFFSET(0xF05E860)
#define RPG_CLIENT_PRODUCT_SETPRODUCT_OFFSET UNITYSDK_OFFSET(0xF05E8C0)
#define RPG_CLIENT_PRODUCT_SETBUYTIMES_OFFSET UNITYSDK_OFFSET(0xF05E9A0)
#define RPG_CLIENT_PRODUCT_SETSCHEDULE_OFFSET UNITYSDK_OFFSET(0xF05EA00)
#define RPG_CLIENT_PRODUCT_UPDATEINFO_OFFSET UNITYSDK_OFFSET(0xF05EB40)
#define RPG_CLIENT_PRODUCT_TOSTRING_OFFSET UNITYSDK_OFFSET(0xF05F7B0)

namespace RPG::Client {
namespace offsets {
struct Product_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69570u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowPrice_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrencySymbol_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_ProductID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_LocalizedDescription_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CountryCode_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_PriceTier = 0x38u;
    static constexpr ::std::size_t kField_m_CurrencyCode_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_BeginTime_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_MaxBuyTimes_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_BuyTimes_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_ProductGiftType_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Price_k_u_BackingField = 0x5Cu;
    static constexpr ::std::size_t kField_m_EndTime_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_IsFirstRecharge_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_m_GiftVersion_k_u_BackingField = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF05E8B0u;
    static constexpr ::std::uintptr_t kRva_get_ProductID = 0xF05E1B0u;
    static constexpr ::std::uintptr_t kRva_set_ProductID = 0xF05E1C0u;
    static constexpr ::std::uintptr_t kRva_get_PriceTier = 0xF05E1D0u;
    static constexpr ::std::uintptr_t kRva_set_PriceTier = 0xF05E210u;
    static constexpr ::std::uintptr_t kRva_get_CountryCode = 0xF05E260u;
    static constexpr ::std::uintptr_t kRva_set_CountryCode = 0xF05E270u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyCode = 0xF05E280u;
    static constexpr ::std::uintptr_t kRva_set_CurrencyCode = 0xF05E290u;
    static constexpr ::std::uintptr_t kRva_get_CurrencySymbol = 0xF05E2A0u;
    static constexpr ::std::uintptr_t kRva_set_CurrencySymbol = 0xF05E2B0u;
    static constexpr ::std::uintptr_t kRva_get_LocalizedDescription = 0xF05E2C0u;
    static constexpr ::std::uintptr_t kRva_set_LocalizedDescription = 0xF05E2D0u;
    static constexpr ::std::uintptr_t kRva_get_LocalizedTitle = 0xF05E2E0u;
    static constexpr ::std::uintptr_t kRva_get_ShowPrice = 0xF05E4B0u;
    static constexpr ::std::uintptr_t kRva_set_ShowPrice = 0xF05E4C0u;
    static constexpr ::std::uintptr_t kRva_get_Price = 0xF05E4D0u;
    static constexpr ::std::uintptr_t kRva_set_Price = 0xF05E4E0u;
    static constexpr ::std::uintptr_t kRva_get_ProductGiftType = 0xF05E4F0u;
    static constexpr ::std::uintptr_t kRva_set_ProductGiftType = 0xF05E500u;
    static constexpr ::std::uintptr_t kRva_get_GiftVersion = 0xF05E510u;
    static constexpr ::std::uintptr_t kRva_set_GiftVersion = 0xF05E520u;
    static constexpr ::std::uintptr_t kRva_get_BuyTimes = 0xF05E530u;
    static constexpr ::std::uintptr_t kRva_set_BuyTimes = 0xF05E540u;
    static constexpr ::std::uintptr_t kRva_get_MaxBuyTimes = 0xF05E550u;
    static constexpr ::std::uintptr_t kRva_set_MaxBuyTimes = 0xF05E560u;
    static constexpr ::std::uintptr_t kRva_get_BeginTime = 0xF05E570u;
    static constexpr ::std::uintptr_t kRva_set_BeginTime = 0xF05E580u;
    static constexpr ::std::uintptr_t kRva_get_EndTime = 0xF05E590u;
    static constexpr ::std::uintptr_t kRva_set_EndTime = 0xF05E5A0u;
    static constexpr ::std::uintptr_t kRva_get_IsInSchedule = 0xF05E5B0u;
    static constexpr ::std::uintptr_t kRva_get_IsSoldOut = 0xF05E7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsFirstRecharge = 0xF05E840u;
    static constexpr ::std::uintptr_t kRva_set_IsFirstRecharge = 0xF05E850u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF05E450u;
    static constexpr ::std::uintptr_t kRva_get_IsBP = 0xF05E860u;
    static constexpr ::std::uintptr_t kRva_SetProduct = 0xF05E8C0u;
    static constexpr ::std::uintptr_t kRva_SetBuyTimes = 0xF05E9A0u;
    static constexpr ::std::uintptr_t kRva_SetSchedule = 0xF05EA00u;
    static constexpr ::std::uintptr_t kRva_UpdateInfo = 0xF05EB40u;
    static constexpr ::std::uintptr_t kRva_ToString = 0xF05F7B0u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Product_TypeDefinitionIndex = 69570u;
#pragma pack(push, 1)
class Product : public ::Il2CppObject {
public:
    ::System::String* m_ShowPrice_k_u_BackingField; // 0x10
    ::System::String* m_CurrencySymbol_k_u_BackingField; // 0x18
    ::System::String* m_ProductID_k_u_BackingField; // 0x20
    ::System::String* m_LocalizedDescription_k_u_BackingField; // 0x28
    ::System::String* m_CountryCode_k_u_BackingField; // 0x30
    ::System::String* m_PriceTier; // 0x38
    ::System::String* m_CurrencyCode_k_u_BackingField; // 0x40
    ::RPG::Client::DateTimePro m_BeginTime_k_u_BackingField; // 0x48
    ::System::UInt32 m_MaxBuyTimes_k_u_BackingField; // 0x50
    ::System::UInt32 m_BuyTimes_k_u_BackingField; // 0x54
    ::IMBPFFMCJDF m_ProductGiftType_k_u_BackingField; // 0x58
    ::System::Single m_Price_k_u_BackingField; // 0x5C
    ::RPG::Client::DateTimePro m_EndTime_k_u_BackingField; // 0x60
    ::System::Boolean m_IsFirstRecharge_k_u_BackingField; // 0x68
    ::std::uint8_t _pad_0x69[0x3];
    ::System::UInt32 m_GiftVersion_k_u_BackingField; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::IMBPFFMCJDF, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF05E8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::String* a2, ::IMBPFFMCJDF a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::IMBPFFMCJDF, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_ProductID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductID { static constexpr ::std::uintptr_t rva = 0xF05E1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductID"; using Fn = Fn_get_ProductID; };
    ::System::String* get_ProductID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_PRODUCTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_PRODUCTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductID = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ProductID { static constexpr ::std::uintptr_t rva = 0xF05E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductID"; using Fn = Fn_set_ProductID; };
    ::System::Void set_ProductID(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_PRODUCTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_PRODUCTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PriceTier = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PriceTier { static constexpr ::std::uintptr_t rva = 0xF05E1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PriceTier"; using Fn = Fn_get_PriceTier; };
    ::System::String* get_PriceTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_PRICETIER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_PRICETIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PriceTier = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_PriceTier { static constexpr ::std::uintptr_t rva = 0xF05E210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PriceTier"; using Fn = Fn_set_PriceTier; };
    ::System::Void set_PriceTier(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_PRICETIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_PRICETIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CountryCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountryCode { static constexpr ::std::uintptr_t rva = 0xF05E260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountryCode"; using Fn = Fn_get_CountryCode; };
    ::System::String* get_CountryCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_COUNTRYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_COUNTRYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CountryCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CountryCode { static constexpr ::std::uintptr_t rva = 0xF05E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CountryCode"; using Fn = Fn_set_CountryCode; };
    ::System::Void set_CountryCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_COUNTRYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_COUNTRYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyCode { static constexpr ::std::uintptr_t rva = 0xF05E280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencyCode"; using Fn = Fn_get_CurrencyCode; };
    ::System::String* get_CurrencyCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_CURRENCYCODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_CURRENCYCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencyCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrencyCode { static constexpr ::std::uintptr_t rva = 0xF05E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencyCode"; using Fn = Fn_set_CurrencyCode; };
    ::System::Void set_CurrencyCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_CURRENCYCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_CURRENCYCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencySymbol = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencySymbol { static constexpr ::std::uintptr_t rva = 0xF05E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrencySymbol"; using Fn = Fn_get_CurrencySymbol; };
    ::System::String* get_CurrencySymbol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_CURRENCYSYMBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_CURRENCYSYMBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrencySymbol = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_CurrencySymbol { static constexpr ::std::uintptr_t rva = 0xF05E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrencySymbol"; using Fn = Fn_set_CurrencySymbol; };
    ::System::Void set_CurrencySymbol(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_CURRENCYSYMBOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_CURRENCYSYMBOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalizedDescription = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalizedDescription { static constexpr ::std::uintptr_t rva = 0xF05E2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalizedDescription"; using Fn = Fn_get_LocalizedDescription; };
    ::System::String* get_LocalizedDescription(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_LOCALIZEDDESCRIPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_LOCALIZEDDESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LocalizedDescription = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_LocalizedDescription { static constexpr ::std::uintptr_t rva = 0xF05E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LocalizedDescription"; using Fn = Fn_set_LocalizedDescription; };
    ::System::Void set_LocalizedDescription(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_LOCALIZEDDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_LOCALIZEDDESCRIPTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LocalizedTitle = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LocalizedTitle { static constexpr ::std::uintptr_t rva = 0xF05E2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalizedTitle"; using Fn = Fn_get_LocalizedTitle; };
    ::System::String* get_LocalizedTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_LOCALIZEDTITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_LOCALIZEDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShowPrice = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowPrice { static constexpr ::std::uintptr_t rva = 0xF05E4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowPrice"; using Fn = Fn_get_ShowPrice; };
    ::System::String* get_ShowPrice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_SHOWPRICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_SHOWPRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowPrice = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShowPrice { static constexpr ::std::uintptr_t rva = 0xF05E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowPrice"; using Fn = Fn_set_ShowPrice; };
    ::System::Void set_ShowPrice(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_SHOWPRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_SHOWPRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Price = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Price { static constexpr ::std::uintptr_t rva = 0xF05E4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Price"; using Fn = Fn_get_Price; };
    ::System::Single get_Price(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_PRICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_PRICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Price = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Price { static constexpr ::std::uintptr_t rva = 0xF05E4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Price"; using Fn = Fn_set_Price; };
    ::System::Void set_Price(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_PRICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_PRICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ProductGiftType = ::IMBPFFMCJDF (*)(void*, const ::MethodInfo*);
    struct Hook_get_ProductGiftType { static constexpr ::std::uintptr_t rva = 0xF05E4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ProductGiftType"; using Fn = Fn_get_ProductGiftType; };
    ::IMBPFFMCJDF get_ProductGiftType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_PRODUCTGIFTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IMBPFFMCJDF (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_PRODUCTGIFTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ProductGiftType = ::System::Void (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*);
    struct Hook_set_ProductGiftType { static constexpr ::std::uintptr_t rva = 0xF05E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ProductGiftType"; using Fn = Fn_set_ProductGiftType; };
    ::System::Void set_ProductGiftType(::IMBPFFMCJDF a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_PRODUCTGIFTTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IMBPFFMCJDF, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_PRODUCTGIFTTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GiftVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GiftVersion { static constexpr ::std::uintptr_t rva = 0xF05E510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GiftVersion"; using Fn = Fn_get_GiftVersion; };
    ::System::UInt32 get_GiftVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_GIFTVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_GIFTVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GiftVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GiftVersion { static constexpr ::std::uintptr_t rva = 0xF05E520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GiftVersion"; using Fn = Fn_set_GiftVersion; };
    ::System::Void set_GiftVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_GIFTVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_GIFTVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BuyTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuyTimes { static constexpr ::std::uintptr_t rva = 0xF05E530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuyTimes"; using Fn = Fn_get_BuyTimes; };
    ::System::UInt32 get_BuyTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_BUYTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_BUYTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuyTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BuyTimes { static constexpr ::std::uintptr_t rva = 0xF05E540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuyTimes"; using Fn = Fn_set_BuyTimes; };
    ::System::Void set_BuyTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_BUYTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_BUYTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_MaxBuyTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxBuyTimes { static constexpr ::std::uintptr_t rva = 0xF05E550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxBuyTimes"; using Fn = Fn_get_MaxBuyTimes; };
    ::System::UInt32 get_MaxBuyTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_MAXBUYTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_MAXBUYTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_MaxBuyTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_MaxBuyTimes { static constexpr ::std::uintptr_t rva = 0xF05E560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxBuyTimes"; using Fn = Fn_set_MaxBuyTimes; };
    ::System::Void set_MaxBuyTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_MAXBUYTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_MAXBUYTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_BeginTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_BeginTime { static constexpr ::std::uintptr_t rva = 0xF05E570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BeginTime"; using Fn = Fn_get_BeginTime; };
    ::RPG::Client::DateTimePro get_BeginTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_BEGINTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_BEGINTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BeginTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_BeginTime { static constexpr ::std::uintptr_t rva = 0xF05E580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BeginTime"; using Fn = Fn_set_BeginTime; };
    ::System::Void set_BeginTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_BEGINTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_BEGINTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EndTime = ::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndTime { static constexpr ::std::uintptr_t rva = 0xF05E590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndTime"; using Fn = Fn_get_EndTime; };
    ::RPG::Client::DateTimePro get_EndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_ENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DateTimePro (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_ENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndTime = ::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*);
    struct Hook_set_EndTime { static constexpr ::std::uintptr_t rva = 0xF05E5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndTime"; using Fn = Fn_set_EndTime; };
    ::System::Void set_EndTime(::RPG::Client::DateTimePro a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_ENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DateTimePro, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_ENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInSchedule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSchedule { static constexpr ::std::uintptr_t rva = 0xF05E5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInSchedule"; using Fn = Fn_get_IsInSchedule; };
    ::System::Boolean get_IsInSchedule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_ISINSCHEDULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_ISINSCHEDULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSoldOut = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSoldOut { static constexpr ::std::uintptr_t rva = 0xF05E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSoldOut"; using Fn = Fn_get_IsSoldOut; };
    ::System::Boolean get_IsSoldOut(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_ISSOLDOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_ISSOLDOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFirstRecharge = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFirstRecharge { static constexpr ::std::uintptr_t rva = 0xF05E840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFirstRecharge"; using Fn = Fn_get_IsFirstRecharge; };
    ::System::Boolean get_IsFirstRecharge(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_ISFIRSTRECHARGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_ISFIRSTRECHARGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsFirstRecharge = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsFirstRecharge { static constexpr ::std::uintptr_t rva = 0xF05E850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsFirstRecharge"; using Fn = Fn_set_IsFirstRecharge; };
    ::System::Void set_IsFirstRecharge(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SET_ISFIRSTRECHARGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SET_ISFIRSTRECHARGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::RechargeConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF05E450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::RechargeConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::RechargeConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBP = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBP { static constexpr ::std::uintptr_t rva = 0xF05E860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBP"; using Fn = Fn_get_IsBP; };
    ::System::Boolean get_IsBP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_GET_ISBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_GET_ISBP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetProduct = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::IMBPFFMCJDF, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetProduct { static constexpr ::std::uintptr_t rva = 0xF05E8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetProduct"; using Fn = Fn_SetProduct; };
    ::System::Void SetProduct(::System::String* a1, ::System::String* a2, ::IMBPFFMCJDF a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SETPRODUCT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::IMBPFFMCJDF, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SETPRODUCT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetBuyTimes = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetBuyTimes { static constexpr ::std::uintptr_t rva = 0xF05E9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetBuyTimes"; using Fn = Fn_SetBuyTimes; };
    ::System::Void SetBuyTimes(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SETBUYTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SETBUYTIMES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetSchedule = ::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetSchedule { static constexpr ::std::uintptr_t rva = 0xF05EA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSchedule"; using Fn = Fn_SetSchedule; };
    ::System::Void SetSchedule(::System::Int64 a1, ::System::Int64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_SETSCHEDULE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_SETSCHEDULE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UpdateInfo = ::System::Void (*)(void*, ::HoudiniEngineUnity::JSONObject*, const ::MethodInfo*);
    struct Hook_UpdateInfo { static constexpr ::std::uintptr_t rva = 0xF05EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInfo"; using Fn = Fn_UpdateInfo; };
    ::System::Void UpdateInfo(::HoudiniEngineUnity::JSONObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_UPDATEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::JSONObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_UPDATEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0xF05F7B0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PRODUCT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PRODUCT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Product) == 0x70, "Product size mismatch");
static_assert(offsetof(Product, m_ShowPrice_k_u_BackingField) == 0x10, "Product.m_ShowPrice_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_CurrencySymbol_k_u_BackingField) == 0x18, "Product.m_CurrencySymbol_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_ProductID_k_u_BackingField) == 0x20, "Product.m_ProductID_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_LocalizedDescription_k_u_BackingField) == 0x28, "Product.m_LocalizedDescription_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_CountryCode_k_u_BackingField) == 0x30, "Product.m_CountryCode_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_PriceTier) == 0x38, "Product.m_PriceTier offset mismatch");
static_assert(offsetof(Product, m_CurrencyCode_k_u_BackingField) == 0x40, "Product.m_CurrencyCode_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_BeginTime_k_u_BackingField) == 0x48, "Product.m_BeginTime_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_MaxBuyTimes_k_u_BackingField) == 0x50, "Product.m_MaxBuyTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_BuyTimes_k_u_BackingField) == 0x54, "Product.m_BuyTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_ProductGiftType_k_u_BackingField) == 0x58, "Product.m_ProductGiftType_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_Price_k_u_BackingField) == 0x5C, "Product.m_Price_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_EndTime_k_u_BackingField) == 0x60, "Product.m_EndTime_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_IsFirstRecharge_k_u_BackingField) == 0x68, "Product.m_IsFirstRecharge_k_u_BackingField offset mismatch");
static_assert(offsetof(Product, m_GiftVersion_k_u_BackingField) == 0x6C, "Product.m_GiftVersion_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
