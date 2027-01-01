#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_ASYNCFLOWCONTROL_SETUP_OFFSET UNITYSDK_OFFSET(0x3EB36E0)
#define SYSTEM_THREADING_ASYNCFLOWCONTROL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x3EB37B0)
#define SYSTEM_THREADING_ASYNCFLOWCONTROL_UNDO_OFFSET UNITYSDK_OFFSET(0x3EB37B0)
#define SYSTEM_THREADING_ASYNCFLOWCONTROL_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x3EB37C0)
#define SYSTEM_THREADING_ASYNCFLOWCONTROL_EQUALS_OFFSET UNITYSDK_OFFSET(0x3EB37D0)
#define SYSTEM_THREADING_ASYNCFLOWCONTROL_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x3EB3840)

namespace System::Threading {
namespace offsets {
struct AsyncFlowControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 830u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_useEC = 0x0u;
    static constexpr ::std::size_t kField__ec = 0x8u;
    static constexpr ::std::size_t kField__thread = 0x10u;
    static constexpr ::std::uintptr_t kRva_Setup = 0x3EB36E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x3EB37B0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Undo = 0x3EB37B0u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x3EB37C0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x3EB37D0u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x3EB3840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AsyncFlowControl_TypeDefinitionIndex = 830u;
#pragma pack(push, 1)
struct AsyncFlowControl {
    ::System::Boolean useEC; // 0x0
    ::std::uint8_t _pad_0x1[0x7];
    ::System::Threading::ExecutionContext* _ec; // 0x8
    ::System::Threading::Thread* _thread; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_Setup = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0x3EB36E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ASYNCFLOWCONTROL_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ASYNCFLOWCONTROL_SETUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x3EB37B0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ASYNCFLOWCONTROL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ASYNCFLOWCONTROL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Undo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Undo { static constexpr ::std::uintptr_t rva = 0x3EB37B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Undo"; using Fn = Fn_Undo; };
    ::System::Void Undo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ASYNCFLOWCONTROL_UNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ASYNCFLOWCONTROL_UNDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x3EB37C0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ASYNCFLOWCONTROL_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ASYNCFLOWCONTROL_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x3EB37D0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ASYNCFLOWCONTROL_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ASYNCFLOWCONTROL_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::Threading::AsyncFlowControl, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x3EB3840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::Threading::AsyncFlowControl a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_ASYNCFLOWCONTROL_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::AsyncFlowControl, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_ASYNCFLOWCONTROL_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AsyncFlowControl) == 0x18, "AsyncFlowControl size mismatch");
static_assert(offsetof(AsyncFlowControl, useEC) == 0x0, "AsyncFlowControl.useEC offset mismatch");
static_assert(offsetof(AsyncFlowControl, _ec) == 0x8, "AsyncFlowControl._ec offset mismatch");
static_assert(offsetof(AsyncFlowControl, _thread) == 0x10, "AsyncFlowControl._thread offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
