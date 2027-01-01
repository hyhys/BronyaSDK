#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationCallbackCoreWorkArguments.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationTokenRegistration.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E108380)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1083A0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E10A0B0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDTOKENCANCELDELEGATE_OFFSET UNITYSDK_OFFSET(0x1E1080F0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISCANCELLATIONREQUESTED_OFFSET UNITYSDK_OFFSET(0x1E106D90)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISCANCELLATIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0x1E107FC0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x1E108240)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_SET_THREADIDEXECUTINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E108250)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_THREADIDEXECUTINGCALLBACKS_OFFSET UNITYSDK_OFFSET(0x1E107FD0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_TOKEN_OFFSET UNITYSDK_OFFSET(0x1E108260)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_CANBECANCELED_OFFSET UNITYSDK_OFFSET(0x1E106DC0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_EXECUTINGCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E108370)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCEL_OFFSET UNITYSDK_OFFSET(0x1E1081B0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCEL_OFFSET_2 UNITYSDK_OFFSET(0x1E1083C0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELAFTER_OFFSET UNITYSDK_OFFSET(0x1E108630)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELAFTER_OFFSET_2 UNITYSDK_OFFSET(0x1E1086C0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_TIMERCALLBACKLOGIC_OFFSET UNITYSDK_OFFSET(0x1E1088F0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E1089E0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E108AC0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_THROWIFDISPOSED_OFFSET UNITYSDK_OFFSET(0x1E1082F0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_THROWOBJECTDISPOSEDEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E108B90)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_INTERNALGETSTATICSOURCE_OFFSET UNITYSDK_OFFSET(0x1E107980)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_INTERNALREGISTER_OFFSET UNITYSDK_OFFSET(0x1E107590)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_NOTIFYCANCELLATION_OFFSET UNITYSDK_OFFSET(0x1E108450)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_EXECUTECALLBACKHANDLERS_OFFSET UNITYSDK_OFFSET(0x1E108C50)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELLATIONCALLBACKCOREWORK_ONSYNCCONTEXT_OFFSET UNITYSDK_OFFSET(0x1E109B80)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELLATIONCALLBACKCOREWORK_OFFSET UNITYSDK_OFFSET(0x1E109A30)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CREATELINKEDTOKENSOURCE_OFFSET UNITYSDK_OFFSET(0x1E109C10)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CREATELINKEDTOKENSOURCE_OFFSET_2 UNITYSDK_OFFSET(0x1E109DB0)
#define SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_WAITFORCALLBACKTOCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1E107FE0)

