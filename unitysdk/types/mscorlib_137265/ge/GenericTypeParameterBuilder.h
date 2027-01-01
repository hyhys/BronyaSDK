#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/ty/TypeInfo.h"

#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_ASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E263770)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_ASSEMBLYQUALIFIEDNAME_OFFSET UNITYSDK_OFFSET(0x1E2637C0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_BASETYPE_OFFSET UNITYSDK_OFFSET(0x1E263810)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_FULLNAME_OFFSET UNITYSDK_OFFSET(0x1E263860)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1E2638B0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_MODULE_OFFSET UNITYSDK_OFFSET(0x1E263900)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E263950)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_NAMESPACE_OFFSET UNITYSDK_OFFSET(0x1E2639A0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E2639F0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_UNDERLYINGSYSTEMTYPE_OFFSET UNITYSDK_OFFSET(0x1E263A40)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETATTRIBUTEFLAGSIMPL_OFFSET UNITYSDK_OFFSET(0x1E263A80)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCONSTRUCTORIMPL_OFFSET UNITYSDK_OFFSET(0x1E263AC0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCONSTRUCTORS_OFFSET UNITYSDK_OFFSET(0x1E263B00)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E263B40)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E263B80)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETEVENT_OFFSET UNITYSDK_OFFSET(0x1E263BC0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETEVENTS_OFFSET UNITYSDK_OFFSET(0x1E263C00)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETFIELD_OFFSET UNITYSDK_OFFSET(0x1E263C40)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETFIELDS_OFFSET UNITYSDK_OFFSET(0x1E263C80)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E263CC0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETINTERFACES_OFFSET UNITYSDK_OFFSET(0x1E263D00)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMEMBERS_OFFSET UNITYSDK_OFFSET(0x1E263D40)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMETHODIMPL_OFFSET UNITYSDK_OFFSET(0x1E263D80)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMETHODS_OFFSET UNITYSDK_OFFSET(0x1E263DC0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETNESTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E263E00)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETNESTEDTYPES_OFFSET UNITYSDK_OFFSET(0x1E263E40)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1E263E80)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETPROPERTYIMPL_OFFSET UNITYSDK_OFFSET(0x1E263EC0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_HASELEMENTTYPEIMPL_OFFSET UNITYSDK_OFFSET(0x1E263F00)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_INVOKEMEMBER_OFFSET UNITYSDK_OFFSET(0x1E263F40)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISARRAYIMPL_OFFSET UNITYSDK_OFFSET(0x1E263F80)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISBYREFIMPL_OFFSET UNITYSDK_OFFSET(0x1E263FC0)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISCOMOBJECTIMPL_OFFSET UNITYSDK_OFFSET(0x1E264000)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E264040)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISPOINTERIMPL_OFFSET UNITYSDK_OFFSET(0x1E264080)
#define SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISPRIMITIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1E2640C0)

