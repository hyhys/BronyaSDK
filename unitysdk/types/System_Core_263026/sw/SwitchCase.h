#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_SWITCHCASE_GET_TESTVALUES_OFFSET UNITYSDK_OFFSET(0x20FDF4A0)
#define SYSTEM_LINQ_EXPRESSIONS_SWITCHCASE_GET_BODY_OFFSET UNITYSDK_OFFSET(0x20FDF4B0)

namespace System::Linq::Expressions {
namespace offsets {
struct SwitchCase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3276u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Body_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_TestValues_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva_get_TestValues = 0x20FDF4A0u;
    static constexpr ::std::uintptr_t kRva_get_Body = 0x20FDF4B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SwitchCase_TypeDefinitionIndex = 3276u;
#pragma pack(push, 1)
class SwitchCase : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Expression* m_Body_k_u_BackingField; // 0x10
    ::Il2CppObject* m_TestValues_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_TestValues = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TestValues { static constexpr ::std::uintptr_t rva = 0x20FDF4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TestValues"; using Fn = Fn_get_TestValues; };
    ::Il2CppObject* get_TestValues(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SWITCHCASE_GET_TESTVALUES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SWITCHCASE_GET_TESTVALUES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Body = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Body { static constexpr ::std::uintptr_t rva = 0x20FDF4B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Body"; using Fn = Fn_get_Body; };
    ::System::Linq::Expressions::Expression* get_Body(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_SWITCHCASE_GET_BODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_SWITCHCASE_GET_BODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SwitchCase) == 0x20, "SwitchCase size mismatch");
static_assert(offsetof(SwitchCase, m_Body_k_u_BackingField) == 0x10, "SwitchCase.m_Body_k_u_BackingField offset mismatch");
static_assert(offsetof(SwitchCase, m_TestValues_k_u_BackingField) == 0x18, "SwitchCase.m_TestValues_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
