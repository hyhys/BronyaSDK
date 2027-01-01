#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_THREADHELPER_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E125C20)
#define SYSTEM_THREADING_THREADHELPER_CTOR_OFFSET UNITYSDK_OFFSET(0x1E124C40)
#define SYSTEM_THREADING_THREADHELPER_SETEXECUTIONCONTEXTHELPER_OFFSET UNITYSDK_OFFSET(0x1E125C80)
#define SYSTEM_THREADING_THREADHELPER_THREADSTART_CONTEXT_OFFSET UNITYSDK_OFFSET(0x1E125C90)
#define SYSTEM_THREADING_THREADHELPER_THREADSTART_OFFSET UNITYSDK_OFFSET(0x1E125D70)
#define SYSTEM_THREADING_THREADHELPER_THREADSTART_OFFSET_2 UNITYSDK_OFFSET(0x1E125E40)

namespace System::Threading {
namespace offsets {
struct ThreadHelper_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 849u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__executionContext = 0x10u;
    static constexpr ::std::size_t kField__startArg = 0x18u;
    static constexpr ::std::size_t kField__start = 0x20u;
    static constexpr ::std::uint32_t kStatic__ccb = 0x2A780u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E125C20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E124C40u;
    static constexpr ::std::uintptr_t kRva_SetExecutionContextHelper = 0x1E125C80u;
    static constexpr ::std::uintptr_t kRva_ThreadStart_Context = 0x1E125C90u;
    static constexpr ::std::uintptr_t kRva_ThreadStart = 0x1E125D70u;
    static constexpr ::std::uintptr_t kRva_ThreadStart_2 = 0x1E125E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThreadHelper_TypeDefinitionIndex = 849u;
#pragma pack(push, 1)
class ThreadHelper : public ::Il2CppObject {
public:
    ::System::Threading::ExecutionContext* _executionContext; // 0x10
    ::Il2CppObject* _startArg; // 0x18
    ::System::Delegate* _start; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Threading::ContextCallback** StaticGet__ccb() noexcept {
        return reinterpret_cast<::System::Threading::ContextCallback**>(::Il2CppClass::GetStaticFieldFromIndex(ThreadHelper_TypeDefinitionIndex, 0x2A780u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E125C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADHELPER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADHELPER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Delegate*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E124C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Delegate* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADHELPER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Delegate*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADHELPER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetExecutionContextHelper = ::System::Void (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*);
    struct Hook_SetExecutionContextHelper { static constexpr ::std::uintptr_t rva = 0x1E125C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetExecutionContextHelper"; using Fn = Fn_SetExecutionContextHelper; };
    ::System::Void SetExecutionContextHelper(::System::Threading::ExecutionContext* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADHELPER_SETEXECUTIONCONTEXTHELPER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::ExecutionContext*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADHELPER_SETEXECUTIONCONTEXTHELPER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThreadStart_Context = ::System::Void (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThreadStart_Context { static constexpr ::std::uintptr_t rva = 0x1E125C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadStart_Context"; using Fn = Fn_ThreadStart_Context; };
    static ::System::Void ThreadStart_Context(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADHELPER_THREADSTART_CONTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADHELPER_THREADSTART_CONTEXT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ThreadStart = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ThreadStart { static constexpr ::std::uintptr_t rva = 0x1E125D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadStart"; using Fn = Fn_ThreadStart; };
    ::System::Void ThreadStart(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADHELPER_THREADSTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADHELPER_THREADSTART_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ThreadStart_2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ThreadStart_2 { static constexpr ::std::uintptr_t rva = 0x1E125E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThreadStart"; using Fn = Fn_ThreadStart_2; };
    ::System::Void ThreadStart_2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_THREADHELPER_THREADSTART_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_THREADHELPER_THREADSTART_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThreadHelper) == 0x28, "ThreadHelper size mismatch");
static_assert(offsetof(ThreadHelper, _executionContext) == 0x10, "ThreadHelper._executionContext offset mismatch");
static_assert(offsetof(ThreadHelper, _startArg) == 0x18, "ThreadHelper._startArg offset mismatch");
static_assert(offsetof(ThreadHelper, _start) == 0x20, "ThreadHelper._start offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
