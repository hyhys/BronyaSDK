#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::PetDiy {
namespace offsets {
struct PetDiyCameraUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77867u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PetDiyCameraUsage : ::System::Int32 {
    None = 0,
    Entrance = 1,
    Edit = 2,
};
static_assert(sizeof(PetDiyCameraUsage) == 0x4, "PetDiyCameraUsage enum size mismatch");
} // namespace RPG::Client::PetDiy
