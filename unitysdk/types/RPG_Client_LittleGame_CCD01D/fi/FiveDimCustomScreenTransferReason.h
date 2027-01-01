#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimCustomScreenTransferReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44984u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimCustomScreenTransferReason : ::System::UInt32 {
    None = 0u,
    Default = 1u,
    TeleportOrLeave = 2u,
    PortalTeleport = 4u,
};
static_assert(sizeof(FiveDimCustomScreenTransferReason) == 0x4, "FiveDimCustomScreenTransferReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
