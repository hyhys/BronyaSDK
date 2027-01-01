#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetDiyStatus : ::System::Int32 {
    CurPlaced = 0,
    Available = 1,
    Occupied = 2,
    OnTraded = 3,
};
static_assert(sizeof(PetDiyStatus) == 0x4, "PetDiyStatus enum size mismatch");
} // namespace RPG::Client::PetDiy
