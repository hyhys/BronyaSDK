#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UniTask_A34B19/ca/CancellationTokenAwaitable.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationTokenRegistration.h"

#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_CCTOR_OFFSET UNITYSDK_OFFSET(0x212C0190)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x212BFAA0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKEN_OFFSET_2 UNITYSDK_OFFSET(0x212BFC00)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKENCORE_OFFSET UNITYSDK_OFFSET(0x212BFBB0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOUNITASK_OFFSET UNITYSDK_OFFSET(0x212BFE00)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_CALLBACK_OFFSET UNITYSDK_OFFSET(0x212BFF20)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_WAITUNTILCANCELED_OFFSET UNITYSDK_OFFSET(0x212BFFA0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_REGISTERWITHOUTCAPTUREEXECUTIONCONTEXT_OFFSET UNITYSDK_OFFSET(0x212BF7A0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_REGISTERWITHOUTCAPTUREEXECUTIONCONTEXT_OFFSET_2 UNITYSDK_OFFSET(0x212BE6F0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_ADDTO_OFFSET UNITYSDK_OFFSET(0x212BFFB0)
#define CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_DISPOSECALLBACK_OFFSET UNITYSDK_OFFSET(0x212C0020)

namespace Cysharp::Threading::Tasks {
namespace offsets {
struct CancellationTokenExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39722u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_disposeCallback = 0xD180u;
    static constexpr ::std::uint32_t kStatic_cancellationTokenCallback = 0xD188u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x212C0190u;
    static constexpr ::std::uintptr_t kRva_ToCancellationToken = 0x212BFAA0u;
    static constexpr ::std::uintptr_t kRva_ToCancellationToken_2 = 0x212BFC00u;
    static constexpr ::std::uintptr_t kRva_ToCancellationTokenCore = 0x212BFBB0u;
    static constexpr ::std::uintptr_t kRva_ToUniTask = 0x212BFE00u;
    static constexpr ::std::uintptr_t kRva_Callback = 0x212BFF20u;
    static constexpr ::std::uintptr_t kRva_WaitUntilCanceled = 0x212BFFA0u;
    static constexpr ::std::uintptr_t kRva_RegisterWithoutCaptureExecutionContext = 0x212BF7A0u;
    static constexpr ::std::uintptr_t kRva_RegisterWithoutCaptureExecutionContext_2 = 0x212BE6F0u;
    static constexpr ::std::uintptr_t kRva_AddTo = 0x212BFFB0u;
    static constexpr ::std::uintptr_t kRva_DisposeCallback = 0x212C0020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationTokenExtensions_TypeDefinitionIndex = 39722u;
#pragma pack(push, 1)
class CancellationTokenExtensions : public ::Il2CppObject {
public:
    using m_ToCancellationTokenCore_d_u_6 = ::Cysharp::Threading::Tasks::CancellationTokenExtensions__m_ToCancellationTokenCore_d_u_6;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_disposeCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenExtensions_TypeDefinitionIndex, 0xD180u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_cancellationTokenCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationTokenExtensions_TypeDefinitionIndex, 0xD188u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x212C0190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ToCancellationToken = ::System::Threading::CancellationToken (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*);
    struct Hook_ToCancellationToken { static constexpr ::std::uintptr_t rva = 0x212BFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCancellationToken"; using Fn = Fn_ToCancellationToken; };
    static ::System::Threading::CancellationToken ToCancellationToken(::Cysharp::Threading::Tasks::UniTask a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKEN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(::Cysharp::Threading::Tasks::UniTask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKEN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ToCancellationToken_2 = ::System::Threading::CancellationToken (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ToCancellationToken_2 { static constexpr ::std::uintptr_t rva = 0x212BFC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCancellationToken"; using Fn = Fn_ToCancellationToken_2; };
    static ::System::Threading::CancellationToken ToCancellationToken_2(::Cysharp::Threading::Tasks::UniTask a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKEN_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationToken (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKEN_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToCancellationTokenCore = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_ToCancellationTokenCore { static constexpr ::std::uintptr_t rva = 0x212BFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToCancellationTokenCore"; using Fn = Fn_ToCancellationTokenCore; };
    static ::Cysharp::Threading::Tasks::UniTaskVoid ToCancellationTokenCore(::Cysharp::Threading::Tasks::UniTask a1, ::System::Threading::CancellationTokenSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKENCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(::Cysharp::Threading::Tasks::UniTask, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOCANCELLATIONTOKENCORE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ToUniTask = ::Il2CppObject* (*)(::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_ToUniTask { static constexpr ::std::uintptr_t rva = 0x212BFE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToUniTask"; using Fn = Fn_ToUniTask; };
    static ::Il2CppObject* ToUniTask(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOUNITASK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_TOUNITASK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Callback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Callback { static constexpr ::std::uintptr_t rva = 0x212BFF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Callback"; using Fn = Fn_Callback; };
    static ::System::Void Callback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_CALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_CALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_WaitUntilCanceled = ::Cysharp::Threading::Tasks::CancellationTokenAwaitable (*)(::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_WaitUntilCanceled { static constexpr ::std::uintptr_t rva = 0x212BFFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WaitUntilCanceled"; using Fn = Fn_WaitUntilCanceled; };
    static ::Cysharp::Threading::Tasks::CancellationTokenAwaitable WaitUntilCanceled(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_WAITUNTILCANCELED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::CancellationTokenAwaitable (*)(::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_WAITUNTILCANCELED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterWithoutCaptureExecutionContext = ::System::Threading::CancellationTokenRegistration (*)(::System::Threading::CancellationToken, ::System::Action*, const ::MethodInfo*);
    struct Hook_RegisterWithoutCaptureExecutionContext { static constexpr ::std::uintptr_t rva = 0x212BF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWithoutCaptureExecutionContext"; using Fn = Fn_RegisterWithoutCaptureExecutionContext; };
    static ::System::Threading::CancellationTokenRegistration RegisterWithoutCaptureExecutionContext(::System::Threading::CancellationToken a1, ::System::Action* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_REGISTERWITHOUTCAPTUREEXECUTIONCONTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenRegistration (*)(::System::Threading::CancellationToken, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_REGISTERWITHOUTCAPTUREEXECUTIONCONTEXT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_RegisterWithoutCaptureExecutionContext_2 = ::System::Threading::CancellationTokenRegistration (*)(::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterWithoutCaptureExecutionContext_2 { static constexpr ::std::uintptr_t rva = 0x212BE6F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterWithoutCaptureExecutionContext"; using Fn = Fn_RegisterWithoutCaptureExecutionContext_2; };
    static ::System::Threading::CancellationTokenRegistration RegisterWithoutCaptureExecutionContext_2(::System::Threading::CancellationToken a1, ::Il2CppObject* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_REGISTERWITHOUTCAPTUREEXECUTIONCONTEXT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenRegistration (*)(::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_REGISTERWITHOUTCAPTUREEXECUTIONCONTEXT_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddTo = ::System::Threading::CancellationTokenRegistration (*)(::System::IDisposable*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_AddTo { static constexpr ::std::uintptr_t rva = 0x212BFFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddTo"; using Fn = Fn_AddTo; };
    static ::System::Threading::CancellationTokenRegistration AddTo(::System::IDisposable* a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_ADDTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::CancellationTokenRegistration (*)(::System::IDisposable*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_ADDTO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DisposeCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_DisposeCallback { static constexpr ::std::uintptr_t rva = 0x212C0020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DisposeCallback"; using Fn = Fn_DisposeCallback; };
    static ::System::Void DisposeCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_DISPOSECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CYSHARP_THREADING_TASKS_CANCELLATIONTOKENEXTENSIONS_DISPOSECALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationTokenExtensions) == 0x10, "CancellationTokenExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cysharp::Threading::Tasks
