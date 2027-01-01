#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetMarble::Level {
namespace offsets {
struct PetMarbleLevelModeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78139u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetMarbleLevelModeType : ::System::Int32 {
    None = 0,
    Normal = 1,
    Hard = 2,
};
static_assert(sizeof(PetMarbleLevelModeType) == 0x4, "PetMarbleLevelModeType enum size mismatch");
} // namespace RPG::Client::PetMarble::Level
