#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/cr/CriticalFinalizerObject.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E2908B0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E290930)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_SETHANDLE_OFFSET UNITYSDK_OFFSET(0x1E290A00)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSGETHANDLE_OFFSET UNITYSDK_OFFSET(0x1E290A10)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_GET_ISCLOSED_OFFSET UNITYSDK_OFFSET(0x1E290A20)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_CLOSE_OFFSET UNITYSDK_OFFSET(0x1E290A30)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E290AB0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E290B30)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_SETHANDLEASINVALID_OFFSET UNITYSDK_OFFSET(0x1E290CA0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSADDREF_OFFSET UNITYSDK_OFFSET(0x1E2907D0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSRELEASE_OFFSET UNITYSDK_OFFSET(0x1E290890)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_INTERNALDISPOSE_OFFSET UNITYSDK_OFFSET(0x1E290BF0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_INTERNALFINALIZE_OFFSET UNITYSDK_OFFSET(0x1E290C90)
#define SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSRELEASEINTERNAL_OFFSET UNITYSDK_OFFSET(0x1E290D20)

namespace System::Runtime::InteropServices {
namespace offsets {
struct SafeHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1434u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_handle = 0x10u;
    static constexpr ::std::size_t kField__state = 0x18u;
    static constexpr ::std::size_t kField__ownsHandle = 0x1Cu;
    static constexpr ::std::size_t kField__fullyInitialized = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E2908B0u;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E290930u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_SetHandle = 0x1E290A00u;
    static constexpr ::std::uintptr_t kRva_DangerousGetHandle = 0x1E290A10u;
    static constexpr ::std::uintptr_t kRva_get_IsClosed = 0x1E290A20u;
    static constexpr ::std::uintptr_t kRva_Close = 0x1E290A30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E290AB0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E290B30u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_SetHandleAsInvalid = 0x1E290CA0u;
    static constexpr ::std::uintptr_t kRva_DangerousAddRef = 0x1E2907D0u;
    static constexpr ::std::uintptr_t kRva_DangerousRelease = 0x1E290890u;
    static constexpr ::std::uintptr_t kRva_InternalDispose = 0x1E290BF0u;
    static constexpr ::std::uintptr_t kRva_InternalFinalize = 0x1E290C90u;
    static constexpr ::std::uintptr_t kRva_DangerousReleaseInternal = 0x1E290D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeHandle_TypeDefinitionIndex = 1434u;
#pragma pack(push, 1)
class SafeHandle : public ::System::Runtime::ConstrainedExecution::CriticalFinalizerObject {
public:
    ::System::IntPtr handle; // 0x10
    ::System::Int32 _state; // 0x18
    ::System::Boolean _ownsHandle; // 0x1C
    ::System::Boolean _fullyInitialized; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E2908B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E290930u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_SetHandle = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_SetHandle { static constexpr ::std::uintptr_t rva = 0x1E290A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandle"; using Fn = Fn_SetHandle; };
    ::System::Void SetHandle(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_SETHANDLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_SETHANDLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DangerousGetHandle = ::System::IntPtr (*)(void*, const ::MethodInfo*);
    struct Hook_DangerousGetHandle { static constexpr ::std::uintptr_t rva = 0x1E290A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DangerousGetHandle"; using Fn = Fn_DangerousGetHandle; };
    ::System::IntPtr DangerousGetHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSGETHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::IntPtr (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSGETHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClosed { static constexpr ::std::uintptr_t rva = 0x1E290A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsClosed"; using Fn = Fn_get_IsClosed; };
    ::System::Boolean get_IsClosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_GET_ISCLOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_GET_ISCLOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Close = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Close { static constexpr ::std::uintptr_t rva = 0x1E290A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Close"; using Fn = Fn_Close; };
    ::System::Void Close(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_CLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_CLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E290AB0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E290B30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_SetHandleAsInvalid = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetHandleAsInvalid { static constexpr ::std::uintptr_t rva = 0x1E290CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetHandleAsInvalid"; using Fn = Fn_SetHandleAsInvalid; };
    ::System::Void SetHandleAsInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_SETHANDLEASINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_SETHANDLEASINVALID_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DangerousAddRef = ::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_DangerousAddRef { static constexpr ::std::uintptr_t rva = 0x1E2907D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DangerousAddRef"; using Fn = Fn_DangerousAddRef; };
    ::System::Void DangerousAddRef(::System::Boolean* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSADDREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSADDREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DangerousRelease = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DangerousRelease { static constexpr ::std::uintptr_t rva = 0x1E290890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DangerousRelease"; using Fn = Fn_DangerousRelease; };
    ::System::Void DangerousRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSRELEASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSRELEASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalDispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalDispose { static constexpr ::std::uintptr_t rva = 0x1E290BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalDispose"; using Fn = Fn_InternalDispose; };
    ::System::Void InternalDispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_INTERNALDISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_INTERNALDISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InternalFinalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InternalFinalize { static constexpr ::std::uintptr_t rva = 0x1E290C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalFinalize"; using Fn = Fn_InternalFinalize; };
    ::System::Void InternalFinalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_INTERNALFINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_INTERNALFINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DangerousReleaseInternal = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DangerousReleaseInternal { static constexpr ::std::uintptr_t rva = 0x1E290D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DangerousReleaseInternal"; using Fn = Fn_DangerousReleaseInternal; };
    ::System::Void DangerousReleaseInternal(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSRELEASEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_RUNTIME_INTEROPSERVICES_SAFEHANDLE_DANGEROUSRELEASEINTERNAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeHandle) == 0x20, "SafeHandle size mismatch");
static_assert(offsetof(SafeHandle, handle) == 0x10, "SafeHandle.handle offset mismatch");
static_assert(offsetof(SafeHandle, _state) == 0x18, "SafeHandle._state offset mismatch");
static_assert(offsetof(SafeHandle, _ownsHandle) == 0x1C, "SafeHandle._ownsHandle offset mismatch");
static_assert(offsetof(SafeHandle, _fullyInitialized) == 0x1D, "SafeHandle._fullyInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Runtime::InteropServices
