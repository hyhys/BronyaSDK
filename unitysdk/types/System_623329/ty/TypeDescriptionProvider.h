#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_CTOR_OFFSET UNITYSDK_OFFSET(0x2119CC00)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET UNITYSDK_OFFSET(0x211A4680)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x211A4720)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET UNITYSDK_OFFSET(0x211A4810)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET_2 UNITYSDK_OFFSET(0x211A48A0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x211A4950)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET_2 UNITYSDK_OFFSET(0x211A49E0)
#define SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET_3 UNITYSDK_OFFSET(0x211A4AD0)

namespace System::ComponentModel {
namespace offsets {
struct TypeDescriptionProvider_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2634u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__parent = 0x10u;
    static constexpr ::std::size_t kField__emptyDescriptor = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2119CC00u;
    static constexpr ::std::uintptr_t kRva_GetCache = 0x211A4680u;
    static constexpr int kSlot_GetCache = 4;
    static constexpr ::std::uintptr_t kRva_GetExtendedTypeDescriptor = 0x211A4720u;
    static constexpr int kSlot_GetExtendedTypeDescriptor = 5;
    static constexpr ::std::uintptr_t kRva_GetReflectionType = 0x211A4810u;
    static constexpr ::std::uintptr_t kRva_GetReflectionType_2 = 0x211A48A0u;
    static constexpr int kSlot_GetReflectionType_2 = 6;
    static constexpr ::std::uintptr_t kRva_GetTypeDescriptor = 0x211A4950u;
    static constexpr ::std::uintptr_t kRva_GetTypeDescriptor_2 = 0x211A49E0u;
    static constexpr ::std::uintptr_t kRva_GetTypeDescriptor_3 = 0x211A4AD0u;
    static constexpr int kSlot_GetTypeDescriptor_3 = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypeDescriptionProvider_TypeDefinitionIndex = 2634u;
#pragma pack(push, 1)
class TypeDescriptionProvider : public ::Il2CppObject {
public:
    using EmptyCustomTypeDescriptor = ::System::ComponentModel::TypeDescriptionProvider__EmptyCustomTypeDescriptor;
    ::System::ComponentModel::TypeDescriptionProvider* _parent; // 0x10
    ::System::ComponentModel::TypeDescriptionProvider__EmptyCustomTypeDescriptor* _emptyDescriptor; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2119CC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCache = ::System::Collections::IDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetCache { static constexpr ::std::uintptr_t rva = 0x211A4680u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetCache"; using Fn = Fn_GetCache; };
    ::System::Collections::IDictionary* GetCache(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Collections::IDictionary* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETCACHE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Collections::IDictionary* CallVirtual_GetCache(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Collections::IDictionary*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_GetExtendedTypeDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetExtendedTypeDescriptor { static constexpr ::std::uintptr_t rva = 0x211A4720u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetExtendedTypeDescriptor"; using Fn = Fn_GetExtendedTypeDescriptor; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetExtendedTypeDescriptor(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETEXTENDEDTYPEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::ComponentModel::ICustomTypeDescriptor* CallVirtual_GetExtendedTypeDescriptor(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ICustomTypeDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_GetReflectionType = ::System::Type* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetReflectionType { static constexpr ::std::uintptr_t rva = 0x211A4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetReflectionType"; using Fn = Fn_GetReflectionType; };
    ::System::Type* GetReflectionType(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetReflectionType_2 = ::System::Type* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetReflectionType_2 { static constexpr ::std::uintptr_t rva = 0x211A48A0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetReflectionType"; using Fn = Fn_GetReflectionType_2; };
    ::System::Type* GetReflectionType_2(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETREFLECTIONTYPE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetReflectionType_2(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1, a2);
    }
    using Fn_GetTypeDescriptor = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeDescriptor { static constexpr ::std::uintptr_t rva = 0x211A4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeDescriptor"; using Fn = Fn_GetTypeDescriptor; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTypeDescriptor_2 = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeDescriptor_2 { static constexpr ::std::uintptr_t rva = 0x211A49E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeDescriptor"; using Fn = Fn_GetTypeDescriptor_2; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetTypeDescriptor_3 = ::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetTypeDescriptor_3 { static constexpr ::std::uintptr_t rva = 0x211A4AD0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GetTypeDescriptor"; using Fn = Fn_GetTypeDescriptor_3; };
    ::System::ComponentModel::ICustomTypeDescriptor* GetTypeDescriptor_3(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::ComponentModel::ICustomTypeDescriptor* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_COMPONENTMODEL_TYPEDESCRIPTIONPROVIDER_GETTYPEDESCRIPTOR_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::ComponentModel::ICustomTypeDescriptor* CallVirtual_GetTypeDescriptor_3(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::ComponentModel::ICustomTypeDescriptor*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypeDescriptionProvider) == 0x20, "TypeDescriptionProvider size mismatch");
static_assert(offsetof(TypeDescriptionProvider, _parent) == 0x10, "TypeDescriptionProvider._parent offset mismatch");
static_assert(offsetof(TypeDescriptionProvider, _emptyDescriptor) == 0x18, "TypeDescriptionProvider._emptyDescriptor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::ComponentModel
