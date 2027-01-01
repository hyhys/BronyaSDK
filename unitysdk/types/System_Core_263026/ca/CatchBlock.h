#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0x20F4DCA0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_VARIABLE_OFFSET UNITYSDK_OFFSET(0x20F4DCC0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_TEST_OFFSET UNITYSDK_OFFSET(0x20F4DCD0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_BODY_OFFSET UNITYSDK_OFFSET(0x20F4DCE0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x20F4DCF0)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x20F4DD00)
#define SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_UPDATE_OFFSET UNITYSDK_OFFSET(0x20F4DDE0)

namespace System::Linq::Expressions {
namespace offsets {
struct CatchBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3205u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Filter_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_Body_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Test_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Variable_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F4DCA0u;
    static constexpr ::std::uintptr_t kRva_get_Variable = 0x20F4DCC0u;
    static constexpr ::std::uintptr_t kRva_get_Test = 0x20F4DCD0u;
    static constexpr ::std::uintptr_t kRva_get_Body = 0x20F4DCE0u;
    static constexpr ::std::uintptr_t kRva_get_Filter = 0x20F4DCF0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x20F4DD00u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_Update = 0x20F4DDE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CatchBlock_TypeDefinitionIndex = 3205u;
#pragma pack(push, 1)
class CatchBlock : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Expression* m_Filter_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::Expression* m_Body_k_u_BackingField; // 0x18
    ::System::Type* m_Test_k_u_BackingField; // 0x20
    ::System::Linq::Expressions::ParameterExpression* m_Variable_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Type*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F4DCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Type* a1, ::System::Linq::Expressions::ParameterExpression* a2, ::System::Linq::Expressions::Expression* a3, ::System::Linq::Expressions::Expression* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Type*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Variable = ::System::Linq::Expressions::ParameterExpression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Variable { static constexpr ::std::uintptr_t rva = 0x20F4DCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Variable"; using Fn = Fn_get_Variable; };
    ::System::Linq::Expressions::ParameterExpression* get_Variable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_VARIABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::ParameterExpression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_VARIABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Test = ::System::Type* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Test { static constexpr ::std::uintptr_t rva = 0x20F4DCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Test"; using Fn = Fn_get_Test; };
    ::System::Type* get_Test(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_TEST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_TEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Body = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Body { static constexpr ::std::uintptr_t rva = 0x20F4DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Body"; using Fn = Fn_get_Body; };
    ::System::Linq::Expressions::Expression* get_Body(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_BODY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_BODY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Filter = ::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Filter { static constexpr ::std::uintptr_t rva = 0x20F4DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Filter"; using Fn = Fn_get_Filter; };
    ::System::Linq::Expressions::Expression* get_Filter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_FILTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Expression* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_GET_FILTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x20F4DD00u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_Update = ::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20F4DDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Linq::Expressions::CatchBlock* Update(::System::Linq::Expressions::ParameterExpression* a1, ::System::Linq::Expressions::Expression* a2, ::System::Linq::Expressions::Expression* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_UPDATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::CatchBlock* (*)(void*, ::System::Linq::Expressions::ParameterExpression*, ::System::Linq::Expressions::Expression*, ::System::Linq::Expressions::Expression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_CATCHBLOCK_UPDATE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CatchBlock) == 0x30, "CatchBlock size mismatch");
static_assert(offsetof(CatchBlock, m_Filter_k_u_BackingField) == 0x10, "CatchBlock.m_Filter_k_u_BackingField offset mismatch");
static_assert(offsetof(CatchBlock, m_Body_k_u_BackingField) == 0x18, "CatchBlock.m_Body_k_u_BackingField offset mismatch");
static_assert(offsetof(CatchBlock, m_Test_k_u_BackingField) == 0x20, "CatchBlock.m_Test_k_u_BackingField offset mismatch");
static_assert(offsetof(CatchBlock, m_Variable_k_u_BackingField) == 0x28, "CatchBlock.m_Variable_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions
