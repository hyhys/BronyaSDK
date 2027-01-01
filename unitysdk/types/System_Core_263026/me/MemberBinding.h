#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/me/MemberBindingType.h"

#define SYSTEM_LINQ_EXPRESSIONS_MEMBERBINDING_GET_BINDINGTYPE_OFFSET UNITYSDK_OFFSET(0x20FD88B0)
#define SYSTEM_LINQ_EXPRESSIONS_MEMBERBINDING_GET_MEMBER_OFFSET UNITYSDK_OFFSET(0x20FD88C0)

namespace System::Linq::Expressions {
namespace offsets {
struct MemberBinding_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3243u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Member_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_BindingType_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_BindingType = 0x20FD88B0u;
    static constexpr ::std::uintptr_t kRva_get_Member = 0x20FD88C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemberBinding_TypeDefinitionIndex = 3243u;
#pragma pack(push, 1)
class MemberBinding : public ::Il2CppObject {
public:
    ::System::Reflection::MemberInfo* m_Member_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::MemberBindingType m_BindingType_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_BindingType = ::System::Linq::Expressions::MemberBindingType (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindingType { static constexpr ::std::uintptr_t rva = 0x20FD88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindingType"; using Fn = Fn_get_BindingType; };
    ::System::Linq::Expressions::MemberBindingType get_BindingType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_MEMBERBINDING_GET_BINDINGTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::MemberBindingType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_MEMBERBINDING_GET_BINDINGTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Member = ::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Member { static constexpr ::std::uintptr_t rva = 0x20FD88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Member"; using Fn = Fn_get_Member; };
    ::System::Reflection::MemberInfo* get_Member(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_MEMBERBINDING_GET_MEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::MemberInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_MEMBERBINDING_GET_MEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemberBinding) == 0x20, "MemberBinding size mismatch");
static_assert(offsetof(MemberBinding, m_Member_k_u_BackingField) == 0x10, "MemberBinding.m_Member_k_u_BackingField offset mismatch");
static_assert(offsetof(MemberBinding, m_BindingType_k_u_BackingField) == 0x18, "MemberBinding.m_BindingType_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
