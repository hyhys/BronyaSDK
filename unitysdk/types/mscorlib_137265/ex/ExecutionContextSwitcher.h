#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ex/ExecutionContext__Reader.h"

#define SYSTEM_THREADING_EXECUTIONCONTEXTSWITCHER_UNDONOTHROW_OFFSET UNITYSDK_OFFSET(0x3EB4020)
#define SYSTEM_THREADING_EXECUTIONCONTEXTSWITCHER_UNDO_OFFSET UNITYSDK_OFFSET(0x3EB40C0)

namespace System::Threading {
namespace offsets {
struct ExecutionContextSwitcher_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 829u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_outerEC = 0x0u;
    static constexpr ::std::size_t kField_outerECBelongsToScope = 0x8u;
    static constexpr ::std::size_t kField_hecsw = 0x10u;
    static constexpr ::std::size_t kField_thread = 0x18u;
    static constexpr ::std::uintptr_t kRva_UndoNoThrow = 0x3EB4020u;
    static constexpr ::std::uintptr_t kRva_Undo = 0x3EB40C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExecutionContextSwitcher_TypeDefinitionIndex = 829u;
#pragma pack(push, 1)
struct ExecutionContextSwitcher {
    ::System::Threading::ExecutionContext__Reader outerEC; // 0x0
    ::System::Boolean outerECBelongsToScope; // 0x8
    ::std::uint8_t _pad_0x9[0x7];
    ::Il2CppObject* hecsw; // 0x10
    ::System::Threading::Thread* thread; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_UndoNoThrow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_UndoNoThrow { static constexpr ::std::uintptr_t rva = 0x3EB4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UndoNoThrow"; using Fn = Fn_UndoNoThrow; };
    ::System::Boolean UndoNoThrow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXTSWITCHER_UNDONOTHROW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXTSWITCHER_UNDONOTHROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Undo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Undo { static constexpr ::std::uintptr_t rva = 0x3EB40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Undo"; using Fn = Fn_Undo; };
    ::System::Void Undo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_EXECUTIONCONTEXTSWITCHER_UNDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_EXECUTIONCONTEXTSWITCHER_UNDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExecutionContextSwitcher) == 0x20, "ExecutionContextSwitcher size mismatch");
static_assert(offsetof(ExecutionContextSwitcher, outerEC) == 0x0, "ExecutionContextSwitcher.outerEC offset mismatch");
static_assert(offsetof(ExecutionContextSwitcher, outerECBelongsToScope) == 0x8, "ExecutionContextSwitcher.outerECBelongsToScope offset mismatch");
static_assert(offsetof(ExecutionContextSwitcher, hecsw) == 0x10, "ExecutionContextSwitcher.hecsw offset mismatch");
static_assert(offsetof(ExecutionContextSwitcher, thread) == 0x18, "ExecutionContextSwitcher.thread offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading
