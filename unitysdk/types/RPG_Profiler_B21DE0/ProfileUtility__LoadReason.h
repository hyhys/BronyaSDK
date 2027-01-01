#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG {
namespace offsets {
struct ProfileUtility__LoadReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36837u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ProfileUtility__LoadReason : ::System::UInt32 {
    Unknown = 0u,
    Undefined = 1u,
    LoadResource = 2u,
    LoadMap = 4u,
    LoadAction = 8u,
    SyncLoadUI = 16u,
    AsyncLoadUI = 32u,
    SetupViewUI = 64u,
    TabChangeUI = 128u,
    All = 4294967295u,
};
static_assert(sizeof(ProfileUtility__LoadReason) == 0x4, "ProfileUtility__LoadReason enum size mismatch");
} // namespace RPG
