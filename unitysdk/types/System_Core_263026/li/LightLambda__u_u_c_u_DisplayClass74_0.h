#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC0E20)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_U_U_C_U_DISPLAYCLASS74_0_MAKERUNDELEGATECTOR_B_0_OFFSET UNITYSDK_OFFSET(0x20FC2150)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LightLambda__u_u_c_u_DisplayClass74_0_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3496u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_delegateType = 0x10u;
    static constexpr ::std::size_t kField_targetMethod = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC0E20u;
    static constexpr ::std::uintptr_t kRva_m_MakeRunDelegateCtor_b_u_0 = 0x20FC2150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightLambda__u_u_c_u_DisplayClass74_0_TypeDefinitionIndex = 3496u;
#pragma pack(push, 1)
class LightLambda__u_u_c_u_DisplayClass74_0 : public ::Il2CppObject {
public:
    ::System::Type* delegateType; // 0x10
    ::System::Reflection::MethodInfo_* targetMethod; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_U_U_C_U_DISPLAYCLASS74_0_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MakeRunDelegateCtor_b_u_0 = ::System::Delegate* (*)(void*, ::System::Linq::Expressions::Interpreter::LightLambda*, const ::MethodInfo*);
    struct Hook_m_MakeRunDelegateCtor_b_u_0 { static constexpr ::std::uintptr_t rva = 0x20FC2150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<MakeRunDelegateCtor>b__0"; using Fn = Fn_m_MakeRunDelegateCtor_b_u_0; };
    ::System::Delegate* m_MakeRunDelegateCtor_b_u_0(::System::Linq::Expressions::Interpreter::LightLambda* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_U_U_C_U_DISPLAYCLASS74_0_MAKERUNDELEGATECTOR_B_0_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::System::Linq::Expressions::Interpreter::LightLambda*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTLAMBDA_U_U_C_U_DISPLAYCLASS74_0_MAKERUNDELEGATECTOR_B_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightLambda__u_u_c_u_DisplayClass74_0) == 0x20, "LightLambda__u_u_c_u_DisplayClass74_0 size mismatch");
static_assert(offsetof(LightLambda__u_u_c_u_DisplayClass74_0, delegateType) == 0x10, "LightLambda__u_u_c_u_DisplayClass74_0.delegateType offset mismatch");
static_assert(offsetof(LightLambda__u_u_c_u_DisplayClass74_0, targetMethod) == 0x18, "LightLambda__u_u_c_u_DisplayClass74_0.targetMethod offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
