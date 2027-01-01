#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/sa/SafeHandleZeroOrMinusOneIsInvalid.h"

#define SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x212294C0)
#define SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_CCTOR_OFFSET UNITYSDK_OFFSET(0x2122A380)
#define SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_RELEASEHANDLE_OFFSET UNITYSDK_OFFSET(0x212295E0)
#define SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_REGISTERFORBLOCKINGSYSCALL_OFFSET UNITYSDK_OFFSET(0x21229D90)
#define SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_UNREGISTERFORBLOCKINGSYSCALL_OFFSET UNITYSDK_OFFSET(0x2122A180)

namespace System::Net::Sockets {
namespace offsets {
struct SafeSocketHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2917u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_threads_stacktraces = 0x20u;
    static constexpr ::std::size_t kField_blocking_threads = 0x28u;
    static constexpr ::std::size_t kField_in_cleanup = 0x30u;
    static constexpr ::std::uint32_t kStatic_THROW_ON_ABORT_RETRIES = 0x10270u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x212294C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x2122A380u;
    static constexpr ::std::uintptr_t kRva_ReleaseHandle = 0x212295E0u;
    static constexpr int kSlot_ReleaseHandle = 7;
    static constexpr ::std::uintptr_t kRva_RegisterForBlockingSyscall = 0x21229D90u;
    static constexpr ::std::uintptr_t kRva_UnRegisterForBlockingSyscall = 0x2122A180u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SafeSocketHandle_TypeDefinitionIndex = 2917u;
#pragma pack(push, 1)
class SafeSocketHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid {
public:
    ::Il2CppDictionary<::System::Threading::Thread*, ::System::Diagnostics::StackTrace*>* threads_stacktraces; // 0x20
    ::Il2CppList<::System::Threading::Thread*>* blocking_threads; // 0x28
    ::System::Boolean in_cleanup; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Boolean* StaticGet_THROW_ON_ABORT_RETRIES() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(SafeSocketHandle_TypeDefinitionIndex, 0x10270u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x212294C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x2122A380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ReleaseHandle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseHandle { static constexpr ::std::uintptr_t rva = 0x212295E0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "ReleaseHandle"; using Fn = Fn_ReleaseHandle; };
    ::System::Boolean ReleaseHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_RELEASEHANDLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_RELEASEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ReleaseHandle() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RegisterForBlockingSyscall = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RegisterForBlockingSyscall { static constexpr ::std::uintptr_t rva = 0x21229D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterForBlockingSyscall"; using Fn = Fn_RegisterForBlockingSyscall; };
    ::System::Void RegisterForBlockingSyscall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_REGISTERFORBLOCKINGSYSCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_REGISTERFORBLOCKINGSYSCALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UnRegisterForBlockingSyscall = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnRegisterForBlockingSyscall { static constexpr ::std::uintptr_t rva = 0x2122A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterForBlockingSyscall"; using Fn = Fn_UnRegisterForBlockingSyscall; };
    ::System::Void UnRegisterForBlockingSyscall(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_UNREGISTERFORBLOCKINGSYSCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_NET_SOCKETS_SAFESOCKETHANDLE_UNREGISTERFORBLOCKINGSYSCALL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SafeSocketHandle) == 0x38, "SafeSocketHandle size mismatch");
static_assert(offsetof(SafeSocketHandle, threads_stacktraces) == 0x20, "SafeSocketHandle.threads_stacktraces offset mismatch");
static_assert(offsetof(SafeSocketHandle, blocking_threads) == 0x28, "SafeSocketHandle.blocking_threads offset mismatch");
static_assert(offsetof(SafeSocketHandle, in_cleanup) == 0x30, "SafeSocketHandle.in_cleanup offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Net::Sockets
