#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC0DE0)
#define SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x3EC0E00)
#define SYSTEM_RUNTIMETYPEHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_RUNTIMETYPEHANDLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x3EC0E10)
#define SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC0E20)
#define SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x30F88C0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_RUNTIMETYPEHANDLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E315A10)
#define SYSTEM_RUNTIMETYPEHANDLE_GETATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E30E270)
#define SYSTEM_RUNTIMETYPEHANDLE_GETMETADATATOKEN_OFFSET UNITYSDK_OFFSET(0x1E315A30)
#define SYSTEM_RUNTIMETYPEHANDLE_GETTOKEN_OFFSET UNITYSDK_OFFSET(0x1E3122E0)
#define SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_IMPL_OFFSET UNITYSDK_OFFSET(0x1E315A90)
#define SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E30FC50)
#define SYSTEM_RUNTIMETYPEHANDLE_HASELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E30E650)
#define SYSTEM_RUNTIMETYPEHANDLE_HASPROXYATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1E30E4C0)
#define SYSTEM_RUNTIMETYPEHANDLE_HASINSTANTIATION_OFFSET UNITYSDK_OFFSET(0x1E30FCA0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISARRAY_OFFSET UNITYSDK_OFFSET(0x1E30E7D0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISBYREF_OFFSET UNITYSDK_OFFSET(0x1E30E380)
#define SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET UNITYSDK_OFFSET(0x1E315AE0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISINSTANCEOFTYPE_OFFSET UNITYSDK_OFFSET(0x1E30DC20)
#define SYSTEM_RUNTIMETYPEHANDLE_ISPOINTER_OFFSET UNITYSDK_OFFSET(0x1E30E430)
#define SYSTEM_RUNTIMETYPEHANDLE_ISPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1E30E3D0)
#define SYSTEM_RUNTIMETYPEHANDLE_HASREFERENCES_OFFSET UNITYSDK_OFFSET(0x1E315AF0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET_2 UNITYSDK_OFFSET(0x1E30E460)
#define SYSTEM_RUNTIMETYPEHANDLE_ISCONTEXTFUL_OFFSET UNITYSDK_OFFSET(0x1E30E2B0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1E30E070)
#define SYSTEM_RUNTIMETYPEHANDLE_ISSZARRAY_OFFSET UNITYSDK_OFFSET(0x1E30E6E0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISINTERFACE_OFFSET UNITYSDK_OFFSET(0x1E315B10)
#define SYSTEM_RUNTIMETYPEHANDLE_GETARRAYRANK_OFFSET UNITYSDK_OFFSET(0x1E30E890)
#define SYSTEM_RUNTIMETYPEHANDLE_GETASSEMBLY_OFFSET UNITYSDK_OFFSET(0x1E30DB50)
#define SYSTEM_RUNTIMETYPEHANDLE_GETELEMENTTYPE_OFFSET UNITYSDK_OFFSET(0x1E30E920)
#define SYSTEM_RUNTIMETYPEHANDLE_GETMODULE_OFFSET UNITYSDK_OFFSET(0x1E30DAD0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISGENERICVARIABLE_OFFSET UNITYSDK_OFFSET(0x1E30E080)
#define SYSTEM_RUNTIMETYPEHANDLE_GETBASETYPE_OFFSET UNITYSDK_OFFSET(0x1E30E1F0)
#define SYSTEM_RUNTIMETYPEHANDLE_CANCASTTO_OFFSET UNITYSDK_OFFSET(0x1E30DFA0)
#define SYSTEM_RUNTIMETYPEHANDLE_TYPE_IS_ASSIGNABLE_FROM_OFFSET UNITYSDK_OFFSET(0x1E315BA0)
#define SYSTEM_RUNTIMETYPEHANDLE_ISGENERICTYPEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E30F990)
#define SYSTEM_RUNTIMETYPEHANDLE_GETGENERICPARAMETERINFO_OFFSET UNITYSDK_OFFSET(0x1E314AF0)

