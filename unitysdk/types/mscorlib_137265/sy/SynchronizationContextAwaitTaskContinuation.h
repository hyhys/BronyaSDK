#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/aw/AwaitTaskContinuation.h"

#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E115A20)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E115E40)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_RUN_OFFSET UNITYSDK_OFFSET(0x1E115A70)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_POSTACTION_OFFSET UNITYSDK_OFFSET(0x1E115C90)
#define SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_GETPOSTACTIONCALLBACK_OFFSET UNITYSDK_OFFSET(0x1E115D80)

namespace System::Threading::Tasks {
namespace offsets {
struct SynchronizationContextAwaitTaskContinuation_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 921u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_syncContext = 0x20u;
    static constexpr ::std::uint32_t kStatic_s_postActionCallback = 0x2A200u;
    static constexpr ::std::uint32_t kStatic_s_postCallback = 0x2A208u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E115A20u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E115E40u;
    static constexpr ::std::uintptr_t kRva_Run = 0x1E115A70u;
    static constexpr int kSlot_Run = 4;
    static constexpr ::std::uintptr_t kRva_PostAction = 0x1E115C90u;
    static constexpr ::std::uintptr_t kRva_GetPostActionCallback = 0x1E115D80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SynchronizationContextAwaitTaskContinuation_TypeDefinitionIndex = 921u;
#pragma pack(push, 1)
class SynchronizationContextAwaitTaskContinuation : public ::System::Threading::Tasks::AwaitTaskContinuation {
public:
    using u_u_c = ::System::Threading::Tasks::SynchronizationContextAwaitTaskContinuation__u_u_c;
    ::System::Threading::SynchronizationContext* m_syncContext; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet_s_postActionCallback() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(SynchronizationContextAwaitTaskContinuation_TypeDefinitionIndex, 0x2A200u));
    }
    [[nodiscard]] static ::System::Threading::SendOrPostCallback** StaticGet_s_postCallback() noexcept {
        return reinterpret_cast<::System::Threading::SendOrPostCallback**>(::Il2CppClass::GetStaticFieldFromIndex(SynchronizationContextAwaitTaskContinuation_TypeDefinitionIndex, 0x2A208u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Action*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E115A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Threading::SynchronizationContext* a1, ::System::Action* a2, ::System::Boolean a3, ::System::Threading::StackCrawlMark* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::SynchronizationContext*, ::System::Action*, ::System::Boolean, ::System::Threading::StackCrawlMark*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E115E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Run = ::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x1E115A70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Void Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_RUN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::Tasks::Task*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_RUN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Run(::System::Threading::Tasks::Task* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_PostAction = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PostAction { static constexpr ::std::uintptr_t rva = 0x1E115C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PostAction"; using Fn = Fn_PostAction; };
    static ::System::Void PostAction(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_POSTACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_POSTACTION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetPostActionCallback = ::System::Threading::ContextCallback* (*)(const ::MethodInfo*);
    struct Hook_GetPostActionCallback { static constexpr ::std::uintptr_t rva = 0x1E115D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPostActionCallback"; using Fn = Fn_GetPostActionCallback; };
    static ::System::Threading::ContextCallback* GetPostActionCallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_GETPOSTACTIONCALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Threading::ContextCallback* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_SYNCHRONIZATIONCONTEXTAWAITTASKCONTINUATION_GETPOSTACTIONCALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SynchronizationContextAwaitTaskContinuation) == 0x28, "SynchronizationContextAwaitTaskContinuation size mismatch");
static_assert(offsetof(SynchronizationContextAwaitTaskContinuation, m_syncContext) == 0x20, "SynchronizationContextAwaitTaskContinuation.m_syncContext offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
