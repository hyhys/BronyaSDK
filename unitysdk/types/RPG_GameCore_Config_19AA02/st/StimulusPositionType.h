#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct StimulusPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25633u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class StimulusPositionType : ::System::Int32 {
    Owner = 0,
    Target = 1,
};
static_assert(sizeof(StimulusPositionType) == 0x4, "StimulusPositionType enum size mismatch");
} // namespace RPG::GameCore
