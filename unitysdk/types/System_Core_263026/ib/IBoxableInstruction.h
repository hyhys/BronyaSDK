#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace System::Linq::Expressions::Interpreter {
namespace offsets {
struct IBoxableInstruction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 3497u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IBoxableInstruction_TypeDefinitionIndex = 3497u;
#pragma pack(push, 1)
class IBoxableInstruction : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IBoxableInstruction) == 0x10, "IBoxableInstruction size mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Linq::Expressions::Interpreter
