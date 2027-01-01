#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"

#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C08B0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELCANCELLATIONTOKENSOURCESTATE_OFFSET UNITYSDK_OFFSET(0x212C03D0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELAFTERSLIM_OFFSET UNITYSDK_OFFSET(0x212C0420)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELAFTERSLIM_OFFSET_2 UNITYSDK_OFFSET(0x212C0490)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_REGISTERRAISECANCELONDESTROY_OFFSET UNITYSDK_OFFSET(0x212C05F0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_REGISTERRAISECANCELONDESTROY_OFFSET_2 UNITYSDK_OFFSET(0x212C0660)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct CancellationTokenSourceExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39726u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CancelCancellationTokenSourceStateDelegate = 0xD1C0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212C08B0u;
    static constexpr ::std::uintptr_t kRva_CancelCancellationTokenSourceState = 0x212C03D0u;
    static constexpr ::std::uintptr_t kRva_CancelAfterSlim = 0x212C0420u;
    static constexpr ::std::uintptr_t kRva_CancelAfterSlim_2 = 0x212C0490u;
    static constexpr ::std::uintptr_t kRva_RegisterRaiseCancelOnDestroy = 0x212C05F0u;
    static constexpr ::std::uintptr_t kRva_RegisterRaiseCancelOnDestroy_2 = 0x212C0660u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenSourceExtensions_TypeDefinitionIndex = 39726u;
#pragma pack(push, 1)
class CancellationTokenSourceExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_CancelCancellationTokenSourceStateDelegate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenSourceExtensions_TypeDefinitionIndex, 0xD1C0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212C08B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_CancelCancellationTokenSourceState = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CancelCancellationTokenSourceState { static constexpr ::std::uintptr_t rva = 0x212C03D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelCancellationTokenSourceState"; using Fn = Fn_CancelCancellationTokenSourceState; };
    static ::System::Void CancelCancellationTokenSourceState(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELCANCELLATIONTOKENSOURCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELCANCELLATIONTOKENSOURCESTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_CancelAfterSlim = ::System::IDisposable* (*)(::System::Threading::CancellationTokenSource*, ::System::Int32, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_CancelAfterSlim { static constexpr ::std::uintptr_t rva = 0x212C0420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAfterSlim"; using Fn = Fn_CancelAfterSlim; };
    static ::System::IDisposable* CancelAfterSlim(::System::Threading::CancellationTokenSource* a1, ::System::Int32 a2, ::Cysharp::Threading::Tasks::DelayType a3, ::Cysharp::Threading::Tasks::PlayerLoopTiming a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELAFTERSLIM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::System::Threading::CancellationTokenSource*, ::System::Int32, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELAFTERSLIM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CancelAfterSlim_2 = ::System::IDisposable* (*)(::System::Threading::CancellationTokenSource*, ::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*);
    struct Hook_CancelAfterSlim_2 { static constexpr ::std::uintptr_t rva = 0x212C0490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelAfterSlim"; using Fn = Fn_CancelAfterSlim_2; };
    static ::System::IDisposable* CancelAfterSlim_2(::System::Threading::CancellationTokenSource* a1, ::System::TimeSpan a2, ::Cysharp::Threading::Tasks::DelayType a3, ::Cysharp::Threading::Tasks::PlayerLoopTiming a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELAFTERSLIM_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IDisposable* (*)(::System::Threading::CancellationTokenSource*, ::System::TimeSpan, ::Cysharp::Threading::Tasks::DelayType, ::Cysharp::Threading::Tasks::PlayerLoopTiming, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_CANCELAFTERSLIM_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RegisterRaiseCancelOnDestroy = ::System::Void (*)(::System::Threading::CancellationTokenSource*, ::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_RegisterRaiseCancelOnDestroy { static constexpr ::std::uintptr_t rva = 0x212C05F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRaiseCancelOnDestroy"; using Fn = Fn_RegisterRaiseCancelOnDestroy; };
    static ::System::Void RegisterRaiseCancelOnDestroy(::System::Threading::CancellationTokenSource* a1, ::UnityEngine::Component* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_REGISTERRAISECANCELONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::CancellationTokenSource*, ::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_REGISTERRAISECANCELONDESTROY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterRaiseCancelOnDestroy_2 = ::System::Void (*)(::System::Threading::CancellationTokenSource*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_RegisterRaiseCancelOnDestroy_2 { static constexpr ::std::uintptr_t rva = 0x212C0660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRaiseCancelOnDestroy"; using Fn = Fn_RegisterRaiseCancelOnDestroy_2; };
    static ::System::Void RegisterRaiseCancelOnDestroy_2(::System::Threading::CancellationTokenSource* a1, ::UnityEngine::GameObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_REGISTERRAISECANCELONDESTROY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Threading::CancellationTokenSource*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENSOURCEEXTENSIONS_REGISTERRAISECANCELONDESTROY_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenSourceExtensions) == 0x10, "CancellationTokenSourceExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
