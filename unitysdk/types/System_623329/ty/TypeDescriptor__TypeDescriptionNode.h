#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_623329/ty/TypeDescriptionProvider.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_CTOR_OFFSET UNITYSDK_OFFSET(0x211A5680)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETCACHE_OFFSET UNITYSDK_OFFSET(0x211AD7F0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETEXTENDEDTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x211ADA40)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETREFLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x211AEEA0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x211AEF80)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptor__TypeDescriptionNode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2642u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Next = 0x20u;
    static constexpr ::std::size_t kField_Provider = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x211A5680u;
    static constexpr ::std::uintptr_t kRva_GetCache = 0x211AD7F0u;
    static constexpr int kSlot_GetCache = 4;
    static constexpr ::std::uintptr_t kRva_GetExtendedTypeDescriptor = 0x211ADA40u;
    static constexpr int kSlot_GetExtendedTypeDescriptor = 5;
    static constexpr ::std::uintptr_t kRva_GetReflectionType = 0x211AEEA0u;
    static constexpr int kSlot_GetReflectionType = 6;
    static constexpr ::std::uintptr_t kRva_GetTypeDescriptor = 0x211AEF80u;
    static constexpr int kSlot_GetTypeDescriptor = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptor__TypeDescriptionNode_TypeDefinitionIndex = 2642u;
#pragma pack(push, 1)
class TypeDescriptor__TypeDescriptionNode : public ::System::ComponentModel::TypeDescriptionProvider {
public:
    using DefaultExtendedTypeDescriptor = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode__DefaultExtendedTypeDescriptor;
    using DefaultTypeDescriptor = ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode__DefaultTypeDescriptor;
    ::System::ComponentModel::TypeDescriptor__TypeDescriptionNode* Next; // 0x20
    ::System::ComponentModel::TypeDescriptionProvider* Provider; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::ComponentModel::TypeDescriptionProvider*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x211A5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::ComponentModel::TypeDescriptionProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::ComponentModel::TypeDescriptionProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCache = ::System::Collections::IDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCache { static constexpr ::std::uintptr_t rva = 0x211AD7F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCache"; using Fn = Fn_GetCache; };
    ::System::Collections::IDictionary* GetCache(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_GetCache(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetExtendedTypeDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExtendedTypeDescriptor { static constexpr ::std::uintptr_t rva = 0x211ADA40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetExtendedTypeDescriptor"; using Fn = Fn_GetExtendedTypeDescriptor; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetExtendedTypeDescriptor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETEXTENDEDTYPEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETEXTENDEDTYPEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ComponentModel::ICustomTypeDescriptor* CallVirtual_GetExtendedTypeDescriptor(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ICustomTypeDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetReflectionType = ::System::Type* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetReflectionType { static constexpr ::std::uintptr_t rva = 0x211AEEA0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetReflectionType"; using Fn = Fn_GetReflectionType; };
    ::System::Type* GetReflectionType(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETREFLECTIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETREFLECTIONTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetReflectionType(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetTypeDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeDescriptor { static constexpr ::std::uintptr_t rva = 0x211AEF80u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetTypeDescriptor"; using Fn = Fn_GetTypeDescriptor; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETTYPEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTOR_TYPEDESCRIPTIONNODE_GETTYPEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::ComponentModel::ICustomTypeDescriptor* CallVirtual_GetTypeDescriptor(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ICustomTypeDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptor__TypeDescriptionNode) == 0x30, "TypeDescriptor__TypeDescriptionNode size mismatch");
static_assert(offsetof(TypeDescriptor__TypeDescriptionNode, Next) == 0x20, "TypeDescriptor__TypeDescriptionNode.Next offset mismatch");
static_assert(offsetof(TypeDescriptor__TypeDescriptionNode, Provider) == 0x28, "TypeDescriptor__TypeDescriptionNode.Provider offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
