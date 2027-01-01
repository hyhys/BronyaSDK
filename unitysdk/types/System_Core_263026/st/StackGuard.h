#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_STACKGUARD_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDCAC0)
#define SYSTEM_LINQ_EXPRESSIONS_STACKGUARD_TRYENTERONCURRENTSTACK_OFFSET UNITYSDK_OFFSET(0x20FDCA90)

namespace System::Linq::Expressions {
namespace offsets {
struct StackGuard_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3273u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__executionStackCount = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDCAC0u;
    static constexpr ::std::uintptr_t kRva_TryEnterOnCurrentStack = 0x20FDCA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StackGuard_TypeDefinitionIndex = 3273u;
#pragma pack(push, 1)
class StackGuard : public ::Il2CppObject {
public:
    using u_u_c_u_3_2 = ::System::Linq::Expressions::StackGuard__u_u_c_u_3_2;
    ::System::Int32 _executionStackCount; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDCAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_STACKGUARD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_STACKGUARD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryEnterOnCurrentStack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryEnterOnCurrentStack { static constexpr ::std::uintptr_t rva = 0x20FDCA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEnterOnCurrentStack"; using Fn = Fn_TryEnterOnCurrentStack; };
    ::System::Boolean TryEnterOnCurrentStack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_STACKGUARD_TRYENTERONCURRENTSTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_STACKGUARD_TRYENTERONCURRENTSTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StackGuard) == 0x18, "StackGuard size mismatch");
static_assert(offsetof(StackGuard, _executionStackCount) == 0x10, "StackGuard._executionStackCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
