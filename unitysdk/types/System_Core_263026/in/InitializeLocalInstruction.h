#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/lo/LocalAccessInstruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20F97780)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct InitializeLocalInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3509u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F97780u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InitializeLocalInstruction_TypeDefinitionIndex = 3509u;
#pragma pack(push, 1)
class InitializeLocalInstruction : public ::System::Linq::Expressions::Interpreter::LocalAccessInstruction {
public:
    using Reference = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__Reference;
    using ImmutableValue = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__ImmutableValue;
    using ImmutableBox = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__ImmutableBox;
    using ImmutableRefBox = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__ImmutableRefBox;
    using ParameterBox = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__ParameterBox;
    using Parameter = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__Parameter;
    using MutableValue = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__MutableValue;
    using MutableBox = ::System::Linq::Expressions::Interpreter::InitializeLocalInstruction__MutableBox;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F97780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_INITIALIZELOCALINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InitializeLocalInstruction) == 0x18, "InitializeLocalInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
