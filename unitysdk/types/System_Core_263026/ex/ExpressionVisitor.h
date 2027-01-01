#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20F79490)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISIT_OFFSET UNITYSDK_OFFSET(0x20F79740)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISIT_OFFSET_2 UNITYSDK_OFFSET(0x20F7E750)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITARGUMENTS_OFFSET UNITYSDK_OFFSET(0x20F7EC20)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITPARAMETERS_OFFSET UNITYSDK_OFFSET(0x20F7EC30)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITBINARY_OFFSET UNITYSDK_OFFSET(0x20F7EC40)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITBLOCK_OFFSET UNITYSDK_OFFSET(0x20F7F260)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCONDITIONAL_OFFSET UNITYSDK_OFFSET(0x20F7F450)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCONSTANT_OFFSET UNITYSDK_OFFSET(0x20F7F680)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITDEFAULT_OFFSET UNITYSDK_OFFSET(0x20F7F690)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITEXTENSION_OFFSET UNITYSDK_OFFSET(0x20F7F6A0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITGOTO_OFFSET UNITYSDK_OFFSET(0x20F7F730)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITINVOCATION_OFFSET UNITYSDK_OFFSET(0x20F7F960)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITLABELTARGET_OFFSET UNITYSDK_OFFSET(0x20F7FAA0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITLABEL_OFFSET UNITYSDK_OFFSET(0x20F7FAB0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITMEMBER_OFFSET UNITYSDK_OFFSET(0x20F7FC40)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITINDEX_OFFSET UNITYSDK_OFFSET(0x20F7FCE0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITMETHODCALL_OFFSET UNITYSDK_OFFSET(0x20F7FEB0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITNEWARRAY_OFFSET UNITYSDK_OFFSET(0x20F800E0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITNEW_OFFSET UNITYSDK_OFFSET(0x20F80110)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITPARAMETER_OFFSET UNITYSDK_OFFSET(0x20F80150)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCATCHBLOCK_OFFSET UNITYSDK_OFFSET(0x20F80160)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITTRY_OFFSET UNITYSDK_OFFSET(0x20F80350)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITUNARY_OFFSET UNITYSDK_OFFSET(0x20F80800)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATEUNARY_OFFSET UNITYSDK_OFFSET(0x20F80910)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATEBINARY_OFFSET UNITYSDK_OFFSET(0x20F7EE40)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATECHILDTYPE_OFFSET UNITYSDK_OFFSET(0x20F80AE0)

