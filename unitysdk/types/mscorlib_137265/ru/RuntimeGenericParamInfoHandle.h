#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_RUNTIMEGENERICPARAMINFOHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MONO_RUNTIMEGENERICPARAMINFOHANDLE_GET_CONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x3EB1320)
#define MONO_RUNTIMEGENERICPARAMINFOHANDLE_GET_ATTRIBUTES_OFFSET UNITYSDK_OFFSET(0x3EB1330)
#define MONO_RUNTIMEGENERICPARAMINFOHANDLE_GETCONSTRAINTS_OFFSET UNITYSDK_OFFSET(0x3EB1320)
#define MONO_RUNTIMEGENERICPARAMINFOHANDLE_GETCONSTRAINTSCOUNT_OFFSET UNITYSDK_OFFSET(0x3EB1350)

namespace Mono {
namespace offsets {
struct RuntimeGenericParamInfoHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Constraints = 0x3EB1320u;
    static constexpr ::std::uintptr_t kRva_get_Attributes = 0x3EB1330u;
    static constexpr ::std::uintptr_t kRva_GetConstraints = 0x3EB1320u;
    static constexpr ::std::uintptr_t kRva_GetConstraintsCount = 0x3EB1350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeGenericParamInfoHandle_TypeDefinitionIndex = 7u;
#pragma pack(push, 1)
struct RuntimeGenericParamInfoHandle {
    ::Mono::RuntimeStructs__GenericParamInfo* value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGENERICPARAMINFOHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGENERICPARAMINFOHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Constraints = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Constraints { static constexpr ::std::uintptr_t rva = 0x3EB1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Constraints"; using Fn = Fn_get_Constraints; };
    ::Il2CppArray<::System::Type*>* get_Constraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGENERICPARAMINFOHANDLE_GET_CONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGENERICPARAMINFOHANDLE_GET_CONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Attributes = ::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attributes { static constexpr ::std::uintptr_t rva = 0x3EB1330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Attributes"; using Fn = Fn_get_Attributes; };
    ::System::Reflection::GenericParameterAttributes get_Attributes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGENERICPARAMINFOHANDLE_GET_ATTRIBUTES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::GenericParameterAttributes (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGENERICPARAMINFOHANDLE_GET_ATTRIBUTES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConstraints = ::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConstraints { static constexpr ::std::uintptr_t rva = 0x3EB1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstraints"; using Fn = Fn_GetConstraints; };
    ::Il2CppArray<::System::Type*>* GetConstraints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGENERICPARAMINFOHANDLE_GETCONSTRAINTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Type*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGENERICPARAMINFOHANDLE_GETCONSTRAINTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetConstraintsCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetConstraintsCount { static constexpr ::std::uintptr_t rva = 0x3EB1350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConstraintsCount"; using Fn = Fn_GetConstraintsCount; };
    ::System::Int32 GetConstraintsCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMEGENERICPARAMINFOHANDLE_GETCONSTRAINTSCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMEGENERICPARAMINFOHANDLE_GETCONSTRAINTSCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeGenericParamInfoHandle) == 0x8, "RuntimeGenericParamInfoHandle size mismatch");
static_assert(offsetof(RuntimeGenericParamInfoHandle, value) == 0x0, "RuntimeGenericParamInfoHandle.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
