#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IRogueModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70437u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IRogueModifier_TypeDefinitionIndex = 70437u;
#pragma pack(push, 1)
class IRogueModifier : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IRogueModifier) == 0x10, "IRogueModifier size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
