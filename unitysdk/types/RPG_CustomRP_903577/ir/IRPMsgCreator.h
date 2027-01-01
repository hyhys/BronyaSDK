#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::CustomRP {
namespace offsets {
struct IRPMsgCreator_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39503u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRPMsgCreator_TypeDefinitionIndex = 39503u;
#pragma pack(push, 1)
class IRPMsgCreator : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRPMsgCreator) == 0x10, "IRPMsgCreator size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
