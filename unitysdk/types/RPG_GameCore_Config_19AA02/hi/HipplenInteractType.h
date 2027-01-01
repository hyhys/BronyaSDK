#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct HipplenInteractType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12038u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HipplenInteractType : ::System::Int32 {
    Caress = 0,
    Bathe = 1,
    Feeding = 2,
    BallFetch = 3,
};
static_assert(sizeof(HipplenInteractType) == 0x4, "HipplenInteractType enum size mismatch");
} // namespace RPG::GameCore
