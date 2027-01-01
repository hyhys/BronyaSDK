#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ma/MarshalByRefObject.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10F870)
#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_WAIT_OFFSET UNITYSDK_OFFSET(0x1E10F8E0)
#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_DOCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E1102B0)
#define SYSTEM_THREADING_REGISTEREDWAITHANDLE_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x1E110440)

namespace System::Threading {
namespace offsets {
struct RegisteredWaitHandle_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 877u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__cancelEvent = 0x18u;
    static constexpr ::std::size_t kField__finalEvent = 0x20u;
    static constexpr ::std::size_t kField__callback = 0x28u;
    static constexpr ::std::size_t kField__state = 0x30u;
    static constexpr ::std::size_t kField__waitObject = 0x38u;
    static constexpr ::std::size_t kField__callsInProcess = 0x40u;
    static constexpr ::std::size_t kField__unregistered = 0x44u;
    static constexpr ::std::size_t kField__executeOnlyOnce = 0x45u;
    static constexpr ::std::size_t kField__timeout = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10F870u;
    static constexpr ::std::uintptr_t kRva_Wait = 0x1E10F8E0u;
    static constexpr ::std::uintptr_t kRva_DoCallBack = 0x1E1102B0u;
    static constexpr ::std::uintptr_t kRva_Unregister = 0x1E110440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RegisteredWaitHandle_TypeDefinitionIndex = 877u;
#pragma pack(push, 1)
class RegisteredWaitHandle : public ::System::MarshalByRefObject {
public:
    ::System::Threading::ManualResetEvent* _cancelEvent; // 0x18
    ::System::Threading::WaitHandle* _finalEvent; // 0x20
    ::System::Threading::WaitOrTimerCallback* _callback; // 0x28
    ::Il2CppObject* _state; // 0x30
    ::System::Threading::WaitHandle* _waitObject; // 0x38
    ::System::Int32 _callsInProcess; // 0x40
    ::System::Boolean _unregistered; // 0x44
    ::System::Boolean _executeOnlyOnce; // 0x45
    ::std::uint8_t _pad_0x46[0x2];
    ::System::TimeSpan _timeout; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10F870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::WaitHandle* a1, ::System::Threading::WaitOrTimerCallback* a2, ::Il2CppObject* a3, ::System::TimeSpan a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_REGISTEREDWAITHANDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::WaitHandle*, ::System::Threading::WaitOrTimerCallback*, ::Il2CppObject*, ::System::TimeSpan, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_REGISTEREDWAITHANDLE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_Wait = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Wait { static constexpr ::std::uintptr_t rva = 0x1E10F8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait; };
    ::System::Void Wait(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_REGISTEREDWAITHANDLE_WAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_REGISTEREDWAITHANDLE_WAIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DoCallBack = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DoCallBack { static constexpr ::std::uintptr_t rva = 0x1E1102B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCallBack"; using Fn = Fn_DoCallBack; };
    ::System::Void DoCallBack(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_REGISTEREDWAITHANDLE_DOCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_REGISTEREDWAITHANDLE_DOCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Unregister = ::System::Boolean (*)(void*, ::System::Threading::WaitHandle*, const ::MethodInfo*);
    struct Hook_Unregister { static constexpr ::std::uintptr_t rva = 0x1E110440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unregister"; using Fn = Fn_Unregister; };
    ::System::Boolean Unregister(::System::Threading::WaitHandle* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_REGISTEREDWAITHANDLE_UNREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Threading::WaitHandle*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_REGISTEREDWAITHANDLE_UNREGISTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RegisteredWaitHandle) == 0x50, "RegisteredWaitHandle size mismatch");
static_assert(offsetof(RegisteredWaitHandle, _cancelEvent) == 0x18, "RegisteredWaitHandle._cancelEvent offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _finalEvent) == 0x20, "RegisteredWaitHandle._finalEvent offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _callback) == 0x28, "RegisteredWaitHandle._callback offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _state) == 0x30, "RegisteredWaitHandle._state offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _waitObject) == 0x38, "RegisteredWaitHandle._waitObject offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _callsInProcess) == 0x40, "RegisteredWaitHandle._callsInProcess offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _unregistered) == 0x44, "RegisteredWaitHandle._unregistered offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _executeOnlyOnce) == 0x45, "RegisteredWaitHandle._executeOnlyOnce offset mismatch");
static_assert(offsetof(RegisteredWaitHandle, _timeout) == 0x48, "RegisteredWaitHandle._timeout offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
