#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/pr/PropertyDescriptor.h"

#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_SIMPLEPROPERTYDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0x211A3F60)
#define SYSTEM_COMPONENTMODEL_TYPECONVERTER_SIMPLEPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET UNITYSDK_OFFSET(0x211A3FA0)

namespace System::ComponentModel {
namespace offsets {
struct TypeConverter__SimplePropertyDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2631u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_propertyType = 0x80u;
    static constexpr ::std::size_t kField_componentType = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211A3F60u;
    static constexpr ::std::uintptr_t kRva_get_PropertyType = 0x211A3FA0u;
    static constexpr int kSlot_get_PropertyType = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeConverter__SimplePropertyDescriptor_TypeDefinitionIndex = 2631u;
#pragma pack(push, 1)
class TypeConverter__SimplePropertyDescriptor : public ::System::ComponentModel::PropertyDescriptor {
public:
    ::System::Type* propertyType; // 0x80
    ::System::Type* componentType; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211A3F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::String* a2, ::System::Type* a3, ::Il2CppArray<::System::Attribute*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_SIMPLEPROPERTYDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Attribute*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_SIMPLEPROPERTYDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_PropertyType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PropertyType { static constexpr ::std::uintptr_t rva = 0x211A3FA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_PropertyType"; using Fn = Fn_get_PropertyType; };
    ::System::Type* get_PropertyType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPECONVERTER_SIMPLEPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPECONVERTER_SIMPLEPROPERTYDESCRIPTOR_GET_PROPERTYTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_PropertyType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeConverter__SimplePropertyDescriptor) == 0x90, "TypeConverter__SimplePropertyDescriptor size mismatch");
static_assert(offsetof(TypeConverter__SimplePropertyDescriptor, propertyType) == 0x80, "TypeConverter__SimplePropertyDescriptor.propertyType offset mismatch");
static_assert(offsetof(TypeConverter__SimplePropertyDescriptor, componentType) == 0x88, "TypeConverter__SimplePropertyDescriptor.componentType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
