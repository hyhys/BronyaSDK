#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeConverter.h"

#define SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x211A2410)
#define SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CANCONVERTFROM_OFFSET UNITYSDK_OFFSET(0x211A2320)
#define SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CONVERTFROM_OFFSET UNITYSDK_OFFSET(0x211A2390)

namespace System::ComponentModel {
namespace offsets {
struct StringConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2628u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211A2410u;
    static constexpr ::std::uintptr_t kRva_CanConvertFrom = 0x211A2320u;
    static constexpr int kSlot_CanConvertFrom = 4;
    static constexpr ::std::uintptr_t kRva_ConvertFrom = 0x211A2390u;
    static constexpr int kSlot_ConvertFrom = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StringConverter_TypeDefinitionIndex = 2628u;
#pragma pack(push, 1)
class StringConverter : public ::System::ComponentModel::TypeConverter {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211A2410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CanConvertFrom = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CanConvertFrom { static constexpr ::std::uintptr_t rva = 0x211A2320u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CanConvertFrom"; using Fn = Fn_CanConvertFrom; };
    ::System::Boolean CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CANCONVERTFROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CANCONVERTFROM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Type* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_ConvertFrom = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ConvertFrom { static constexpr ::std::uintptr_t rva = 0x211A2390u; static constexpr int slot = 6; static constexpr ::std::string_view name = "ConvertFrom"; using Fn = Fn_ConvertFrom; };
    ::Il2CppObject* ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CONVERTFROM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_STRINGCONVERTER_CONVERTFROM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertFrom(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StringConverter) == 0x10, "StringConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
