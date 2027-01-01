#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10A730)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_OFFSET UNITYSDK_OFFSET(0x1E10A870)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10EEF0)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_OFFSET UNITYSDK_OFFSET(0x1E10A790)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10EF10)
#define SYSTEM_THREADING_NATIVEEVENTCALLS_CLOSEEVENT_INTERNAL_OFFSET UNITYSDK_OFFSET(0x1E10EF30)

namespace System::Threading {
namespace offsets {
struct NativeEventCalls_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 875u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_CreateEvent_internal = 0x1E10A730u;
    static constexpr ::std::uintptr_t kRva_SetEvent_ = 0x1E10A870u;
    static constexpr ::std::uintptr_t kRva_SetEvent_internal = 0x1E10EEF0u;
    static constexpr ::std::uintptr_t kRva_ResetEvent_ = 0x1E10A790u;
    static constexpr ::std::uintptr_t kRva_ResetEvent_internal = 0x1E10EF10u;
    static constexpr ::std::uintptr_t kRva_CloseEvent_internal = 0x1E10EF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeEventCalls_TypeDefinitionIndex = 875u;
#pragma pack(push, 1)
class NativeEventCalls : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CreateEvent_internal = ::System::IntPtr (*)(::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateEvent_internal { static constexpr ::std::uintptr_t rva = 0x1E10A730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateEvent_internal"; using Fn = Fn_CreateEvent_internal; };
    static ::System::IntPtr CreateEvent_internal(::System::Boolean a1, ::System::Boolean a2, ::System::String* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::Boolean, ::System::Boolean, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_NATIVEEVENTCALLS_CREATEEVENT_INTERNAL_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_SetEvent_ = ::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*);
    struct Hook_SetEvent_ { static constexpr ::std::uintptr_t rva = 0x1E10A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEvent"; using Fn = Fn_SetEvent_; };
    static ::System::Boolean SetEvent_(::Microsoft::Win32::SafeHandles::SafeWaitHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetEvent_internal = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetEvent_internal { static constexpr ::std::uintptr_t rva = 0x1E10EEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEvent_internal"; using Fn = Fn_SetEvent_internal; };
    static ::System::Boolean SetEvent_internal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_NATIVEEVENTCALLS_SETEVENT_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetEvent_ = ::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*);
    struct Hook_ResetEvent_ { static constexpr ::std::uintptr_t rva = 0x1E10A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEvent"; using Fn = Fn_ResetEvent_; };
    static ::System::Boolean ResetEvent_(::Microsoft::Win32::SafeHandles::SafeWaitHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Microsoft::Win32::SafeHandles::SafeWaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetEvent_internal = ::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_ResetEvent_internal { static constexpr ::std::uintptr_t rva = 0x1E10EF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetEvent_internal"; using Fn = Fn_ResetEvent_internal; };
    static ::System::Boolean ResetEvent_internal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_NATIVEEVENTCALLS_RESETEVENT_INTERNAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CloseEvent_internal = ::System::Void (*)(::System::IntPtr, const ::MethodInfo*);
    struct Hook_CloseEvent_internal { static constexpr ::std::uintptr_t rva = 0x1E10EF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CloseEvent_internal"; using Fn = Fn_CloseEvent_internal; };
    static ::System::Void CloseEvent_internal(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_NATIVEEVENTCALLS_CLOSEEVENT_INTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_NATIVEEVENTCALLS_CLOSEEVENT_INTERNAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeEventCalls) == 0x10, "NativeEventCalls size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
