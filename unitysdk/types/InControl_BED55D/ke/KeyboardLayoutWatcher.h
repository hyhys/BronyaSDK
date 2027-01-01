#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define INCONTROL_KEYBOARDLAYOUTWATCHER_CTOR_OFFSET UNITYSDK_OFFSET(0x1D9A4CB0)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_GETFOREGROUNDWINDOW_OFFSET UNITYSDK_OFFSET(0x1D9A4D40)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_GETWINDOWTHREADPROCESSID_OFFSET UNITYSDK_OFFSET(0x1D9A4DC0)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_GETKEYBOARDLAYOUT_OFFSET UNITYSDK_OFFSET(0x1D9A4E50)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_GETCURRENTKEYBOARDLAYOUT_OFFSET UNITYSDK_OFFSET(0x1D9A4ED0)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_CHECKKEYBOARDLAYOUT_OFFSET UNITYSDK_OFFSET(0x1D9A5060)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_RELEASEUNMANAGEDRESOURCES_OFFSET UNITYSDK_OFFSET(0x1D9A50A0)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1D9A50C0)
#define INCONTROL_KEYBOARDLAYOUTWATCHER_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1D9A5140)

namespace InControl {
namespace offsets {
struct KeyboardLayoutWatcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42495u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KeyboardLayoutChanged = 0x10u;
    static constexpr ::std::size_t kField__timer = 0x18u;
    static constexpr ::std::size_t kField__currentLayout = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D9A4CB0u;
    static constexpr ::std::uintptr_t kRva_GetForegroundWindow_ = 0x1D9A4D40u;
    static constexpr ::std::uintptr_t kRva_GetWindowThreadProcessId = 0x1D9A4DC0u;
    static constexpr ::std::uintptr_t kRva_GetKeyboardLayout = 0x1D9A4E50u;
    static constexpr ::std::uintptr_t kRva_GetCurrentKeyboardLayout = 0x1D9A4ED0u;
    static constexpr ::std::uintptr_t kRva_CheckKeyboardLayout = 0x1D9A5060u;
    static constexpr ::std::uintptr_t kRva_ReleaseUnmanagedResources = 0x1D9A50A0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1D9A50C0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1D9A5140u;
    static constexpr int kSlot_Finalize = 1;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KeyboardLayoutWatcher_TypeDefinitionIndex = 42495u;
#pragma pack(push, 1)
class KeyboardLayoutWatcher : public ::Il2CppObject {
public:
    ::InControl::KeyboardLayoutChanged* KeyboardLayoutChanged; // 0x10
    ::System::Threading::Timer* _timer; // 0x18
    ::System::Int32 _currentLayout; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D9A4CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetForegroundWindow_ = ::System::IntPtr (*)(const ::MethodInfo*);
    struct Hook_GetForegroundWindow_ { static constexpr ::std::uintptr_t rva = 0x1D9A4D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetForegroundWindow"; using Fn = Fn_GetForegroundWindow_; };
    static ::System::IntPtr GetForegroundWindow_(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_GETFOREGROUNDWINDOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_GETFOREGROUNDWINDOW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetWindowThreadProcessId = ::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_GetWindowThreadProcessId { static constexpr ::std::uintptr_t rva = 0x1D9A4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowThreadProcessId"; using Fn = Fn_GetWindowThreadProcessId; };
    static ::System::UInt32 GetWindowThreadProcessId(::System::IntPtr a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_GETWINDOWTHREADPROCESSID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::IntPtr, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_GETWINDOWTHREADPROCESSID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetKeyboardLayout = ::System::IntPtr (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetKeyboardLayout { static constexpr ::std::uintptr_t rva = 0x1D9A4E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyboardLayout"; using Fn = Fn_GetKeyboardLayout; };
    static ::System::IntPtr GetKeyboardLayout(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_GETKEYBOARDLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_GETKEYBOARDLAYOUT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCurrentKeyboardLayout = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentKeyboardLayout { static constexpr ::std::uintptr_t rva = 0x1D9A4ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentKeyboardLayout"; using Fn = Fn_GetCurrentKeyboardLayout; };
    ::System::Int32 GetCurrentKeyboardLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_GETCURRENTKEYBOARDLAYOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_GETCURRENTKEYBOARDLAYOUT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckKeyboardLayout = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CheckKeyboardLayout { static constexpr ::std::uintptr_t rva = 0x1D9A5060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckKeyboardLayout"; using Fn = Fn_CheckKeyboardLayout; };
    ::System::Void CheckKeyboardLayout(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_CHECKKEYBOARDLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_CHECKKEYBOARDLAYOUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReleaseUnmanagedResources = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseUnmanagedResources { static constexpr ::std::uintptr_t rva = 0x1D9A50A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseUnmanagedResources"; using Fn = Fn_ReleaseUnmanagedResources; };
    ::System::Void ReleaseUnmanagedResources(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_RELEASEUNMANAGEDRESOURCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_RELEASEUNMANAGEDRESOURCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1D9A50C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1D9A5140u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_KEYBOARDLAYOUTWATCHER_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_KEYBOARDLAYOUTWATCHER_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KeyboardLayoutWatcher) == 0x28, "KeyboardLayoutWatcher size mismatch");
static_assert(offsetof(KeyboardLayoutWatcher, KeyboardLayoutChanged) == 0x10, "KeyboardLayoutWatcher.KeyboardLayoutChanged offset mismatch");
static_assert(offsetof(KeyboardLayoutWatcher, _timer) == 0x18, "KeyboardLayoutWatcher._timer offset mismatch");
static_assert(offsetof(KeyboardLayoutWatcher, _currentLayout) == 0x20, "KeyboardLayoutWatcher._currentLayout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
