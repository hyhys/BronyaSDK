#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/si/SimpleBinaryExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD8D60)
#define SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_GETMETHOD_OFFSET UNITYSDK_OFFSET(0x20FD8E60)

namespace System::Linq::Expressions {
namespace offsets {
struct MethodBinaryExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3190u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__method = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD8D60u;
    static constexpr ::std::uintptr_t kRva_GetMethod = 0x20FD8E60u;
    static constexpr int kSlot_GetMethod = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MethodBinaryExpression_TypeDefinitionIndex = 3190u;
#pragma pack(push, 1)
class MethodBinaryExpression : public ::System::Linq::Expressions::SimpleBinaryExpression {
public:
    ::System::Reflection::MethodInfo_* _method; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::ExpressionType a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, ::System::Type* a4, ::System::Reflection::MethodInfo_* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::ExpressionType, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, ::System::Type*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetMethod = ::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMethod { static constexpr ::std::uintptr_t rva = 0x20FD8E60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetMethod"; using Fn = Fn_GetMethod; };
    ::System::Reflection::MethodInfo_* GetMethod(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_GETMETHOD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MethodInfo_* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_METHODBINARYEXPRESSION_GETMETHOD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MethodInfo_* CallVirtual_GetMethod() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MethodInfo_*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MethodBinaryExpression) == 0x38, "MethodBinaryExpression size mismatch");
static_assert(offsetof(MethodBinaryExpression, _method) == 0x30, "MethodBinaryExpression._method offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
