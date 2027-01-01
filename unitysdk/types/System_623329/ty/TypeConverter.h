#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21193260)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CCTOR_OFFSET UNITYSDK_OFFSET(0x211A3F50)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GET_USECOMPATIBLETYPECONVERSION_OFFSET UNITYSDK_OFFSET(0x211A2A20)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x211A2A30)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTFROM_OFFSET_2 UNITYSDK_OFFSET(0x21193300)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x211A2AC0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTTO_OFFSET_2 UNITYSDK_OFFSET(0x211933D0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x211A2B50)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROM_OFFSET_2 UNITYSDK_OFFSET(0x21193970)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMINVARIANTSTRING_OFFSET UNITYSDK_OFFSET(0x211A2DD0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMINVARIANTSTRING_OFFSET_2 UNITYSDK_OFFSET(0x211A2F20)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET UNITYSDK_OFFSET(0x211A2FD0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET_2 UNITYSDK_OFFSET(0x211A3060)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET_3 UNITYSDK_OFFSET(0x211A2E80)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x211A3170)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTO_OFFSET_2 UNITYSDK_OFFSET(0x21194B10)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOINVARIANTSTRING_OFFSET UNITYSDK_OFFSET(0x211A33D0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOINVARIANTSTRING_OFFSET_2 UNITYSDK_OFFSET(0x21194AF0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET UNITYSDK_OFFSET(0x211A34E0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET_2 UNITYSDK_OFFSET(0x211A3630)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET_3 UNITYSDK_OFFSET(0x211A33F0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x211A3790)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_CREATEINSTANCE_OFFSET_2 UNITYSDK_OFFSET(0x211A3820)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCONVERTFROMEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211A2C50)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCONVERTTOEXCEPTION_OFFSET UNITYSDK_OFFSET(0x211A3210)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCREATEINSTANCESUPPORTED_OFFSET UNITYSDK_OFFSET(0x211A3830)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCREATEINSTANCESUPPORTED_OFFSET_2 UNITYSDK_OFFSET(0x211A38B0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x211A38C0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET_2 UNITYSDK_OFFSET(0x211A38D0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET_3 UNITYSDK_OFFSET(0x211A3A40)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x211A3A50)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET_2 UNITYSDK_OFFSET(0x211A3AD0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUES_OFFSET UNITYSDK_OFFSET(0x211A3AE0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUES_OFFSET_2 UNITYSDK_OFFSET(0x211A3B60)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x211A3B70)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET_2 UNITYSDK_OFFSET(0x211A3BF0)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x211A3C00)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET_2 UNITYSDK_OFFSET(0x211A3C80)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_ISVALID_OFFSET UNITYSDK_OFFSET(0x211A3C90)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_ISVALID_OFFSET_2 UNITYSDK_OFFSET(0x211A3D20)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_SORTPROPERTIES_OFFSET UNITYSDK_OFFSET(0x211A3EC0)