namespace System::Reflection::Emit {
namespace offsets {
struct GenericTypeParameterBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 646u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_Assembly = 0x1E263770u;
    static constexpr int kSlot_get_Assembly = 32;
    static constexpr ::std::uintptr_t kRva_get_AssemblyQualifiedName = 0x1E2637C0u;
    static constexpr int kSlot_get_AssemblyQualifiedName = 37;
    static constexpr ::std::uintptr_t kRva_get_BaseType = 0x1E263810u;
    static constexpr int kSlot_get_BaseType = 39;
    static constexpr ::std::uintptr_t kRva_get_FullName = 0x1E263860u;
    static constexpr int kSlot_get_FullName = 35;
    static constexpr ::std::uintptr_t kRva_get_GUID = 0x1E2638B0u;
    static constexpr int kSlot_get_GUID = 28;
    static constexpr ::std::uintptr_t kRva_get_Module = 0x1E263900u;
    static constexpr int kSlot_get_Module = 16;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E263950u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_Namespace = 0x1E2639A0u;
    static constexpr int kSlot_get_Namespace = 36;
    static constexpr ::std::uintptr_t kRva_GetElementType = 0x1E2639F0u;
    static constexpr int kSlot_GetElementType = 143;
    static constexpr ::std::uintptr_t kRva_get_UnderlyingSystemType = 0x1E263A40u;
    static constexpr int kSlot_get_UnderlyingSystemType = 156;
    static constexpr ::std::uintptr_t kRva_GetAttributeFlagsImpl = 0x1E263A80u;
    static constexpr int kSlot_GetAttributeFlagsImpl = 131;
    static constexpr ::std::uintptr_t kRva_GetConstructorImpl = 0x1E263AC0u;
    static constexpr int kSlot_GetConstructorImpl = 43;
    static constexpr ::std::uintptr_t kRva_GetConstructors = 0x1E263B00u;
    static constexpr int kSlot_GetConstructors = 45;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E263B40u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E263B80u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetEvent = 0x1E263BC0u;
    static constexpr int kSlot_GetEvent = 65;
    static constexpr ::std::uintptr_t kRva_GetEvents = 0x1E263C00u;
    static constexpr int kSlot_GetEvents = 67;
    static constexpr ::std::uintptr_t kRva_GetField = 0x1E263C40u;
    static constexpr int kSlot_GetField = 56;
    static constexpr ::std::uintptr_t kRva_GetFields = 0x1E263C80u;
    static constexpr int kSlot_GetFields = 59;
    static constexpr ::std::uintptr_t kRva_GetInterface = 0x1E263CC0u;
    static constexpr int kSlot_GetInterface = 61;
    static constexpr ::std::uintptr_t kRva_GetInterfaces = 0x1E263D00u;
    static constexpr int kSlot_GetInterfaces = 62;
    static constexpr ::std::uintptr_t kRva_GetMembers = 0x1E263D40u;
    static constexpr int kSlot_GetMembers = 86;
    static constexpr ::std::uintptr_t kRva_GetMethodImpl = 0x1E263D80u;
    static constexpr int kSlot_GetMethodImpl = 53;
    static constexpr ::std::uintptr_t kRva_GetMethods = 0x1E263DC0u;
    static constexpr int kSlot_GetMethods = 55;
    static constexpr ::std::uintptr_t kRva_GetNestedType = 0x1E263E00u;
    static constexpr int kSlot_GetNestedType = 81;
    static constexpr ::std::uintptr_t kRva_GetNestedTypes = 0x1E263E40u;
    static constexpr int kSlot_GetNestedTypes = 79;
    static constexpr ::std::uintptr_t kRva_GetProperties = 0x1E263E80u;
    static constexpr int kSlot_GetProperties = 76;
    static constexpr ::std::uintptr_t kRva_GetPropertyImpl = 0x1E263EC0u;
    static constexpr int kSlot_GetPropertyImpl = 75;
    static constexpr ::std::uintptr_t kRva_HasElementTypeImpl = 0x1E263F00u;
    static constexpr int kSlot_HasElementTypeImpl = 147;
    static constexpr ::std::uintptr_t kRva_InvokeMember = 0x1E263F40u;
    static constexpr int kSlot_InvokeMember = 29;
    static constexpr ::std::uintptr_t kRva_IsArrayImpl = 0x1E263F80u;
    static constexpr int kSlot_IsArrayImpl = 132;
    static constexpr ::std::uintptr_t kRva_IsByRefImpl = 0x1E263FC0u;
    static constexpr int kSlot_IsByRefImpl = 133;
    static constexpr ::std::uintptr_t kRva_IsCOMObjectImpl = 0x1E264000u;
    static constexpr int kSlot_IsCOMObjectImpl = 136;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E264040u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_IsPointerImpl = 0x1E264080u;
    static constexpr int kSlot_IsPointerImpl = 134;
    static constexpr ::std::uintptr_t kRva_IsPrimitiveImpl = 0x1E2640C0u;
    static constexpr int kSlot_IsPrimitiveImpl = 135;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GenericTypeParameterBuilder_TypeDefinitionIndex = 646u;
#pragma pack(push, 1)
class GenericTypeParameterBuilder : public ::System::Reflection::TypeInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Assembly = ::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Assembly { static constexpr ::std::uintptr_t rva = 0x1E263770u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_Assembly"; using Fn = Fn_get_Assembly; };
    ::System::Reflection::Assembly* get_Assembly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_ASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Assembly* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_ASSEMBLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Assembly* CallVirtual_get_Assembly() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Assembly*>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_AssemblyQualifiedName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AssemblyQualifiedName { static constexpr ::std::uintptr_t rva = 0x1E2637C0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_AssemblyQualifiedName"; using Fn = Fn_get_AssemblyQualifiedName; };
    ::System::String* get_AssemblyQualifiedName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_ASSEMBLYQUALIFIEDNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_ASSEMBLYQUALIFIEDNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_AssemblyQualifiedName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_BaseType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseType { static constexpr ::std::uintptr_t rva = 0x1E263810u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_BaseType"; using Fn = Fn_get_BaseType; };
    ::System::Type* get_BaseType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_BASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_BASETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_BaseType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_FullName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FullName { static constexpr ::std::uintptr_t rva = 0x1E263860u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_FullName"; using Fn = Fn_get_FullName; };
    ::System::String* get_FullName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_FULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_FULLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_FullName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_GUID = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_GUID { static constexpr ::std::uintptr_t rva = 0x1E2638B0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_GUID"; using Fn = Fn_get_GUID; };
    ::System::Guid get_GUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Guid CallVirtual_get_GUID() {
        return ::unitysdk::invoke_virtual<::System::Guid>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_Module = ::System::Reflection::Module* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Module { static constexpr ::std::uintptr_t rva = 0x1E263900u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_Module"; using Fn = Fn_get_Module; };
    ::System::Reflection::Module* get_Module(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_MODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Module* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_MODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::Module* CallVirtual_get_Module() {
        return ::unitysdk::invoke_virtual<::System::Reflection::Module*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E263950u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Namespace = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Namespace { static constexpr ::std::uintptr_t rva = 0x1E2639A0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_Namespace"; using Fn = Fn_get_Namespace; };
    ::System::String* get_Namespace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_NAMESPACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_NAMESPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Namespace() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_GetElementType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_GetElementType { static constexpr ::std::uintptr_t rva = 0x1E2639F0u; static constexpr int slot = 143; static constexpr ::std::string_view name = "GetElementType"; using Fn = Fn_GetElementType; };
    ::System::Type* GetElementType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETELEMENTTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetElementType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 143);
    }
    using Fn_get_UnderlyingSystemType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnderlyingSystemType { static constexpr ::std::uintptr_t rva = 0x1E263A40u; static constexpr int slot = 156; static constexpr ::std::string_view name = "get_UnderlyingSystemType"; using Fn = Fn_get_UnderlyingSystemType; };
    ::System::Type* get_UnderlyingSystemType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_UNDERLYINGSYSTEMTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GET_UNDERLYINGSYSTEMTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_UnderlyingSystemType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 156);
    }
    using Fn_GetAttributeFlagsImpl = ::System::Reflection::TypeAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_GetAttributeFlagsImpl { static constexpr ::std::uintptr_t rva = 0x1E263A80u; static constexpr int slot = 131; static constexpr ::std::string_view name = "GetAttributeFlagsImpl"; using Fn = Fn_GetAttributeFlagsImpl; };
    ::System::Reflection::TypeAttributes GetAttributeFlagsImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETATTRIBUTEFLAGSIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETATTRIBUTEFLAGSIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::TypeAttributes CallVirtual_GetAttributeFlagsImpl() {
        return ::unitysdk::invoke_virtual<::System::Reflection::TypeAttributes>(reinterpret_cast<::Il2CppObject*>(this), 131);
    }
    using Fn_GetConstructorImpl = ::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetConstructorImpl { static constexpr ::std::uintptr_t rva = 0x1E263AC0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetConstructorImpl"; using Fn = Fn_GetConstructorImpl; };
    ::System::Reflection::ConstructorInfo* GetConstructorImpl(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCONSTRUCTORIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ConstructorInfo* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCONSTRUCTORIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Reflection::ConstructorInfo* CallVirtual_GetConstructorImpl(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::System::Reflection::CallingConventions a3, ::Il2CppArray<::System::Type*>* a4, ::Il2CppArray<::System::Reflection::ParameterModifier>* a5) {
        return ::unitysdk::invoke_virtual<::System::Reflection::ConstructorInfo*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3, a4, a5);
    }
    using Fn_GetConstructors = ::Il2CppArray<::System::Reflection::ConstructorInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetConstructors { static constexpr ::std::uintptr_t rva = 0x1E263B00u; static constexpr int slot = 45; static constexpr ::std::string_view name = "GetConstructors"; using Fn = Fn_GetConstructors; };
    ::Il2CppArray<::System::Reflection::ConstructorInfo*>* GetConstructors(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCONSTRUCTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ConstructorInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCONSTRUCTORS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ConstructorInfo*>* CallVirtual_GetConstructors(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ConstructorInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E263B40u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E263B80u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetEvent = ::System::Reflection::EventInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetEvent { static constexpr ::std::uintptr_t rva = 0x1E263BC0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "GetEvent"; using Fn = Fn_GetEvent; };
    ::System::Reflection::EventInfo* GetEvent(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETEVENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::EventInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETEVENT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::EventInfo* CallVirtual_GetEvent(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::EventInfo*>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2);
    }
    using Fn_GetEvents = ::Il2CppArray<::System::Reflection::EventInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetEvents { static constexpr ::std::uintptr_t rva = 0x1E263C00u; static constexpr int slot = 67; static constexpr ::std::string_view name = "GetEvents"; using Fn = Fn_GetEvents; };
    ::Il2CppArray<::System::Reflection::EventInfo*>* GetEvents(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETEVENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::EventInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETEVENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::EventInfo*>* CallVirtual_GetEvents(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::EventInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 67, a1);
    }
    using Fn_GetField = ::System::Reflection::FieldInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetField { static constexpr ::std::uintptr_t rva = 0x1E263C40u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetField"; using Fn = Fn_GetField; };
    ::System::Reflection::FieldInfo* GetField(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETFIELD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETFIELD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Reflection::FieldInfo* CallVirtual_GetField(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Reflection::FieldInfo*>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2);
    }
    using Fn_GetFields = ::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetFields { static constexpr ::std::uintptr_t rva = 0x1E263C80u; static constexpr int slot = 59; static constexpr ::std::string_view name = "GetFields"; using Fn = Fn_GetFields; };
    ::Il2CppArray<::System::Reflection::FieldInfo*>* GetFields(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETFIELDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::FieldInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETFIELDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::FieldInfo*>* CallVirtual_GetFields(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::FieldInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 59, a1);
    }
    using Fn_GetInterface = ::System::Type* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetInterface { static constexpr ::std::uintptr_t rva = 0x1E263CC0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "GetInterface"; using Fn = Fn_GetInterface; };
    ::System::Type* GetInterface(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETINTERFACE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETINTERFACE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetInterface(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2);
    }
    using Fn_GetInterfaces = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInterfaces { static constexpr ::std::uintptr_t rva = 0x1E263D00u; static constexpr int slot = 62; static constexpr ::std::string_view name = "GetInterfaces"; using Fn = Fn_GetInterfaces; };
    ::Il2CppArray<::System::Type*>* GetInterfaces(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETINTERFACES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETINTERFACES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetInterfaces() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 62);
    }
    using Fn_GetMembers = ::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMembers { static constexpr ::std::uintptr_t rva = 0x1E263D40u; static constexpr int slot = 86; static constexpr ::std::string_view name = "GetMembers"; using Fn = Fn_GetMembers; };
    ::Il2CppArray<::System::Reflection::MemberInfo*>* GetMembers(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MemberInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMEMBERS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MemberInfo*>* CallVirtual_GetMembers(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MemberInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 86, a1);
    }
    using Fn_GetMethodImpl = ::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetMethodImpl { static constexpr ::std::uintptr_t rva = 0x1E263D80u; static constexpr int slot = 53; static constexpr ::std::string_view name = "GetMethodImpl"; using Fn = Fn_GetMethodImpl; };
    ::System::Reflection::MethodInfo_* GetMethodImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMETHODIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Reflection::CallingConventions, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMETHODIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethodImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Reflection::CallingConventions a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetMethods = ::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetMethods { static constexpr ::std::uintptr_t rva = 0x1E263DC0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "GetMethods"; using Fn = Fn_GetMethods; };
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* GetMethods(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMETHODS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::MethodInfo_*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETMETHODS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::MethodInfo_*>* CallVirtual_GetMethods(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::MethodInfo_*>*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
    using Fn_GetNestedType = ::System::Type* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetNestedType { static constexpr ::std::uintptr_t rva = 0x1E263E00u; static constexpr int slot = 81; static constexpr ::std::string_view name = "GetNestedType"; using Fn = Fn_GetNestedType; };
    ::System::Type* GetNestedType(::System::String* a1, ::System::Reflection::BindingFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETNESTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETNESTEDTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Type* CallVirtual_GetNestedType(::System::String* a1, ::System::Reflection::BindingFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 81, a1, a2);
    }
    using Fn_GetNestedTypes = ::Il2CppArray<::System::Type*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetNestedTypes { static constexpr ::std::uintptr_t rva = 0x1E263E40u; static constexpr int slot = 79; static constexpr ::std::string_view name = "GetNestedTypes"; using Fn = Fn_GetNestedTypes; };
    ::Il2CppArray<::System::Type*>* GetNestedTypes(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETNESTEDTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETNESTEDTYPES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetNestedTypes(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 79, a1);
    }
    using Fn_GetProperties = ::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_GetProperties { static constexpr ::std::uintptr_t rva = 0x1E263E80u; static constexpr int slot = 76; static constexpr ::std::string_view name = "GetProperties"; using Fn = Fn_GetProperties; };
    ::Il2CppArray<::System::Reflection::PropertyInfo*>* GetProperties(::System::Reflection::BindingFlags a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETPROPERTIES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::PropertyInfo*>* (*)(void*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETPROPERTIES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::PropertyInfo*>* CallVirtual_GetProperties(::System::Reflection::BindingFlags a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::PropertyInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 76, a1);
    }
    using Fn_GetPropertyImpl = ::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*);
    struct Hook_GetPropertyImpl { static constexpr ::std::uintptr_t rva = 0x1E263EC0u; static constexpr int slot = 75; static constexpr ::std::string_view name = "GetPropertyImpl"; using Fn = Fn_GetPropertyImpl; };
    ::System::Reflection::PropertyInfo* GetPropertyImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Type* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETPROPERTYIMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::PropertyInfo* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::System::Type*, ::Il2CppArray<::System::Type*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_GETPROPERTYIMPL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Reflection::PropertyInfo* CallVirtual_GetPropertyImpl(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::System::Type* a4, ::Il2CppArray<::System::Type*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6) {
        return ::unitysdk::invoke_virtual<::System::Reflection::PropertyInfo*>(reinterpret_cast<::Il2CppObject*>(this), 75, a1, a2, a3, a4, a5, a6);
    }
    using Fn_HasElementTypeImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasElementTypeImpl { static constexpr ::std::uintptr_t rva = 0x1E263F00u; static constexpr int slot = 147; static constexpr ::std::string_view name = "HasElementTypeImpl"; using Fn = Fn_HasElementTypeImpl; };
    ::System::Boolean HasElementTypeImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_HASELEMENTTYPEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_HASELEMENTTYPEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HasElementTypeImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 147);
    }
    using Fn_InvokeMember = ::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_InvokeMember { static constexpr ::std::uintptr_t rva = 0x1E263F40u; static constexpr int slot = 29; static constexpr ::std::string_view name = "InvokeMember"; using Fn = Fn_InvokeMember; };
    ::Il2CppObject* InvokeMember(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, ::System::Globalization::CultureInfo* a7, ::Il2CppArray<::System::String*>* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_INVOKEMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::String*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::ParameterModifier>*, ::System::Globalization::CultureInfo*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_INVOKEMEMBER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_InvokeMember(::System::String* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppObject* a4, ::Il2CppArray<::Il2CppObject*>* a5, ::Il2CppArray<::System::Reflection::ParameterModifier>* a6, ::System::Globalization::CultureInfo* a7, ::Il2CppArray<::System::String*>* a8) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_IsArrayImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsArrayImpl { static constexpr ::std::uintptr_t rva = 0x1E263F80u; static constexpr int slot = 132; static constexpr ::std::string_view name = "IsArrayImpl"; using Fn = Fn_IsArrayImpl; };
    ::System::Boolean IsArrayImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISARRAYIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISARRAYIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsArrayImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 132);
    }
    using Fn_IsByRefImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsByRefImpl { static constexpr ::std::uintptr_t rva = 0x1E263FC0u; static constexpr int slot = 133; static constexpr ::std::string_view name = "IsByRefImpl"; using Fn = Fn_IsByRefImpl; };
    ::System::Boolean IsByRefImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISBYREFIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISBYREFIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsByRefImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 133);
    }
    using Fn_IsCOMObjectImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsCOMObjectImpl { static constexpr ::std::uintptr_t rva = 0x1E264000u; static constexpr int slot = 136; static constexpr ::std::string_view name = "IsCOMObjectImpl"; using Fn = Fn_IsCOMObjectImpl; };
    ::System::Boolean IsCOMObjectImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISCOMOBJECTIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISCOMOBJECTIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsCOMObjectImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 136);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E264040u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_IsPointerImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPointerImpl { static constexpr ::std::uintptr_t rva = 0x1E264080u; static constexpr int slot = 134; static constexpr ::std::string_view name = "IsPointerImpl"; using Fn = Fn_IsPointerImpl; };
    ::System::Boolean IsPointerImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISPOINTERIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISPOINTERIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPointerImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 134);
    }
    using Fn_IsPrimitiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPrimitiveImpl { static constexpr ::std::uintptr_t rva = 0x1E2640C0u; static constexpr int slot = 135; static constexpr ::std::string_view name = "IsPrimitiveImpl"; using Fn = Fn_IsPrimitiveImpl; };
    ::System::Boolean IsPrimitiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISPRIMITIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_GENERICTYPEPARAMETERBUILDER_ISPRIMITIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsPrimitiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 135);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GenericTypeParameterBuilder) == 0x18, "GenericTypeParameterBuilder size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
