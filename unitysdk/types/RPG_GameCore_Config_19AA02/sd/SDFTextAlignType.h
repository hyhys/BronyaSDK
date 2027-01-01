#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SDFTextAlignType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25659u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SDFTextAlignType : ::System::Int32 {
    Default = 0,
    Left = 1,
    Center = 2,
    Right = 3,
};
static_assert(sizeof(SDFTextAlignType) == 0x4, "SDFTextAlignType enum size mismatch");
} // namespace RPG::GameCore
