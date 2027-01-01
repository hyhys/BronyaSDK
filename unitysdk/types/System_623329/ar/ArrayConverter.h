#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/co/CollectionConverter.h"

#define SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_CTOR_OFFSET UNITYSDK_OFFSET(0x2118B640)
#define SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_CONVERTTO_OFFSET UNITYSDK_OFFSET(0x2118AEC0)
#define SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x2118B210)
#define SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_GETPROPERTIESSUPPORTED_OFFSET UNITYSDK_OFFSET(0x2118B630)

namespace System::ComponentModel {
namespace offsets {
struct ArrayConverter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2559u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2118B640u;
    static constexpr ::std::uintptr_t kRva_ConvertTo = 0x2118AEC0u;
    static constexpr int kSlot_ConvertTo = 7;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x2118B210u;
    static constexpr int kSlot_GetProperties = 10;
    static constexpr ::std::uintptr_t kRva_GetPropertiesSupported = 0x2118B630u;
    static constexpr int kSlot_GetPropertiesSupported = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArrayConverter_TypeDefinitionIndex = 2559u;
#pragma pack(push, 1)
class ArrayConverter : public ::System::ComponentModel::CollectionConverter {
public:
    using ArrayPropertyDescriptor = ::System::ComponentModel::ArrayConverter__ArrayPropertyDescriptor;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2118B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ConvertTo = ::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook_ConvertTo { static constexpr ::std::uintptr_t rva = 0x2118AEC0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ConvertTo"; using Fn = Fn_ConvertTo; };
    ::Il2CppObject* ConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_CONVERTTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::System::Globalization::CultureInfo*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_CONVERTTO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_ConvertTo(::System::ComponentModel::ITypeDescriptorContext* a1, ::System::Globalization::CultureInfo* a2, ::Il2CppObject* a3, ::System::Type* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2, a3, a4);
    }
    using Fn_GetProperties = ::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x2118B210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    ::System::ComponentModel::PropertyDescriptorCollection* GetProperties(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Attribute*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::PropertyDescriptorCollection* (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, ::Il2CppObject*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_GETPROPERTIES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::ComponentModel::PropertyDescriptorCollection* CallVirtual_GetProperties(::System::ComponentModel::ITypeDescriptorContext* a1, ::Il2CppObject* a2, ::Il2CppArray<::System::Attribute*>* a3) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::PropertyDescriptorCollection*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3);
    }
    using Fn_GetPropertiesSupported = ::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*);
    struct Hook_GetPropertiesSupported { static constexpr ::std::uintptr_t rva = 0x2118B630u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetPropertiesSupported"; using Fn = Fn_GetPropertiesSupported; };
    ::System::Boolean GetPropertiesSupported(::System::ComponentModel::ITypeDescriptorContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_GETPROPERTIESSUPPORTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::ComponentModel::ITypeDescriptorContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_ARRAYCONVERTER_GETPROPERTIESSUPPORTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetPropertiesSupported(::System::ComponentModel::ITypeDescriptorContext* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArrayConverter) == 0x10, "ArrayConverter size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
