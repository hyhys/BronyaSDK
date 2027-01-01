#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FaceToPointType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25632u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FaceToPointType : ::System::Int32 {
    Anchor = 0,
    Waypath = 1,
    ChaseBailu = 2,
};
static_assert(sizeof(FaceToPointType) == 0x4, "FaceToPointType enum size mismatch");
} // namespace RPG::GameCore
