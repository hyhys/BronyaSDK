#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Newtonsoft_Json_75B8FE/qu/QueryExpression.h"

#define NEWTONSOFT_JSON_LINQ_JSONPATH_COMPOSITEEXPRESSION_CTOR_OFFSET UNITYSDK_OFFSET(0x1E396380)
#define NEWTONSOFT_JSON_LINQ_JSONPATH_COMPOSITEEXPRESSION_SET_EXPRESSIONS_OFFSET UNITYSDK_OFFSET(0x1E396370)

namespace Newtonsoft::Json::Linq::JsonPath {
namespace offsets {
struct CompositeExpression_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9944u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Expressions_k_u_BackingField = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E396380u;
    static constexpr ::std::uintptr_t kRva_set_Expressions = 0x1E396370u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CompositeExpression_TypeDefinitionIndex = 9944u;
#pragma pack(push, 1)
class CompositeExpression : public ::Newtonsoft::Json::Linq::JsonPath::QueryExpression {
public:
    ::Il2CppList<::Newtonsoft::Json::Linq::JsonPath::QueryExpression*>* m_Expressions_k_u_BackingField; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E396380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONPATH_COMPOSITEEXPRESSION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONPATH_COMPOSITEEXPRESSION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Expressions = ::System::Void (*)(void*, ::Il2CppList<::Newtonsoft::Json::Linq::JsonPath::QueryExpression*>*, const ::MethodInfo*);
    struct Hook_set_Expressions { static constexpr ::std::uintptr_t rva = 0x1E396370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Expressions"; using Fn = Fn_set_Expressions; };
    ::System::Void set_Expressions(::Il2CppList<::Newtonsoft::Json::Linq::JsonPath::QueryExpression*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEWTONSOFT_JSON_LINQ_JSONPATH_COMPOSITEEXPRESSION_SET_EXPRESSIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::Newtonsoft::Json::Linq::JsonPath::QueryExpression*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEWTONSOFT_JSON_LINQ_JSONPATH_COMPOSITEEXPRESSION_SET_EXPRESSIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CompositeExpression) == 0x18, "CompositeExpression size mismatch");
static_assert(offsetof(CompositeExpression, m_Expressions_k_u_BackingField) == 0x10, "CompositeExpression.m_Expressions_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Newtonsoft::Json::Linq::JsonPath
