#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeMethodHandle.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeMethodInfo.h"

#define SYSTEM_REFLECTION_MONOMETHOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E26F760)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E26E500)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_BASE_METHOD_OFFSET UNITYSDK_OFFSET(0x1E26F770)
#define SYSTEM_REFLECTION_MONOMETHOD_GETBASEDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E26F780)
#define SYSTEM_REFLECTION_MONOMETHOD_GETBASEMETHOD_OFFSET UNITYSDK_OFFSET(0x1E26F790)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNPARAMETER_OFFSET UNITYSDK_OFFSET(0x1E26F7A0)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x1E26F840)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNTYPECUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26F8A0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x1E26F940)
#define SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E26F9A0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E26FA50)
#define SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E26FA90)
#define SYSTEM_REFLECTION_MONOMETHOD_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0x1E26FAE0)
#define SYSTEM_REFLECTION_MONOMETHOD_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E26FB00)
#define SYSTEM_REFLECTION_MONOMETHOD_CONVERTVALUES_OFFSET UNITYSDK_OFFSET(0x1E26DE20)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_METHODHANDLE_OFFSET UNITYSDK_OFFSET(0x1E26FD20)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26FD30)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_CALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x1E26FD40)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E26FDA0)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E26FDB0)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_NAME_OFFSET_2 UNITYSDK_OFFSET(0x1E26FE10)
#define SYSTEM_REFLECTION_MONOMETHOD_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E26FE70)
#define SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26FE80)
#define SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E26FE90)
#define SYSTEM_REFLECTION_MONOMETHOD_GETPINVOKE_OFFSET UNITYSDK_OFFSET(0x1E26FEA0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETPSEUDOCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26FEC0)
#define SYSTEM_REFLECTION_MONOMETHOD_MAKEGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2702D0)
#define SYSTEM_REFLECTION_MONOMETHOD_MAKEGENERICMETHOD_IMPL_OFFSET UNITYSDK_OFFSET(0x1E2705B0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETGENERICARGUMENTS_OFFSET UNITYSDK_OFFSET(0x1E2705A0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETGENERICMETHODDEFINITION_IMPL_OFFSET UNITYSDK_OFFSET(0x1E2705C0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETGENERICMETHODDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E270600)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_ISGENERICMETHODDEFINITION_OFFSET UNITYSDK_OFFSET(0x1E270590)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_ISGENERICMETHOD_OFFSET UNITYSDK_OFFSET(0x1E2706A0)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E2706D0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETMETHODBODY_OFFSET UNITYSDK_OFFSET(0x1E2708D0)
#define SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x1E2708E0)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_CORE_CLR_SECURITY_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E270960)
#define SYSTEM_REFLECTION_MONOMETHOD_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1E270970)

