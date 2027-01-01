#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MemberInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeMethodHandle.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define SYSTEM_REFLECTION_METHODBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E25EF30)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLE_OFFSET UNITYSDK_OFFSET(0x1E26B120)
#define SYSTEM_REFLECTION_METHODBASE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1E269980)
#define SYSTEM_REFLECTION_METHODBASE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x1E269970)
#define SYSTEM_REFLECTION_METHODBASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E26B350)
#define SYSTEM_REFLECTION_METHODBASE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E25F040)
#define SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSNOCOPY_OFFSET UNITYSDK_OFFSET(0x1E26B360)
#define SYSTEM_REFLECTION_METHODBASE_GET_CALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x1E26B3E0)
#define SYSTEM_REFLECTION_METHODBASE_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E26B3F0)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISGENERICMETHODDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E26B450)
#define SYSTEM_REFLECTION_METHODBASE_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E26B460)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x1E26B470)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1E26B480)
#define SYSTEM_REFLECTION_METHODBASE_INVOKE_OFFSET_2 UNITYSDK_OFFSET(0x1E26B4D0)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISPUBLIC_OFFSET UNITYSDK_OFFSET(0x1E26B570)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISPRIVATE_OFFSET UNITYSDK_OFFSET(0x1E26B5F0)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISSTATIC_OFFSET UNITYSDK_OFFSET(0x1E26B670)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISFINAL_OFFSET UNITYSDK_OFFSET(0x1E26B6F0)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISVIRTUAL_OFFSET UNITYSDK_OFFSET(0x1E26B770)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISABSTRACT_OFFSET UNITYSDK_OFFSET(0x1E26B7F0)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISSPECIALNAME_OFFSET UNITYSDK_OFFSET(0x1E26B870)
#define SYSTEM_REFLECTION_METHODBASE_GET_ISCONSTRUCTOR_OFFSET UNITYSDK_OFFSET(0x1E26B8F0)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODBODY_OFFSET UNITYSDK_OFFSET(0x1E26BA20)
#define SYSTEM_REFLECTION_METHODBASE_CONSTRUCTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E26BA70)
#define SYSTEM_REFLECTION_METHODBASE_FORMATNAMEANDSIG_OFFSET UNITYSDK_OFFSET(0x1E26BD60)
#define SYSTEM_REFLECTION_METHODBASE_GETPARAMETERTYPES_OFFSET UNITYSDK_OFFSET(0x1E26BF70)
#define SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E26C1E0)
#define SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E26C260)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET UNITYSDK_OFFSET(0x1E26C2F0)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET_2 UNITYSDK_OFFSET(0x1E26C310)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODBODYINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E26C340)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODBODY_OFFSET_2 UNITYSDK_OFFSET(0x1E26C350)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLEINTERNALTYPE_OFFSET UNITYSDK_OFFSET(0x1E26B330)
#define SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLEINTERNALTYPE_NATIVE_OFFSET UNITYSDK_OFFSET(0x1E26C300)

