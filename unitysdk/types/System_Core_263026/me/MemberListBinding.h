#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemberBinding.h"

#define SYSTEM_LINQ_EXPRESSIONS_MEMBERLISTBINDING_GET_INITIALIZERS_OFFSET UNITYSDK_OFFSET(0x20FD8D40)

namespace System::Linq::Expressions {
namespace offsets {
struct MemberListBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3248u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Initializers_k_u_BackingField = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Initializers = 0x20FD8D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberListBinding_TypeDefinitionIndex = 3248u;
#pragma pack(push, 1)
class MemberListBinding : public ::System::Linq::Expressions::MemberBinding {
public:
    ::Il2CppObject* m_Initializers_k_u_BackingField; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Initializers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Initializers { static constexpr ::std::uintptr_t rva = 0x20FD8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Initializers"; using Fn = Fn_get_Initializers; };
    ::Il2CppObject* get_Initializers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_MEMBERLISTBINDING_GET_INITIALIZERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_MEMBERLISTBINDING_GET_INITIALIZERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberListBinding) == 0x28, "MemberListBinding size mismatch");
static_assert(offsetof(MemberListBinding, m_Initializers_k_u_BackingField) == 0x20, "MemberListBinding.m_Initializers_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
