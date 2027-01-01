#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct OpenWorldFilterVolumeType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25548u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OpenWorldFilterVolumeType : ::System::Int32 {
    None = 0,
    Select = 1,
    Filter = 2,
};
static_assert(sizeof(OpenWorldFilterVolumeType) == 0x4, "OpenWorldFilterVolumeType enum size mismatch");
} // namespace RPG::GameCore