namespace System::Reflection {
namespace offsets {
struct MethodBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 577u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E25EF30u;
    static constexpr ::std::uintptr_t kRva_GetMethodFromHandle = 0x1E26B120u;
    static constexpr ::std::uintptr_t kRva_op_Equality = 0x1E269980u;
    static constexpr ::std::uintptr_t kRva_op_Inequality = 0x1E269970u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E26B350u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E25F040u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetParametersNoCopy = 0x1E26B360u;
    static constexpr int kSlot_GetParametersNoCopy = 17;
    static constexpr ::std::uintptr_t kRva_get_CallingConvention = 0x1E26B3E0u;
    static constexpr int kSlot_get_CallingConvention = 23;
    static constexpr ::std::uintptr_t kRva_GetGenericArguments = 0x1E26B3F0u;
    static constexpr int kSlot_GetGenericArguments = 24;
    static constexpr ::std::uintptr_t kRva_get_IsGenericMethodDefinition = 0x1E26B450u;
    static constexpr int kSlot_get_IsGenericMethodDefinition = 25;
    static constexpr ::std::uintptr_t kRva_get_ContainsGenericParameters = 0x1E26B460u;
    static constexpr int kSlot_get_ContainsGenericParameters = 26;
    static constexpr ::std::uintptr_t kRva_get_IsGenericMethod = 0x1E26B470u;
    static constexpr int kSlot_get_IsGenericMethod = 27;
    static constexpr ::std::uintptr_t kRva_get_IsSecurityCritical = 0x1E26B480u;
    static constexpr int kSlot_get_IsSecurityCritical = 28;
    static constexpr ::std::uintptr_t kRva_Invoke_2 = 0x1E26B4D0u;
    static constexpr int kSlot_Invoke_2 = 29;
    static constexpr ::std::uintptr_t kRva_get_IsPublic = 0x1E26B570u;
    static constexpr int kSlot_get_IsPublic = 30;
    static constexpr ::std::uintptr_t kRva_get_IsPrivate = 0x1E26B5F0u;
    static constexpr int kSlot_get_IsPrivate = 31;
    static constexpr ::std::uintptr_t kRva_get_IsStatic = 0x1E26B670u;
    static constexpr int kSlot_get_IsStatic = 32;
    static constexpr ::std::uintptr_t kRva_get_IsFinal = 0x1E26B6F0u;
    static constexpr int kSlot_get_IsFinal = 33;
    static constexpr ::std::uintptr_t kRva_get_IsVirtual = 0x1E26B770u;
    static constexpr int kSlot_get_IsVirtual = 34;
    static constexpr ::std::uintptr_t kRva_get_IsAbstract = 0x1E26B7F0u;
    static constexpr int kSlot_get_IsAbstract = 35;
    static constexpr ::std::uintptr_t kRva_get_IsSpecialName = 0x1E26B870u;
    static constexpr int kSlot_get_IsSpecialName = 36;
    static constexpr ::std::uintptr_t kRva_get_IsConstructor = 0x1E26B8F0u;
    static constexpr int kSlot_get_IsConstructor = 37;
    static constexpr ::std::uintptr_t kRva_GetMethodBody = 0x1E26BA20u;
    static constexpr int kSlot_GetMethodBody = 38;
    static constexpr ::std::uintptr_t kRva_ConstructParameters = 0x1E26BA70u;
    static constexpr ::std::uintptr_t kRva_FormatNameAndSig = 0x1E26BD60u;
    static constexpr int kSlot_FormatNameAndSig = 39;
    static constexpr ::std::uintptr_t kRva_GetParameterTypes = 0x1E26BF70u;
    static constexpr int kSlot_GetParameterTypes = 40;
    static constexpr ::std::uintptr_t kRva_GetParametersInternal = 0x1E26C1E0u;
    static constexpr int kSlot_GetParametersInternal = 41;
    static constexpr ::std::uintptr_t kRva_GetParametersCount = 0x1E26C260u;
    static constexpr int kSlot_GetParametersCount = 42;
    static constexpr ::std::uintptr_t kRva_GetMethodFromHandleNoGenericCheck = 0x1E26C2F0u;
    static constexpr ::std::uintptr_t kRva_GetMethodFromHandleNoGenericCheck_2 = 0x1E26C310u;
    static constexpr ::std::uintptr_t kRva_GetMethodBodyInternal = 0x1E26C340u;
    static constexpr ::std::uintptr_t kRva_GetMethodBody_2 = 0x1E26C350u;
    static constexpr ::std::uintptr_t kRva_GetMethodFromHandleInternalType = 0x1E26B330u;
    static constexpr ::std::uintptr_t kRva_GetMethodFromHandleInternalType_native = 0x1E26C300u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodBase_TypeDefinitionIndex = 577u;
#pragma pack(push, 1)
class MethodBase : public ::System::Reflection::MemberInfo {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E25EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMethodFromHandle = ::System::Reflection::MethodBase* (*)(::System::RuntimeMethodHandle, const ::MethodInfo*);
    struct Hook_GetMethodFromHandle { static constexpr ::std::uintptr_t rva = 0x1E26B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodFromHandle"; using Fn = Fn_GetMethodFromHandle; };
    static ::System::Reflection::MethodBase* GetMethodFromHandle(::System::RuntimeMethodHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::RuntimeMethodHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Equality = ::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_op_Equality { static constexpr ::std::uintptr_t rva = 0x1E269980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Equality"; using Fn = Fn_op_Equality; };
    static ::System::Boolean op_Equality(::System::Reflection::MethodBase* a1, ::System::Reflection::MethodBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_OP_EQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_OP_EQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_op_Inequality = ::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_op_Inequality { static constexpr ::std::uintptr_t rva = 0x1E269970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Inequality"; using Fn = Fn_op_Inequality; };
    static ::System::Boolean op_Inequality(::System::Reflection::MethodBase* a1, ::System::Reflection::MethodBase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_OP_INEQUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodBase*, ::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_OP_INEQUALITY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E26B350u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E25F040u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetParametersNoCopy = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersNoCopy { static constexpr ::std::uintptr_t rva = 0x1E26B360u; static constexpr int slot = 17; static constexpr ::std::string_view name = "GetParametersNoCopy"; using Fn = Fn_GetParametersNoCopy; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersNoCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSNOCOPY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSNOCOPY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParametersNoCopy() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_CallingConvention = ::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallingConvention { static constexpr ::std::uintptr_t rva = 0x1E26B3E0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_CallingConvention"; using Fn = Fn_get_CallingConvention; };
    ::System::Reflection::CallingConventions get_CallingConvention(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_CALLINGCONVENTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_CALLINGCONVENTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::CallingConventions CallVirtual_get_CallingConvention() {
        return ::unitysdk::invoke_virtual<::System::Reflection::CallingConventions>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetGenericArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E26B3F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetGenericArguments"; using Fn = Fn_GetGenericArguments; };
    ::Il2CppArray<::System::Type*>* GetGenericArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETGENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETGENERICARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_IsGenericMethodDefinition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericMethodDefinition { static constexpr ::std::uintptr_t rva = 0x1E26B450u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsGenericMethodDefinition"; using Fn = Fn_get_IsGenericMethodDefinition; };
    ::System::Boolean get_IsGenericMethodDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISGENERICMETHODDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISGENERICMETHODDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericMethodDefinition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_ContainsGenericParameters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsGenericParameters { static constexpr ::std::uintptr_t rva = 0x1E26B460u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ContainsGenericParameters"; using Fn = Fn_get_ContainsGenericParameters; };
    ::System::Boolean get_ContainsGenericParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_CONTAINSGENERICPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_CONTAINSGENERICPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ContainsGenericParameters() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_IsGenericMethod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericMethod { static constexpr ::std::uintptr_t rva = 0x1E26B470u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_IsGenericMethod"; using Fn = Fn_get_IsGenericMethod; };
    ::System::Boolean get_IsGenericMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISGENERICMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISGENERICMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericMethod() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_IsSecurityCritical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecurityCritical { static constexpr ::std::uintptr_t rva = 0x1E26B480u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsSecurityCritical"; using Fn = Fn_get_IsSecurityCritical; };
    ::System::Boolean get_IsSecurityCritical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISSECURITYCRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISSECURITYCRITICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSecurityCritical() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_Invoke_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_Invoke_2 { static constexpr ::std::uintptr_t rva = 0x1E26B4D0u; static constexpr int slot = 29; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke_2; };
    ::Il2CppObject* Invoke_2(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_INVOKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_INVOKE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Invoke_2(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2);
    }
    using Fn_get_IsPublic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPublic { static constexpr ::std::uintptr_t rva = 0x1E26B570u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_IsPublic"; using Fn = Fn_get_IsPublic; };
    ::System::Boolean get_IsPublic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISPUBLIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISPUBLIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPublic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_IsPrivate = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPrivate { static constexpr ::std::uintptr_t rva = 0x1E26B5F0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_IsPrivate"; using Fn = Fn_get_IsPrivate; };
    ::System::Boolean get_IsPrivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISPRIVATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISPRIVATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsPrivate() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_IsStatic = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsStatic { static constexpr ::std::uintptr_t rva = 0x1E26B670u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_IsStatic"; using Fn = Fn_get_IsStatic; };
    ::System::Boolean get_IsStatic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISSTATIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISSTATIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsStatic() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_IsFinal = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinal { static constexpr ::std::uintptr_t rva = 0x1E26B6F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IsFinal"; using Fn = Fn_get_IsFinal; };
    ::System::Boolean get_IsFinal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISFINAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsFinal() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_IsVirtual = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsVirtual { static constexpr ::std::uintptr_t rva = 0x1E26B770u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_IsVirtual"; using Fn = Fn_get_IsVirtual; };
    ::System::Boolean get_IsVirtual(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISVIRTUAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISVIRTUAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsVirtual() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_IsAbstract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAbstract { static constexpr ::std::uintptr_t rva = 0x1E26B7F0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_IsAbstract"; using Fn = Fn_get_IsAbstract; };
    ::System::Boolean get_IsAbstract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISABSTRACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISABSTRACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsAbstract() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_IsSpecialName = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpecialName { static constexpr ::std::uintptr_t rva = 0x1E26B870u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_IsSpecialName"; using Fn = Fn_get_IsSpecialName; };
    ::System::Boolean get_IsSpecialName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISSPECIALNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISSPECIALNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSpecialName() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_IsConstructor = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsConstructor { static constexpr ::std::uintptr_t rva = 0x1E26B8F0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_IsConstructor"; using Fn = Fn_get_IsConstructor; };
    ::System::Boolean get_IsConstructor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GET_ISCONSTRUCTOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GET_ISCONSTRUCTOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsConstructor() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_GetMethodBody = ::System::Reflection::MethodBody* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodBody { static constexpr ::std::uintptr_t rva = 0x1E26BA20u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetMethodBody"; using Fn = Fn_GetMethodBody; };
    ::System::Reflection::MethodBody* GetMethodBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBody* CallVirtual_GetMethodBody() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBody*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_ConstructParameters = ::System::String* (*)(::Il2CppArray<::System::Type*>*, ::System::Reflection::CallingConventions, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConstructParameters { static constexpr ::std::uintptr_t rva = 0x1E26BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConstructParameters"; using Fn = Fn_ConstructParameters; };
    static ::System::String* ConstructParameters(::Il2CppArray<::System::Type*>* a1, ::System::Reflection::CallingConventions a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_CONSTRUCTPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::Il2CppArray<::System::Type*>*, ::System::Reflection::CallingConventions, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_CONSTRUCTPARAMETERS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FormatNameAndSig = ::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FormatNameAndSig { static constexpr ::std::uintptr_t rva = 0x1E26BD60u; static constexpr int slot = 39; static constexpr ::std::string_view name = "FormatNameAndSig"; using Fn = Fn_FormatNameAndSig; };
    ::System::String* FormatNameAndSig(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_FORMATNAMEANDSIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_FORMATNAMEANDSIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::String* CallVirtual_FormatNameAndSig(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 39, a1);
    }
    using Fn_GetParameterTypes = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParameterTypes { static constexpr ::std::uintptr_t rva = 0x1E26BF70u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetParameterTypes"; using Fn = Fn_GetParameterTypes; };
    ::Il2CppArray<::System::Type*>* GetParameterTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETPARAMETERTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETPARAMETERTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetParameterTypes() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_GetParametersInternal = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersInternal { static constexpr ::std::uintptr_t rva = 0x1E26C1E0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetParametersInternal"; using Fn = Fn_GetParametersInternal; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParametersInternal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetParametersCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersCount { static constexpr ::std::uintptr_t rva = 0x1E26C260u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetParametersCount"; using Fn = Fn_GetParametersCount; };
    ::System::Int32 GetParametersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETPARAMETERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetParametersCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_GetMethodFromHandleNoGenericCheck = ::System::Reflection::MethodBase* (*)(::System::RuntimeMethodHandle, const ::MethodInfo*);
    struct Hook_GetMethodFromHandleNoGenericCheck { static constexpr ::std::uintptr_t rva = 0x1E26C2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodFromHandleNoGenericCheck"; using Fn = Fn_GetMethodFromHandleNoGenericCheck; };
    static ::System::Reflection::MethodBase* GetMethodFromHandleNoGenericCheck(::System::RuntimeMethodHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::RuntimeMethodHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodFromHandleNoGenericCheck_2 = ::System::Reflection::MethodBase* (*)(::System::RuntimeMethodHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_GetMethodFromHandleNoGenericCheck_2 { static constexpr ::std::uintptr_t rva = 0x1E26C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodFromHandleNoGenericCheck"; using Fn = Fn_GetMethodFromHandleNoGenericCheck_2; };
    static ::System::Reflection::MethodBase* GetMethodFromHandleNoGenericCheck_2(::System::RuntimeMethodHandle a1, ::System::RuntimeTypeHandle a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::RuntimeMethodHandle, ::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLENOGENERICCHECK_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodBodyInternal = ::System::Reflection::MethodBody* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMethodBodyInternal { static constexpr ::std::uintptr_t rva = 0x1E26C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodBodyInternal"; using Fn = Fn_GetMethodBodyInternal; };
    static ::System::Reflection::MethodBody* GetMethodBodyInternal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODBODYINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBody* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODBODYINTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodBody_2 = ::System::Reflection::MethodBody* (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMethodBody_2 { static constexpr ::std::uintptr_t rva = 0x1E26C350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodBody"; using Fn = Fn_GetMethodBody_2; };
    static ::System::Reflection::MethodBody* GetMethodBody_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODBODY_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBody* (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODBODY_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetMethodFromHandleInternalType = ::System::Reflection::MethodBase* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetMethodFromHandleInternalType { static constexpr ::std::uintptr_t rva = 0x1E26B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodFromHandleInternalType"; using Fn = Fn_GetMethodFromHandleInternalType; };
    static ::System::Reflection::MethodBase* GetMethodFromHandleInternalType(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLEINTERNALTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLEINTERNALTYPE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMethodFromHandleInternalType_native = ::System::Reflection::MethodBase* (*)(::System::IntPtr, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMethodFromHandleInternalType_native { static constexpr ::std::uintptr_t rva = 0x1E26C300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMethodFromHandleInternalType_native"; using Fn = Fn_GetMethodFromHandleInternalType_native; };
    static ::System::Reflection::MethodBase* GetMethodFromHandleInternalType_native(::System::IntPtr a1, ::System::IntPtr a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLEINTERNALTYPE_NATIVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBase* (*)(::System::IntPtr, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_METHODBASE_GETMETHODFROMHANDLEINTERNALTYPE_NATIVE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodBase) == 0x10, "MethodBase size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
