#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MethodBase.h"

#define SYSTEM_REFLECTION_METHODINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E26C380)
#define SYSTEM_REFLECTION_METHODINFO_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E26B110)
#define SYSTEM_REFLECTION_METHODINFO_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E26B340)
#define SYSTEM_REFLECTION_METHODINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E26C390)
#define SYSTEM_REFLECTION_METHODINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E26C3A0)
#define SYSTEM_REFLECTION_METHODINFO_GET_MEMBERTYPE_OFFSET UNITYSDK_OFFSET(0x1E26C3B0)
#define SYSTEM_REFLECTION_METHODINFO_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x1E26C3C0)
#define SYSTEM_REFLECTION_METHODINFO_GET_RETURNPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E26C410)
#define SYSTEM_REFLECTION_METHODINFO_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E26C460)
#define SYSTEM_REFLECTION_METHODINFO_GETGENERICMETHODDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E26C4C0)
#define SYSTEM_REFLECTION_METHODINFO_MAKEGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x1E26C520)
#define SYSTEM_REFLECTION_METHODINFO_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E26C580)
#define SYSTEM_REFLECTION_METHODINFO_CREATEDELEGATE_OFFSET_2 UNITYSDK_OFFSET(0x1E26C5E0)
#define SYSTEM_REFLECTION_METHODINFO_GETBASEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E26C640)
#define SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETIDSOFNAMES_OFFSET UNITYSDK_OFFSET(0x1E26C650)
#define SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPE_OFFSET UNITYSDK_OFFSET(0x1E26C690)
#define SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPEINFO_OFFSET UNITYSDK_OFFSET(0x1E26C6D0)
#define SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPEINFOCOUNT_OFFSET UNITYSDK_OFFSET(0x1E26C710)
#define SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E26C750)

