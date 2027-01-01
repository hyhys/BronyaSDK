#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CTOR_OFFSET UNITYSDK_OFFSET(0x20FA7590)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_GET_INTERPRETER_OFFSET UNITYSDK_OFFSET(0x20FBF870)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CREATEDELEGATE_OFFSET UNITYSDK_OFFSET(0x20FBF880)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CREATEDELEGATE_OFFSET_2 UNITYSDK_OFFSET(0x20F8A780)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LightDelegateCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3494u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Interpreter_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField__lambda = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FA7590u;
    static constexpr ::std::uintptr_t kRva_get_Interpreter = 0x20FBF870u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate = 0x20FBF880u;
    static constexpr ::std::uintptr_t kRva_CreateDelegate_2 = 0x20F8A780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightDelegateCreator_TypeDefinitionIndex = 3494u;
#pragma pack(push, 1)
class LightDelegateCreator : public ::Il2CppObject {
public:
    ::System::Linq::Expressions::Interpreter::Interpreter* m_Interpreter_k_u_BackingField; // 0x10
    ::System::Linq::Expressions::LambdaExpression* _lambda; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Interpreter*, ::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FA7590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Interpreter::Interpreter* a1, ::System::Linq::Expressions::LambdaExpression* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::Interpreter*, ::System::Linq::Expressions::LambdaExpression*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Interpreter = ::System::Linq::Expressions::Interpreter::Interpreter* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Interpreter { static constexpr ::std::uintptr_t rva = 0x20FBF870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Interpreter"; using Fn = Fn_get_Interpreter; };
    ::System::Linq::Expressions::Interpreter::Interpreter* get_Interpreter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_GET_INTERPRETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Linq::Expressions::Interpreter::Interpreter* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_GET_INTERPRETER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDelegate = ::System::Delegate* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateDelegate { static constexpr ::std::uintptr_t rva = 0x20FBF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate; };
    ::System::Delegate* CreateDelegate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CREATEDELEGATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CREATEDELEGATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CreateDelegate_2 = ::System::Delegate* (*)(void*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*);
    struct Hook_CreateDelegate_2 { static constexpr ::std::uintptr_t rva = 0x20F8A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDelegate"; using Fn = Fn_CreateDelegate_2; };
    ::System::Delegate* CreateDelegate_2(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CREATEDELEGATE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Delegate* (*)(void*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LIGHTDELEGATECREATOR_CREATEDELEGATE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightDelegateCreator) == 0x20, "LightDelegateCreator size mismatch");
static_assert(offsetof(LightDelegateCreator, m_Interpreter_k_u_BackingField) == 0x10, "LightDelegateCreator.m_Interpreter_k_u_BackingField offset mismatch");
static_assert(offsetof(LightDelegateCreator, _lambda) == 0x18, "LightDelegateCreator._lambda offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
