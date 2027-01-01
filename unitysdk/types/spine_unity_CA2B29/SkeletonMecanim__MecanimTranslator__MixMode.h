#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace Spine::Unity {
namespace offsets {
struct SkeletonMecanim__MecanimTranslator__MixMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46941u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SkeletonMecanim__MecanimTranslator__MixMode : ::System::Int32 {
    AlwaysMix = 0,
    MixNext = 1,
    Hard = 2,
};
static_assert(sizeof(SkeletonMecanim__MecanimTranslator__MixMode) == 0x4, "SkeletonMecanim__MecanimTranslator__MixMode enum size mismatch");
} // namespace Spine::Unity
