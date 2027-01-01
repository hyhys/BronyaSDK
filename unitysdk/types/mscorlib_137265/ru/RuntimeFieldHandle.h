#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_RUNTIMEFIELDHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x9AB0)
#define SYSTEM_RUNTIMEFIELDHANDLE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x3EC0D80)
#define SYSTEM_RUNTIMEFIELDHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x1D30)
#define SYSTEM_RUNTIMEFIELDHANDLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x3EC0D90)
#define SYSTEM_RUNTIMEFIELDHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EC0DA0)
#define SYSTEM_RUNTIMEFIELDHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xEC20)
#define SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E307670)
#define SYSTEM_RUNTIMEFIELDHANDLE_SETVALUE_OFFSET UNITYSDK_OFFSET(0x1E307680)
#define SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEDIRECT_OFFSET UNITYSDK_OFFSET(0x1E307690)

namespace System {
namespace offsets {
struct RuntimeFieldHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 422u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_value = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x9AB0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x3EC0D80u;
    static constexpr ::std::uintptr_t kRva_get_Value = 0x1D30u;
    static constexpr ::std::uintptr_t kRva_GetObjectData = 0x3EC0D90u;
    static constexpr int kSlot_GetObjectData = 4;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EC0DA0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xEC20u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_SetValueInternal = 0x1E307670u;
    static constexpr ::std::uintptr_t kRva_SetValue = 0x1E307680u;
    static constexpr ::std::uintptr_t kRva_SetValueDirect = 0x1E307690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeFieldHandle_TypeDefinitionIndex = 422u;
#pragma pack(push, 1)
struct RuntimeFieldHandle {
    ::System::IntPtr value; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x9AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x3EC0D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; };
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void _ctor_2(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Value = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_get_Value { static constexpr ::std::uintptr_t rva = 0x1D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Value"; using Fn = Fn_get_Value; };
    ::System::IntPtr get_Value(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_GET_VALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_GET_VALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    struct Hook_GetObjectData { static constexpr ::std::uintptr_t rva = 0x3EC0D90u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetObjectData"; };
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, _SdkP1, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    template <typename _SdkP1 = ::System::Runtime::Serialization::StreamingContext>
    ::System::Void CallVirtual_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, _SdkP1 a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EC0DA0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_SetValueInternal = ::System::Void (*)(::System::Reflection::FieldInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetValueInternal { static constexpr ::std::uintptr_t rva = 0x1E307670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueInternal"; using Fn = Fn_SetValueInternal; };
    static ::System::Void SetValueInternal(::System::Reflection::FieldInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::FieldInfo*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEINTERNAL_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SetValue = ::System::Void (*)(::System::Reflection::RtFieldInfo*, ::Il2CppObject*, ::Il2CppObject*, ::System::RuntimeType*, ::System::Reflection::FieldAttributes, ::System::RuntimeType*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_SetValue { static constexpr ::std::uintptr_t rva = 0x1E307680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValue"; using Fn = Fn_SetValue; };
    static ::System::Void SetValue(::System::Reflection::RtFieldInfo* a1, ::Il2CppObject* a2, ::Il2CppObject* a3, ::System::RuntimeType* a4, ::System::Reflection::FieldAttributes a5, ::System::RuntimeType* a6, ::System::Boolean* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_SETVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::RtFieldInfo*, ::Il2CppObject*, ::Il2CppObject*, ::System::RuntimeType*, ::System::Reflection::FieldAttributes, ::System::RuntimeType*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_SETVALUE_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_SetValueDirect = ::System::Void (*)(::System::Reflection::RtFieldInfo*, ::System::RuntimeType*, void*, ::Il2CppObject*, ::System::RuntimeType*, const ::MethodInfo*);
    struct Hook_SetValueDirect { static constexpr ::std::uintptr_t rva = 0x1E307690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetValueDirect"; using Fn = Fn_SetValueDirect; };
    static ::System::Void SetValueDirect(::System::Reflection::RtFieldInfo* a1, ::System::RuntimeType* a2, void* a3, ::Il2CppObject* a4, ::System::RuntimeType* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEDIRECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::RtFieldInfo*, ::System::RuntimeType*, void*, ::Il2CppObject*, ::System::RuntimeType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIMEFIELDHANDLE_SETVALUEDIRECT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeFieldHandle) == 0x8, "RuntimeFieldHandle size mismatch");
static_assert(offsetof(RuntimeFieldHandle, value) == 0x0, "RuntimeFieldHandle.value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
