#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_THREADING_TASKS_STACKGUARD_CTOR_OFFSET UNITYSDK_OFFSET(0x1E114D70)
#define SYSTEM_THREADING_TASKS_STACKGUARD_TRYBEGININLININGSCOPE_OFFSET UNITYSDK_OFFSET(0x1E114D30)
#define SYSTEM_THREADING_TASKS_STACKGUARD_ENDINLININGSCOPE_OFFSET UNITYSDK_OFFSET(0x1E114D50)
#define SYSTEM_THREADING_TASKS_STACKGUARD_CHECKFORSUFFICIENTSTACK_OFFSET UNITYSDK_OFFSET(0x1E114D40)

namespace System::Threading::Tasks {
namespace offsets {
struct StackGuard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 910u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_inliningDepth = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E114D70u;
    static constexpr ::std::uintptr_t kRva_TryBeginInliningScope = 0x1E114D30u;
    static constexpr ::std::uintptr_t kRva_EndInliningScope = 0x1E114D50u;
    static constexpr ::std::uintptr_t kRva_CheckForSufficientStack = 0x1E114D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackGuard_TypeDefinitionIndex = 910u;
#pragma pack(push, 1)
class StackGuard : public ::Il2CppObject {
public:
    ::System::Int32 m_inliningDepth; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E114D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_STACKGUARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_STACKGUARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryBeginInliningScope = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryBeginInliningScope { static constexpr ::std::uintptr_t rva = 0x1E114D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryBeginInliningScope"; using Fn = Fn_TryBeginInliningScope; };
    ::System::Boolean TryBeginInliningScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_STACKGUARD_TRYBEGININLININGSCOPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_STACKGUARD_TRYBEGININLININGSCOPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EndInliningScope = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EndInliningScope { static constexpr ::std::uintptr_t rva = 0x1E114D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndInliningScope"; using Fn = Fn_EndInliningScope; };
    ::System::Void EndInliningScope(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_STACKGUARD_ENDINLININGSCOPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_STACKGUARD_ENDINLININGSCOPE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckForSufficientStack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckForSufficientStack { static constexpr ::std::uintptr_t rva = 0x1E114D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckForSufficientStack"; using Fn = Fn_CheckForSufficientStack; };
    ::System::Boolean CheckForSufficientStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_THREADING_TASKS_STACKGUARD_CHECKFORSUFFICIENTSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_THREADING_TASKS_STACKGUARD_CHECKFORSUFFICIENTSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackGuard) == 0x18, "StackGuard size mismatch");
static_assert(offsetof(StackGuard, m_inliningDepth) == 0x10, "StackGuard.m_inliningDepth offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Threading::Tasks
