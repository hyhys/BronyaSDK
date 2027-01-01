#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/System_Core_263026/eq/EqualInstruction.h"

#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_EQUALUINT32LIFTEDTONULL_CTOR_OFFSET UNITYSDK_OFFSET(0x20F8F6A0)
#define SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_EQUALUINT32LIFTEDTONULL_RUN_OFFSET UNITYSDK_OFFSET(0x20F91360)

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct EqualInstruction__EqualUInt32LiftedToNull_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3382u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F8F6A0u;
    static constexpr ::std::uintptr_t kRva_Run = 0x20F91360u;
    static constexpr int kSlot_Run = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EqualInstruction__EqualUInt32LiftedToNull_TypeDefinitionIndex = 3382u;
#pragma pack(push, 1)
class EqualInstruction__EqualUInt32LiftedToNull : public ::System::Linq::Expressions::Interpreter::EqualInstruction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F8F6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_EQUALUINT32LIFTEDTONULL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_EQUALUINT32LIFTEDTONULL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Run = ::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*);
    struct Hook_Run { static constexpr ::std::uintptr_t rva = 0x20F91360u; static constexpr int slot = 8; static constexpr ::std::string_view name = "Run"; using Fn = Fn_Run; };
    ::System::Int32 Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_EQUALUINT32LIFTEDTONULL_RUN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Linq::Expressions::Interpreter::InterpretedFrame*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_LINQ_EXPRESSIONS_INTERPRETER_EQUALINSTRUCTION_EQUALUINT32LIFTEDTONULL_RUN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_Run(::System::Linq::Expressions::Interpreter::InterpretedFrame* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EqualInstruction__EqualUInt32LiftedToNull) == 0x10, "EqualInstruction__EqualUInt32LiftedToNull size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
