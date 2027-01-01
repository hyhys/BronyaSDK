#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/by/ByRefUpdater.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_PARAMETERBYREFUPDATER_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD0FD0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_PARAMETERBYREFUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x20FD0FE0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct ParameterByRefUpdater_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3489u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__parameter = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD0FD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x20FD0FE0u;
    static constexpr int kSlot_Update = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ParameterByRefUpdater_TypeDefinitionIndex = 3489u;
#pragma pack(push, 1)
class ParameterByRefUpdater : public ::System::Linq::Expressions::Interpreter::ByRefUpdater {
public:
    ::System::Linq::Expressions::Interpreter::LocalVariable* _parameter; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LocalVariable*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Linq::Expressions::Interpreter::LocalVariable* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_PARAMETERBYREFUPDATER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::LocalVariable*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_PARAMETERBYREFUPDATER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x20FD0FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_PARAMETERBYREFUPDATER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_PARAMETERBYREFUPDATER_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_Update(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ParameterByRefUpdater) == 0x20, "ParameterByRefUpdater size mismatch");
static_assert(offsetof(ParameterByRefUpdater, _parameter) == 0x18, "ParameterByRefUpdater._parameter offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
