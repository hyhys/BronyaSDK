#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SO_FaceToPositionType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25577u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SO_FaceToPositionType : ::System::Int32 {
    AnchorPoint = 0,
    Entity = 1,
    LocalPlayer = 2,
};
static_assert(sizeof(SO_FaceToPositionType) == 0x4, "SO_FaceToPositionType enum size mismatch");
} // namespace RPG::GameCore
