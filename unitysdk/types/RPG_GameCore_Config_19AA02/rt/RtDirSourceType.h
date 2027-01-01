#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct RtDirSourceType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25949u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RtDirSourceType : ::System::Int32 {
    None = 0,
    TargetFaceDir = 1,
    TwoTargetLinkDir = 2,
};
static_assert(sizeof(RtDirSourceType) == 0x4, "RtDirSourceType enum size mismatch");
} // namespace RPG::GameCore
