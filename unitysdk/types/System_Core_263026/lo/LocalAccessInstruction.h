#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/in/Instruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALACCESSINSTRUCTION_CTOR_OFFSET UNITYSDK_OFFSET(0x20FC2ED0)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct LocalAccessInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3498u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__index = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20FC2ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LocalAccessInstruction_TypeDefinitionIndex = 3498u;
#pragma pack(push, 1)
class LocalAccessInstruction : public ::System::Linq::Expressions::Interpreter::Instruction {
public:
    ::System::Int32 _index; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20FC2ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALACCESSINSTRUCTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_LOCALACCESSINSTRUCTION_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LocalAccessInstruction) == 0x18, "LocalAccessInstruction size mismatch");
static_assert(offsetof(LocalAccessInstruction, _index) == 0x10, "LocalAccessInstruction._index offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
