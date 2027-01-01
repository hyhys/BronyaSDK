#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemberInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeFieldHandle.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_REFLECTION_FIELDINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2687E0)
#define SYSTEM_REFLECTION_FIELDINFO_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E2687F0)
#define SYSTEM_REFLECTION_FIELDINFO_GET_ISLITERAL_OFFSET UNITYSDK_OFFSET(0x1E268800)
#define SYSTEM_REFLECTION_FIELDINFO_GET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0x1E268880)
#define SYSTEM_REFLECTION_FIELDINFO_GET_ISINITONLY_OFFSET UNITYSDK_OFFSET(0x1E268900)
#define SYSTEM_REFLECTION_FIELDINFO_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E268980)
#define SYSTEM_REFLECTION_FIELDINFO_GET_ISPRIVATE_OFFSET UNITYSDK_OFFSET(0x1E268A00)
#define SYSTEM_REFLECTION_FIELDINFO_GET_ISNOTSERIALIZED_OFFSET UNITYSDK_OFFSET(0x1E268A80)
#define SYSTEM_REFLECTION_FIELDINFO_SETVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1E268B00)
#define SYSTEM_REFLECTION_FIELDINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET UNITYSDK_OFFSET(0x1E268BA0)
#define SYSTEM_REFLECTION_FIELDINFO_GETFIELDFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1E268C20)
#define SYSTEM_REFLECTION_FIELDINFO_GETFIELDFROMHANDLE_OFFSET_2 UNITYSDK_OFFSET(0x1E268CA0)
#define SYSTEM_REFLECTION_FIELDINFO_GETFIELDOFFSET_OFFSET UNITYSDK_OFFSET(0x1E268DD0)
#define SYSTEM_REFLECTION_FIELDINFO_SETVALUEDIRECT_OFFSET UNITYSDK_OFFSET(0x1E268E20)
#define SYSTEM_REFLECTION_FIELDINFO_GET_MARSHAL_INFO_OFFSET UNITYSDK_OFFSET(0x1E268E80)
#define SYSTEM_REFLECTION_FIELDINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E268E90)
#define SYSTEM_REFLECTION_FIELDINFO_GETRAWCONSTANTVALUE_OFFSET UNITYSDK_OFFSET(0x1E269330)
#define SYSTEM_REFLECTION_FIELDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E269380)
#define SYSTEM_REFLECTION_FIELDINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E269390)
#define SYSTEM_REFLECTION_FIELDINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E268DA0)
#define SYSTEM_REFLECTION_FIELDINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E2693A0)

