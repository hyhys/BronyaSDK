#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E106AE0)
#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTECALLBACK_OFFSET UNITYSDK_OFFSET(0x1E106B00)
#define SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTIONCONTEXTCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E106D00)

namespace System::Threading {
namespace offsets {
struct CancellationCallbackInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 802u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Callback = 0x10u;
    static constexpr ::std::size_t kField_CancellationTokenSource = 0x18u;
    static constexpr ::std::size_t kField_TargetExecutionContext = 0x20u;
    static constexpr ::std::size_t kField_TargetSyncContext = 0x28u;
    static constexpr ::std::size_t kField_StateForCallback = 0x30u;
    static constexpr ::std::uint32_t kStatic_s_executionContextCallback = 0x29220u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E106AE0u;
    static constexpr ::std::uintptr_t kRva_ExecuteCallback = 0x1E106B00u;
    static constexpr ::std::uintptr_t kRva_ExecutionContextCallback = 0x1E106D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CancellationCallbackInfo_TypeDefinitionIndex = 802u;
#pragma pack(push, 1)
class CancellationCallbackInfo : public ::Il2CppObject {
public:
    ::Il2CppObject* Callback; // 0x10
    ::System::Threading::CancellationTokenSource* CancellationTokenSource; // 0x18
    ::System::Threading::ExecutionContext* TargetExecutionContext; // 0x20
    ::System::Threading::SynchronizationContext* TargetSyncContext; // 0x28
    ::Il2CppObject* StateForCallback; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_s_executionContextCallback() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(CancellationCallbackInfo_TypeDefinitionIndex, 0x29220u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::SynchronizationContext*, ::System::Threading::ExecutionContext*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E106AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::Il2CppObject* a2, ::System::Threading::SynchronizationContext* a3, ::System::Threading::ExecutionContext* a4, ::System::Threading::CancellationTokenSource* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, ::System::Threading::SynchronizationContext*, ::System::Threading::ExecutionContext*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ExecuteCallback = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExecuteCallback { static constexpr ::std::uintptr_t rva = 0x1E106B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecuteCallback"; using Fn = Fn_ExecuteCallback; };
    ::System::Void ExecuteCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTECALLBACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ExecutionContextCallback = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ExecutionContextCallback { static constexpr ::std::uintptr_t rva = 0x1E106D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExecutionContextCallback"; using Fn = Fn_ExecutionContextCallback; };
    static ::System::Void ExecutionContextCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTIONCONTEXTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_CANCELLATIONCALLBACKINFO_EXECUTIONCONTEXTCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CancellationCallbackInfo) == 0x38, "CancellationCallbackInfo size mismatch");
static_assert(offsetof(CancellationCallbackInfo, Callback) == 0x10, "CancellationCallbackInfo.Callback offset mismatch");
static_assert(offsetof(CancellationCallbackInfo, CancellationTokenSource) == 0x18, "CancellationCallbackInfo.CancellationTokenSource offset mismatch");
static_assert(offsetof(CancellationCallbackInfo, TargetExecutionContext) == 0x20, "CancellationCallbackInfo.TargetExecutionContext offset mismatch");
static_assert(offsetof(CancellationCallbackInfo, TargetSyncContext) == 0x28, "CancellationCallbackInfo.TargetSyncContext offset mismatch");
static_assert(offsetof(CancellationCallbackInfo, StateForCallback) == 0x30, "CancellationCallbackInfo.StateForCallback offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
