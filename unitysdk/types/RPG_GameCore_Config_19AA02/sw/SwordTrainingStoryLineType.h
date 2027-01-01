#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SwordTrainingStoryLineType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12852u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SwordTrainingStoryLineType : ::System::Int32 {
    None = 0,
    Default = 1,
    Friend = 2,
};
static_assert(sizeof(SwordTrainingStoryLineType) == 0x4, "SwordTrainingStoryLineType enum size mismatch");
} // namespace RPG::GameCore
