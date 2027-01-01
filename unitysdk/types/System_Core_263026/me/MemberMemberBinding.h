#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemberBinding.h"

#define SYSTEM_LINQ_EXPRESSIONS_MEMBERMEMBERBINDING_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x20FD8D50)

namespace System::Linq::Expressions {
namespace offsets {
struct MemberMemberBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3249u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Bindings_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Bindings = 0x20FD8D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberMemberBinding_TypeDefinitionIndex = 3249u;
#pragma pack(push, 1)
class MemberMemberBinding : public ::System::Linq::Expressions::MemberBinding {
public:
    ::Il2CppObject* m_Bindings_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Bindings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bindings { static constexpr ::std::uintptr_t rva = 0x20FD8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bindings"; using Fn = Fn_get_Bindings; };
    ::Il2CppObject* get_Bindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_MEMBERMEMBERBINDING_GET_BINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_MEMBERMEMBERBINDING_GET_BINDINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberMemberBinding) == 0x28, "MemberMemberBinding size mismatch");
static_assert(offsetof(MemberMemberBinding, m_Bindings_k_u_BackingField) == 0x20, "MemberMemberBinding.m_Bindings_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
