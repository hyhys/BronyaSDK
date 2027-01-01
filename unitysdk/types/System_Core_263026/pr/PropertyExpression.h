#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemberExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD8A50)
#define SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x20FDBFB0)
#define SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20FDBFC0)

namespace System::Linq::Expressions {
namespace offsets {
struct PropertyExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3246u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__property_ = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD8A50u;
    static constexpr ::std::uintptr_t kRva_GetMember = 0x20FDBFB0u;
    static constexpr int kSlot_GetMember = 10;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20FDBFC0u;
    static constexpr int kSlot_get_Type = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropertyExpression_TypeDefinitionIndex = 3246u;
#pragma pack(push, 1)
class PropertyExpression : public ::System::Linq::Expressions::MemberExpression {
public:
    ::System::Reflection::PropertyInfo* _property_; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD8A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, ::System::Reflection::PropertyInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Reflection::PropertyInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMember = ::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMember { static constexpr ::std::uintptr_t rva = 0x20FDBFB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetMember"; using Fn = Fn_GetMember; };
    ::System::Reflection::MemberInfo* GetMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_GETMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_GETMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberInfo* CallVirtual_GetMember() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20FDBFC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_PROPERTYEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropertyExpression) == 0x20, "PropertyExpression size mismatch");
static_assert(offsetof(PropertyExpression, _property_) == 0x18, "PropertyExpression._property_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
