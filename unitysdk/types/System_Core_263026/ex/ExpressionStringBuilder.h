#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/ExpressionVisitor.h"

#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F79410)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20F794A0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETLABELID_OFFSET UNITYSDK_OFFSET(0x20F794C0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETPARAMID_OFFSET UNITYSDK_OFFSET(0x20F79670)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETID_OFFSET UNITYSDK_OFFSET(0x20F794D0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUT_OFFSET UNITYSDK_OFFSET(0x20F79680)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUT_OFFSET_2 UNITYSDK_OFFSET(0x20F796A0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_EXPRESSIONTOSTRING_OFFSET UNITYSDK_OFFSET(0x20F67710)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_CATCHBLOCKTOSTRING_OFFSET UNITYSDK_OFFSET(0x20F4DD10)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITBINARY_OFFSET UNITYSDK_OFFSET(0x20F79A10)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITPARAMETER_OFFSET UNITYSDK_OFFSET(0x20F7A5B0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCONDITIONAL_OFFSET UNITYSDK_OFFSET(0x20F7A700)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCONSTANT_OFFSET UNITYSDK_OFFSET(0x20F7AA70)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUTMEMBER_OFFSET UNITYSDK_OFFSET(0x20F7AEA0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITMEMBER_OFFSET UNITYSDK_OFFSET(0x20F7B1B0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITINVOCATION_OFFSET UNITYSDK_OFFSET(0x20F7B250)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITMETHODCALL_OFFSET UNITYSDK_OFFSET(0x20F7B5B0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITNEWARRAY_OFFSET UNITYSDK_OFFSET(0x20F7BD10)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITNEW_OFFSET UNITYSDK_OFFSET(0x20F7BF70)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITUNARY_OFFSET UNITYSDK_OFFSET(0x20F7C560)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITBLOCK_OFFSET UNITYSDK_OFFSET(0x20F7CF30)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITDEFAULT_OFFSET UNITYSDK_OFFSET(0x20F7D650)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITLABEL_OFFSET UNITYSDK_OFFSET(0x20F7D7F0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITGOTO_OFFSET UNITYSDK_OFFSET(0x20F7D9A0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCATCHBLOCK_OFFSET UNITYSDK_OFFSET(0x20F797F0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITTRY_OFFSET UNITYSDK_OFFSET(0x20F7DBC0)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITINDEX_OFFSET UNITYSDK_OFFSET(0x20F7DC20)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITEXTENSION_OFFSET UNITYSDK_OFFSET(0x20F7E210)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_DUMPLABEL_OFFSET UNITYSDK_OFFSET(0x20F7D900)
#define SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_ISBOOL_OFFSET UNITYSDK_OFFSET(0x20F7A430)

