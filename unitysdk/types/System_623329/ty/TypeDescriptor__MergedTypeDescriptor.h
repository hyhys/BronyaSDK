#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x211ADA30)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x211AEAB0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x211AECA0)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptor__MergedTypeDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2641u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__secondary = 0x10u;
    static constexpr ::std::size_t kField__primary = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211ADA30u;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_ICustomTypeDescriptor_GetAttributes = 0x211AEAB0u;
    static constexpr int kSlot_System_ComponentModel_ICustomTypeDescriptor_GetAttributes = 4;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_ICustomTypeDescriptor_GetConverter = 0x211AECA0u;
    static constexpr int kSlot_System_ComponentModel_ICustomTypeDescriptor_GetConverter = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptor__MergedTypeDescriptor_TypeDefinitionIndex = 2641u;
#pragma pack(push, 1)
class TypeDescriptor__MergedTypeDescriptor : public ::Il2CppObject {
public:
    ::System::ComponentModel::ICustomTypeDescriptor* _secondary; // 0x10
    ::System::ComponentModel::ICustomTypeDescriptor* _primary; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::ICustomTypeDescriptor*, ::System::ComponentModel::ICustomTypeDescriptor*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211ADA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::ICustomTypeDescriptor* a1, ::System::ComponentModel::ICustomTypeDescriptor* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::ICustomTypeDescriptor*, ::System::ComponentModel::ICustomTypeDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_System_ComponentModel_ICustomTypeDescriptor_GetAttributes = ::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_ICustomTypeDescriptor_GetAttributes { static constexpr ::std::uintptr_t rva = 0x211AEAB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.ComponentModel.ICustomTypeDescriptor.GetAttributes"; using Fn = Fn_System_ComponentModel_ICustomTypeDescriptor_GetAttributes; };
    ::System::ComponentModel::AttributeCollection* System_ComponentModel_ICustomTypeDescriptor_GetAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::AttributeCollection* CallVirtual_System_ComponentModel_ICustomTypeDescriptor_GetAttributes() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::AttributeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_ComponentModel_ICustomTypeDescriptor_GetConverter = ::System::ComponentModel::TypeConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_ICustomTypeDescriptor_GetConverter { static constexpr ::std::uintptr_t rva = 0x211AECA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.ComponentModel.ICustomTypeDescriptor.GetConverter"; using Fn = Fn_System_ComponentModel_ICustomTypeDescriptor_GetConverter; };
    ::System::ComponentModel::TypeConverter* System_ComponentModel_ICustomTypeDescriptor_GetConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_MERGEDTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::TypeConverter* CallVirtual_System_ComponentModel_ICustomTypeDescriptor_GetConverter() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::TypeConverter*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptor__MergedTypeDescriptor) == 0x20, "TypeDescriptor__MergedTypeDescriptor size mismatch");
static_assert(offsetof(TypeDescriptor__MergedTypeDescriptor, _secondary) == 0x10, "TypeDescriptor__MergedTypeDescriptor._secondary offset mismatch");
static_assert(offsetof(TypeDescriptor__MergedTypeDescriptor, _primary) == 0x18, "TypeDescriptor__MergedTypeDescriptor._primary offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
