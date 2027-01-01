#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/co/ConditionalExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F4E830)
#define SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_GETFALSE_OFFSET UNITYSDK_OFFSET(0x20F80DE0)

namespace System::Linq::Expressions {
namespace offsets {
struct FullConditionalExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3210u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__false = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F4E830u;
    static constexpr ::std::uintptr_t kRva_GetFalse = 0x20F80DE0u;
    static constexpr int kSlot_GetFalse = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FullConditionalExpression_TypeDefinitionIndex = 3210u;
#pragma pack(push, 1)
class FullConditionalExpression : public ::System::Linq::Expressions::ConditionalExpression {
public:
    ::System::Linq::Expressions::Expression* _false; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F4E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetFalse = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_GetFalse { static constexpr ::std::uintptr_t rva = 0x20F80DE0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetFalse"; using Fn = Fn_GetFalse; };
    ::System::Linq::Expressions::Expression* GetFalse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_GETFALSE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_FULLCONDITIONALEXPRESSION_GETFALSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_GetFalse() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FullConditionalExpression) == 0x28, "FullConditionalExpression size mismatch");
static_assert(offsetof(FullConditionalExpression, _false) == 0x20, "FullConditionalExpression._false offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