namespace System::ComponentModel {
namespace offsets {
struct TypeConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2630u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_useCompatibleTypeConversion = 0xEB30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21193260u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x211A3F50u;
    static constexpr ::std::uintptr_t kRva_get_UseCompatibleTypeConversion = 0x211A2A20u;
    static constexpr ::std::uintptr_t kRva_CanConvertFrom = 0x211A2A30u;
    static constexpr ::std::uintptr_t kRva_CanConvertFrom_2 = 0x21193300u;
    static constexpr int kSlot_CanConvertFrom_2 = 4;
    static constexpr ::std::uintptr_t kRva_CanConvertTo = 0x211A2AC0u;
    static constexpr ::std::uintptr_t kRva_CanConvertTo_2 = 0x211933D0u;
    static constexpr int kSlot_CanConvertTo_2 = 5;
    static constexpr ::std::uintptr_t kRva_ConvertFrom = 0x211A2B50u;
    static constexpr ::std::uintptr_t kRva_ConvertFrom_2 = 0x21193970u;
    static constexpr int kSlot_ConvertFrom_2 = 6;
    static constexpr ::std::uintptr_t kRva_ConvertFromInvariantString = 0x211A2DD0u;
    static constexpr ::std::uintptr_t kRva_ConvertFromInvariantString_2 = 0x211A2F20u;
    static constexpr ::std::uintptr_t kRva_ConvertFromString = 0x211A2FD0u;
    static constexpr ::std::uintptr_t kRva_ConvertFromString_2 = 0x211A3060u;
    static constexpr ::std::uintptr_t kRva_ConvertFromString_3 = 0x211A2E80u;
    static constexpr ::std::uintptr_t kRva_ConvertTo = 0x211A3170u;
    static constexpr ::std::uintptr_t kRva_ConvertTo_2 = 0x21194B10u;
    static constexpr int kSlot_ConvertTo_2 = 7;
    static constexpr ::std::uintptr_t kRva_ConvertToInvariantString = 0x211A33D0u;
    static constexpr ::std::uintptr_t kRva_ConvertToInvariantString_2 = 0x21194AF0u;
    static constexpr ::std::uintptr_t kRva_ConvertToString = 0x211A34E0u;
    static constexpr ::std::uintptr_t kRva_ConvertToString_2 = 0x211A3630u;
    static constexpr ::std::uintptr_t kRva_ConvertToString_3 = 0x211A33F0u;
    static constexpr ::std::uintptr_t kRva_CreateInstance = 0x211A3790u;
    static constexpr ::std::uintptr_t kRva_CreateInstance_2 = 0x211A3820u;
    static constexpr int kSlot_CreateInstance_2 = 8;
    static constexpr ::std::uintptr_t kRva_GetConvertFromException = 0x211A2C50u;
    static constexpr ::std::uintptr_t kRva_GetConvertToException = 0x211A3210u;
    static constexpr ::std::uintptr_t kRva_GetCreateInstanceSupported = 0x211A3830u;
    static constexpr ::std::uintptr_t kRva_GetCreateInstanceSupported_2 = 0x211A38B0u;
    static constexpr int kSlot_GetCreateInstanceSupported_2 = 9;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x211A38C0u;
    static constexpr ::std::uintptr_t kRva_GetProperties_2 = 0x211A38D0u;
    static constexpr ::std::uintptr_t kRva_GetProperties_3 = 0x211A3A40u;
    static constexpr int kSlot_GetProperties_3 = 10;
    static constexpr ::std::uintptr_t kRva_GetPropertiesSupported = 0x211A3A50u;
    static constexpr ::std::uintptr_t kRva_GetPropertiesSupported_2 = 0x211A3AD0u;
    static constexpr int kSlot_GetPropertiesSupported_2 = 11;
    static constexpr ::std::uintptr_t kRva_GetStandardValues = 0x211A3AE0u;
    static constexpr ::std::uintptr_t kRva_GetStandardValues_2 = 0x211A3B60u;
    static constexpr int kSlot_GetStandardValues_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesExclusive = 0x211A3B70u;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesExclusive_2 = 0x211A3BF0u;
    static constexpr int kSlot_GetStandardValuesExclusive_2 = 13;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesSupported = 0x211A3C00u;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesSupported_2 = 0x211A3C80u;
    static constexpr int kSlot_GetStandardValuesSupported_2 = 14;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x211A3C90u;
    static constexpr ::std::uintptr_t kRva_IsValid_2 = 0x211A3D20u;
    static constexpr int kSlot_IsValid_2 = 15;
    static constexpr ::std::uintptr_t kRva_SortProperties = 0x211A3EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeConverter_TypeDefinitionIndex = 2630u;
#pragma pack(push, 1)
class TypeConverter : public ::Il2CppObject {
public:
    using SimplePropertyDescriptor = ::System::ComponentModel::TypeConverter__SimplePropertyDescriptor;
    using StandardValuesCollection = ::System::ComponentModel::TypeConverter__StandardValuesCollection;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_useCompatibleTypeConversion() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TypeConverter_TypeDefinitionIndex, 0xEB30u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21193260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x211A3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_UseCompatibleTypeConversion = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseCompatibleTypeConversion { static constexpr ::std::uintptr_t rva = 0x211A2A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCompatibleTypeConversion"; using Fn = Fn_get_UseCompatibleTypeConversion; };
    static ::System::Boolean get_UseCompatibleTypeConversion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GET_USECOMPATIBLETYPECONVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GET_USECOMPATIBLETYPECONVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CanConvertFrom = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertFrom { static constexpr ::std::uintptr_t rva = 0x211A2A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanConvertFrom"; using Fn = Fn_CanConvertFrom; };
    ::System::Boolean CanConvertFrom(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanConvertFrom_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertFrom_2 { static constexpr ::std::uintptr_t rva = 0x21193300u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanConvertFrom"; using Fn = Fn_CanConvertFrom_2; };
    ::System::Boolean CanConvertFrom_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTFROM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTFROM_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertFrom_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CanConvertTo = ::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertTo { static constexpr ::std::uintptr_t rva = 0x211A2AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanConvertTo"; using Fn = Fn_CanConvertTo; };
    ::System::Boolean CanConvertTo(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanConvertTo_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertTo_2 { static constexpr ::std::uintptr_t rva = 0x211933D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanConvertTo"; using Fn = Fn_CanConvertTo_2; };
    ::System::Boolean CanConvertTo_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTTO_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CANCONVERTTO_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertTo_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ConvertFrom = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertFrom { static constexpr ::std::uintptr_t rva = 0x211A2B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFrom"; using Fn = Fn_ConvertFrom; };
    ::Il2CppObject* ConvertFrom(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertFrom_2 = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertFrom_2 { static constexpr ::std::uintptr_t rva = 0x21193970u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConvertFrom"; using Fn = Fn_ConvertFrom_2; };
    ::Il2CppObject* ConvertFrom_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROM_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertFrom_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_ConvertFromInvariantString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertFromInvariantString { static constexpr ::std::uintptr_t rva = 0x211A2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromInvariantString"; using Fn = Fn_ConvertFromInvariantString; };
    ::Il2CppObject* ConvertFromInvariantString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMINVARIANTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMINVARIANTSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertFromInvariantString_2 = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertFromInvariantString_2 { static constexpr ::std::uintptr_t rva = 0x211A2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromInvariantString"; using Fn = Fn_ConvertFromInvariantString_2; };
    ::Il2CppObject* ConvertFromInvariantString_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMINVARIANTSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMINVARIANTSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertFromString = ::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertFromString { static constexpr ::std::uintptr_t rva = 0x211A2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromString"; using Fn = Fn_ConvertFromString; };
    ::Il2CppObject* ConvertFromString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertFromString_2 = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertFromString_2 { static constexpr ::std::uintptr_t rva = 0x211A3060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromString"; using Fn = Fn_ConvertFromString_2; };
    ::Il2CppObject* ConvertFromString_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertFromString_3 = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_ConvertFromString_3 { static constexpr ::std::uintptr_t rva = 0x211A2E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertFromString"; using Fn = Fn_ConvertFromString_3; };
    ::Il2CppObject* ConvertFromString_3(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTFROMSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertTo = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ConvertTo { static constexpr ::std::uintptr_t rva = 0x211A3170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTo"; using Fn = Fn_ConvertTo; };
    ::Il2CppObject* ConvertTo(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertTo_2 = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ConvertTo_2 { static constexpr ::std::uintptr_t rva = 0x21194B10u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ConvertTo"; using Fn = Fn_ConvertTo_2; };
    ::Il2CppObject* ConvertTo_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTO_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTO_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertTo_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_ConvertToInvariantString = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertToInvariantString { static constexpr ::std::uintptr_t rva = 0x211A33D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToInvariantString"; using Fn = Fn_ConvertToInvariantString; };
    ::System::String* ConvertToInvariantString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOINVARIANTSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOINVARIANTSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertToInvariantString_2 = ::System::String* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertToInvariantString_2 { static constexpr ::std::uintptr_t rva = 0x21194AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToInvariantString"; using Fn = Fn_ConvertToInvariantString_2; };
    ::System::String* ConvertToInvariantString_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOINVARIANTSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOINVARIANTSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertToString = ::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertToString { static constexpr ::std::uintptr_t rva = 0x211A34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToString"; using Fn = Fn_ConvertToString; };
    ::System::String* ConvertToString(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertToString_2 = ::System::String* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertToString_2 { static constexpr ::std::uintptr_t rva = 0x211A3630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToString"; using Fn = Fn_ConvertToString_2; };
    ::System::String* ConvertToString_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ConvertToString_3 = ::System::String* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertToString_3 { static constexpr ::std::uintptr_t rva = 0x211A33F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertToString"; using Fn = Fn_ConvertToString_3; };
    ::System::String* ConvertToString_3(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CONVERTTOSTRING_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateInstance = ::Il2CppObject* (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_CreateInstance { static constexpr ::std::uintptr_t rva = 0x211A3790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance; };
    ::Il2CppObject* CreateInstance(::System::Collections::IDictionary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CREATEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CREATEINSTANCE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateInstance_2 = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Collections::IDictionary*, const ::MethodInfo*);
    struct Hook_CreateInstance_2 { static constexpr ::std::uintptr_t rva = 0x211A3820u; static constexpr int slot = 8; static constexpr ::std::string_view name = "CreateInstance"; using Fn = Fn_CreateInstance_2; };
    ::Il2CppObject* CreateInstance_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Collections::IDictionary* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_CREATEINSTANCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Collections::IDictionary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_CREATEINSTANCE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_CreateInstance_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Collections::IDictionary* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1, a2);
    }
    using Fn_GetConvertFromException = ::System::Exception* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetConvertFromException { static constexpr ::std::uintptr_t rva = 0x211A2C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvertFromException"; using Fn = Fn_GetConvertFromException; };
    ::System::Exception* GetConvertFromException(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCONVERTFROMEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCONVERTFROMEXCEPTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConvertToException = ::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetConvertToException { static constexpr ::std::uintptr_t rva = 0x211A3210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConvertToException"; using Fn = Fn_GetConvertToException; };
    ::System::Exception* GetConvertToException(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCONVERTTOEXCEPTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Exception* (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCONVERTTOEXCEPTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCreateInstanceSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetCreateInstanceSupported { static constexpr ::std::uintptr_t rva = 0x211A3830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCreateInstanceSupported"; using Fn = Fn_GetCreateInstanceSupported; };
    ::System::Boolean GetCreateInstanceSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCREATEINSTANCESUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCREATEINSTANCESUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCreateInstanceSupported_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetCreateInstanceSupported_2 { static constexpr ::std::uintptr_t rva = 0x211A38B0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetCreateInstanceSupported"; using Fn = Fn_GetCreateInstanceSupported_2; };
    ::System::Boolean GetCreateInstanceSupported_2(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCREATEINSTANCESUPPORTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETCREATEINSTANCESUPPORTED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCreateInstanceSupported_2(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_GetProperties = ::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x211A38C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    ::System::ComponentModel::PropertyDescriptorCollection* GetProperties(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetProperties_2 = ::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProperties_2 { static constexpr ::std::uintptr_t rva = 0x211A38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties_2; };
    ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetProperties_3 = ::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*);
    struct Hook_GetProperties_3 { static constexpr ::std::uintptr_t rva = 0x211A3A40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties_3; };
    ::System::ComponentModel::PropertyDescriptorCollection* GetProperties_3(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Attribute*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIES_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::ComponentModel::PropertyDescriptorCollection* CallVirtual_GetProperties_3(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Attribute*>* a3) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::PropertyDescriptorCollection*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_GetPropertiesSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetPropertiesSupported { static constexpr ::std::uintptr_t rva = 0x211A3A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPropertiesSupported"; using Fn = Fn_GetPropertiesSupported; };
    ::System::Boolean GetPropertiesSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPropertiesSupported_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetPropertiesSupported_2 { static constexpr ::std::uintptr_t rva = 0x211A3AD0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetPropertiesSupported"; using Fn = Fn_GetPropertiesSupported_2; };
    ::System::Boolean GetPropertiesSupported_2(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETPROPERTIESSUPPORTED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetPropertiesSupported_2(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetStandardValues = ::System::Collections::ICollection* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStandardValues { static constexpr ::std::uintptr_t rva = 0x211A3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStandardValues"; using Fn = Fn_GetStandardValues; };
    ::System::Collections::ICollection* GetStandardValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::ICollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStandardValues_2 = ::System::ComponentModel::TypeConverter__StandardValuesCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValues_2 { static constexpr ::std::uintptr_t rva = 0x211A3B60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetStandardValues"; using Fn = Fn_GetStandardValues_2; };
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* GetStandardValues_2(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter__StandardValuesCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* CallVirtual_GetStandardValues_2(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::TypeConverter__StandardValuesCollection*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetStandardValuesExclusive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetStandardValuesExclusive { static constexpr ::std::uintptr_t rva = 0x211A3B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStandardValuesExclusive"; using Fn = Fn_GetStandardValuesExclusive; };
    ::System::Boolean GetStandardValuesExclusive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStandardValuesExclusive_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValuesExclusive_2 { static constexpr ::std::uintptr_t rva = 0x211A3BF0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetStandardValuesExclusive"; using Fn = Fn_GetStandardValuesExclusive_2; };
    ::System::Boolean GetStandardValuesExclusive_2(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStandardValuesExclusive_2(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetStandardValuesSupported = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetStandardValuesSupported { static constexpr ::std::uintptr_t rva = 0x211A3C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStandardValuesSupported"; using Fn = Fn_GetStandardValuesSupported; };
    ::System::Boolean GetStandardValuesSupported(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStandardValuesSupported_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValuesSupported_2 { static constexpr ::std::uintptr_t rva = 0x211A3C80u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetStandardValuesSupported"; using Fn = Fn_GetStandardValuesSupported_2; };
    ::System::Boolean GetStandardValuesSupported_2(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStandardValuesSupported_2(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x211A3C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_ISVALID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsValid_2 = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsValid_2 { static constexpr ::std::uintptr_t rva = 0x211A3D20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid_2; };
    ::System::Boolean IsValid_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_ISVALID_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_ISVALID_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid_2(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
    using Fn_SortProperties = ::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::PropertyDescriptorCollection*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_SortProperties { static constexpr ::std::uintptr_t rva = 0x211A3EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortProperties"; using Fn = Fn_SortProperties; };
    ::System::ComponentModel::PropertyDescriptorCollection* SortProperties(::System::ComponentModel::PropertyDescriptorCollection* a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_SORTPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::PropertyDescriptorCollection*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_SORTPROPERTIES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeConverter) == 0x10, "TypeConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
