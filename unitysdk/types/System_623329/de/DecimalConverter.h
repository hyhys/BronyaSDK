#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ba/BaseNumberConverter.h"

#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x21190050)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_GET_ALLOWHEX_OFFSET UNITYSDK_OFFSET(0x2118F990)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_GET_TARGETTYPE_OFFSET UNITYSDK_OFFSET(0x2118F9A0)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CANCONVERTTO_OFFSET UNITYSDK_OFFSET(0x2118F9D0)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x2118FAC0)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_FROMSTRING_OFFSET UNITYSDK_OFFSET(0x2118FE40)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_FROMSTRING_OFFSET_2 UNITYSDK_OFFSET(0x2118FF30)
#define SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x2118FFA0)

namespace System::ComponentModel {
namespace offsets {
struct DecimalConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2576u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21190050u;
    static constexpr ::std::uintptr_t kRva_get_AllowHex = 0x2118F990u;
    static constexpr int kSlot_get_AllowHex = 16;
    static constexpr ::std::uintptr_t kRva_get_TargetType = 0x2118F9A0u;
    static constexpr int kSlot_get_TargetType = 17;
    static constexpr ::std::uintptr_t kRva_CanConvertTo = 0x2118F9D0u;
    static constexpr int kSlot_CanConvertTo = 5;
    static constexpr ::std::uintptr_t kRva_ConvertTo = 0x2118FAC0u;
    static constexpr int kSlot_ConvertTo = 7;
    static constexpr ::std::uintptr_t kRva_FromString = 0x2118FE40u;
    static constexpr int kSlot_FromString = 18;
    static constexpr ::std::uintptr_t kRva_FromString_2 = 0x2118FF30u;
    static constexpr int kSlot_FromString_2 = 19;
    static constexpr ::std::uintptr_t kRva_ToString = 0x2118FFA0u;
    static constexpr int kSlot_ToString = 21;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DecimalConverter_TypeDefinitionIndex = 2576u;
#pragma pack(push, 1)
class DecimalConverter : public ::System::ComponentModel::BaseNumberConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21190050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllowHex = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllowHex { static constexpr ::std::uintptr_t rva = 0x2118F990u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_AllowHex"; using Fn = Fn_get_AllowHex; };
    ::System::Boolean get_AllowHex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_GET_ALLOWHEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_GET_ALLOWHEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_AllowHex() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_TargetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetType { static constexpr ::std::uintptr_t rva = 0x2118F9A0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_TargetType"; using Fn = Fn_get_TargetType; };
    ::System::Type* get_TargetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_GET_TARGETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_GET_TARGETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_TargetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_CanConvertTo = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertTo { static constexpr ::std::uintptr_t rva = 0x2118F9D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "CanConvertTo"; using Fn = Fn_CanConvertTo; };
    ::System::Boolean CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CANCONVERTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CANCONVERTTO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_ConvertTo = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ConvertTo { static constexpr ::std::uintptr_t rva = 0x2118FAC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ConvertTo"; using Fn = Fn_ConvertTo; };
    ::Il2CppObject* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CONVERTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_CONVERTTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_FromString = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FromString { static constexpr ::std::uintptr_t rva = 0x2118FE40u; static constexpr int slot = 18; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString; };
    ::Il2CppObject* FromString(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_FROMSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_FROMSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FromString(::System::String* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_FromString_2 = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_FromString_2 { static constexpr ::std::uintptr_t rva = 0x2118FF30u; static constexpr int slot = 19; static constexpr ::std::string_view name = "FromString"; using Fn = Fn_FromString_2; };
    ::Il2CppObject* FromString_2(::System::String* a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_FROMSTRING_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_FROMSTRING_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_FromString_2(::System::String* a1, ::System::Globalization::NumberFormatInfo* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2);
    }
    using Fn_ToString = ::System::String* (*)(void*, ::Il2CppObject*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x2118FFA0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(::Il2CppObject* a1, ::System::Globalization::NumberFormatInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::Il2CppObject*, ::System::Globalization::NumberFormatInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_DECIMALCONVERTER_TOSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString(::Il2CppObject* a1, ::System::Globalization::NumberFormatInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DecimalConverter) == 0x10, "DecimalConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
