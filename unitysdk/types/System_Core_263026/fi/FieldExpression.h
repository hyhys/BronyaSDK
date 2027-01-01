#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemberExpression.h"

#define SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F80CD0)
#define SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_GETMEMBER_OFFSET UNITYSDK_OFFSET(0x20F80D40)
#define SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x20F80D50)

namespace System::Linq::Expressions {
namespace offsets {
struct FieldExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3245u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__field = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F80CD0u;
    static constexpr ::std::uintptr_t kRva_GetMember = 0x20F80D40u;
    static constexpr int kSlot_GetMember = 10;
    static constexpr ::std::uintptr_t kRva_get_Type = 0x20F80D50u;
    static constexpr int kSlot_get_Type = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FieldExpression_TypeDefinitionIndex = 3245u;
#pragma pack(push, 1)
class FieldExpression : public ::System::Linq::Expressions::MemberExpression {
public:
    ::System::Reflection::FieldInfo* _field; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F80CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Expression* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Expression*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMember = ::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMember { static constexpr ::std::uintptr_t rva = 0x20F80D40u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetMember"; using Fn = Fn_GetMember; };
    ::System::Reflection::MemberInfo* GetMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_GETMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_GETMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Reflection::MemberInfo* CallVirtual_GetMember() {
        return ::unitysdk::invoke_virtual<::System::Reflection::MemberInfo*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Type = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Type { static constexpr ::std::uintptr_t rva = 0x20F80D50u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Type"; using Fn = Fn_get_Type; };
    ::System::Type* get_Type(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_GET_TYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_FIELDEXPRESSION_GET_TYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Type* CallVirtual_get_Type() {
        return ::unitysdk::invoke_virtual<::System::Type*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FieldExpression) == 0x20, "FieldExpression size mismatch");
static_assert(offsetof(FieldExpression, _field) == 0x18, "FieldExpression._field offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
