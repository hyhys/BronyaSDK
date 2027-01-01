#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_RUNTIMEVARIABLES_CTOR_OFFSET UNITYSDK_OFFSET(0x20FD3440)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_RUNTIMEVARIABLES_CREATE_OFFSET UNITYSDK_OFFSET(0x20FD3450)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct RuntimeVariables_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3619u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__boxes = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FD3440u;
    static constexpr ::std::uintptr_t kRva_Create = 0x20FD3450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeVariables_TypeDefinitionIndex = 3619u;
#pragma pack(push, 1)
class RuntimeVariables : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* _boxes; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FD3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_RUNTIMEVARIABLES_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_RUNTIMEVARIABLES_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::System::Runtime::CompilerServices::IRuntimeVariables* (*)(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0x20FD3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::System::Runtime::CompilerServices::IRuntimeVariables* Create(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_RUNTIMEVARIABLES_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Runtime::CompilerServices::IRuntimeVariables* (*)(::Il2CppArray<::System::Runtime::CompilerServices::IStrongBox*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_RUNTIMEVARIABLES_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeVariables) == 0x18, "RuntimeVariables size mismatch");
static_assert(offsetof(RuntimeVariables, _boxes) == 0x10, "RuntimeVariables._boxes offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
