#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/ex/Expression.h"

#define SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_STARTLINE_OFFSET UNITYSDK_OFFSET(0x20F4F440)
#define SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_ENDLINE_OFFSET UNITYSDK_OFFSET(0x20F4F490)
#define SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_DOCUMENT_OFFSET UNITYSDK_OFFSET(0x20F4F4E0)
#define SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_ISCLEAR_OFFSET UNITYSDK_OFFSET(0x20F4F4F0)

namespace System::Linq::Expressions {
namespace offsets {
struct DebugInfoExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3214u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Document_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva_get_StartLine = 0x20F4F440u;
    static constexpr int kSlot_get_StartLine = 10;
    static constexpr ::std::uintptr_t kRva_get_EndLine = 0x20F4F490u;
    static constexpr int kSlot_get_EndLine = 11;
    static constexpr ::std::uintptr_t kRva_get_Document = 0x20F4F4E0u;
    static constexpr ::std::uintptr_t kRva_get_IsClear = 0x20F4F4F0u;
    static constexpr int kSlot_get_IsClear = 12;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DebugInfoExpression_TypeDefinitionIndex = 3214u;
#pragma pack(push, 1)
class DebugInfoExpression : public ::System::Linq::Expressions::Expression {
public:
    ::System::Linq::Expressions::SymbolDocumentInfo* m_Document_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_StartLine = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StartLine { static constexpr ::std::uintptr_t rva = 0x20F4F440u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_StartLine"; using Fn = Fn_get_StartLine; };
    ::System::Int32 get_StartLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_STARTLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_STARTLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StartLine() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_EndLine = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndLine { static constexpr ::std::uintptr_t rva = 0x20F4F490u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_EndLine"; using Fn = Fn_get_EndLine; };
    ::System::Int32 get_EndLine(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_ENDLINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_ENDLINE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_EndLine() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Document = ::System::Linq::Expressions::SymbolDocumentInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Document { static constexpr ::std::uintptr_t rva = 0x20F4F4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Document"; using Fn = Fn_get_Document; };
    ::System::Linq::Expressions::SymbolDocumentInfo* get_Document(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_DOCUMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::SymbolDocumentInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_DOCUMENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsClear = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsClear { static constexpr ::std::uintptr_t rva = 0x20F4F4F0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsClear"; using Fn = Fn_get_IsClear; };
    ::System::Boolean get_IsClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_ISCLEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_DEBUGINFOEXPRESSION_GET_ISCLEAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsClear() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DebugInfoExpression) == 0x18, "DebugInfoExpression size mismatch");
static_assert(offsetof(DebugInfoExpression, m_Document_k_u_BackingField) == 0x10, "DebugInfoExpression.m_Document_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
