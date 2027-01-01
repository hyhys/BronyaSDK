#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1FC760)
#define SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1FC910)
#define SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1FC5E0)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENTREGION_OFFSET UNITYSDK_OFFSET(0x1E1FC4B0)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GETBYTERRITORY_OFFSET UNITYSDK_OFFSET(0x1E1FC800)
#define SYSTEM_GLOBALIZATION_REGIONINFO_CONSTRUCT_INTERNAL_REGION_FROM_NAME_OFFSET UNITYSDK_OFFSET(0x1E1FC9F0)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYENGLISHNAME_OFFSET UNITYSDK_OFFSET(0x1E1FCA00)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYSYMBOL_OFFSET UNITYSDK_OFFSET(0x1E1FCA10)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1E1FCA20)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_ENGLISHNAME_OFFSET UNITYSDK_OFFSET(0x1E1FCA30)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_GEOID_OFFSET UNITYSDK_OFFSET(0x1E1FCA40)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_ISMETRIC_OFFSET UNITYSDK_OFFSET(0x1E1FCA50)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_ISOCURRENCYSYMBOL_OFFSET UNITYSDK_OFFSET(0x1E1FCAF0)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_NATIVENAME_OFFSET UNITYSDK_OFFSET(0x1E1FCB00)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYNATIVENAME_OFFSET UNITYSDK_OFFSET(0x1E1FCB10)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1FCB20)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_THREELETTERISOREGIONNAME_OFFSET UNITYSDK_OFFSET(0x1E1FCB30)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_THREELETTERWINDOWSREGIONNAME_OFFSET UNITYSDK_OFFSET(0x1E1FCB40)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GET_TWOLETTERISOREGIONNAME_OFFSET UNITYSDK_OFFSET(0x1E1FCB50)
#define SYSTEM_GLOBALIZATION_REGIONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E1FCB60)
#define SYSTEM_GLOBALIZATION_REGIONINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E1FCCF0)
#define SYSTEM_GLOBALIZATION_REGIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1FCDE0)
#define SYSTEM_GLOBALIZATION_REGIONINFO_CLEARCACHEDDATA_OFFSET UNITYSDK_OFFSET(0x1E1FCE60)

