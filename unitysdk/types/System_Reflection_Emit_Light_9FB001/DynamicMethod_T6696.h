#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/me/MethodInfo.h"

#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_CTOR_OFFSET UNITYSDK_OFFSET(0x2102B9B0)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x2102BA00)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_CALLINGCONVENTION_OFFSET UNITYSDK_OFFSET(0x2102BA50)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_DECLARINGTYPE_OFFSET UNITYSDK_OFFSET(0x2102BAA0)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_NAME_OFFSET UNITYSDK_OFFSET(0x2102BAF0)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_RETURNPARAMETER_OFFSET UNITYSDK_OFFSET(0x2102BB40)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_RETURNTYPE_OFFSET UNITYSDK_OFFSET(0x2102BB90)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GETILGENERATOR_OFFSET UNITYSDK_OFFSET(0x2102BBE0)
#define SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x2102BC30)

namespace System::Reflection::Emit {
namespace offsets {
struct DynamicMethod_T6696_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6696u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2102B9B0u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x2102BA00u;
    static constexpr int kSlot_get_Attributes = 21;
    static constexpr ::std::uintptr_t kRva_get_CallingConvention = 0x2102BA50u;
    static constexpr int kSlot_get_CallingConvention = 23;
    static constexpr ::std::uintptr_t kRva_get_DeclaringType = 0x2102BAA0u;
    static constexpr int kSlot_get_DeclaringType = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x2102BAF0u;
    static constexpr int kSlot_get_Name = 8;
    static constexpr ::std::uintptr_t kRva_get_ReturnParameter = 0x2102BB40u;
    static constexpr int kSlot_get_ReturnParameter = 49;
    static constexpr ::std::uintptr_t kRva_get_ReturnType = 0x2102BB90u;
    static constexpr int kSlot_get_ReturnType = 48;
    static constexpr ::std::uintptr_t kRva_GetILGenerator = 0x2102BBE0u;
    static constexpr ::std::uintptr_t kRva_GetParameters = 0x2102BC30u;
    static constexpr int kSlot_GetParameters = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicMethod_T6696_TypeDefinitionIndex = 6696u;
#pragma pack(push, 1)
class DynamicMethod_T6696 : public ::System::Reflection::MethodInfo_ {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2102B9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::System::Type* a2, ::Il2CppArray<::System::Type*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Type*, ::Il2CppArray<::System::Type*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_get_Attributes = ::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x2102BA00u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::MethodAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodAttributes CallVirtual_get_Attributes() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodAttributes>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_CallingConvention = ::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*);
    struct Hook_get_CallingConvention { static constexpr ::std::uintptr_t rva = 0x2102BA50u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_CallingConvention"; using Fn = Fn_get_CallingConvention; };
    ::System::Reflection::CallingConventions get_CallingConvention(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_CALLINGCONVENTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::CallingConventions (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_CALLINGCONVENTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::CallingConventions CallVirtual_get_CallingConvention() {
        return ::unitysdk::invoke_virtual<::System::Reflection::CallingConventions>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_DeclaringType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeclaringType { static constexpr ::std::uintptr_t rva = 0x2102BAA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_DeclaringType"; using Fn = Fn_get_DeclaringType; };
    ::System::Type* get_DeclaringType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_DECLARINGTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_DECLARINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_DeclaringType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x2102BAF0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_ReturnParameter = ::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnParameter { static constexpr ::std::uintptr_t rva = 0x2102BB40u; static constexpr int slot = 49; static constexpr ::std::string_view name = "get_ReturnParameter"; using Fn = Fn_get_ReturnParameter; };
    ::System::Reflection::ParameterInfo* get_ReturnParameter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_RETURNPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::ParameterInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_RETURNPARAMETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::ParameterInfo* CallVirtual_get_ReturnParameter() {
        return ::unitysdk::invoke_virtual<::System::Reflection::ParameterInfo*>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_get_ReturnType = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReturnType { static constexpr ::std::uintptr_t rva = 0x2102BB90u; static constexpr int slot = 48; static constexpr ::std::string_view name = "get_ReturnType"; using Fn = Fn_get_ReturnType; };
    ::System::Type* get_ReturnType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_RETURNTYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GET_RETURNTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_ReturnType() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_GetILGenerator = ::System::Reflection::Emit::ILGenerator* (*)(void*, const ::MethodInfo*);
    struct Hook_GetILGenerator { static constexpr ::std::uintptr_t rva = 0x2102BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetILGenerator"; using Fn = Fn_GetILGenerator; };
    ::System::Reflection::Emit::ILGenerator* GetILGenerator(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GETILGENERATOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::ILGenerator* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GETILGENERATOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetParameters = ::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParameters { static constexpr ::std::uintptr_t rva = 0x2102BC30u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetParameters"; using Fn = Fn_GetParameters; };
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* GetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GETPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Reflection::ParameterInfo*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_REFLECTION_EMIT_DYNAMICMETHOD_T6696_GETPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::Reflection::ParameterInfo*>* CallVirtual_GetParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::Reflection::ParameterInfo*>*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicMethod_T6696) == 0x10, "DynamicMethod_T6696 size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Reflection::Emit