namespace System::Reflection {
namespace offsets {
struct FieldInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 607u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2687E0u;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E2687F0u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_get_IsLiteral = 0x1E268800u;
    static constexpr int kSlot_get_IsLiteral = 21;
    static constexpr ::std::uintptr_t kRva_get_IsStatic = 0x1E268880u;
    static constexpr int kSlot_get_IsStatic = 22;
    static constexpr ::std::uintptr_t kRva_get_IsInitOnly = 0x1E268900u;
    static constexpr int kSlot_get_IsInitOnly = 23;
    static constexpr ::std::uintptr_t kRva_get_IsPublic = 0x1E268980u;
    static constexpr int kSlot_get_IsPublic = 24;
    static constexpr ::std::uintptr_t kRva_get_IsPrivate = 0x1E268A00u;
    static constexpr int kSlot_get_IsPrivate = 25;
    static constexpr ::std::uintptr_t kRva_get_IsNotSerialized = 0x1E268A80u;
    static constexpr int kSlot_get_IsNotSerialized = 26;
    static constexpr ::std::uintptr_t kRva_SetValue_2 = 0x1E268B00u;
    static constexpr int kSlot_SetValue_2 = 28;
    static constexpr ::std::uintptr_t kRva_internal_from_handle_type = 0x1E268BA0u;
    static constexpr ::std::uintptr_t kRva_GetFieldFromHandle = 0x1E268C20u;
    static constexpr ::std::uintptr_t kRva_GetFieldFromHandle_2 = 0x1E268CA0u;
    static constexpr ::std::uintptr_t kRva_GetFieldOffset = 0x1E268DD0u;
    static constexpr int kSlot_GetFieldOffset = 29;
    static constexpr ::std::uintptr_t kRva_SetValueDirect = 0x1E268E20u;
    static constexpr int kSlot_SetValueDirect = 30;
    static constexpr ::std::uintptr_t kRva_get_marshal_info = 0x1E268E80u;
    static constexpr ::std::uintptr_t kRva_GetPseudoCustomAttributes = 0x1E268E90u;
    static constexpr ::std::uintptr_t kRva_GetRawConstantValue = 0x1E269330u;
    static constexpr int kSlot_GetRawConstantValue = 31;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E269380u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E269390u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E268DA0u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E2693A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldInfo_TypeDefinitionIndex = 607u;
#pragma pack(push, 1)
class FieldInfo : public ::System::Reflection::MemberInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2687E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MemberType = ::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E2687F0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Reflection::MemberTypes get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberTypes CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberTypes>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsLiteral = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsLiteral { static constexpr ::std::uintptr_t rva = 0x1E268800u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_IsLiteral"; using Fn = Fn_get_IsLiteral; };
    ::System::Boolean get_IsLiteral(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_ISLITERAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_ISLITERAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsLiteral() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_IsStatic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStatic { static constexpr ::std::uintptr_t rva = 0x1E268880u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_IsStatic"; using Fn = Fn_get_IsStatic; };
    ::System::Boolean get_IsStatic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_ISSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_ISSTATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsStatic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_IsInitOnly = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInitOnly { static constexpr ::std::uintptr_t rva = 0x1E268900u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_IsInitOnly"; using Fn = Fn_get_IsInitOnly; };
    ::System::Boolean get_IsInitOnly(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_ISINITONLY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_ISINITONLY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInitOnly() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_IsPublic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPublic { static constexpr ::std::uintptr_t rva = 0x1E268980u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_IsPublic"; using Fn = Fn_get_IsPublic; };
    ::System::Boolean get_IsPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_ISPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_ISPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPublic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_IsPrivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrivate { static constexpr ::std::uintptr_t rva = 0x1E268A00u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsPrivate"; using Fn = Fn_get_IsPrivate; };
    ::System::Boolean get_IsPrivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_ISPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_ISPRIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPrivate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_IsNotSerialized = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNotSerialized { static constexpr ::std::uintptr_t rva = 0x1E268A80u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsNotSerialized"; using Fn = Fn_get_IsNotSerialized; };
    ::System::Boolean get_IsNotSerialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_ISNOTSERIALIZED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_ISNOTSERIALIZED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsNotSerialized() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_SetValue_2 = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValue_2 { static constexpr ::std::uintptr_t rva = 0x1E268B00u; static constexpr int slot = 28; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue_2; };
    ::System::Void SetValue_2(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_SETVALUE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_SETVALUE_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValue_2(::Il2CppObject* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_internal_from_handle_type = ::System::Reflection::FieldInfo* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_internal_from_handle_type { static constexpr ::std::uintptr_t rva = 0x1E268BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "internal_from_handle_type"; using Fn = Fn_internal_from_handle_type; };
    static ::System::Reflection::FieldInfo* internal_from_handle_type(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_INTERNAL_FROM_HANDLE_TYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFieldFromHandle = ::System::Reflection::FieldInfo* (*)(::System::RuntimeFieldHandle, const ::MethodInfo*);
    struct Hook_GetFieldFromHandle { static constexpr ::std::uintptr_t rva = 0x1E268C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldFromHandle"; using Fn = Fn_GetFieldFromHandle; };
    static ::System::Reflection::FieldInfo* GetFieldFromHandle(::System::RuntimeFieldHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GETFIELDFROMHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::RuntimeFieldHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GETFIELDFROMHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetFieldFromHandle_2 = ::System::Reflection::FieldInfo* (*)(::System::RuntimeFieldHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetFieldFromHandle_2 { static constexpr ::std::uintptr_t rva = 0x1E268CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFieldFromHandle"; using Fn = Fn_GetFieldFromHandle_2; };
    static ::System::Reflection::FieldInfo* GetFieldFromHandle_2(::System::RuntimeFieldHandle a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GETFIELDFROMHANDLE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::RuntimeFieldHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GETFIELDFROMHANDLE_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetFieldOffset = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetFieldOffset { static constexpr ::std::uintptr_t rva = 0x1E268DD0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "GetFieldOffset"; using Fn = Fn_GetFieldOffset; };
    ::System::Int32 GetFieldOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GETFIELDOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GETFIELDOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetFieldOffset() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_SetValueDirect = ::System::Void (*)(void*, ::Il2CppTypedRef, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValueDirect { static constexpr ::std::uintptr_t rva = 0x1E268E20u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetValueDirect"; using Fn = Fn_SetValueDirect; };
    ::System::Void SetValueDirect(::Il2CppTypedRef a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_SETVALUEDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppTypedRef, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_SETVALUEDIRECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetValueDirect(::Il2CppTypedRef a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_get_marshal_info = ::System::Runtime::InteropServices::MarshalAsAttribute* (*)(void*, const ::MethodInfo*);
    struct Hook_get_marshal_info { static constexpr ::std::uintptr_t rva = 0x1E268E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_marshal_info"; using Fn = Fn_get_marshal_info; };
    ::System::Runtime::InteropServices::MarshalAsAttribute* get_marshal_info(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GET_MARSHAL_INFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::InteropServices::MarshalAsAttribute* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GET_MARSHAL_INFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPseudoCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPseudoCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E268E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPseudoCustomAttributes"; using Fn = Fn_GetPseudoCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetPseudoCustomAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GETPSEUDOCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRawConstantValue = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetRawConstantValue { static constexpr ::std::uintptr_t rva = 0x1E269330u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetRawConstantValue"; using Fn = Fn_GetRawConstantValue; };
    ::Il2CppObject* GetRawConstantValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GETRAWCONSTANTVALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GETRAWCONSTANTVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetRawConstantValue() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E269380u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E269390u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E268DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::FieldInfo* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E2693A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::FieldInfo* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_FIELDINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::FieldInfo*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_FIELDINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldInfo) == 0x10, "FieldInfo size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
