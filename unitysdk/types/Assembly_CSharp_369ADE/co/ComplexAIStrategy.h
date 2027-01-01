#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct ComplexAIStrategy_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56626u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ComplexAIStrategy : ::System::Byte {
    None = 0u,
    DefaultComplexAI = 1u,
    StandaloneSkillMap = 2u,
};
static_assert(sizeof(ComplexAIStrategy) == 0x1, "ComplexAIStrategy enum size mismatch");
} // namespace RPG::GameCore
