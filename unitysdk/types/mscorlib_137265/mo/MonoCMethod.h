#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeConstructorInfo.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeMethodHandle.h"

#define SYSTEM_REFLECTION_MONOCMETHOD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E26EA80)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETMETHODIMPLEMENTATIONFLAGS_OFFSET UNITYSDK_OFFSET(0x1E26D700)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E26D760)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERSINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E26D7A0)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERSCOUNT_OFFSET UNITYSDK_OFFSET(0x1E26D7E0)
#define SYSTEM_REFLECTION_MONOCMETHOD_INTERNALINVOKE_OFFSET UNITYSDK_OFFSET(0x1E26D830)
#define SYSTEM_REFLECTION_MONOCMETHOD_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E26D850)
#define SYSTEM_REFLECTION_MONOCMETHOD_DOINVOKE_OFFSET UNITYSDK_OFFSET(0x1E26DB00)
#define SYSTEM_REFLECTION_MONOCMETHOD_INTERNALINVOKE_OFFSET_2 UNITYSDK_OFFSET(0x1E26E220)
#define SYSTEM_REFLECTION_MONOCMETHOD_INVOKE_OFFSET_2 UNITYSDK_OFFSET(0x1E26E310)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_METHODHANDLE_OFFSET UNITYSDK_OFFSET(0x1E26E340)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26E350)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_CALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x1E26E360)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_CONTAINSGENERICPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1E26E3C0)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_REFLECTEDTYPE_OFFSET UNITYSDK_OFFSET(0x1E26E490)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x1E26DAA0)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E26E4A0)
#define SYSTEM_REFLECTION_MONOCMETHOD_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x1E26E550)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x1E26E560)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTES_OFFSET_2 UNITYSDK_OFFSET(0x1E26E570)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETMETHODBODY_OFFSET UNITYSDK_OFFSET(0x1E26E580)
#define SYSTEM_REFLECTION_MONOCMETHOD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E26E590)
#define SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTESDATA_OFFSET UNITYSDK_OFFSET(0x1E26E9E0)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_CORE_CLR_SECURITY_LEVEL_OFFSET UNITYSDK_OFFSET(0x1E26EA60)
#define SYSTEM_REFLECTION_MONOCMETHOD_GET_ISSECURITYCRITICAL_OFFSET UNITYSDK_OFFSET(0x1E26EA70)

