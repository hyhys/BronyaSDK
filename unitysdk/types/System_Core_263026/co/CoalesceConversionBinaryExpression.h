#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/bi/BinaryExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F4E2B0)
#define SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET UNITYSDK_OFFSET(0x20F4E320)
#define SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GET_NODETYPE_OFFSET UNITYSDK_OFFSET(0x20F4E330)
#define SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20F4E340)

namespace System::Linq::Expressions {
namespace offsets {
struct CoalesceConversionBinaryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3187u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__conversion = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F4E2B0u;
    static constexpr ::std::uintptr_t kRva_GetConversion = 0x20F4E320u;
    static constexpr int kSlot_GetConversion = 11;
    static constexpr ::std::uintptr_t kRva_get_NodeType = 0x20F4E330u;
    static constexpr int kSlot_get_NodeType = 4;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20F4E340u;
    static constexpr int kSlot_get_Type = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CoalesceConversionBinaryExpression_TypeDefinitionIndex = 3187u;
#pragma pack(push, 1)
class CoalesceConversionBinaryExpression : public ::System::Linq::Expressions::BinaryExpression {
public:
    ::System::Linq::Expressions::LambdaExpression* _conversion; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F4E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::LambdaExpression* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetConversion = ::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConversion { static constexpr ::std::uintptr_t rva = 0x20F4E320u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetConversion"; using Fn = Fn_GetConversion; };
    ::System::Linq::Expressions::LambdaExpression* GetConversion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::LambdaExpression* CallVirtual_GetConversion() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::LambdaExpression*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_NodeType = ::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeType { static constexpr ::std::uintptr_t rva = 0x20F4E330u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_NodeType"; using Fn = Fn_get_NodeType; };
    ::System::Linq::Expressions::ExpressionType get_NodeType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GET_NODETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ExpressionType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GET_NODETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::ExpressionType CallVirtual_get_NodeType() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::ExpressionType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20F4E340u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_COALESCECONVERSIONBINARYEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CoalesceConversionBinaryExpression) == 0x28, "CoalesceConversionBinaryExpression size mismatch");
static_assert(offsetof(CoalesceConversionBinaryExpression, _conversion) == 0x20, "CoalesceConversionBinaryExpression._conversion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
