#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct MonoTrainPartyBuildItem__TagType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72030u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MonoTrainPartyBuildItem__TagType : ::System::Int32 {
    None = 0,
    Big = 1,
    Mid = 2,
    Small = 4,
    Hang = 8,
    Put = 16,
    Salt = 32,
    Badge = 64,
    DisplayShelf = 128,
    DisplayWindow = 256,
    DisplayPiece = 512,
    Decoration = 1024,
};
static_assert(sizeof(MonoTrainPartyBuildItem__TagType) == 0x4, "MonoTrainPartyBuildItem__TagType enum size mismatch");
} // namespace RPG::Client
