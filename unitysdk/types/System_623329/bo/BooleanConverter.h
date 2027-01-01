#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

#define SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2118DF80)
#define SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x2118DAF0)
#define SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x2118DB60)
#define SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUES_OFFSET UNITYSDK_OFFSET(0x2118DDB0)
#define SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET UNITYSDK_OFFSET(0x2118DF60)
#define SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x2118DF70)

namespace System::ComponentModel {
namespace offsets {
struct BooleanConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2564u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_values = 0x3E450u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118DF80u;
    static constexpr ::std::uintptr_t kRva_CanConvertFrom = 0x2118DAF0u;
    static constexpr int kSlot_CanConvertFrom = 4;
    static constexpr ::std::uintptr_t kRva_ConvertFrom = 0x2118DB60u;
    static constexpr int kSlot_ConvertFrom = 6;
    static constexpr ::std::uintptr_t kRva_GetStandardValues = 0x2118DDB0u;
    static constexpr int kSlot_GetStandardValues = 12;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesExclusive = 0x2118DF60u;
    static constexpr int kSlot_GetStandardValuesExclusive = 13;
    static constexpr ::std::uintptr_t kRva_GetStandardValuesSupported = 0x2118DF70u;
    static constexpr int kSlot_GetStandardValuesSupported = 14;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BooleanConverter_TypeDefinitionIndex = 2564u;
#pragma pack(push, 1)
class BooleanConverter : public ::System::ComponentModel::TypeConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::ComponentModel::TypeConverter__StandardValuesCollection** StaticGet_values() noexcept {
        return reinterpret_cast<::System::ComponentModel::TypeConverter__StandardValuesCollection**>(::Il2CppClass::GetStaticFieldFromIndex(BooleanConverter_TypeDefinitionIndex, 0x3E450u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanConvertFrom = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertFrom { static constexpr ::std::uintptr_t rva = 0x2118DAF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanConvertFrom"; using Fn = Fn_CanConvertFrom; };
    ::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CANCONVERTFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CANCONVERTFROM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ConvertFrom = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertFrom { static constexpr ::std::uintptr_t rva = 0x2118DB60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConvertFrom"; using Fn = Fn_ConvertFrom; };
    ::Il2CppObject* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CONVERTFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_CONVERTFROM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
    using Fn_GetStandardValues = ::System::ComponentModel::TypeConverter__StandardValuesCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValues { static constexpr ::std::uintptr_t rva = 0x2118DDB0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetStandardValues"; using Fn = Fn_GetStandardValues; };
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter__StandardValuesCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ComponentModel::TypeConverter__StandardValuesCollection* CallVirtual_GetStandardValues(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::TypeConverter__StandardValuesCollection*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetStandardValuesExclusive = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValuesExclusive { static constexpr ::std::uintptr_t rva = 0x2118DF60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetStandardValuesExclusive"; using Fn = Fn_GetStandardValuesExclusive; };
    ::System::Boolean GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUESEXCLUSIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStandardValuesExclusive(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_GetStandardValuesSupported = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetStandardValuesSupported { static constexpr ::std::uintptr_t rva = 0x2118DF70u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetStandardValuesSupported"; using Fn = Fn_GetStandardValuesSupported; };
    ::System::Boolean GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_BOOLEANCONVERTER_GETSTANDARDVALUESSUPPORTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStandardValuesSupported(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BooleanConverter) == 0x10, "BooleanConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
