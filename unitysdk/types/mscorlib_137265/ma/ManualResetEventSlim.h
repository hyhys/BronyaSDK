#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10D320)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E10D3E0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E10D570)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E10E780)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_WAITHANDLE_OFFSET UNITYSDK_OFFSET(0x1E10CE00)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_ISSET_OFFSET UNITYSDK_OFFSET(0x1E10D090)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_ISSET_OFFSET UNITYSDK_OFFSET(0x1E10D0D0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_SPINCOUNT_OFFSET UNITYSDK_OFFSET(0x1E10D1B0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_SPINCOUNT_OFFSET UNITYSDK_OFFSET(0x1E10D200)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_WAITERS_OFFSET UNITYSDK_OFFSET(0x1E10D220)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_WAITERS_OFFSET UNITYSDK_OFFSET(0x1E10D250)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E10D4A0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_ENSURELOCKOBJECTCREATED_OFFSET UNITYSDK_OFFSET(0x1E10D770)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_LAZYINITIALIZEEVENT_OFFSET UNITYSDK_OFFSET(0x1E10CEC0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_OFFSET UNITYSDK_OFFSET(0x1E10D7B0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_OFFSET_2 UNITYSDK_OFFSET(0x1E10D7C0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_WAIT_OFFSET UNITYSDK_OFFSET(0x1E10DAE0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E10E4E0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E10E5C0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0x1E10CE70)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_CANCELLATIONTOKENCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E10E690)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_UPDATESTATEATOMICALLY_OFFSET UNITYSDK_OFFSET(0x1E10D140)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_EXTRACTSTATEPORTIONANDSHIFTRIGHT_OFFSET UNITYSDK_OFFSET(0x1E10D1F0)
#define SYSTEM_THREADING_MANUALRESETEVENTSLIM_EXTRACTSTATEPORTION_OFFSET UNITYSDK_OFFSET(0x1E10D0C0)