namespace System::Reflection {
namespace offsets {
struct MonoMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 622u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mhandle = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_reftype = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E26F760u;
    static constexpr ::std::uintptr_t kRva_get_name = 0x1E26E500u;
    static constexpr ::std::uintptr_t kRva_get_base_method = 0x1E26F770u;
    static constexpr ::std::uintptr_t kRva_GetBaseDefinition = 0x1E26F780u;
    static constexpr int kSlot_GetBaseDefinition = 51;
    static constexpr ::std::uintptr_t kRva_GetBaseMethod = 0x1E26F790u;
    static constexpr int kSlot_GetBaseMethod = 56;
    static constexpr ::std::uintptr_t kRva_get_ReturnParameter = 0x1E26F7A0u;
    static constexpr int kSlot_get_ReturnParameter = 49;
    static constexpr ::std::uintptr_t kRva_get_ReturnType = 0x1E26F840u;
    static constexpr int kSlot_get_ReturnType = 48;
    static constexpr ::std::uintptr_t kRva_get_ReturnTypeCustomAttributes = 0x1E26F8A0u;
    static constexpr int kSlot_get_ReturnTypeCustomAttributes = 50;
    static constexpr ::std::uintptr_t kRva_GetMethodImplementationFlags = 0x1E26F940u;
    static constexpr int kSlot_GetMethodImplementationFlags = 19;
    static constexpr ::std::uintptr_t kRva_GetParameters = 0x1E26F9A0u;
    static constexpr int kSlot_GetParameters = 18;
    static constexpr ::std::uintptr_t kRva_GetParametersInternal = 0x1E26FA50u;
    static constexpr int kSlot_GetParametersInternal = 41;
    static constexpr ::std::uintptr_t kRva_GetParametersCount = 0x1E26FA90u;
    static constexpr int kSlot_GetParametersCount = 42;
    static constexpr ::std::uintptr_t kRva_InternalInvoke = 0x1E26FAE0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E26FB00u;
    static constexpr int kSlot_Invoke = 22;
    static constexpr ::std::uintptr_t kRva_ConvertValues = 0x1E26DE20u;
    static constexpr ::std::uintptr_t kRva_get_MethodHandle = 0x1E26FD20u;
    static constexpr int kSlot_get_MethodHandle = 20;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E26FD30u;
    static constexpr int kSlot_get_Attributes = 21;
    static constexpr ::std::uintptr_t kRva_get_CallingConvention = 0x1E26FD40u;
    static constexpr int kSlot_get_CallingConvention = 23;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E26FDA0u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E26FDB0u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E26FE10u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E26FE70u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E26FE80u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E26FE90u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetPInvoke = 0x1E26FEA0u;
    static constexpr ::std::uintptr_t kRva_GetPseudoCustomAttributes = 0x1E26FEC0u;
    static constexpr ::std::uintptr_t kRva_MakeGenericMethod = 0x1E2702D0u;
    static constexpr int kSlot_MakeGenericMethod = 53;
    static constexpr ::std::uintptr_t kRva_MakeGenericMethod_impl = 0x1E2705B0u;
    static constexpr ::std::uintptr_t kRva_GetGenericArguments = 0x1E2705A0u;
    static constexpr int kSlot_GetGenericArguments = 24;
    static constexpr ::std::uintptr_t kRva_GetGenericMethodDefinition_impl = 0x1E2705C0u;
    static constexpr ::std::uintptr_t kRva_GetGenericMethodDefinition = 0x1E270600u;
    static constexpr int kSlot_GetGenericMethodDefinition = 52;
    static constexpr ::std::uintptr_t kRva_get_IsGenericMethodDefinition = 0x1E270590u;
    static constexpr int kSlot_get_IsGenericMethodDefinition = 25;
    static constexpr ::std::uintptr_t kRva_get_IsGenericMethod = 0x1E2706A0u;
    static constexpr int kSlot_get_IsGenericMethod = 27;
    static constexpr ::std::uintptr_t kRva_get_ContainsGenericParameters = 0x1E2706D0u;
    static constexpr int kSlot_get_ContainsGenericParameters = 26;
    static constexpr ::std::uintptr_t kRva_GetMethodBody = 0x1E2708D0u;
    static constexpr int kSlot_GetMethodBody = 38;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesData = 0x1E2708E0u;
    static constexpr int kSlot_GetCustomAttributesData = 14;
    static constexpr ::std::uintptr_t kRva_get_core_clr_security_level = 0x1E270960u;
    static constexpr ::std::uintptr_t kRva_get_IsSecurityCritical = 0x1E270970u;
    static constexpr int kSlot_get_IsSecurityCritical = 28;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoMethod_TypeDefinitionIndex = 622u;
#pragma pack(push, 1)
class MonoMethod : public ::System::Reflection::RuntimeMethodInfo {
public:
    ::System::IntPtr mhandle; // 0x10
    ::System::String* name; // 0x18
    ::System::Type* reftype; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E26F760u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_name = ::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*);
    struct Hook_get_name { static constexpr ::std::uintptr_t rva = 0x1E26E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_name"; using Fn = Fn_get_name; };
    static ::System::String* get_name(::System::Reflection::MethodBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Reflection::MethodBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_NAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_base_method = ::System::Reflection::MonoMethod* (*)(::System::Reflection::MonoMethod*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_get_base_method { static constexpr ::std::uintptr_t rva = 0x1E26F770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_base_method"; using Fn = Fn_get_base_method; };
    static ::System::Reflection::MonoMethod* get_base_method(::System::Reflection::MonoMethod* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_BASE_METHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MonoMethod* (*)(::System::Reflection::MonoMethod*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_BASE_METHOD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetBaseDefinition = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseDefinition { static constexpr ::std::uintptr_t rva = 0x1E26F780u; static constexpr int slot = 51; static constexpr ::std::string_view name = "GetBaseDefinition"; using Fn = Fn_GetBaseDefinition; };
    ::System::Reflection::MethodInfo_* GetBaseDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETBASEDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETBASEDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetBaseDefinition() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 51);
    }
    using Fn_GetBaseMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetBaseMethod { static constexpr ::std::uintptr_t rva = 0x1E26F790u; static constexpr int slot = 56; static constexpr ::std::string_view name = "GetBaseMethod"; using Fn = Fn_GetBaseMethod; };
    ::System::Reflection::MethodInfo_* GetBaseMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETBASEMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETBASEMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetBaseMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 56);
    }
    using Fn_get_ReturnParameter = ::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnParameter { static constexpr ::std::uintptr_t rva = 0x1E26F7A0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_ReturnParameter"; using Fn = Fn_get_ReturnParameter; };
    ::System::Reflection::ParameterInfo* get_ReturnParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ParameterInfo* CallVirtual_get_ReturnParameter() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ParameterInfo*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_get_ReturnType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnType { static constexpr ::std::uintptr_t rva = 0x1E26F840u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_ReturnType"; using Fn = Fn_get_ReturnType; };
    ::System::Type* get_ReturnType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReturnType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_get_ReturnTypeCustomAttributes = ::System::Reflection::ICustomAttributeProvider* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnTypeCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E26F8A0u; static constexpr int slot = 50; static constexpr ::std::string_view name = "get_ReturnTypeCustomAttributes"; using Fn = Fn_get_ReturnTypeCustomAttributes; };
    ::System::Reflection::ICustomAttributeProvider* get_ReturnTypeCustomAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNTYPECUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ICustomAttributeProvider* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_RETURNTYPECUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ICustomAttributeProvider* CallVirtual_get_ReturnTypeCustomAttributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ICustomAttributeProvider*>(reinterpret_cast<::Il2CppObject*>(this), 50);
    }
    using Fn_GetMethodImplementationFlags = ::System::Reflection::MethodImplAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodImplementationFlags { static constexpr ::std::uintptr_t rva = 0x1E26F940u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMethodImplementationFlags"; using Fn = Fn_GetMethodImplementationFlags; };
    ::System::Reflection::MethodImplAttributes GetMethodImplementationFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETMETHODIMPLEMENTATIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodImplAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETMETHODIMPLEMENTATIONFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodImplAttributes CallVirtual_GetMethodImplementationFlags() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodImplAttributes>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetParameters = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParameters { static constexpr ::std::uintptr_t rva = 0x1E26F9A0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetParameters"; using Fn = Fn_GetParameters; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetParametersInternal = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersInternal { static constexpr ::std::uintptr_t rva = 0x1E26FA50u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetParametersInternal"; using Fn = Fn_GetParametersInternal; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParametersInternal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetParametersCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersCount { static constexpr ::std::uintptr_t rva = 0x1E26FA90u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetParametersCount"; using Fn = Fn_GetParametersCount; };
    ::System::Int32 GetParametersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETPARAMETERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetParametersCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_InternalInvoke = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Exception**, const ::MethodInfo*);
    struct Hook_InternalInvoke { static constexpr ::std::uintptr_t rva = 0x1E26FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInvoke"; using Fn = Fn_InternalInvoke; };
    ::Il2CppObject* InternalInvoke(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Exception** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_INTERNALINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Exception**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_INTERNALINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Invoke = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E26FB00u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppObject* Invoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Invoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3, a4, a5);
    }
    using Fn_ConvertValues = ::System::Void (*)(::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Globalization::CultureInfo*, ::System::Reflection::BindingFlags, const ::MethodInfo*);
    struct Hook_ConvertValues { static constexpr ::std::uintptr_t rva = 0x1E26DE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertValues"; using Fn = Fn_ConvertValues; };
    static ::System::Void ConvertValues(::System::Reflection::Binder* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a3, ::System::Globalization::CultureInfo* a4, ::System::Reflection::BindingFlags a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_CONVERTVALUES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Globalization::CultureInfo*, ::System::Reflection::BindingFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_CONVERTVALUES_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_get_MethodHandle = ::System::RuntimeMethodHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodHandle { static constexpr ::std::uintptr_t rva = 0x1E26FD20u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MethodHandle"; using Fn = Fn_get_MethodHandle; };
    ::System::RuntimeMethodHandle get_MethodHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_METHODHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeMethodHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_METHODHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeMethodHandle CallVirtual_get_MethodHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeMethodHandle>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_Attributes = ::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E26FD30u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::MethodAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodAttributes>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_CallingConvention = ::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallingConvention { static constexpr ::std::uintptr_t rva = 0x1E26FD40u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_CallingConvention"; using Fn = Fn_get_CallingConvention; };
    ::System::Reflection::CallingConventions get_CallingConvention(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_CALLINGCONVENTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_CALLINGCONVENTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::CallingConventions CallVirtual_get_CallingConvention() {
        return ::unitysdk::invoke_virtual<::System::Reflection::CallingConventions>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E26FDA0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E26FDB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E26FE10u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_NAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_NAME_OFFSET_2);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E26FE70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E26FE80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E26FE90u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetPInvoke = ::System::Void (*)(void*, ::System::Reflection::PInvokeAttributes*, ::System::String**, ::System::String**, const ::MethodInfo*);
    struct Hook_GetPInvoke { static constexpr ::std::uintptr_t rva = 0x1E26FEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPInvoke"; using Fn = Fn_GetPInvoke; };
    ::System::Void GetPInvoke(::System::Reflection::PInvokeAttributes* a1, ::System::String** a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETPINVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Reflection::PInvokeAttributes*, ::System::String**, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETPINVOKE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetPseudoCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPseudoCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E26FEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPseudoCustomAttributes"; using Fn = Fn_GetPseudoCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetPseudoCustomAttributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETPSEUDOCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETPSEUDOCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MakeGenericMethod = ::System::Reflection::MethodInfo_* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericMethod { static constexpr ::std::uintptr_t rva = 0x1E2702D0u; static constexpr int slot = 53; static constexpr ::std::string_view name = "MakeGenericMethod"; using Fn = Fn_MakeGenericMethod; };
    ::System::Reflection::MethodInfo_* MakeGenericMethod(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_MAKEGENERICMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_MAKEGENERICMETHOD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_MakeGenericMethod(::Il2CppArray<::System::Type*>* a1) {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 53, a1);
    }
    using Fn_MakeGenericMethod_impl = ::System::Reflection::MethodInfo_* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook_MakeGenericMethod_impl { static constexpr ::std::uintptr_t rva = 0x1E2705B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MakeGenericMethod_impl"; using Fn = Fn_MakeGenericMethod_impl; };
    ::System::Reflection::MethodInfo_* MakeGenericMethod_impl(::Il2CppArray<::System::Type*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_MAKEGENERICMETHOD_IMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_MAKEGENERICMETHOD_IMPL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGenericArguments = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericArguments { static constexpr ::std::uintptr_t rva = 0x1E2705A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetGenericArguments"; using Fn = Fn_GetGenericArguments; };
    ::Il2CppArray<::System::Type*>* GetGenericArguments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETGENERICARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETGENERICARGUMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Type*>* CallVirtual_GetGenericArguments() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Type*>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_GetGenericMethodDefinition_impl = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericMethodDefinition_impl { static constexpr ::std::uintptr_t rva = 0x1E2705C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGenericMethodDefinition_impl"; using Fn = Fn_GetGenericMethodDefinition_impl; };
    ::System::Reflection::MethodInfo_* GetGenericMethodDefinition_impl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETGENERICMETHODDEFINITION_IMPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETGENERICMETHODDEFINITION_IMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGenericMethodDefinition = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGenericMethodDefinition { static constexpr ::std::uintptr_t rva = 0x1E270600u; static constexpr int slot = 52; static constexpr ::std::string_view name = "GetGenericMethodDefinition"; using Fn = Fn_GetGenericMethodDefinition; };
    ::System::Reflection::MethodInfo_* GetGenericMethodDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETGENERICMETHODDEFINITION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETGENERICMETHODDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetGenericMethodDefinition() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_get_IsGenericMethodDefinition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericMethodDefinition { static constexpr ::std::uintptr_t rva = 0x1E270590u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_IsGenericMethodDefinition"; using Fn = Fn_get_IsGenericMethodDefinition; };
    ::System::Boolean get_IsGenericMethodDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_ISGENERICMETHODDEFINITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_ISGENERICMETHODDEFINITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericMethodDefinition() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_IsGenericMethod = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsGenericMethod { static constexpr ::std::uintptr_t rva = 0x1E2706A0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_IsGenericMethod"; using Fn = Fn_get_IsGenericMethod; };
    ::System::Boolean get_IsGenericMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_ISGENERICMETHOD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_ISGENERICMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsGenericMethod() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_ContainsGenericParameters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsGenericParameters { static constexpr ::std::uintptr_t rva = 0x1E2706D0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ContainsGenericParameters"; using Fn = Fn_get_ContainsGenericParameters; };
    ::System::Boolean get_ContainsGenericParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_CONTAINSGENERICPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_CONTAINSGENERICPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ContainsGenericParameters() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetMethodBody = ::System::Reflection::MethodBody* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodBody { static constexpr ::std::uintptr_t rva = 0x1E2708D0u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetMethodBody"; using Fn = Fn_GetMethodBody; };
    ::System::Reflection::MethodBody* GetMethodBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETMETHODBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETMETHODBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBody* CallVirtual_GetMethodBody() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBody*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_GetCustomAttributesData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesData { static constexpr ::std::uintptr_t rva = 0x1E2708E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributesData"; using Fn = Fn_GetCustomAttributesData; };
    ::Il2CppObject* GetCustomAttributesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GETCUSTOMATTRIBUTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCustomAttributesData() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_core_clr_security_level = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_core_clr_security_level { static constexpr ::std::uintptr_t rva = 0x1E270960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_core_clr_security_level"; using Fn = Fn_get_core_clr_security_level; };
    static ::System::Int32 get_core_clr_security_level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_CORE_CLR_SECURITY_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_CORE_CLR_SECURITY_LEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsSecurityCritical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecurityCritical { static constexpr ::std::uintptr_t rva = 0x1E270970u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsSecurityCritical"; using Fn = Fn_get_IsSecurityCritical; };
    ::System::Boolean get_IsSecurityCritical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOMETHOD_GET_ISSECURITYCRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOMETHOD_GET_ISSECURITYCRITICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSecurityCritical() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoMethod) == 0x28, "MonoMethod size mismatch");
static_assert(offsetof(MonoMethod, mhandle) == 0x10, "MonoMethod.mhandle offset mismatch");
static_assert(offsetof(MonoMethod, name) == 0x18, "MonoMethod.name offset mismatch");
static_assert(offsetof(MonoMethod, reftype) == 0x20, "MonoMethod.reftype offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