namespace System::Linq::Expressions {
namespace offsets {
struct ExpressionVisitor_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3220u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F79490u;
    static constexpr ::std::uintptr_t kRva_Visit = 0x20F79740u;
    static constexpr int kSlot_Visit = 4;
    static constexpr ::std::uintptr_t kRva_Visit_2 = 0x20F7E750u;
    static constexpr ::std::uintptr_t kRva_VisitArguments = 0x20F7EC20u;
    static constexpr ::std::uintptr_t kRva_VisitParameters = 0x20F7EC30u;
    static constexpr ::std::uintptr_t kRva_VisitBinary = 0x20F7EC40u;
    static constexpr int kSlot_VisitBinary = 5;
    static constexpr ::std::uintptr_t kRva_VisitBlock = 0x20F7F260u;
    static constexpr int kSlot_VisitBlock = 6;
    static constexpr ::std::uintptr_t kRva_VisitConditional = 0x20F7F450u;
    static constexpr int kSlot_VisitConditional = 7;
    static constexpr ::std::uintptr_t kRva_VisitConstant = 0x20F7F680u;
    static constexpr int kSlot_VisitConstant = 8;
    static constexpr ::std::uintptr_t kRva_VisitDefault = 0x20F7F690u;
    static constexpr int kSlot_VisitDefault = 9;
    static constexpr ::std::uintptr_t kRva_VisitExtension = 0x20F7F6A0u;
    static constexpr int kSlot_VisitExtension = 10;
    static constexpr ::std::uintptr_t kRva_VisitGoto = 0x20F7F730u;
    static constexpr int kSlot_VisitGoto = 11;
    static constexpr ::std::uintptr_t kRva_VisitInvocation = 0x20F7F960u;
    static constexpr int kSlot_VisitInvocation = 12;
    static constexpr ::std::uintptr_t kRva_VisitLabelTarget = 0x20F7FAA0u;
    static constexpr int kSlot_VisitLabelTarget = 13;
    static constexpr ::std::uintptr_t kRva_VisitLabel = 0x20F7FAB0u;
    static constexpr int kSlot_VisitLabel = 14;
    static constexpr ::std::uintptr_t kRva_VisitMember = 0x20F7FC40u;
    static constexpr int kSlot_VisitMember = 16;
    static constexpr ::std::uintptr_t kRva_VisitIndex = 0x20F7FCE0u;
    static constexpr int kSlot_VisitIndex = 17;
    static constexpr ::std::uintptr_t kRva_VisitMethodCall = 0x20F7FEB0u;
    static constexpr int kSlot_VisitMethodCall = 18;
    static constexpr ::std::uintptr_t kRva_VisitNewArray = 0x20F800E0u;
    static constexpr int kSlot_VisitNewArray = 19;
    static constexpr ::std::uintptr_t kRva_VisitNew = 0x20F80110u;
    static constexpr int kSlot_VisitNew = 20;
    static constexpr ::std::uintptr_t kRva_VisitParameter = 0x20F80150u;
    static constexpr int kSlot_VisitParameter = 21;
    static constexpr ::std::uintptr_t kRva_VisitCatchBlock = 0x20F80160u;
    static constexpr int kSlot_VisitCatchBlock = 22;
    static constexpr ::std::uintptr_t kRva_VisitTry = 0x20F80350u;
    static constexpr int kSlot_VisitTry = 23;
    static constexpr ::std::uintptr_t kRva_VisitUnary = 0x20F80800u;
    static constexpr int kSlot_VisitUnary = 24;
    static constexpr ::std::uintptr_t kRva_ValidateUnary = 0x20F80910u;
    static constexpr ::std::uintptr_t kRva_ValidateBinary = 0x20F7EE40u;
    static constexpr ::std::uintptr_t kRva_ValidateChildType = 0x20F80AE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpressionVisitor_TypeDefinitionIndex = 3220u;
#pragma pack(push, 1)
class ExpressionVisitor : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F79490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Visit = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Visit { static constexpr ::std::uintptr_t rva = 0x20F79740u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Visit"; using Fn = Fn_Visit; };
    ::System::Linq::Expressions::Expression* Visit(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_Visit(::System::Linq::Expressions::Expression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_Visit_2 = ::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Visit_2 { static constexpr ::std::uintptr_t rva = 0x20F7E750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Visit"; using Fn = Fn_Visit_2; };
    ::Il2CppObject* Visit_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISIT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISIT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VisitArguments = ::Il2CppArray<::System::Linq::Expressions::Expression*>* (*)(void*, ::System::Linq::Expressions::IArgumentProvider*, const ::MethodInfo*);
    struct Hook_VisitArguments { static constexpr ::std::uintptr_t rva = 0x20F7EC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitArguments"; using Fn = Fn_VisitArguments; };
    ::Il2CppArray<::System::Linq::Expressions::Expression*>* VisitArguments(::System::Linq::Expressions::IArgumentProvider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITARGUMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::Expression*>* (*)(void*, ::System::Linq::Expressions::IArgumentProvider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITARGUMENTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_VisitParameters = ::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* (*)(void*, ::System::Linq::Expressions::IParameterProvider*, ::System::String*, const ::MethodInfo*);
    struct Hook_VisitParameters { static constexpr ::std::uintptr_t rva = 0x20F7EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "VisitParameters"; using Fn = Fn_VisitParameters; };
    ::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* VisitParameters(::System::Linq::Expressions::IParameterProvider* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Linq::Expressions::ParameterExpression*>* (*)(void*, ::System::Linq::Expressions::IParameterProvider*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITPARAMETERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VisitBinary = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BinaryExpression*, const ::MethodInfo*);
    struct Hook_VisitBinary { static constexpr ::std::uintptr_t rva = 0x20F7EC40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "VisitBinary"; using Fn = Fn_VisitBinary; };
    ::System::Linq::Expressions::Expression* VisitBinary(::System::Linq::Expressions::BinaryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BinaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITBINARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitBinary(::System::Linq::Expressions::BinaryExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_VisitBlock = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*);
    struct Hook_VisitBlock { static constexpr ::std::uintptr_t rva = 0x20F7F260u; static constexpr int slot = 6; static constexpr ::std::string_view name = "VisitBlock"; using Fn = Fn_VisitBlock; };
    ::System::Linq::Expressions::Expression* VisitBlock(::System::Linq::Expressions::BlockExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitBlock(::System::Linq::Expressions::BlockExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_VisitConditional = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConditionalExpression*, const ::MethodInfo*);
    struct Hook_VisitConditional { static constexpr ::std::uintptr_t rva = 0x20F7F450u; static constexpr int slot = 7; static constexpr ::std::string_view name = "VisitConditional"; using Fn = Fn_VisitConditional; };
    ::System::Linq::Expressions::Expression* VisitConditional(::System::Linq::Expressions::ConditionalExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCONDITIONAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConditionalExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCONDITIONAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitConditional(::System::Linq::Expressions::ConditionalExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_VisitConstant = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConstantExpression*, const ::MethodInfo*);
    struct Hook_VisitConstant { static constexpr ::std::uintptr_t rva = 0x20F7F680u; static constexpr int slot = 8; static constexpr ::std::string_view name = "VisitConstant"; using Fn = Fn_VisitConstant; };
    ::System::Linq::Expressions::Expression* VisitConstant(::System::Linq::Expressions::ConstantExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCONSTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConstantExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCONSTANT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitConstant(::System::Linq::Expressions::ConstantExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_VisitDefault = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::DefaultExpression*, const ::MethodInfo*);
    struct Hook_VisitDefault { static constexpr ::std::uintptr_t rva = 0x20F7F690u; static constexpr int slot = 9; static constexpr ::std::string_view name = "VisitDefault"; using Fn = Fn_VisitDefault; };
    ::System::Linq::Expressions::Expression* VisitDefault(::System::Linq::Expressions::DefaultExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::DefaultExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITDEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitDefault(::System::Linq::Expressions::DefaultExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_VisitExtension = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_VisitExtension { static constexpr ::std::uintptr_t rva = 0x20F7F6A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "VisitExtension"; using Fn = Fn_VisitExtension; };
    ::System::Linq::Expressions::Expression* VisitExtension(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITEXTENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitExtension(::System::Linq::Expressions::Expression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_VisitGoto = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::GotoExpression*, const ::MethodInfo*);
    struct Hook_VisitGoto { static constexpr ::std::uintptr_t rva = 0x20F7F730u; static constexpr int slot = 11; static constexpr ::std::string_view name = "VisitGoto"; using Fn = Fn_VisitGoto; };
    ::System::Linq::Expressions::Expression* VisitGoto(::System::Linq::Expressions::GotoExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITGOTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::GotoExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitGoto(::System::Linq::Expressions::GotoExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_VisitInvocation = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::InvocationExpression*, const ::MethodInfo*);
    struct Hook_VisitInvocation { static constexpr ::std::uintptr_t rva = 0x20F7F960u; static constexpr int slot = 12; static constexpr ::std::string_view name = "VisitInvocation"; using Fn = Fn_VisitInvocation; };
    ::System::Linq::Expressions::Expression* VisitInvocation(::System::Linq::Expressions::InvocationExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITINVOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::InvocationExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITINVOCATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitInvocation(::System::Linq::Expressions::InvocationExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_VisitLabelTarget = ::System::Linq::Expressions::LabelTarget* (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*);
    struct Hook_VisitLabelTarget { static constexpr ::std::uintptr_t rva = 0x20F7FAA0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "VisitLabelTarget"; using Fn = Fn_VisitLabelTarget; };
    ::System::Linq::Expressions::LabelTarget* VisitLabelTarget(::System::Linq::Expressions::LabelTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITLABELTARGET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LabelTarget* (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITLABELTARGET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::LabelTarget* CallVirtual_VisitLabelTarget(::System::Linq::Expressions::LabelTarget* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::LabelTarget*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_VisitLabel = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::LabelExpression*, const ::MethodInfo*);
    struct Hook_VisitLabel { static constexpr ::std::uintptr_t rva = 0x20F7FAB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "VisitLabel"; using Fn = Fn_VisitLabel; };
    ::System::Linq::Expressions::Expression* VisitLabel(::System::Linq::Expressions::LabelExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITLABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::LabelExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITLABEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitLabel(::System::Linq::Expressions::LabelExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_VisitMember = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MemberExpression*, const ::MethodInfo*);
    struct Hook_VisitMember { static constexpr ::std::uintptr_t rva = 0x20F7FC40u; static constexpr int slot = 16; static constexpr ::std::string_view name = "VisitMember"; using Fn = Fn_VisitMember; };
    ::System::Linq::Expressions::Expression* VisitMember(::System::Linq::Expressions::MemberExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MemberExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitMember(::System::Linq::Expressions::MemberExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_VisitIndex = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::IndexExpression*, const ::MethodInfo*);
    struct Hook_VisitIndex { static constexpr ::std::uintptr_t rva = 0x20F7FCE0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "VisitIndex"; using Fn = Fn_VisitIndex; };
    ::System::Linq::Expressions::Expression* VisitIndex(::System::Linq::Expressions::IndexExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::IndexExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitIndex(::System::Linq::Expressions::IndexExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_VisitMethodCall = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MethodCallExpression*, const ::MethodInfo*);
    struct Hook_VisitMethodCall { static constexpr ::std::uintptr_t rva = 0x20F7FEB0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "VisitMethodCall"; using Fn = Fn_VisitMethodCall; };
    ::System::Linq::Expressions::Expression* VisitMethodCall(::System::Linq::Expressions::MethodCallExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITMETHODCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MethodCallExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITMETHODCALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitMethodCall(::System::Linq::Expressions::MethodCallExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_VisitNewArray = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewArrayExpression*, const ::MethodInfo*);
    struct Hook_VisitNewArray { static constexpr ::std::uintptr_t rva = 0x20F800E0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "VisitNewArray"; using Fn = Fn_VisitNewArray; };
    ::System::Linq::Expressions::Expression* VisitNewArray(::System::Linq::Expressions::NewArrayExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITNEWARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewArrayExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITNEWARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitNewArray(::System::Linq::Expressions::NewArrayExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_VisitNew = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewExpression*, const ::MethodInfo*);
    struct Hook_VisitNew { static constexpr ::std::uintptr_t rva = 0x20F80110u; static constexpr int slot = 20; static constexpr ::std::string_view name = "VisitNew"; using Fn = Fn_VisitNew; };
    ::System::Linq::Expressions::Expression* VisitNew(::System::Linq::Expressions::NewExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitNew(::System::Linq::Expressions::NewExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_VisitParameter = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_VisitParameter { static constexpr ::std::uintptr_t rva = 0x20F80150u; static constexpr int slot = 21; static constexpr ::std::string_view name = "VisitParameter"; using Fn = Fn_VisitParameter; };
    ::System::Linq::Expressions::Expression* VisitParameter(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitParameter(::System::Linq::Expressions::ParameterExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_VisitCatchBlock = ::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*);
    struct Hook_VisitCatchBlock { static constexpr ::std::uintptr_t rva = 0x20F80160u; static constexpr int slot = 22; static constexpr ::std::string_view name = "VisitCatchBlock"; using Fn = Fn_VisitCatchBlock; };
    ::System::Linq::Expressions::CatchBlock* VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCATCHBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITCATCHBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::CatchBlock* CallVirtual_VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::CatchBlock*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_VisitTry = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::TryExpression*, const ::MethodInfo*);
    struct Hook_VisitTry { static constexpr ::std::uintptr_t rva = 0x20F80350u; static constexpr int slot = 23; static constexpr ::std::string_view name = "VisitTry"; using Fn = Fn_VisitTry; };
    ::System::Linq::Expressions::Expression* VisitTry(::System::Linq::Expressions::TryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::TryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITTRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitTry(::System::Linq::Expressions::TryExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_VisitUnary = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::UnaryExpression*, const ::MethodInfo*);
    struct Hook_VisitUnary { static constexpr ::std::uintptr_t rva = 0x20F80800u; static constexpr int slot = 24; static constexpr ::std::string_view name = "VisitUnary"; using Fn = Fn_VisitUnary; };
    ::System::Linq::Expressions::Expression* VisitUnary(::System::Linq::Expressions::UnaryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITUNARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::UnaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VISITUNARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitUnary(::System::Linq::Expressions::UnaryExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_ValidateUnary = ::System::Linq::Expressions::UnaryExpression* (*)(::System::Linq::Expressions::UnaryExpression*, ::System::Linq::Expressions::UnaryExpression*, const ::MethodInfo*);
    struct Hook_ValidateUnary { static constexpr ::std::uintptr_t rva = 0x20F80910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateUnary"; using Fn = Fn_ValidateUnary; };
    static ::System::Linq::Expressions::UnaryExpression* ValidateUnary(::System::Linq::Expressions::UnaryExpression* a1, ::System::Linq::Expressions::UnaryExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATEUNARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::UnaryExpression* (*)(::System::Linq::Expressions::UnaryExpression*, ::System::Linq::Expressions::UnaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATEUNARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateBinary = ::System::Linq::Expressions::BinaryExpression* (*)(::System::Linq::Expressions::BinaryExpression*, ::System::Linq::Expressions::BinaryExpression*, const ::MethodInfo*);
    struct Hook_ValidateBinary { static constexpr ::std::uintptr_t rva = 0x20F7EE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateBinary"; using Fn = Fn_ValidateBinary; };
    static ::System::Linq::Expressions::BinaryExpression* ValidateBinary(::System::Linq::Expressions::BinaryExpression* a1, ::System::Linq::Expressions::BinaryExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATEBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::BinaryExpression* (*)(::System::Linq::Expressions::BinaryExpression*, ::System::Linq::Expressions::BinaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATEBINARY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateChildType = ::System::Void (*)(::System::Type*, ::System::Type*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateChildType { static constexpr ::std::uintptr_t rva = 0x20F80AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateChildType"; using Fn = Fn_ValidateChildType; };
    static ::System::Void ValidateChildType(::System::Type* a1, ::System::Type* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATECHILDTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Type*, ::System::Type*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONVISITOR_VALIDATECHILDTYPE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpressionVisitor) == 0x10, "ExpressionVisitor size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
