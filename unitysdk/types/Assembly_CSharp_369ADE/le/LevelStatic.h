#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct LevelStatic_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60217u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelStatic_TypeDefinitionIndex = 60217u;
#pragma pack(push, 1)
class LevelStatic : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelStatic) == 0x10, "LevelStatic size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
