#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/IFix_Core_9801F5/Code.h"

namespace IFix::Core {
namespace offsets {
struct Instruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7135u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Code = 0x0u;
    static constexpr ::std::size_t kField_Operand = 0x4u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Instruction_TypeDefinitionIndex = 7135u;
#pragma pack(push, 1)
struct Instruction {
    ::IFix::Core::Code Code; // 0x0
    ::System::Int32 Operand; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Instruction) == 0x8, "Instruction size mismatch");
static_assert(offsetof(Instruction, Code) == 0x0, "Instruction.Code offset mismatch");
static_assert(offsetof(Instruction, Operand) == 0x4, "Instruction.Operand offset mismatch");
UNITYSDK_DIAG_POP
} // namespace IFix::Core
