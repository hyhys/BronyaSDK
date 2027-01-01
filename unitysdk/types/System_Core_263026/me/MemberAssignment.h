#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemberBinding.h"

#define SYSTEM_LINQ_EXPRESSIONS_MEMBERASSIGNMENT_GET_EXPRESSION_OFFSET UNITYSDK_OFFSET(0x20FD88A0)

namespace System::Linq::Expressions {
namespace offsets {
struct MemberAssignment_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3241u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__expression = 0x20u;
    static constexpr ::std::uintptr_t kRva_get_Expression = 0x20FD88A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberAssignment_TypeDefinitionIndex = 3241u;
#pragma pack(push, 1)
class MemberAssignment : public ::System::Linq::Expressions::MemberBinding {
public:
    ::System::Linq::Expressions::Expression* _expression; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_Expression = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Expression { static constexpr ::std::uintptr_t rva = 0x20FD88A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Expression"; using Fn = Fn_get_Expression; };
    ::System::Linq::Expressions::Expression* get_Expression(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_MEMBERASSIGNMENT_GET_EXPRESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_MEMBERASSIGNMENT_GET_EXPRESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberAssignment) == 0x28, "MemberAssignment size mismatch");
static_assert(offsetof(MemberAssignment, _expression) == 0x20, "MemberAssignment._expression offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