namespace System::Linq::Expressions {
namespace offsets {
struct ExpressionStringBuilder_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3218u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__out = 0x10u;
    static constexpr ::std::size_t kField__ids = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F79410u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20F794A0u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetLabelId = 0x20F794C0u;
    static constexpr ::std::uintptr_t kRva_GetParamId = 0x20F79670u;
    static constexpr ::std::uintptr_t kRva_GetId = 0x20F794D0u;
    static constexpr ::std::uintptr_t kRva_Out = 0x20F79680u;
    static constexpr ::std::uintptr_t kRva_Out_2 = 0x20F796A0u;
    static constexpr ::std::uintptr_t kRva_ExpressionToString = 0x20F67710u;
    static constexpr ::std::uintptr_t kRva_CatchBlockToString = 0x20F4DD10u;
    static constexpr ::std::uintptr_t kRva_VisitBinary = 0x20F79A10u;
    static constexpr int kSlot_VisitBinary = 5;
    static constexpr ::std::uintptr_t kRva_VisitParameter = 0x20F7A5B0u;
    static constexpr int kSlot_VisitParameter = 21;
    static constexpr ::std::uintptr_t kRva_VisitConditional = 0x20F7A700u;
    static constexpr int kSlot_VisitConditional = 7;
    static constexpr ::std::uintptr_t kRva_VisitConstant = 0x20F7AA70u;
    static constexpr int kSlot_VisitConstant = 8;
    static constexpr ::std::uintptr_t kRva_OutMember = 0x20F7AEA0u;
    static constexpr ::std::uintptr_t kRva_VisitMember = 0x20F7B1B0u;
    static constexpr int kSlot_VisitMember = 16;
    static constexpr ::std::uintptr_t kRva_VisitInvocation = 0x20F7B250u;
    static constexpr int kSlot_VisitInvocation = 12;
    static constexpr ::std::uintptr_t kRva_VisitMethodCall = 0x20F7B5B0u;
    static constexpr int kSlot_VisitMethodCall = 18;
    static constexpr ::std::uintptr_t kRva_VisitNewArray = 0x20F7BD10u;
    static constexpr int kSlot_VisitNewArray = 19;
    static constexpr ::std::uintptr_t kRva_VisitNew = 0x20F7BF70u;
    static constexpr int kSlot_VisitNew = 20;
    static constexpr ::std::uintptr_t kRva_VisitUnary = 0x20F7C560u;
    static constexpr int kSlot_VisitUnary = 24;
    static constexpr ::std::uintptr_t kRva_VisitBlock = 0x20F7CF30u;
    static constexpr int kSlot_VisitBlock = 6;
    static constexpr ::std::uintptr_t kRva_VisitDefault = 0x20F7D650u;
    static constexpr int kSlot_VisitDefault = 9;
    static constexpr ::std::uintptr_t kRva_VisitLabel = 0x20F7D7F0u;
    static constexpr int kSlot_VisitLabel = 14;
    static constexpr ::std::uintptr_t kRva_VisitGoto = 0x20F7D9A0u;
    static constexpr int kSlot_VisitGoto = 11;
    static constexpr ::std::uintptr_t kRva_VisitCatchBlock = 0x20F797F0u;
    static constexpr int kSlot_VisitCatchBlock = 22;
    static constexpr ::std::uintptr_t kRva_VisitTry = 0x20F7DBC0u;
    static constexpr int kSlot_VisitTry = 23;
    static constexpr ::std::uintptr_t kRva_VisitIndex = 0x20F7DC20u;
    static constexpr int kSlot_VisitIndex = 17;
    static constexpr ::std::uintptr_t kRva_VisitExtension = 0x20F7E210u;
    static constexpr int kSlot_VisitExtension = 10;
    static constexpr ::std::uintptr_t kRva_DumpLabel = 0x20F7D900u;
    static constexpr ::std::uintptr_t kRva_IsBool = 0x20F7A430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ExpressionStringBuilder_TypeDefinitionIndex = 3218u;
#pragma pack(push, 1)
class ExpressionStringBuilder : public ::System::Linq::Expressions::ExpressionVisitor {
public:
    ::System::Text::StringBuilder* _out; // 0x10
    ::Il2CppDictionary<::Il2CppObject*, ::System::Int32>* _ids; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F79410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20F794A0u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetLabelId = ::System::Int32 (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*);
    struct Hook_GetLabelId { static constexpr ::std::uintptr_t rva = 0x20F794C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLabelId"; using Fn = Fn_GetLabelId; };
    ::System::Int32 GetLabelId(::System::Linq::Expressions::LabelTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETLABELID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETLABELID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParamId = ::System::Int32 (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_GetParamId { static constexpr ::std::uintptr_t rva = 0x20F79670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParamId"; using Fn = Fn_GetParamId; };
    ::System::Int32 GetParamId(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETPARAMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETPARAMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetId = ::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetId { static constexpr ::std::uintptr_t rva = 0x20F794D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetId"; using Fn = Fn_GetId; };
    ::System::Int32 GetId(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_GETID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Out = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Out { static constexpr ::std::uintptr_t rva = 0x20F79680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Out"; using Fn = Fn_Out; };
    ::System::Void Out(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Out_2 = ::System::Void (*)(void*, ::System::Char, const ::MethodInfo*);
    struct Hook_Out_2 { static constexpr ::std::uintptr_t rva = 0x20F796A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Out"; using Fn = Fn_Out_2; };
    ::System::Void Out_2(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExpressionToString = ::System::String* (*)(::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_ExpressionToString { static constexpr ::std::uintptr_t rva = 0x20F67710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExpressionToString"; using Fn = Fn_ExpressionToString; };
    static ::System::String* ExpressionToString(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_EXPRESSIONTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_EXPRESSIONTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CatchBlockToString = ::System::String* (*)(::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*);
    struct Hook_CatchBlockToString { static constexpr ::std::uintptr_t rva = 0x20F4DD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CatchBlockToString"; using Fn = Fn_CatchBlockToString; };
    static ::System::String* CatchBlockToString(::System::Linq::Expressions::CatchBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_CATCHBLOCKTOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_CATCHBLOCKTOSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_VisitBinary = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BinaryExpression*, const ::MethodInfo*);
    struct Hook_VisitBinary { static constexpr ::std::uintptr_t rva = 0x20F79A10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "VisitBinary"; using Fn = Fn_VisitBinary; };
    ::System::Linq::Expressions::Expression* VisitBinary(::System::Linq::Expressions::BinaryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITBINARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BinaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITBINARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitBinary(::System::Linq::Expressions::BinaryExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_VisitParameter = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*);
    struct Hook_VisitParameter { static constexpr ::std::uintptr_t rva = 0x20F7A5B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "VisitParameter"; using Fn = Fn_VisitParameter; };
    ::System::Linq::Expressions::Expression* VisitParameter(::System::Linq::Expressions::ParameterExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitParameter(::System::Linq::Expressions::ParameterExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 21, a1);
    }
    using Fn_VisitConditional = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConditionalExpression*, const ::MethodInfo*);
    struct Hook_VisitConditional { static constexpr ::std::uintptr_t rva = 0x20F7A700u; static constexpr int slot = 7; static constexpr ::std::string_view name = "VisitConditional"; using Fn = Fn_VisitConditional; };
    ::System::Linq::Expressions::Expression* VisitConditional(::System::Linq::Expressions::ConditionalExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCONDITIONAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConditionalExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCONDITIONAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitConditional(::System::Linq::Expressions::ConditionalExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_VisitConstant = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConstantExpression*, const ::MethodInfo*);
    struct Hook_VisitConstant { static constexpr ::std::uintptr_t rva = 0x20F7AA70u; static constexpr int slot = 8; static constexpr ::std::string_view name = "VisitConstant"; using Fn = Fn_VisitConstant; };
    ::System::Linq::Expressions::Expression* VisitConstant(::System::Linq::Expressions::ConstantExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCONSTANT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::ConstantExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCONSTANT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitConstant(::System::Linq::Expressions::ConstantExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_OutMember = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Reflection::MemberInfo*, const ::MethodInfo*);
    struct Hook_OutMember { static constexpr ::std::uintptr_t rva = 0x20F7AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OutMember"; using Fn = Fn_OutMember; };
    ::System::Void OutMember(::System::Linq::Expressions::Expression* a1, ::System::Reflection::MemberInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Reflection::MemberInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_OUTMEMBER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_VisitMember = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MemberExpression*, const ::MethodInfo*);
    struct Hook_VisitMember { static constexpr ::std::uintptr_t rva = 0x20F7B1B0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "VisitMember"; using Fn = Fn_VisitMember; };
    ::System::Linq::Expressions::Expression* VisitMember(::System::Linq::Expressions::MemberExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MemberExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITMEMBER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitMember(::System::Linq::Expressions::MemberExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_VisitInvocation = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::InvocationExpression*, const ::MethodInfo*);
    struct Hook_VisitInvocation { static constexpr ::std::uintptr_t rva = 0x20F7B250u; static constexpr int slot = 12; static constexpr ::std::string_view name = "VisitInvocation"; using Fn = Fn_VisitInvocation; };
    ::System::Linq::Expressions::Expression* VisitInvocation(::System::Linq::Expressions::InvocationExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITINVOCATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::InvocationExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITINVOCATION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitInvocation(::System::Linq::Expressions::InvocationExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_VisitMethodCall = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MethodCallExpression*, const ::MethodInfo*);
    struct Hook_VisitMethodCall { static constexpr ::std::uintptr_t rva = 0x20F7B5B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "VisitMethodCall"; using Fn = Fn_VisitMethodCall; };
    ::System::Linq::Expressions::Expression* VisitMethodCall(::System::Linq::Expressions::MethodCallExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITMETHODCALL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::MethodCallExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITMETHODCALL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitMethodCall(::System::Linq::Expressions::MethodCallExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_VisitNewArray = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewArrayExpression*, const ::MethodInfo*);
    struct Hook_VisitNewArray { static constexpr ::std::uintptr_t rva = 0x20F7BD10u; static constexpr int slot = 19; static constexpr ::std::string_view name = "VisitNewArray"; using Fn = Fn_VisitNewArray; };
    ::System::Linq::Expressions::Expression* VisitNewArray(::System::Linq::Expressions::NewArrayExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITNEWARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewArrayExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITNEWARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitNewArray(::System::Linq::Expressions::NewArrayExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_VisitNew = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewExpression*, const ::MethodInfo*);
    struct Hook_VisitNew { static constexpr ::std::uintptr_t rva = 0x20F7BF70u; static constexpr int slot = 20; static constexpr ::std::string_view name = "VisitNew"; using Fn = Fn_VisitNew; };
    ::System::Linq::Expressions::Expression* VisitNew(::System::Linq::Expressions::NewExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITNEW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::NewExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITNEW_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitNew(::System::Linq::Expressions::NewExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_VisitUnary = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::UnaryExpression*, const ::MethodInfo*);
    struct Hook_VisitUnary { static constexpr ::std::uintptr_t rva = 0x20F7C560u; static constexpr int slot = 24; static constexpr ::std::string_view name = "VisitUnary"; using Fn = Fn_VisitUnary; };
    ::System::Linq::Expressions::Expression* VisitUnary(::System::Linq::Expressions::UnaryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITUNARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::UnaryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITUNARY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitUnary(::System::Linq::Expressions::UnaryExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_VisitBlock = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*);
    struct Hook_VisitBlock { static constexpr ::std::uintptr_t rva = 0x20F7CF30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "VisitBlock"; using Fn = Fn_VisitBlock; };
    ::System::Linq::Expressions::Expression* VisitBlock(::System::Linq::Expressions::BlockExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::BlockExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitBlock(::System::Linq::Expressions::BlockExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_VisitDefault = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::DefaultExpression*, const ::MethodInfo*);
    struct Hook_VisitDefault { static constexpr ::std::uintptr_t rva = 0x20F7D650u; static constexpr int slot = 9; static constexpr ::std::string_view name = "VisitDefault"; using Fn = Fn_VisitDefault; };
    ::System::Linq::Expressions::Expression* VisitDefault(::System::Linq::Expressions::DefaultExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::DefaultExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITDEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitDefault(::System::Linq::Expressions::DefaultExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_VisitLabel = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::LabelExpression*, const ::MethodInfo*);
    struct Hook_VisitLabel { static constexpr ::std::uintptr_t rva = 0x20F7D7F0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "VisitLabel"; using Fn = Fn_VisitLabel; };
    ::System::Linq::Expressions::Expression* VisitLabel(::System::Linq::Expressions::LabelExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITLABEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::LabelExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITLABEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitLabel(::System::Linq::Expressions::LabelExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_VisitGoto = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::GotoExpression*, const ::MethodInfo*);
    struct Hook_VisitGoto { static constexpr ::std::uintptr_t rva = 0x20F7D9A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "VisitGoto"; using Fn = Fn_VisitGoto; };
    ::System::Linq::Expressions::Expression* VisitGoto(::System::Linq::Expressions::GotoExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITGOTO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::GotoExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITGOTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitGoto(::System::Linq::Expressions::GotoExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_VisitCatchBlock = ::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*);
    struct Hook_VisitCatchBlock { static constexpr ::std::uintptr_t rva = 0x20F797F0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "VisitCatchBlock"; using Fn = Fn_VisitCatchBlock; };
    ::System::Linq::Expressions::CatchBlock* VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCATCHBLOCK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::CatchBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITCATCHBLOCK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::CatchBlock* CallVirtual_VisitCatchBlock(::System::Linq::Expressions::CatchBlock* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::CatchBlock*>(reinterpret_cast<::Il2CppObject*>(this), 22, a1);
    }
    using Fn_VisitTry = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::TryExpression*, const ::MethodInfo*);
    struct Hook_VisitTry { static constexpr ::std::uintptr_t rva = 0x20F7DBC0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "VisitTry"; using Fn = Fn_VisitTry; };
    ::System::Linq::Expressions::Expression* VisitTry(::System::Linq::Expressions::TryExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITTRY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::TryExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITTRY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitTry(::System::Linq::Expressions::TryExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_VisitIndex = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::IndexExpression*, const ::MethodInfo*);
    struct Hook_VisitIndex { static constexpr ::std::uintptr_t rva = 0x20F7DC20u; static constexpr int slot = 17; static constexpr ::std::string_view name = "VisitIndex"; using Fn = Fn_VisitIndex; };
    ::System::Linq::Expressions::Expression* VisitIndex(::System::Linq::Expressions::IndexExpression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::IndexExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitIndex(::System::Linq::Expressions::IndexExpression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_VisitExtension = ::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_VisitExtension { static constexpr ::std::uintptr_t rva = 0x20F7E210u; static constexpr int slot = 10; static constexpr ::std::string_view name = "VisitExtension"; using Fn = Fn_VisitExtension; };
    ::System::Linq::Expressions::Expression* VisitExtension(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITEXTENSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_VISITEXTENSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Linq::Expressions::Expression* CallVirtual_VisitExtension(::System::Linq::Expressions::Expression* a1) {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::Expression*>(reinterpret_cast<::Il2CppObject*>(this), 10, a1);
    }
    using Fn_DumpLabel = ::System::Void (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*);
    struct Hook_DumpLabel { static constexpr ::std::uintptr_t rva = 0x20F7D900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DumpLabel"; using Fn = Fn_DumpLabel; };
    ::System::Void DumpLabel(::System::Linq::Expressions::LabelTarget* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_DUMPLABEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::LabelTarget*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_DUMPLABEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBool = ::System::Boolean (*)(::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_IsBool { static constexpr ::std::uintptr_t rva = 0x20F7A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBool"; using Fn = Fn_IsBool; };
    static ::System::Boolean IsBool(::System::Linq::Expressions::Expression* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_ISBOOL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_EXPRESSIONSTRINGBUILDER_ISBOOL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ExpressionStringBuilder) == 0x20, "ExpressionStringBuilder size mismatch");
static_assert(offsetof(ExpressionStringBuilder, _out) == 0x10, "ExpressionStringBuilder._out offset mismatch");
static_assert(offsetof(ExpressionStringBuilder, _ids) == 0x18, "ExpressionStringBuilder._ids offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
