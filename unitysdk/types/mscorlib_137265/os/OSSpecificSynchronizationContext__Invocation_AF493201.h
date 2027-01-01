#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E10F2C0)
#define SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONCONTEXT_INVOKE_OFFSET UNITYSDK_OFFSET(0x1E10F2E0)

namespace System::Threading {
namespace offsets {
struct OSSpecificSynchronizationContext__InvocationContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 846u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Delegate = 0x10u;
    static constexpr ::std::size_t kField_m_State = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E10F2C0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x1E10F2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OSSpecificSynchronizationContext__InvocationContext_TypeDefinitionIndex = 846u;
#pragma pack(push, 1)
class OSSpecificSynchronizationContext__InvocationContext : public ::Il2CppObject {
public:
    ::System::Threading::SendOrPostCallback* m_Delegate; // 0x10
    ::Il2CppObject* m_State; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E10F2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SendOrPostCallback* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SendOrPostCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x1E10F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::System::Void Invoke(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONCONTEXT_INVOKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_OSSPECIFICSYNCHRONIZATIONCONTEXT_INVOCATIONCONTEXT_INVOKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OSSpecificSynchronizationContext__InvocationContext) == 0x20, "OSSpecificSynchronizationContext__InvocationContext size mismatch");
static_assert(offsetof(OSSpecificSynchronizationContext__InvocationContext, m_Delegate) == 0x10, "OSSpecificSynchronizationContext__InvocationContext.m_Delegate offset mismatch");
static_assert(offsetof(OSSpecificSynchronizationContext__InvocationContext, m_State) == 0x18, "OSSpecificSynchronizationContext__InvocationContext.m_State offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