namespace System::Globalization {
namespace offsets {
struct RegionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 795u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_regionId = 0x10u;
    static constexpr ::std::size_t kField_iso2Name = 0x18u;
    static constexpr ::std::size_t kField_iso3Name = 0x20u;
    static constexpr ::std::size_t kField_win3Name = 0x28u;
    static constexpr ::std::size_t kField_englishName = 0x30u;
    static constexpr ::std::size_t kField_nativeName = 0x38u;
    static constexpr ::std::size_t kField_currencySymbol = 0x40u;
    static constexpr ::std::size_t kField_isoCurrencySymbol = 0x48u;
    static constexpr ::std::size_t kField_currencyEnglishName = 0x50u;
    static constexpr ::std::size_t kField_currencyNativeName = 0x58u;
    static constexpr ::std::uint32_t kStatic_currentRegion = 0x10820u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1FC760u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1FC910u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1FC5E0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentRegion = 0x1E1FC4B0u;
    static constexpr ::std::uintptr_t kRva_GetByTerritory = 0x1E1FC800u;
    static constexpr ::std::uintptr_t kRva_construct_internal_region_from_name = 0x1E1FC9F0u;
    static constexpr ::std::uintptr_t kRva_get_CurrencyEnglishName = 0x1E1FCA00u;
    static constexpr int kSlot_get_CurrencyEnglishName = 4;
    static constexpr ::std::uintptr_t kRva_get_CurrencySymbol = 0x1E1FCA10u;
    static constexpr int kSlot_get_CurrencySymbol = 5;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x1E1FCA20u;
    static constexpr int kSlot_get_DisplayName = 6;
    static constexpr ::std::uintptr_t kRva_get_EnglishName = 0x1E1FCA30u;
    static constexpr int kSlot_get_EnglishName = 7;
    static constexpr ::std::uintptr_t kRva_get_GeoId = 0x1E1FCA40u;
    static constexpr int kSlot_get_GeoId = 8;
    static constexpr ::std::uintptr_t kRva_get_IsMetric = 0x1E1FCA50u;
    static constexpr int kSlot_get_IsMetric = 9;
    static constexpr ::std::uintptr_t kRva_get_ISOCurrencySymbol = 0x1E1FCAF0u;
    static constexpr int kSlot_get_ISOCurrencySymbol = 10;
    static constexpr ::std::uintptr_t kRva_get_NativeName = 0x1E1FCB00u;
    static constexpr int kSlot_get_NativeName = 11;
    static constexpr ::std::uintptr_t kRva_get_CurrencyNativeName = 0x1E1FCB10u;
    static constexpr int kSlot_get_CurrencyNativeName = 12;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1FCB20u;
    static constexpr int kSlot_get_Name = 13;
    static constexpr ::std::uintptr_t kRva_get_ThreeLetterISORegionName = 0x1E1FCB30u;
    static constexpr int kSlot_get_ThreeLetterISORegionName = 14;
    static constexpr ::std::uintptr_t kRva_get_ThreeLetterWindowsRegionName = 0x1E1FCB40u;
    static constexpr int kSlot_get_ThreeLetterWindowsRegionName = 15;
    static constexpr ::std::uintptr_t kRva_get_TwoLetterISORegionName = 0x1E1FCB50u;
    static constexpr int kSlot_get_TwoLetterISORegionName = 16;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E1FCB60u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E1FCCF0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E1FCDE0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_ClearCachedData = 0x1E1FCE60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegionInfo_TypeDefinitionIndex = 795u;
#pragma pack(push, 1)
class RegionInfo : public ::Il2CppObject {
public:
    ::System::Int32 regionId; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* iso2Name; // 0x18
    ::System::String* iso3Name; // 0x20
    ::System::String* win3Name; // 0x28
    ::System::String* englishName; // 0x30
    ::System::String* nativeName; // 0x38
    ::System::String* currencySymbol; // 0x40
    ::System::String* isoCurrencySymbol; // 0x48
    ::System::String* currencyEnglishName; // 0x50
    ::System::String* currencyNativeName; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Globalization::RegionInfo** StaticGet_currentRegion() noexcept {
        return reinterpret_cast<::System::Globalization::RegionInfo**>(::Il2CppClass::GetStaticFieldFromIndex(RegionInfo_TypeDefinitionIndex, 0x10820u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1FC760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1FC910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1FC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_CTOR_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentRegion = ::System::Globalization::RegionInfo* (*)(const ::MethodInfo*);
    struct Hook_get_CurrentRegion { static constexpr ::std::uintptr_t rva = 0x1E1FC4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentRegion"; using Fn = Fn_get_CurrentRegion; };
    static ::System::Globalization::RegionInfo* get_CurrentRegion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENTREGION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Globalization::RegionInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENTREGION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetByTerritory = ::System::Boolean (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_GetByTerritory { static constexpr ::std::uintptr_t rva = 0x1E1FC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetByTerritory"; using Fn = Fn_GetByTerritory; };
    ::System::Boolean GetByTerritory(::System::Globalization::CultureInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GETBYTERRITORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GETBYTERRITORY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_construct_internal_region_from_name = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_construct_internal_region_from_name { static constexpr ::std::uintptr_t rva = 0x1E1FC9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "construct_internal_region_from_name"; using Fn = Fn_construct_internal_region_from_name; };
    ::System::Boolean construct_internal_region_from_name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_CONSTRUCT_INTERNAL_REGION_FROM_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_CONSTRUCT_INTERNAL_REGION_FROM_NAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrencyEnglishName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyEnglishName { static constexpr ::std::uintptr_t rva = 0x1E1FCA00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_CurrencyEnglishName"; using Fn = Fn_get_CurrencyEnglishName; };
    ::System::String* get_CurrencyEnglishName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYENGLISHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYENGLISHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CurrencyEnglishName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_CurrencySymbol = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencySymbol { static constexpr ::std::uintptr_t rva = 0x1E1FCA10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_CurrencySymbol"; using Fn = Fn_get_CurrencySymbol; };
    ::System::String* get_CurrencySymbol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYSYMBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYSYMBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CurrencySymbol() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x1E1FCA20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_DisplayName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_EnglishName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnglishName { static constexpr ::std::uintptr_t rva = 0x1E1FCA30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_EnglishName"; using Fn = Fn_get_EnglishName; };
    ::System::String* get_EnglishName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_ENGLISHNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_ENGLISHNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_EnglishName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_GeoId = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GeoId { static constexpr ::std::uintptr_t rva = 0x1E1FCA40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_GeoId"; using Fn = Fn_get_GeoId; };
    ::System::Int32 get_GeoId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_GEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_GEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_GeoId() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsMetric = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMetric { static constexpr ::std::uintptr_t rva = 0x1E1FCA50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_IsMetric"; using Fn = Fn_get_IsMetric; };
    ::System::Boolean get_IsMetric(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_ISMETRIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_ISMETRIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsMetric() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_ISOCurrencySymbol = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ISOCurrencySymbol { static constexpr ::std::uintptr_t rva = 0x1E1FCAF0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ISOCurrencySymbol"; using Fn = Fn_get_ISOCurrencySymbol; };
    ::System::String* get_ISOCurrencySymbol(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_ISOCURRENCYSYMBOL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_ISOCURRENCYSYMBOL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ISOCurrencySymbol() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_NativeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NativeName { static constexpr ::std::uintptr_t rva = 0x1E1FCB00u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_NativeName"; using Fn = Fn_get_NativeName; };
    ::System::String* get_NativeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_NATIVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_NATIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_NativeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_CurrencyNativeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrencyNativeName { static constexpr ::std::uintptr_t rva = 0x1E1FCB10u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_CurrencyNativeName"; using Fn = Fn_get_CurrencyNativeName; };
    ::System::String* get_CurrencyNativeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYNATIVENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_CURRENCYNATIVENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_CurrencyNativeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1FCB20u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_ThreeLetterISORegionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreeLetterISORegionName { static constexpr ::std::uintptr_t rva = 0x1E1FCB30u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_ThreeLetterISORegionName"; using Fn = Fn_get_ThreeLetterISORegionName; };
    ::System::String* get_ThreeLetterISORegionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_THREELETTERISOREGIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_THREELETTERISOREGIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ThreeLetterISORegionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_ThreeLetterWindowsRegionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreeLetterWindowsRegionName { static constexpr ::std::uintptr_t rva = 0x1E1FCB40u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_ThreeLetterWindowsRegionName"; using Fn = Fn_get_ThreeLetterWindowsRegionName; };
    ::System::String* get_ThreeLetterWindowsRegionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_THREELETTERWINDOWSREGIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_THREELETTERWINDOWSREGIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_ThreeLetterWindowsRegionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_TwoLetterISORegionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TwoLetterISORegionName { static constexpr ::std::uintptr_t rva = 0x1E1FCB50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_TwoLetterISORegionName"; using Fn = Fn_get_TwoLetterISORegionName; };
    ::System::String* get_TwoLetterISORegionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GET_TWOLETTERISOREGIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GET_TWOLETTERISOREGIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_TwoLetterISORegionName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E1FCB60u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E1FCCF0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E1FCDE0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_ClearCachedData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCachedData { static constexpr ::std::uintptr_t rva = 0x1E1FCE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCachedData"; using Fn = Fn_ClearCachedData; };
    static ::System::Void ClearCachedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_GLOBALIZATION_REGIONINFO_CLEARCACHEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_GLOBALIZATION_REGIONINFO_CLEARCACHEDDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegionInfo) == 0x60, "RegionInfo size mismatch");
static_assert(offsetof(RegionInfo, regionId) == 0x10, "RegionInfo.regionId offset mismatch");
static_assert(offsetof(RegionInfo, iso2Name) == 0x18, "RegionInfo.iso2Name offset mismatch");
static_assert(offsetof(RegionInfo, iso3Name) == 0x20, "RegionInfo.iso3Name offset mismatch");
static_assert(offsetof(RegionInfo, win3Name) == 0x28, "RegionInfo.win3Name offset mismatch");
static_assert(offsetof(RegionInfo, englishName) == 0x30, "RegionInfo.englishName offset mismatch");
static_assert(offsetof(RegionInfo, nativeName) == 0x38, "RegionInfo.nativeName offset mismatch");
static_assert(offsetof(RegionInfo, currencySymbol) == 0x40, "RegionInfo.currencySymbol offset mismatch");
static_assert(offsetof(RegionInfo, isoCurrencySymbol) == 0x48, "RegionInfo.isoCurrencySymbol offset mismatch");
static_assert(offsetof(RegionInfo, currencyEnglishName) == 0x50, "RegionInfo.currencyEnglishName offset mismatch");
static_assert(offsetof(RegionInfo, currencyNativeName) == 0x58, "RegionInfo.currencyNativeName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Globalization
