#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/co/ConstantExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_TYPEDCONSTANTEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FDF7A0)
#define SYSTEM_LINQ_EXPRESSIONS_TYPEDCONSTANTEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FDF810)

namespace System::Linq::Expressions {
namespace offsets {
struct TypedConstantExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3213u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Type_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FDF7A0u;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FDF810u;
    static constexpr int kSlot_get_Type = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TypedConstantExpression_TypeDefinitionIndex = 3213u;
#pragma pack(push, 1)
class TypedConstantExpression : public ::System::Linq::Expressions::ConstantExpression {
public:
    ::System::Type* m_Type_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FDF7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TYPEDCONSTANTEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TYPEDCONSTANTEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FDF810u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_TYPEDCONSTANTEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_TYPEDCONSTANTEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TypedConstantExpression) == 0x20, "TypedConstantExpression size mismatch");
static_assert(offsetof(TypedConstantExpression, m_Type_k_u_BackingField) == 0x18, "TypedConstantExpression.m_Type_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