namespace System::Threading {
namespace offsets {
struct ManualResetEventSlim_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 808u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_eventObj = 0x10u;
    static constexpr ::std::size_t kField_m_lock = 0x18u;
    static constexpr ::std::size_t kField_m_combinedState = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_cancellationTokenCallback = 0x296E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10D320u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E10D3E0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E10D570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E10E780u;
    static constexpr ::std::uintptr_t kRva_get_WaitHandle = 0x1E10CE00u;
    static constexpr ::std::uintptr_t kRva_get_IsSet = 0x1E10D090u;
    static constexpr ::std::uintptr_t kRva_set_IsSet = 0x1E10D0D0u;
    static constexpr ::std::uintptr_t kRva_get_SpinCount = 0x1E10D1B0u;
    static constexpr ::std::uintptr_t kRva_set_SpinCount = 0x1E10D200u;
    static constexpr ::std::uintptr_t kRva_get_Waiters = 0x1E10D220u;
    static constexpr ::std::uintptr_t kRva_set_Waiters = 0x1E10D250u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E10D4A0u;
    static constexpr ::std::uintptr_t kRva_EnsureLockObjectCreated = 0x1E10D770u;
    static constexpr ::std::uintptr_t kRva_LazyInitializeEvent = 0x1E10CEC0u;
    static constexpr ::std::uintptr_t kRva_Set = 0x1E10D7B0u;
    static constexpr ::std::uintptr_t kRva_Set_2 = 0x1E10D7C0u;
    static constexpr ::std::uintptr_t kRva_Wait = 0x1E10DAE0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E10E4E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E10E5C0u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_ThrowIfDisposed = 0x1E10CE70u;
    static constexpr ::std::uintptr_t kRva_CancellationTokenCallback = 0x1E10E690u;
    static constexpr ::std::uintptr_t kRva_UpdateStateAtomically = 0x1E10D140u;
    static constexpr ::std::uintptr_t kRva_ExtractStatePortionAndShiftRight = 0x1E10D1F0u;
    static constexpr ::std::uintptr_t kRva_ExtractStatePortion = 0x1E10D0C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ManualResetEventSlim_TypeDefinitionIndex = 808u;
#pragma pack(push, 1)
class ManualResetEventSlim : public ::Il2CppObject {
public:
    ::System::Threading::ManualResetEvent* m_eventObj; // 0x10
    ::Il2CppObject* m_lock; // 0x18
    ::System::Int32 m_combinedState; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_cancellationTokenCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ManualResetEventSlim_TypeDefinitionIndex, 0x296E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E10D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E10D570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E10E780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_WaitHandle = ::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_get_WaitHandle { static constexpr ::std::uintptr_t rva = 0x1E10CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WaitHandle"; using Fn = Fn_get_WaitHandle; };
    ::System::Threading::WaitHandle* get_WaitHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_WAITHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::WaitHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_WAITHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSet = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSet { static constexpr ::std::uintptr_t rva = 0x1E10D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSet"; using Fn = Fn_get_IsSet; };
    ::System::Boolean get_IsSet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_ISSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_ISSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsSet = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsSet { static constexpr ::std::uintptr_t rva = 0x1E10D0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsSet"; using Fn = Fn_set_IsSet; };
    ::System::Void set_IsSet(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_ISSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_ISSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SpinCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpinCount { static constexpr ::std::uintptr_t rva = 0x1E10D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpinCount"; using Fn = Fn_get_SpinCount; };
    ::System::Int32 get_SpinCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_SPINCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_SPINCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SpinCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_SpinCount { static constexpr ::std::uintptr_t rva = 0x1E10D200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SpinCount"; using Fn = Fn_set_SpinCount; };
    ::System::Void set_SpinCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_SPINCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_SPINCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Waiters = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Waiters { static constexpr ::std::uintptr_t rva = 0x1E10D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Waiters"; using Fn = Fn_get_Waiters; };
    ::System::Int32 get_Waiters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_WAITERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_GET_WAITERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Waiters = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Waiters { static constexpr ::std::uintptr_t rva = 0x1E10D250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Waiters"; using Fn = Fn_set_Waiters; };
    ::System::Void set_Waiters(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_WAITERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_WAITERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E10D4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Boolean a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EnsureLockObjectCreated = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureLockObjectCreated { static constexpr ::std::uintptr_t rva = 0x1E10D770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureLockObjectCreated"; using Fn = Fn_EnsureLockObjectCreated; };
    ::System::Void EnsureLockObjectCreated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_ENSURELOCKOBJECTCREATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_ENSURELOCKOBJECTCREATED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LazyInitializeEvent = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LazyInitializeEvent { static constexpr ::std::uintptr_t rva = 0x1E10CEC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LazyInitializeEvent"; using Fn = Fn_LazyInitializeEvent; };
    ::System::Boolean LazyInitializeEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_LAZYINITIALIZEEVENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_LAZYINITIALIZEEVENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Set = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Set { static constexpr ::std::uintptr_t rva = 0x1E10D7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set; };
    ::System::Void Set(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Set_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Set_2 { static constexpr ::std::uintptr_t rva = 0x1E10D7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Set"; using Fn = Fn_Set_2; };
    ::System::Void Set_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_SET_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Wait = ::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_Wait { static constexpr ::std::uintptr_t rva = 0x1E10DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Wait"; using Fn = Fn_Wait; };
    ::System::Boolean Wait(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_WAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_WAIT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E10E4E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E10E5C0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ThrowIfDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfDisposed { static constexpr ::std::uintptr_t rva = 0x1E10CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfDisposed"; using Fn = Fn_ThrowIfDisposed; };
    ::System::Void ThrowIfDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_THROWIFDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_THROWIFDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancellationTokenCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancellationTokenCallback { static constexpr ::std::uintptr_t rva = 0x1E10E690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancellationTokenCallback"; using Fn = Fn_CancellationTokenCallback; };
    static ::System::Void CancellationTokenCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_CANCELLATIONTOKENCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_CANCELLATIONTOKENCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateStateAtomically = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_UpdateStateAtomically { static constexpr ::std::uintptr_t rva = 0x1E10D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateStateAtomically"; using Fn = Fn_UpdateStateAtomically; };
    ::System::Void UpdateStateAtomically(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_UPDATESTATEATOMICALLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_UPDATESTATEATOMICALLY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ExtractStatePortionAndShiftRight = ::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExtractStatePortionAndShiftRight { static constexpr ::std::uintptr_t rva = 0x1E10D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStatePortionAndShiftRight"; using Fn = Fn_ExtractStatePortionAndShiftRight; };
    static ::System::Int32 ExtractStatePortionAndShiftRight(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_EXTRACTSTATEPORTIONANDSHIFTRIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_EXTRACTSTATEPORTIONANDSHIFTRIGHT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ExtractStatePortion = ::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExtractStatePortion { static constexpr ::std::uintptr_t rva = 0x1E10D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExtractStatePortion"; using Fn = Fn_ExtractStatePortion; };
    static ::System::Int32 ExtractStatePortion(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_MANUALRESETEVENTSLIM_EXTRACTSTATEPORTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_MANUALRESETEVENTSLIM_EXTRACTSTATEPORTION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ManualResetEventSlim) == 0x28, "ManualResetEventSlim size mismatch");
static_assert(offsetof(ManualResetEventSlim, m_eventObj) == 0x10, "ManualResetEventSlim.m_eventObj offset mismatch");
static_assert(offsetof(ManualResetEventSlim, m_lock) == 0x18, "ManualResetEventSlim.m_lock offset mismatch");
static_assert(offsetof(ManualResetEventSlim, m_combinedState) == 0x20, "ManualResetEventSlim.m_combinedState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
