#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::ChenLing {
namespace offsets {
struct ChenLingEffectRemoveReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82164u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class ChenLingEffectRemoveReason : ::System::Int32 {
    Unknown = 0,
    ManualRelease = 1,
    AutoLifetimeFinish = 2,
    OwnerEntityMissing = 3,
    AsyncRequestInvalid = 4,
    ServiceDisposed = 5,
    DisposeCleanup = 6,
};
static_assert(sizeof(ChenLingEffectRemoveReason) == 0x4, "ChenLingEffectRemoveReason enum size mismatch");
} // namespace RPG::Client::LittleGame::ChenLing
