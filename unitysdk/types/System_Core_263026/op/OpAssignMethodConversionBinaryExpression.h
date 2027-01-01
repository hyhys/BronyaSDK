#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MethodBinaryExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDB870)
#define SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET UNITYSDK_OFFSET(0x20FDB900)

namespace System::Linq::Expressions {
namespace offsets {
struct OpAssignMethodConversionBinaryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3188u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__conversion = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDB870u;
    static constexpr ::std::uintptr_t kRva_GetConversion = 0x20FDB900u;
    static constexpr int kSlot_GetConversion = 11;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OpAssignMethodConversionBinaryExpression_TypeDefinitionIndex = 3188u;
#pragma pack(push, 1)
class OpAssignMethodConversionBinaryExpression : public ::System::Linq::Expressions::MethodBinaryExpression {
public:
    ::System::Linq::Expressions::LambdaExpression* _conversion; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo_*, ::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDB870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::ExpressionType a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, ::System::Type* a4, ::System::Reflection::MethodInfo_* a5, ::System::Linq::Expressions::LambdaExpression* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo_*, ::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetConversion = ::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*);
    struct Hook_GetConversion { static constexpr ::std::uintptr_t rva = 0x20FDB900u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetConversion"; using Fn = Fn_GetConversion; };
    ::System::Linq::Expressions::LambdaExpression* GetConversion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::LambdaExpression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_OPASSIGNMETHODCONVERSIONBINARYEXPRESSION_GETCONVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Linq::Expressions::LambdaExpression* CallVirtual_GetConversion() {
        return ::unitysdk::invoke_virtual<::System::Linq::Expressions::LambdaExpression*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OpAssignMethodConversionBinaryExpression) == 0x40, "OpAssignMethodConversionBinaryExpression size mismatch");
static_assert(offsetof(OpAssignMethodConversionBinaryExpression, _conversion) == 0x38, "OpAssignMethodConversionBinaryExpression._conversion offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
