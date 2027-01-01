#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::RoadRash {
namespace offsets {
struct EKnockUpDirection_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44541u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EKnockUpDirection : ::System::Int32 {
    BackLeft = 0,
    BackRight = 1,
};
static_assert(sizeof(EKnockUpDirection) == 0x4, "EKnockUpDirection enum size mismatch");
} // namespace RPG::Client::LittleGame::RoadRash