namespace System::Reflection {
namespace offsets {
struct MethodInfo__Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 580u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E26C380u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E26B110u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E26B340u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E26C390u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E26C3A0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_get_MemberType = 0x1E26C3B0u;
    static constexpr int kSlot_get_MemberType = 7;
    static constexpr ::std::uintptr_t kRva_get_ReturnType = 0x1E26C3C0u;
    static constexpr int kSlot_get_ReturnType = 48;
    static constexpr ::std::uintptr_t kRva_get_ReturnParameter = 0x1E26C410u;
    static constexpr int kSlot_get_ReturnParameter = 49;
    static constexpr ::std::uintptr_t kRva_GetGenericArguments = 0x1E26C460u;
    static constexpr int kSlot_GetGenericArguments = 24;
    static constexpr ::std::uintptr_t kRva_GetGenericMethodDefinition = 0x1E26C4C0u;
    static constexpr int kSlot_GetGenericMethodDefinition = 52;
    static constexpr ::std::uintptr_t kRva_MakeGenericMethod = 0x1E26C520u;
    static constexpr int kSlot_MakeGenericMethod = 53;
    static constexpr ::std::uintptr_t kRva_CreateDelegate = 0x1E26C580u;
    static constexpr int kSlot_CreateDelegate = 54;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_2 = 0x1E26C5E0u;
    static constexpr int kSlot_CreateDelegate_2 = 55;
    static constexpr ::std::uintptr_t kRva_GetBaseMethod = 0x1E26C640u;
    static constexpr int kSlot_GetBaseMethod = 56;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames = 0x1E26C650u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames = 43;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_MethodInfo_GetType = 0x1E26C690u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_MethodInfo_GetType = 47;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo = 0x1E26C6D0u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo = 44;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount = 0x1E26C710u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount = 45;
    static constexpr ::std::uintptr_t kRva_System_Runtime_InteropServices_u_MethodInfo_Invoke = 0x1E26C750u;
    static constexpr int kSlot_System_Runtime_InteropServices_u_MethodInfo_Invoke = 46;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodInfo__TypeDefinitionIndex = 580u;
#pragma pack(push, 1)
class MethodInfo_ : public ::System::Reflection::MethodBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E26C380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E26B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::MethodInfo_* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E26B340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::MethodInfo_* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E26C390u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E26C3A0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_get_MemberType = ::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*);
    struct Hook_get_MemberType { static constexpr ::std::uintptr_t rva = 0x1E26C3B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_MemberType"; using Fn = Fn_get_MemberType; };
    ::System::Reflection::MemberTypes get_MemberType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GET_MEMBERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberTypes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GET_MEMBERTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberTypes CallVirtual_get_MemberType() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberTypes>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ReturnType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnType { static constexpr ::std::uintptr_t rva = 0x1E26C3C0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_ReturnType"; using Fn = Fn_get_ReturnType; };
    ::System::Type* get_ReturnType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GET_RETURNTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GET_RETURNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReturnType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_ReturnParameter = ::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnParameter { static constexpr ::std::uintptr_t rva = 0x1E26C410u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_ReturnParameter"; using Fn = Fn_get_ReturnParameter; };
    ::System::Reflection::ParameterInfo* get_ReturnParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GET_RETURNPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GET_RETURNPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ParameterInfo* CallVirtual_get_ReturnParameter() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ParameterInfo*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_GetGenericArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E26C460u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetGenericArguments"; using Fn = Fn_GetGenericArguments; };
    ::Il2CppArray<::System::Type*>* GetGenericArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GETGENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GETGENERICARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetGenericMethodDefinition = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericMethodDefinition { static constexpr ::std::uintptr_t rva = 0x1E26C4C0u; static constexpr int slot = 52; static constexpr ::std::string_view name = "GetGenericMethodDefinition"; using Fn = Fn_GetGenericMethodDefinition; };
    ::System::Reflection::MethodInfo_* GetGenericMethodDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GETGENERICMETHODDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GETGENERICMETHODDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetGenericMethodDefinition() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_MakeGenericMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericMethod { static constexpr ::std::uintptr_t rva = 0x1E26C520u; static constexpr int slot = 53; static constexpr ::std::string_view name = "MakeGenericMethod"; using Fn = Fn_MakeGenericMethod; };
    ::System::Reflection::MethodInfo_* MakeGenericMethod(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_MAKEGENERICMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_MAKEGENERICMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_MakeGenericMethod(::Il2CppArray<::System::Type*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_CreateDelegate = ::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*);
    struct Hook_CreateDelegate { static constexpr ::std::uintptr_t rva = 0x1E26C580u; static constexpr int slot = 54; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate; };
    ::System::Delegate* CreateDelegate(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_CREATEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_CREATEDELEGATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CreateDelegate(::System::Type* a1) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 54, a1);
    }
    using Fn_CreateDelegate_2 = ::System::Delegate* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateDelegate_2 { static constexpr ::std::uintptr_t rva = 0x1E26C5E0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_2; };
    ::System::Delegate* CreateDelegate_2(::System::Type* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_CREATEDELEGATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Type*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_CREATEDELEGATE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Delegate* CallVirtual_CreateDelegate_2(::System::Type* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Delegate*>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2);
    }
    using Fn_GetBaseMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseMethod { static constexpr ::std::uintptr_t rva = 0x1E26C640u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetBaseMethod"; using Fn = Fn_GetBaseMethod; };
    ::System::Reflection::MethodInfo_* GetBaseMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_GETBASEMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_GETBASEMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetBaseMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames = ::System::Void (*)(void*, ::System::Guid*, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames { static constexpr ::std::uintptr_t rva = 0x1E26C650u; static constexpr int slot = 43; static constexpr ::std::string_view name = "System.Runtime.InteropServices._MethodInfo.GetIDsOfNames"; using Fn = Fn_System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames; };
    ::System::Void System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames(::System::Guid* a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::IntPtr a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETIDSOFNAMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid*, ::System::IntPtr, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETIDSOFNAMES_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_MethodInfo_GetIDsOfNames(::System::Guid* a1, ::System::IntPtr a2, ::System::UInt32 a3, ::System::UInt32 a4, ::System::IntPtr a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3, a4, a5);
    }
    using Fn_System_Runtime_InteropServices_u_MethodInfo_GetType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_MethodInfo_GetType { static constexpr ::std::uintptr_t rva = 0x1E26C690u; static constexpr int slot = 47; static constexpr ::std::string_view name = "System.Runtime.InteropServices._MethodInfo.GetType"; using Fn = Fn_System_Runtime_InteropServices_u_MethodInfo_GetType; };
    ::System::Type* System_Runtime_InteropServices_u_MethodInfo_GetType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_System_Runtime_InteropServices_u_MethodInfo_GetType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo { static constexpr ::std::uintptr_t rva = 0x1E26C6D0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "System.Runtime.InteropServices._MethodInfo.GetTypeInfo"; using Fn = Fn_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo; };
    ::System::Void System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPEINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfo(::System::UInt32 a1, ::System::UInt32 a2, ::System::IntPtr a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2, a3);
    }
    using Fn_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount = ::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount { static constexpr ::std::uintptr_t rva = 0x1E26C710u; static constexpr int slot = 45; static constexpr ::std::string_view name = "System.Runtime.InteropServices._MethodInfo.GetTypeInfoCount"; using Fn = Fn_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount; };
    ::System::Void System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPEINFOCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_GETTYPEINFOCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_MethodInfo_GetTypeInfoCount(::System::UInt32* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 45, a1);
    }
    using Fn_System_Runtime_InteropServices_u_MethodInfo_Invoke = ::System::Void (*)(void*, ::System::UInt32, ::System::Guid*, ::System::UInt32, ::System::Int16, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_System_Runtime_InteropServices_u_MethodInfo_Invoke { static constexpr ::std::uintptr_t rva = 0x1E26C750u; static constexpr int slot = 46; static constexpr ::std::string_view name = "System.Runtime.InteropServices._MethodInfo.Invoke"; using Fn = Fn_System_Runtime_InteropServices_u_MethodInfo_Invoke; };
    ::System::Void System_Runtime_InteropServices_u_MethodInfo_Invoke(::System::UInt32 a1, ::System::Guid* a2, ::System::UInt32 a3, ::System::Int16 a4, ::System::IntPtr a5, ::System::IntPtr a6, ::System::IntPtr a7, ::System::IntPtr a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Guid*, ::System::UInt32, ::System::Int16, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODINFO_SYSTEM_RUNTIME_INTEROPSERVICES_METHODINFO_INVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_InteropServices_u_MethodInfo_Invoke(::System::UInt32 a1, ::System::Guid* a2, ::System::UInt32 a3, ::System::Int16 a4, ::System::IntPtr a5, ::System::IntPtr a6, ::System::IntPtr a7, ::System::IntPtr a8) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodInfo_) == 0x10, "MethodInfo_ size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
