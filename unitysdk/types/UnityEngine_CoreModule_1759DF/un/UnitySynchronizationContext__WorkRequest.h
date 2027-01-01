#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_WORKREQUEST_CTOR_OFFSET UNITYSDK_OFFSET(0xB910)
#define UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_WORKREQUEST_INVOKE_OFFSET UNITYSDK_OFFSET(0x3F18950)

namespace UnityEngine {
namespace offsets {
struct UnitySynchronizationContext__WorkRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4365u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DelagateCallback = 0x0u;
    static constexpr ::std::size_t kField_m_DelagateState = 0x8u;
    static constexpr ::std::size_t kField_m_WaitHandle = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB910u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x3F18950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UnitySynchronizationContext__WorkRequest_TypeDefinitionIndex = 4365u;
#pragma pack(push, 1)
struct UnitySynchronizationContext__WorkRequest {
    ::System::Threading::SendOrPostCallback* m_DelagateCallback; // 0x0
    ::Il2CppObject* m_DelagateState; // 0x8
    ::System::Threading::ManualResetEvent* m_WaitHandle; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, ::System::Threading::ManualResetEvent*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB910u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, ::System::Threading::ManualResetEvent* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_WORKREQUEST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, ::System::Threading::ManualResetEvent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_WORKREQUEST_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x3F18950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_WORKREQUEST_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_UNITYSYNCHRONIZATIONCONTEXT_WORKREQUEST_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UnitySynchronizationContext__WorkRequest) == 0x18, "UnitySynchronizationContext__WorkRequest size mismatch");
static_assert(offsetof(UnitySynchronizationContext__WorkRequest, m_DelagateCallback) == 0x0, "UnitySynchronizationContext__WorkRequest.m_DelagateCallback offset mismatch");
static_assert(offsetof(UnitySynchronizationContext__WorkRequest, m_DelagateState) == 0x8, "UnitySynchronizationContext__WorkRequest.m_DelagateState offset mismatch");
static_assert(offsetof(UnitySynchronizationContext__WorkRequest, m_WaitHandle) == 0x10, "UnitySynchronizationContext__WorkRequest.m_WaitHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