namespace System {
namespace offsets {
struct RuntimeTypeHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 424u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC0DE0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x3EC0E00u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x3EC0E10u;
    static constexpr int kSlot_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC0E20u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x30F88C0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E315A10u;
    static constexpr ::std::uintptr_t kRva_GetAttributes = 0x1E30E270u;
    static constexpr ::std::uintptr_t kRva_GetMetadataToken = 0x1E315A30u;
    static constexpr ::std::uintptr_t kRva_GetToken = 0x1E3122E0u;
    static constexpr ::std::uintptr_t kRva_GetGenericTypeDefinition_impl = 0x1E315A90u;
    static constexpr ::std::uintptr_t kRva_GetGenericTypeDefinition = 0x1E30FC50u;
    static constexpr ::std::uintptr_t kRva_HasElementType = 0x1E30E650u;
    static constexpr ::std::uintptr_t kRva_HasProxyAttribute = 0x1E30E4C0u;
    static constexpr ::std::uintptr_t kRva_HasInstantiation = 0x1E30FCA0u;
    static constexpr ::std::uintptr_t kRva_IsArray = 0x1E30E7D0u;
    static constexpr ::std::uintptr_t kRva_IsByRef = 0x1E30E380u;
    static constexpr ::std::uintptr_t kRva_IsComObject = 0x1E315AE0u;
    static constexpr ::std::uintptr_t kRva_IsInstanceOfType = 0x1E30DC20u;
    static constexpr ::std::uintptr_t kRva_IsPointer = 0x1E30E430u;
    static constexpr ::std::uintptr_t kRva_IsPrimitive = 0x1E30E3D0u;
    static constexpr ::std::uintptr_t kRva_HasReferences = 0x1E315AF0u;
    static constexpr ::std::uintptr_t kRva_IsComObject_2 = 0x1E30E460u;
    static constexpr ::std::uintptr_t kRva_IsContextful = 0x1E30E2B0u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1E30E070u;
    static constexpr ::std::uintptr_t kRva_IsSzArray = 0x1E30E6E0u;
    static constexpr ::std::uintptr_t kRva_IsInterface = 0x1E315B10u;
    static constexpr ::std::uintptr_t kRva_GetArrayRank = 0x1E30E890u;
    static constexpr ::std::uintptr_t kRva_GetAssembly = 0x1E30DB50u;
    static constexpr ::std::uintptr_t kRva_GetElementType = 0x1E30E920u;
    static constexpr ::std::uintptr_t kRva_GetModule = 0x1E30DAD0u;
    static constexpr ::std::uintptr_t kRva_IsGenericVariable = 0x1E30E080u;
    static constexpr ::std::uintptr_t kRva_GetBaseType = 0x1E30E1F0u;
    static constexpr ::std::uintptr_t kRva_CanCastTo = 0x1E30DFA0u;
    static constexpr ::std::uintptr_t kRva_type_is_assignable_from = 0x1E315BA0u;
    static constexpr ::std::uintptr_t kRva_IsGenericTypeDefinition = 0x1E30F990u;
    static constexpr ::std::uintptr_t kRva_GetGenericParameterInfo = 0x1E314AF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeTypeHandle_TypeDefinitionIndex = 424u;
#pragma pack(push, 1)
struct RuntimeTypeHandle {
    ::System::IntPtr value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC0DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x3EC0E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; };
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void _ctor_3(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::IntPtr get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x3EC0E10u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObjectData"; };
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC0E20u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x30F88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::RuntimeTypeHandle, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E315A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::RuntimeTypeHandle a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeTypeHandle, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAttributes = ::System::Reflection::TypeAttributes (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetAttributes { static constexpr ::std::uintptr_t rva = 0x1E30E270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAttributes"; using Fn = Fn_GetAttributes; };
    static ::System::Reflection::TypeAttributes GetAttributes(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::TypeAttributes (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETATTRIBUTES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMetadataToken = ::System::Int32 (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetMetadataToken { static constexpr ::std::uintptr_t rva = 0x1E315A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMetadataToken"; using Fn = Fn_GetMetadataToken; };
    static ::System::Int32 GetMetadataToken(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETMETADATATOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETMETADATATOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetToken = ::System::Int32 (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetToken { static constexpr ::std::uintptr_t rva = 0x1E3122E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetToken"; using Fn = Fn_GetToken; };
    static ::System::Int32 GetToken(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGenericTypeDefinition_impl = ::System::Type* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetGenericTypeDefinition_impl { static constexpr ::std::uintptr_t rva = 0x1E315A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericTypeDefinition_impl"; using Fn = Fn_GetGenericTypeDefinition_impl; };
    static ::System::Type* GetGenericTypeDefinition_impl(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_IMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_IMPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGenericTypeDefinition = ::System::Type* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E30FC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericTypeDefinition"; using Fn = Fn_GetGenericTypeDefinition; };
    static ::System::Type* GetGenericTypeDefinition(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasElementType = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_HasElementType { static constexpr ::std::uintptr_t rva = 0x1E30E650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasElementType"; using Fn = Fn_HasElementType; };
    static ::System::Boolean HasElementType(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_HASELEMENTTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_HASELEMENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasProxyAttribute = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_HasProxyAttribute { static constexpr ::std::uintptr_t rva = 0x1E30E4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasProxyAttribute"; using Fn = Fn_HasProxyAttribute; };
    static ::System::Boolean HasProxyAttribute(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_HASPROXYATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_HASPROXYATTRIBUTE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasInstantiation = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_HasInstantiation { static constexpr ::std::uintptr_t rva = 0x1E30FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasInstantiation"; using Fn = Fn_HasInstantiation; };
    static ::System::Boolean HasInstantiation(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_HASINSTANTIATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_HASINSTANTIATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsArray = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsArray { static constexpr ::std::uintptr_t rva = 0x1E30E7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsArray"; using Fn = Fn_IsArray; };
    static ::System::Boolean IsArray(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsByRef = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsByRef { static constexpr ::std::uintptr_t rva = 0x1E30E380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsByRef"; using Fn = Fn_IsByRef; };
    static ::System::Boolean IsByRef(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISBYREF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISBYREF_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsComObject = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsComObject { static constexpr ::std::uintptr_t rva = 0x1E315AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsComObject"; using Fn = Fn_IsComObject; };
    static ::System::Boolean IsComObject(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInstanceOfType = ::System::Boolean (*)(::System::RuntimeType*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsInstanceOfType { static constexpr ::std::uintptr_t rva = 0x1E30DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInstanceOfType"; using Fn = Fn_IsInstanceOfType; };
    static ::System::Boolean IsInstanceOfType(::System::RuntimeType* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISINSTANCEOFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISINSTANCEOFTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsPointer = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsPointer { static constexpr ::std::uintptr_t rva = 0x1E30E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPointer"; using Fn = Fn_IsPointer; };
    static ::System::Boolean IsPointer(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISPOINTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISPOINTER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsPrimitive = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsPrimitive { static constexpr ::std::uintptr_t rva = 0x1E30E3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPrimitive"; using Fn = Fn_IsPrimitive; };
    static ::System::Boolean IsPrimitive(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISPRIMITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISPRIMITIVE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HasReferences = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_HasReferences { static constexpr ::std::uintptr_t rva = 0x1E315AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasReferences"; using Fn = Fn_HasReferences; };
    static ::System::Boolean HasReferences(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_HASREFERENCES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_HASREFERENCES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsComObject_2 = ::System::Boolean (*)(::System::RuntimeType*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsComObject_2 { static constexpr ::std::uintptr_t rva = 0x1E30E460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsComObject"; using Fn = Fn_IsComObject_2; };
    static ::System::Boolean IsComObject_2(::System::RuntimeType* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISCOMOBJECT_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsContextful = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsContextful { static constexpr ::std::uintptr_t rva = 0x1E30E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsContextful"; using Fn = Fn_IsContextful; };
    static ::System::Boolean IsContextful(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISCONTEXTFUL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISCONTEXTFUL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1E30E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    static ::System::Boolean IsEquivalentTo(::System::RuntimeType* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsSzArray = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsSzArray { static constexpr ::std::uintptr_t rva = 0x1E30E6E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSzArray"; using Fn = Fn_IsSzArray; };
    static ::System::Boolean IsSzArray(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISSZARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISSZARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsInterface = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsInterface { static constexpr ::std::uintptr_t rva = 0x1E315B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInterface"; using Fn = Fn_IsInterface; };
    static ::System::Boolean IsInterface(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISINTERFACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISINTERFACE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetArrayRank = ::System::Int32 (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetArrayRank { static constexpr ::std::uintptr_t rva = 0x1E30E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetArrayRank"; using Fn = Fn_GetArrayRank; };
    static ::System::Int32 GetArrayRank(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETARRAYRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETARRAYRANK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAssembly = ::System::Reflection::RuntimeAssembly* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetAssembly { static constexpr ::std::uintptr_t rva = 0x1E30DB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAssembly"; using Fn = Fn_GetAssembly; };
    static ::System::Reflection::RuntimeAssembly* GetAssembly(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETASSEMBLY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeAssembly* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETASSEMBLY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetElementType = ::System::RuntimeType* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetElementType { static constexpr ::std::uintptr_t rva = 0x1E30E920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetElementType"; using Fn = Fn_GetElementType; };
    static ::System::RuntimeType* GetElementType(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETELEMENTTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETELEMENTTYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetModule = ::System::Reflection::RuntimeModule* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetModule { static constexpr ::std::uintptr_t rva = 0x1E30DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModule"; using Fn = Fn_GetModule; };
    static ::System::Reflection::RuntimeModule* GetModule(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETMODULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::RuntimeModule* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETMODULE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsGenericVariable = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsGenericVariable { static constexpr ::std::uintptr_t rva = 0x1E30E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericVariable"; using Fn = Fn_IsGenericVariable; };
    static ::System::Boolean IsGenericVariable(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISGENERICVARIABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISGENERICVARIABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetBaseType = ::System::RuntimeType* (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetBaseType { static constexpr ::std::uintptr_t rva = 0x1E30E1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBaseType"; using Fn = Fn_GetBaseType; };
    static ::System::RuntimeType* GetBaseType(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETBASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeType* (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETBASETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CanCastTo = ::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_CanCastTo { static constexpr ::std::uintptr_t rva = 0x1E30DFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanCastTo"; using Fn = Fn_CanCastTo; };
    static ::System::Boolean CanCastTo(::System::RuntimeType* a1, ::System::RuntimeType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_CANCASTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_CANCASTTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_type_is_assignable_from = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_type_is_assignable_from { static constexpr ::std::uintptr_t rva = 0x1E315BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "type_is_assignable_from"; using Fn = Fn_type_is_assignable_from; };
    static ::System::Boolean type_is_assignable_from(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_TYPE_IS_ASSIGNABLE_FROM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_TYPE_IS_ASSIGNABLE_FROM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IsGenericTypeDefinition = ::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_IsGenericTypeDefinition { static constexpr ::std::uintptr_t rva = 0x1E30F990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsGenericTypeDefinition"; using Fn = Fn_IsGenericTypeDefinition; };
    static ::System::Boolean IsGenericTypeDefinition(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_ISGENERICTYPEDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_ISGENERICTYPEDEFINITION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGenericParameterInfo = ::System::IntPtr (*)(::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_GetGenericParameterInfo { static constexpr ::std::uintptr_t rva = 0x1E314AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericParameterInfo"; using Fn = Fn_GetGenericParameterInfo; };
    static ::System::IntPtr GetGenericParameterInfo(::System::RuntimeType* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMETYPEHANDLE_GETGENERICPARAMETERINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMETYPEHANDLE_GETGENERICPARAMETERINFO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeTypeHandle) == 0x8, "RuntimeTypeHandle size mismatch");
static_assert(offsetof(RuntimeTypeHandle, value) == 0x0, "RuntimeTypeHandle.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
