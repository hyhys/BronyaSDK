#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/ExpressionVisitor.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD18A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITBLOCK_OFFSET UNITYSDK_OFFSET(0x20FD1940)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITCATCHBLOCK_OFFSET UNITYSDK_OFFSET(0x20FD1D50)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITPARAMETER_OFFSET UNITYSDK_OFFSET(0x20FD2070)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_GETBOX_OFFSET UNITYSDK_OFFSET(0x20FD2280)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct QuoteInstruction__ExpressionQuoter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3660u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__shadowedVars = 0x10u;
    static constexpr ::std::size_t kField__frame = 0x18u;
    static constexpr ::std::size_t kField__variables = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD18A0u;
    static constexpr ::std::uintptr_t kRva_VisitBlock = 0x20FD1940u;
    static constexpr int kSlot_VisitBlock = 6;
    static constexpr ::std::uintptr_t kRva_VisitCatchBlock = 0x20FD1D50u;
    static constexpr int kSlot_VisitCatchBlock = 22;
    static constexpr ::std::uintptr_t kRva_VisitParameter = 0x20FD2070u;
    static constexpr int kSlot_VisitParameter = 21;
    static constexpr ::std::uintptr_t kRva_GetBox = 0x20FD2280u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QuoteInstruction__ExpressionQuoter_TypeDefinitionIndex = 3660u;
#pragma pack(push, 1)
class QuoteInstruction__ExpressionQuoter : public ::System::Linq::Expressions::ExpressionVisitor {
public:
    ::Il2CppObject* _shadowedVars; // 0x10
    ::System::Linq::Expressions::Interpreter::InterpretedFrame* _frame; // 0x18
    ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* _variables; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD18A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>* a1, ::System::Linq::Expressions::Interpreter::InterpretedFrame* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Interpreter::LocalVariable*>*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VisitBlock = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*);
    struct Hook_VisitBlock { static constexpr ::std::uintptr_t rva = 0x20FD1940u; static constexpr int slot = 6; static constexpr ::std::string_view name = "VisitBlock"; using Fn = Fn_VisitBlock; };
    ::System::Linq::Expressions::Expression* VisitBlock(::System::Linq::Expressions::BlockExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitBlock(::System::Linq::Expressions::BlockExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_VisitCatchBlock = ::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*);
    struct Hook_VisitCatchBlock { static constexpr ::std::uintptr_t rva = 0x20FD1D50u; static constexpr int slot = 22; static constexpr ::std::string_view name = "VisitCatchBlock"; using Fn = Fn_VisitCatchBlock; };
    ::System::Linq::Expressions::CatchBlock* VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITCATCHBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITCATCHBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::CatchBlock* CallVirtual_VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::CatchBlock*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_VisitParameter = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_VisitParameter { static constexpr ::std::uintptr_t rva = 0x20FD2070u; static constexpr int slot = 21; static constexpr ::std::string_view name = "VisitParameter"; using Fn = Fn_VisitParameter; };
    ::System::Linq::Expressions::Expression* VisitParameter(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_VISITPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitParameter(::System::Linq::Expressions::ParameterExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_GetBox = ::System::Runtime::CompilerServices::IStrongBox* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_GetBox { static constexpr ::std::uintptr_t rva = 0x20FD2280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBox"; using Fn = Fn_GetBox; };
    ::System::Runtime::CompilerServices::IStrongBox* GetBox(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_GETBOX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::IStrongBox* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_QUOTEINSTRUCTION_EXPRESSIONQUOTER_GETBOX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QuoteInstruction__ExpressionQuoter) == 0x28, "QuoteInstruction__ExpressionQuoter size mismatch");
static_assert(offsetof(QuoteInstruction__ExpressionQuoter, _shadowedVars) == 0x10, "QuoteInstruction__ExpressionQuoter._shadowedVars offset mismatch");
static_assert(offsetof(QuoteInstruction__ExpressionQuoter, _frame) == 0x18, "QuoteInstruction__ExpressionQuoter._frame offset mismatch");
static_assert(offsetof(QuoteInstruction__ExpressionQuoter, _variables) == 0x20, "QuoteInstruction__ExpressionQuoter._variables offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
