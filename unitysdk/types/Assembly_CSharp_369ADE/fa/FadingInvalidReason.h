#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingInvalidReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77317u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingInvalidReason : ::System::Int32 {
    None = 0,
    InstanceDisposed = 1,
    OwnerInvalid = 2,
    WorldDisposed = 3,
};
static_assert(sizeof(FadingInvalidReason) == 0x4, "FadingInvalidReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