namespace System::Reflection {
namespace offsets {
struct MonoCMethod_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 624u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_mhandle = 0x10u;
    static constexpr ::std::size_t kField_name = 0x18u;
    static constexpr ::std::size_t kField_reftype = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E26EA80u;
    static constexpr ::std::uintptr_t kRva_GetMethodImplementationFlags = 0x1E26D700u;
    static constexpr int kSlot_GetMethodImplementationFlags = 19;
    static constexpr ::std::uintptr_t kRva_GetParameters = 0x1E26D760u;
    static constexpr int kSlot_GetParameters = 18;
    static constexpr ::std::uintptr_t kRva_GetParametersInternal = 0x1E26D7A0u;
    static constexpr int kSlot_GetParametersInternal = 41;
    static constexpr ::std::uintptr_t kRva_GetParametersCount = 0x1E26D7E0u;
    static constexpr int kSlot_GetParametersCount = 42;
    static constexpr ::std::uintptr_t kRva_InternalInvoke = 0x1E26D830u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E26D850u;
    static constexpr int kSlot_Invoke = 22;
    static constexpr ::std::uintptr_t kRva_DoInvoke = 0x1E26DB00u;
    static constexpr ::std::uintptr_t kRva_InternalInvoke_2 = 0x1E26E220u;
    static constexpr ::std::uintptr_t kRva_Invoke_2 = 0x1E26E310u;
    static constexpr int kSlot_Invoke_2 = 43;
    static constexpr ::std::uintptr_t kRva_get_MethodHandle = 0x1E26E340u;
    static constexpr int kSlot_get_MethodHandle = 20;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x1E26E350u;
    static constexpr int kSlot_get_Attributes = 21;
    static constexpr ::std::uintptr_t kRva_get_CallingConvention = 0x1E26E360u;
    static constexpr int kSlot_get_CallingConvention = 23;
    static constexpr ::std::uintptr_t kRva_get_ContainsGenericParameters = 0x1E26E3C0u;
    static constexpr int kSlot_get_ContainsGenericParameters = 26;
    static constexpr ::std::uintptr_t kRva_get_ReflectedType = 0x1E26E490u;
    static constexpr int kSlot_get_ReflectedType = 10;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x1E26DAA0u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E26E4A0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_IsDefined = 0x1E26E550u;
    static constexpr int kSlot_IsDefined = 13;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes = 0x1E26E560u;
    static constexpr int kSlot_GetCustomAttributes = 11;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributes_2 = 0x1E26E570u;
    static constexpr int kSlot_GetCustomAttributes_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetMethodBody = 0x1E26E580u;
    static constexpr int kSlot_GetMethodBody = 38;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E26E590u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributesData = 0x1E26E9E0u;
    static constexpr int kSlot_GetCustomAttributesData = 14;
    static constexpr ::std::uintptr_t kRva_get_core_clr_security_level = 0x1E26EA60u;
    static constexpr ::std::uintptr_t kRva_get_IsSecurityCritical = 0x1E26EA70u;
    static constexpr int kSlot_get_IsSecurityCritical = 28;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCMethod_TypeDefinitionIndex = 624u;
#pragma pack(push, 1)
class MonoCMethod : public ::System::Reflection::RuntimeConstructorInfo {
public:
    ::System::IntPtr mhandle; // 0x10
    ::System::String* name; // 0x18
    ::System::Type* reftype; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E26EA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMethodImplementationFlags = ::System::Reflection::MethodImplAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodImplementationFlags { static constexpr ::std::uintptr_t rva = 0x1E26D700u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetMethodImplementationFlags"; using Fn = Fn_GetMethodImplementationFlags; };
    ::System::Reflection::MethodImplAttributes GetMethodImplementationFlags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETMETHODIMPLEMENTATIONFLAGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodImplAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETMETHODIMPLEMENTATIONFLAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodImplAttributes CallVirtual_GetMethodImplementationFlags() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodImplAttributes>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetParameters = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParameters { static constexpr ::std::uintptr_t rva = 0x1E26D760u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetParameters"; using Fn = Fn_GetParameters; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetParametersInternal = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersInternal { static constexpr ::std::uintptr_t rva = 0x1E26D7A0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetParametersInternal"; using Fn = Fn_GetParametersInternal; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParametersInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERSINTERNAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERSINTERNAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParametersInternal() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_GetParametersCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetParametersCount { static constexpr ::std::uintptr_t rva = 0x1E26D7E0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetParametersCount"; using Fn = Fn_GetParametersCount; };
    ::System::Int32 GetParametersCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETPARAMETERSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetParametersCount() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_InternalInvoke = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Exception**, const ::MethodInfo*);
    struct Hook_InternalInvoke { static constexpr ::std::uintptr_t rva = 0x1E26D830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInvoke"; using Fn = Fn_InternalInvoke; };
    ::Il2CppObject* InternalInvoke(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, ::System::Exception** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_INTERNALINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, ::System::Exception**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_INTERNALINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Invoke = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E26D850u; static constexpr int slot = 22; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::Il2CppObject* Invoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_INVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Invoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2, a3, a4, a5);
    }
    using Fn_DoInvoke = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_DoInvoke { static constexpr ::std::uintptr_t rva = 0x1E26DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoInvoke"; using Fn = Fn_DoInvoke; };
    ::Il2CppObject* DoInvoke(::Il2CppObject* a1, ::System::Reflection::BindingFlags a2, ::System::Reflection::Binder* a3, ::Il2CppArray<::Il2CppObject*>* a4, ::System::Globalization::CultureInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_DOINVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_DOINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_InternalInvoke_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_InternalInvoke_2 { static constexpr ::std::uintptr_t rva = 0x1E26E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalInvoke"; using Fn = Fn_InternalInvoke_2; };
    ::Il2CppObject* InternalInvoke_2(::Il2CppObject* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_INTERNALINVOKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_INTERNALINVOKE_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke_2 = ::Il2CppObject* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*);
    struct Hook_Invoke_2 { static constexpr ::std::uintptr_t rva = 0x1E26E310u; static constexpr int slot = 43; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke_2; };
    ::Il2CppObject* Invoke_2(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Globalization::CultureInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_INVOKE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Reflection::BindingFlags, ::System::Reflection::Binder*, ::Il2CppArray<::Il2CppObject*>*, ::System::Globalization::CultureInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_INVOKE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_Invoke_2(::System::Reflection::BindingFlags a1, ::System::Reflection::Binder* a2, ::Il2CppArray<::Il2CppObject*>* a3, ::System::Globalization::CultureInfo* a4) {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3, a4);
    }
    using Fn_get_MethodHandle = ::System::RuntimeMethodHandle (*)(void*, const ::MethodInfo*);
    struct Hook_get_MethodHandle { static constexpr ::std::uintptr_t rva = 0x1E26E340u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_MethodHandle"; using Fn = Fn_get_MethodHandle; };
    ::System::RuntimeMethodHandle get_MethodHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_METHODHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::RuntimeMethodHandle (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_METHODHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::RuntimeMethodHandle CallVirtual_get_MethodHandle() {
        return ::unitysdk::invoke_virtual<::System::RuntimeMethodHandle>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_Attributes = ::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x1E26E350u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::MethodAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodAttributes>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_CallingConvention = ::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallingConvention { static constexpr ::std::uintptr_t rva = 0x1E26E360u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_CallingConvention"; using Fn = Fn_get_CallingConvention; };
    ::System::Reflection::CallingConventions get_CallingConvention(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_CALLINGCONVENTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_CALLINGCONVENTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::CallingConventions CallVirtual_get_CallingConvention() {
        return ::unitysdk::invoke_virtual<::System::Reflection::CallingConventions>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_ContainsGenericParameters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ContainsGenericParameters { static constexpr ::std::uintptr_t rva = 0x1E26E3C0u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ContainsGenericParameters"; using Fn = Fn_get_ContainsGenericParameters; };
    ::System::Boolean get_ContainsGenericParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_CONTAINSGENERICPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_CONTAINSGENERICPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ContainsGenericParameters() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_ReflectedType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReflectedType { static constexpr ::std::uintptr_t rva = 0x1E26E490u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_ReflectedType"; using Fn = Fn_get_ReflectedType; };
    ::System::Type* get_ReflectedType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_REFLECTEDTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_REFLECTEDTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReflectedType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x1E26DAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E26E4A0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_IsDefined = ::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_IsDefined { static constexpr ::std::uintptr_t rva = 0x1E26E550u; static constexpr int slot = 13; static constexpr ::std::string_view name = "IsDefined"; using Fn = Fn_IsDefined; };
    ::System::Boolean IsDefined(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_ISDEFINED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_ISDEFINED_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsDefined(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_GetCustomAttributes = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes { static constexpr ::std::uintptr_t rva = 0x1E26E560u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetCustomAttributes_2 = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetCustomAttributes_2 { static constexpr ::std::uintptr_t rva = 0x1E26E570u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetCustomAttributes"; using Fn = Fn_GetCustomAttributes_2; };
    ::Il2CppArray<::Il2CppObject*>* GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Type*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTES_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::Il2CppArray<::Il2CppObject*>* CallVirtual_GetCustomAttributes_2(::System::Type* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::Il2CppObject*>*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_GetMethodBody = ::System::Reflection::MethodBody* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethodBody { static constexpr ::std::uintptr_t rva = 0x1E26E580u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetMethodBody"; using Fn = Fn_GetMethodBody; };
    ::System::Reflection::MethodBody* GetMethodBody(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETMETHODBODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodBody* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETMETHODBODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodBody* CallVirtual_GetMethodBody() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodBody*>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E26E590u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetCustomAttributesData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCustomAttributesData { static constexpr ::std::uintptr_t rva = 0x1E26E9E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "GetCustomAttributesData"; using Fn = Fn_GetCustomAttributesData; };
    ::Il2CppObject* GetCustomAttributesData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTESDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GETCUSTOMATTRIBUTESDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetCustomAttributesData() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_core_clr_security_level = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_core_clr_security_level { static constexpr ::std::uintptr_t rva = 0x1E26EA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_core_clr_security_level"; using Fn = Fn_get_core_clr_security_level; };
    static ::System::Int32 get_core_clr_security_level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_CORE_CLR_SECURITY_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_CORE_CLR_SECURITY_LEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsSecurityCritical = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSecurityCritical { static constexpr ::std::uintptr_t rva = 0x1E26EA70u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_IsSecurityCritical"; using Fn = Fn_get_IsSecurityCritical; };
    ::System::Boolean get_IsSecurityCritical(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_MONOCMETHOD_GET_ISSECURITYCRITICAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_MONOCMETHOD_GET_ISSECURITYCRITICAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSecurityCritical() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCMethod) == 0x28, "MonoCMethod size mismatch");
static_assert(offsetof(MonoCMethod, mhandle) == 0x10, "MonoCMethod.mhandle offset mismatch");
static_assert(offsetof(MonoCMethod, name) == 0x18, "MonoCMethod.name offset mismatch");
static_assert(offsetof(MonoCMethod, reftype) == 0x20, "MonoCMethod.reftype offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection
