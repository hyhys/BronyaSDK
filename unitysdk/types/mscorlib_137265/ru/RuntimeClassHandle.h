#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MONO_RUNTIMECLASSHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define MONO_RUNTIMECLASSHANDLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x9AB0)
#define MONO_RUNTIMECLASSHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define MONO_RUNTIMECLASSHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB1270)
#define MONO_RUNTIMECLASSHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define MONO_RUNTIMECLASSHANDLE_GETTYPEFROMCLASS_OFFSET UNITYSDK_OFFSET(0x1E032030)
#define MONO_RUNTIMECLASSHANDLE_GETTYPEHANDLE_OFFSET UNITYSDK_OFFSET(0x3EB1280)

namespace Mono {
namespace offsets {
struct RuntimeClassHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB1270u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_GetTypeFromClass = 0x1E032030u;
    static constexpr ::std::uintptr_t kRva_GetTypeHandle = 0x3EB1280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeClassHandle_TypeDefinitionIndex = 5u;
#pragma pack(push, 1)
struct RuntimeClassHandle {
    ::Mono::RuntimeStructs__MonoClass* value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::RuntimeStructs__MonoClass*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::RuntimeStructs__MonoClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::RuntimeStructs__MonoClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Value = ::Mono::RuntimeStructs__MonoClass* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::Mono::RuntimeStructs__MonoClass* get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_GET_VALUE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Mono::RuntimeStructs__MonoClass* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB1270u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_GetTypeFromClass = ::System::IntPtr (*)(::Mono::RuntimeStructs__MonoClass*, const ::MethodInfo*);
    struct Hook_GetTypeFromClass { static constexpr ::std::uintptr_t rva = 0x1E032030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFromClass"; using Fn = Fn_GetTypeFromClass; };
    static ::System::IntPtr GetTypeFromClass(::Mono::RuntimeStructs__MonoClass* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_GETTYPEFROMCLASS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::Mono::RuntimeStructs__MonoClass*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_GETTYPEFROMCLASS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_GetTypeHandle { static constexpr ::std::uintptr_t rva = 0x3EB1280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeHandle"; };
    template <typename _SdkRet = ::System::RuntimeTypeHandle>
    _SdkRet GetTypeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_RUNTIMECLASSHANDLE_GETTYPEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_RUNTIMECLASSHANDLE_GETTYPEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeClassHandle) == 0x8, "RuntimeClassHandle size mismatch");
static_assert(offsetof(RuntimeClassHandle, value) == 0x0, "RuntimeClassHandle.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono
