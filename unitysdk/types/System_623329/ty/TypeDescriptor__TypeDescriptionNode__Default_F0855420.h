#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x3EF96D0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET UNITYSDK_OFFSET(0x3EF96E0)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2644u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__node = 0x0u;
    static constexpr ::std::size_t kField__objectType = 0x8u;
    static constexpr ::std::size_t kField__instance = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_ICustomTypeDescriptor_GetAttributes = 0x3EF96D0u;
    static constexpr int kSlot_System_ComponentModel_ICustomTypeDescriptor_GetAttributes = 4;
    static constexpr ::std::uintptr_t kRva_System_ComponentModel_ICustomTypeDescriptor_GetConverter = 0x3EF96E0u;
    static constexpr int kSlot_System_ComponentModel_ICustomTypeDescriptor_GetConverter = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor_TypeDefinitionIndex = 2644u;
#pragma pack(push, 1)
struct TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor {
    ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* _node; // 0x0
    ::System::Type* _objectType; // 0x8
    ::Il2CppObject* _instance; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* a1, ::System::Type* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_System_ComponentModel_ICustomTypeDescriptor_GetAttributes = ::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_ICustomTypeDescriptor_GetAttributes { static constexpr ::std::uintptr_t rva = 0x3EF96D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.ComponentModel.ICustomTypeDescriptor.GetAttributes"; using Fn = Fn_System_ComponentModel_ICustomTypeDescriptor_GetAttributes; };
    ::System::ComponentModel::AttributeCollection* System_ComponentModel_ICustomTypeDescriptor_GetAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::AttributeCollection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::AttributeCollection* CallVirtual_System_ComponentModel_ICustomTypeDescriptor_GetAttributes() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::AttributeCollection*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_System_ComponentModel_ICustomTypeDescriptor_GetConverter = ::System::ComponentModel::TypeConverter* (*)(void*, const ::MethodInfo*);
    struct Hook_System_ComponentModel_ICustomTypeDescriptor_GetConverter { static constexpr ::std::uintptr_t rva = 0x3EF96E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.ComponentModel.ICustomTypeDescriptor.GetConverter"; using Fn = Fn_System_ComponentModel_ICustomTypeDescriptor_GetConverter; };
    ::System::ComponentModel::TypeConverter* System_ComponentModel_ICustomTypeDescriptor_GetConverter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::TypeConverter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_DEFAULTTYPEDESCRIPTOR_SYSTEM_COMPONENTMODEL_ICUSTOMTYPEDESCRIPTOR_GETCONVERTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::ComponentModel::TypeConverter* CallVirtual_System_ComponentModel_ICustomTypeDescriptor_GetConverter() {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::TypeConverter*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor) == 0x18, "TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor size mismatch");
static_assert(offsetof(TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor, _node) == 0x0, "TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor._node offset mismatch");
static_assert(offsetof(TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor, _objectType) == 0x8, "TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor._objectType offset mismatch");
static_assert(offsetof(TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor, _instance) == 0x10, "TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor._instance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