namespace System::Threading {
namespace offsets {
struct CancellationTokenSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 800u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_executingCallback = 0x10u;
    static constexpr ::std::size_t kField_m_registeredCallbacksLists = 0x18u;
    static constexpr ::std::size_t kField_m_kernelEvent = 0x20u;
    static constexpr ::std::size_t kField_m_timer = 0x28u;
    static constexpr ::std::size_t kField_m_linkingRegistrations = 0x30u;
    static constexpr ::std::size_t kField_m_state = 0x38u;
    static constexpr ::std::size_t kField_m_disposed = 0x3Cu;
    static constexpr ::std::size_t kField_m_threadIDExecutingCallbacks = 0x40u;
    static constexpr ::std::uint32_t kStatic__staticSource_NotCancelable = 0x29390u;
    static constexpr ::std::uint32_t kStatic_s_timerCallback = 0x29398u;
    static constexpr ::std::uint32_t kStatic__staticSource_Set = 0x293A0u;
    static constexpr ::std::uint32_t kStatic_s_LinkedTokenCancelDelegate = 0x293A8u;
    static constexpr ::std::uint32_t kStatic_s_nLists = 0x8950u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E108380u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1083A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E10A0B0u;
    static constexpr ::std::uintptr_t kRva_LinkedTokenCancelDelegate = 0x1E1080F0u;
    static constexpr ::std::uintptr_t kRva_get_IsCancellationRequested = 0x1E106D90u;
    static constexpr ::std::uintptr_t kRva_get_IsCancellationCompleted = 0x1E107FC0u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0x1E108240u;
    static constexpr ::std::uintptr_t kRva_set_ThreadIDExecutingCallbacks = 0x1E108250u;
    static constexpr ::std::uintptr_t kRva_get_ThreadIDExecutingCallbacks = 0x1E107FD0u;
    static constexpr ::std::uintptr_t kRva_get_Token = 0x1E108260u;
    static constexpr ::std::uintptr_t kRva_get_CanBeCanceled = 0x1E106DC0u;
    static constexpr ::std::uintptr_t kRva_get_ExecutingCallback = 0x1E108370u;
    static constexpr ::std::uintptr_t kRva_Cancel = 0x1E1081B0u;
    static constexpr ::std::uintptr_t kRva_Cancel_2 = 0x1E1083C0u;
    static constexpr ::std::uintptr_t kRva_CancelAfter = 0x1E108630u;
    static constexpr ::std::uintptr_t kRva_CancelAfter_2 = 0x1E1086C0u;
    static constexpr ::std::uintptr_t kRva_TimerCallbackLogic = 0x1E1088F0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E1089E0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E108AC0u;
    static constexpr int kSlot_Dispose_2 = 5;
    static constexpr ::std::uintptr_t kRva_ThrowIfDisposed = 0x1E1082F0u;
    static constexpr ::std::uintptr_t kRva_ThrowObjectDisposedException = 0x1E108B90u;
    static constexpr ::std::uintptr_t kRva_InternalGetStaticSource = 0x1E107980u;
    static constexpr ::std::uintptr_t kRva_InternalRegister = 0x1E107590u;
    static constexpr ::std::uintptr_t kRva_NotifyCancellation = 0x1E108450u;
    static constexpr ::std::uintptr_t kRva_ExecuteCallbackHandlers = 0x1E108C50u;
    static constexpr ::std::uintptr_t kRva_CancellationCallbackCoreWork_OnSyncContext = 0x1E109B80u;
    static constexpr ::std::uintptr_t kRva_CancellationCallbackCoreWork = 0x1E109A30u;
    static constexpr ::std::uintptr_t kRva_CreateLinkedTokenSource = 0x1E109C10u;
    static constexpr ::std::uintptr_t kRva_CreateLinkedTokenSource_2 = 0x1E109DB0u;
    static constexpr ::std::uintptr_t kRva_WaitForCallbackToComplete = 0x1E107FE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenSource_TypeDefinitionIndex = 800u;
#pragma pack(push, 1)
class CancellationTokenSource : public ::Il2CppObject {
public:
    ::System::Threading::CancellationCallbackInfo* m_executingCallback; // 0x10
    ::Il2CppArray<::Il2CppObject*>* m_registeredCallbacksLists; // 0x18
    ::System::Threading::ManualResetEvent* m_kernelEvent; // 0x20
    ::System::Threading::Timer* m_timer; // 0x28
    ::Il2CppArray<::System::Threading::CancellationTokenRegistration>* m_linkingRegistrations; // 0x30
    ::System::Int32 m_state; // 0x38
    ::System::Boolean m_disposed; // 0x3C
    ::std::uint8_t _pad_0x3D[0x3];
    ::System::Int32 m_threadIDExecutingCallbacks; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::CancellationTokenSource** StaticGet__staticSource_NotCancelable() noexcept {
        return reinterpret_cast<::System::Threading::CancellationTokenSource**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenSource_TypeDefinitionIndex, 0x29390u));
    }
    [[nodiscard]] static ::System::Threading::TimerCallback** StaticGet_s_timerCallback() noexcept {
        return reinterpret_cast<::System::Threading::TimerCallback**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenSource_TypeDefinitionIndex, 0x29398u));
    }
    [[nodiscard]] static ::System::Threading::CancellationTokenSource** StaticGet__staticSource_Set() noexcept {
        return reinterpret_cast<::System::Threading::CancellationTokenSource**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenSource_TypeDefinitionIndex, 0x293A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_LinkedTokenCancelDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenSource_TypeDefinitionIndex, 0x293A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_nLists() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenSource_TypeDefinitionIndex, 0x8950u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E108380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1083A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E10A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LinkedTokenCancelDelegate = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_LinkedTokenCancelDelegate { static constexpr ::std::uintptr_t rva = 0x1E1080F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LinkedTokenCancelDelegate"; using Fn = Fn_LinkedTokenCancelDelegate; };
    static ::System::Void LinkedTokenCancelDelegate(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDTOKENCANCELDELEGATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_LINKEDTOKENCANCELDELEGATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_IsCancellationRequested = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancellationRequested { static constexpr ::std::uintptr_t rva = 0x1E106D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancellationRequested"; using Fn = Fn_get_IsCancellationRequested; };
    ::System::Boolean get_IsCancellationRequested(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISCANCELLATIONREQUESTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISCANCELLATIONREQUESTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCancellationCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCancellationCompleted { static constexpr ::std::uintptr_t rva = 0x1E107FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCancellationCompleted"; using Fn = Fn_get_IsCancellationCompleted; };
    ::System::Boolean get_IsCancellationCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISCANCELLATIONCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISCANCELLATIONCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0x1E108240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThreadIDExecutingCallbacks = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_ThreadIDExecutingCallbacks { static constexpr ::std::uintptr_t rva = 0x1E108250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThreadIDExecutingCallbacks"; using Fn = Fn_set_ThreadIDExecutingCallbacks; };
    ::System::Void set_ThreadIDExecutingCallbacks(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_SET_THREADIDEXECUTINGCALLBACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_SET_THREADIDEXECUTINGCALLBACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThreadIDExecutingCallbacks = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreadIDExecutingCallbacks { static constexpr ::std::uintptr_t rva = 0x1E107FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreadIDExecutingCallbacks"; using Fn = Fn_get_ThreadIDExecutingCallbacks; };
    ::System::Int32 get_ThreadIDExecutingCallbacks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_THREADIDEXECUTINGCALLBACKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_THREADIDEXECUTINGCALLBACKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Token = ::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*);
    struct Hook_get_Token { static constexpr ::std::uintptr_t rva = 0x1E108260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Token"; using Fn = Fn_get_Token; };
    ::System::Threading::CancellationToken get_Token(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_TOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_TOKEN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanBeCanceled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanBeCanceled { static constexpr ::std::uintptr_t rva = 0x1E106DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanBeCanceled"; using Fn = Fn_get_CanBeCanceled; };
    ::System::Boolean get_CanBeCanceled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_CANBECANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_CANBECANCELED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExecutingCallback = ::System::Threading::CancellationCallbackInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExecutingCallback { static constexpr ::std::uintptr_t rva = 0x1E108370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExecutingCallback"; using Fn = Fn_get_ExecutingCallback; };
    ::System::Threading::CancellationCallbackInfo* get_ExecutingCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_EXECUTINGCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationCallbackInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_GET_EXECUTINGCALLBACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Cancel { static constexpr ::std::uintptr_t rva = 0x1E1081B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel; };
    ::System::Void Cancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Cancel_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Cancel_2 { static constexpr ::std::uintptr_t rva = 0x1E1083C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Cancel"; using Fn = Fn_Cancel_2; };
    ::System::Void Cancel_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCEL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCEL_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelAfter = ::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*);
    struct Hook_CancelAfter { static constexpr ::std::uintptr_t rva = 0x1E108630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAfter"; using Fn = Fn_CancelAfter; };
    ::System::Void CancelAfter(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELAFTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELAFTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelAfter_2 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CancelAfter_2 { static constexpr ::std::uintptr_t rva = 0x1E1086C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAfter"; using Fn = Fn_CancelAfter_2; };
    ::System::Void CancelAfter_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELAFTER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELAFTER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TimerCallbackLogic = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_TimerCallbackLogic { static constexpr ::std::uintptr_t rva = 0x1E1088F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TimerCallbackLogic"; using Fn = Fn_TimerCallbackLogic; };
    static ::System::Void TimerCallbackLogic(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_TIMERCALLBACKLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_TIMERCALLBACKLOGIC_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E1089E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E108AC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ThrowIfDisposed = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThrowIfDisposed { static constexpr ::std::uintptr_t rva = 0x1E1082F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowIfDisposed"; using Fn = Fn_ThrowIfDisposed; };
    ::System::Void ThrowIfDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_THROWIFDISPOSED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_THROWIFDISPOSED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ThrowObjectDisposedException = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ThrowObjectDisposedException { static constexpr ::std::uintptr_t rva = 0x1E108B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowObjectDisposedException"; using Fn = Fn_ThrowObjectDisposedException; };
    static ::System::Void ThrowObjectDisposedException(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_THROWOBJECTDISPOSEDEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_THROWOBJECTDISPOSEDEXCEPTION_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InternalGetStaticSource = ::System::Threading::CancellationTokenSource* (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_InternalGetStaticSource { static constexpr ::std::uintptr_t rva = 0x1E107980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalGetStaticSource"; using Fn = Fn_InternalGetStaticSource; };
    static ::System::Threading::CancellationTokenSource* InternalGetStaticSource(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_INTERNALGETSTATICSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenSource* (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_INTERNALGETSTATICSOURCE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_InternalRegister = ::System::Threading::CancellationTokenRegistration (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::SynchronizationContext*, ::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook_InternalRegister { static constexpr ::std::uintptr_t rva = 0x1E107590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InternalRegister"; using Fn = Fn_InternalRegister; };
    ::System::Threading::CancellationTokenRegistration InternalRegister(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::SynchronizationContext* a3, ::System::Threading::ExecutionContext* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_INTERNALREGISTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenRegistration (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::SynchronizationContext*, ::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_INTERNALREGISTER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_NotifyCancellation = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NotifyCancellation { static constexpr ::std::uintptr_t rva = 0x1E108450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyCancellation"; using Fn = Fn_NotifyCancellation; };
    ::System::Void NotifyCancellation(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_NOTIFYCANCELLATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_NOTIFYCANCELLATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExecuteCallbackHandlers = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ExecuteCallbackHandlers { static constexpr ::std::uintptr_t rva = 0x1E108C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCallbackHandlers"; using Fn = Fn_ExecuteCallbackHandlers; };
    ::System::Void ExecuteCallbackHandlers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_EXECUTECALLBACKHANDLERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_EXECUTECALLBACKHANDLERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancellationCallbackCoreWork_OnSyncContext = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancellationCallbackCoreWork_OnSyncContext { static constexpr ::std::uintptr_t rva = 0x1E109B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancellationCallbackCoreWork_OnSyncContext"; using Fn = Fn_CancellationCallbackCoreWork_OnSyncContext; };
    ::System::Void CancellationCallbackCoreWork_OnSyncContext(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELLATIONCALLBACKCOREWORK_ONSYNCCONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELLATIONCALLBACKCOREWORK_ONSYNCCONTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancellationCallbackCoreWork = ::System::Void (*)(void*, ::System::Threading::CancellationCallbackCoreWorkArguments, const ::MethodInfo*);
    struct Hook_CancellationCallbackCoreWork { static constexpr ::std::uintptr_t rva = 0x1E109A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancellationCallbackCoreWork"; using Fn = Fn_CancellationCallbackCoreWork; };
    ::System::Void CancellationCallbackCoreWork(::System::Threading::CancellationCallbackCoreWorkArguments a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELLATIONCALLBACKCOREWORK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationCallbackCoreWorkArguments, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CANCELLATIONCALLBACKCOREWORK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateLinkedTokenSource = ::System::Threading::CancellationTokenSource* (*)(::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_CreateLinkedTokenSource { static constexpr ::std::uintptr_t rva = 0x1E109C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLinkedTokenSource"; using Fn = Fn_CreateLinkedTokenSource; };
    static ::System::Threading::CancellationTokenSource* CreateLinkedTokenSource(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CREATELINKEDTOKENSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenSource* (*)(::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CREATELINKEDTOKENSOURCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateLinkedTokenSource_2 = ::System::Threading::CancellationTokenSource* (*)(::Il2CppArray<::System::Threading::CancellationToken>*, const ::MethodInfo*);
    struct Hook_CreateLinkedTokenSource_2 { static constexpr ::std::uintptr_t rva = 0x1E109DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLinkedTokenSource"; using Fn = Fn_CreateLinkedTokenSource_2; };
    static ::System::Threading::CancellationTokenSource* CreateLinkedTokenSource_2(::Il2CppArray<::System::Threading::CancellationToken>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CREATELINKEDTOKENSOURCE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenSource* (*)(::Il2CppArray<::System::Threading::CancellationToken>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_CREATELINKEDTOKENSOURCE_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_WaitForCallbackToComplete = ::System::Void (*)(void*, ::System::Threading::CancellationCallbackInfo*, const ::MethodInfo*);
    struct Hook_WaitForCallbackToComplete { static constexpr ::std::uintptr_t rva = 0x1E107FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitForCallbackToComplete"; using Fn = Fn_WaitForCallbackToComplete; };
    ::System::Void WaitForCallbackToComplete(::System::Threading::CancellationCallbackInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_WAITFORCALLBACKTOCOMPLETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationCallbackInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONTOKENSOURCE_WAITFORCALLBACKTOCOMPLETE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenSource) == 0x48, "CancellationTokenSource size mismatch");
static_assert(offsetof(CancellationTokenSource, m_executingCallback) == 0x10, "CancellationTokenSource.m_executingCallback offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_registeredCallbacksLists) == 0x18, "CancellationTokenSource.m_registeredCallbacksLists offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_kernelEvent) == 0x20, "CancellationTokenSource.m_kernelEvent offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_timer) == 0x28, "CancellationTokenSource.m_timer offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_linkingRegistrations) == 0x30, "CancellationTokenSource.m_linkingRegistrations offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_state) == 0x38, "CancellationTokenSource.m_state offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_disposed) == 0x3C, "CancellationTokenSource.m_disposed offset mismatch");
static_assert(offsetof(CancellationTokenSource, m_threadIDExecutingCallbacks) == 0x40, "CancellationTokenSource.m_threadIDExecutingCallbacks offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
