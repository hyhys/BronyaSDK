#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/ExpressionVisitor.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20FBD7C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITPARAMETER_OFFSET UNITYSDK_OFFSET(0x20FBE900)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITBLOCK_OFFSET UNITYSDK_OFFSET(0x20FBE9C0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITCATCHBLOCK_OFFSET UNITYSDK_OFFSET(0x20FBF5F0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_PUSHPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20FBEAE0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_POPPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20FBF080)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LightCompiler__QuoteVisitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3486u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hoistedParameters = 0x10u;
    static constexpr ::std::size_t kField__definedParameters = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FBD7C0u;
    static constexpr ::std::uintptr_t kRva_VisitParameter = 0x20FBE900u;
    static constexpr int kSlot_VisitParameter = 21;
    static constexpr ::std::uintptr_t kRva_VisitBlock = 0x20FBE9C0u;
    static constexpr int kSlot_VisitBlock = 6;
    static constexpr ::std::uintptr_t kRva_VisitCatchBlock = 0x20FBF5F0u;
    static constexpr int kSlot_VisitCatchBlock = 22;
    static constexpr ::std::uintptr_t kRva_PushParameters = 0x20FBEAE0u;
    static constexpr ::std::uintptr_t kRva_PopParameters = 0x20FBF080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightCompiler__QuoteVisitor_TypeDefinitionIndex = 3486u;
#pragma pack(push, 1)
class LightCompiler__QuoteVisitor : public ::System::Linq::Expressions::ExpressionVisitor {
public:
    ::Il2CppObject* _hoistedParameters; // 0x10
    ::Il2CppDictionary<::System::Linq::Expressions::ParameterExpression*, ::System::Int32>* _definedParameters; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FBD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_VisitParameter = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_VisitParameter { static constexpr ::std::uintptr_t rva = 0x20FBE900u; static constexpr int slot = 21; static constexpr ::std::string_view name = "VisitParameter"; using Fn = Fn_VisitParameter; };
    ::System::Linq::Expressions::Expression* VisitParameter(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitParameter(::System::Linq::Expressions::ParameterExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_VisitBlock = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*);
    struct Hook_VisitBlock { static constexpr ::std::uintptr_t rva = 0x20FBE9C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "VisitBlock"; using Fn = Fn_VisitBlock; };
    ::System::Linq::Expressions::Expression* VisitBlock(::System::Linq::Expressions::BlockExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitBlock(::System::Linq::Expressions::BlockExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_VisitCatchBlock = ::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*);
    struct Hook_VisitCatchBlock { static constexpr ::std::uintptr_t rva = 0x20FBF5F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "VisitCatchBlock"; using Fn = Fn_VisitCatchBlock; };
    ::System::Linq::Expressions::CatchBlock* VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITCATCHBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_VISITCATCHBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::CatchBlock* CallVirtual_VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::CatchBlock*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_PushParameters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PushParameters { static constexpr ::std::uintptr_t rva = 0x20FBEAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PushParameters"; using Fn = Fn_PushParameters; };
    ::System::Void PushParameters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_PUSHPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_PUSHPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PopParameters = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PopParameters { static constexpr ::std::uintptr_t rva = 0x20FBF080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PopParameters"; using Fn = Fn_PopParameters; };
    ::System::Void PopParameters(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_POPPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTCOMPILER_QUOTEVISITOR_POPPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightCompiler__QuoteVisitor) == 0x20, "LightCompiler__QuoteVisitor size mismatch");
static_assert(offsetof(LightCompiler__QuoteVisitor, _hoistedParameters) == 0x10, "LightCompiler__QuoteVisitor._hoistedParameters offset mismatch");
static_assert(offsetof(LightCompiler__QuoteVisitor, _definedParameters) == 0x18, "LightCompiler__QuoteVisitor._definedParameters offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
