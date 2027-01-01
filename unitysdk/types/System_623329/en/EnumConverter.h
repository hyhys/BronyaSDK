#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21193250)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x21193270)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x21193340)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GET_COMPARER_OFFSET UNITYSDK_OFFSET(0x21193410)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x21193470)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x211939D0)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUES_OFFSET UNITYSDK_OFFSET(0x21194E00)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x21195710)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x211957D0)
#define SYSTEM_COMPONENTMODEL_ENUMCONVERTER_ISVALID_OFFSET UNITYSDK_OFFSET(0x211957E0)

namespace System::ComponentModel {
namespace offsets {
struct EnumConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2591u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_type = 0x10u;
    static constexpr ::std::size_t kField_values = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21193250u;
    static constexpr ::std::uintptr_t kRva_CanConvertFrom = 0x21193270u;
    static constexpr int kSlot_CanConvertFrom = 4;
    static constexpr ::std::uintptr_t kRva_CanConvertTo = 0x21193340u;
    static constexpr int kSlot_CanConvertTo = 5;
    static constexpr ::std::uintptr_t kRva_get_Comparer = 0x21193410u;
    static constexpr int kSlot_get_Comparer = 16;
    static constexpr ::std::uintptr_t kRva_ConvertFrom = 0x21193470u;
    static constexpr int kSlot_ConvertFrom = 6;
    static constexpr ::std::uintptr_t kRva_ConvertTo = 0x211939D0u;
    static constexpr int kSlot_ConvertTo = 7;
    static constexpr ::std::uintptr_t kRva_GetStandardValues = 0x21194E00u;
    static constexpr int kSlot_GetStandardValues = 12;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesExclusive = 0x21195710u;
    static constexpr int kSlot_GetStandardValuesExclusive = 13;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesSupported = 0x211957D0u;
    static constexpr int kSlot_GetStandardValuesSupported = 14;
    static constexpr ::std::uintptr_t kRva_IsValid = 0x211957E0u;
    static constexpr int kSlot_IsValid = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EnumConverter_TypeDefinitionIndex = 2591u;
#pragma pack(push, 1)
class EnumConverter : public ::System::ComponentModel::TypeConverter {
public:
    ::System::Type* type; // 0x10
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* values; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21193250u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanConvertFrom = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertFrom { static constexpr ::std::uintptr_t rva = 0x21193270u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanConvertFrom"; using Fn = Fn_CanConvertFrom; };
    ::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CANCONVERTFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CANCONVERTFROM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_CanConvertTo = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertTo { static constexpr ::std::uintptr_t rva = 0x21193340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanConvertTo"; using Fn = Fn_CanConvertTo; };
    ::System::Boolean CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CANCONVERTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CANCONVERTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_get_Comparer = ::System::Collections::IComparer* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Comparer { static constexpr ::std::uintptr_t rva = 0x21193410u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Comparer"; using Fn = Fn_get_Comparer; };
    ::System::Collections::IComparer* get_Comparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GET_COMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IComparer* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GET_COMPARER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Collections::IComparer* CallVirtual_get_Comparer() {
        return ::unitysdk::invoke_virtual<::System::Collections::IComparer*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ConvertFrom = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertFrom { static constexpr ::std::uintptr_t rva = 0x21193470u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConvertFrom"; using Fn = Fn_ConvertFrom; };
    ::Il2CppObject* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CONVERTFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CONVERTFROM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_ConvertTo = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ConvertTo { static constexpr ::std::uintptr_t rva = 0x211939D0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ConvertTo"; using Fn = Fn_ConvertTo; };
    ::Il2CppObject* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CONVERTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_CONVERTTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetStandardValues = ::System::ComponentModel::TypeConverter__StandardValuesCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValues { static constexpr ::std::uintptr_t rva = 0x21194E00u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetStandardValues"; using Fn = Fn_GetStandardValues; };
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter__StandardValuesCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* CallVirtual_GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::TypeConverter__StandardValuesCollection*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetStandardValuesExclusive = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValuesExclusive { static constexpr ::std::uintptr_t rva = 0x21195710u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetStandardValuesExclusive"; using Fn = Fn_GetStandardValuesExclusive; };
    ::System::Boolean GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetStandardValuesSupported = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValuesSupported { static constexpr ::std::uintptr_t rva = 0x211957D0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetStandardValuesSupported"; using Fn = Fn_GetStandardValuesSupported; };
    ::System::Boolean GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_IsValid = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsValid { static constexpr ::std::uintptr_t rva = 0x211957E0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "IsValid"; using Fn = Fn_IsValid; };
    ::System::Boolean IsValid(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ENUMCONVERTER_ISVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ENUMCONVERTER_ISVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsValid(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EnumConverter) == 0x20, "EnumConverter size mismatch");
static_assert(offsetof(EnumConverter, type) == 0x10, "EnumConverter.type offset mismatch");
static_assert(offsetof(EnumConverter, values) == 0x18, "EnumConverter.values offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
