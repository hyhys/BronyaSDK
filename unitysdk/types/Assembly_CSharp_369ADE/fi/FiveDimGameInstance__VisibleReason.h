#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct FiveDimGameInstance__VisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62831u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimGameInstance__VisibleReason : ::System::Int32 {
    Default = 0,
    ExclusiveGameplay = 1,
};
static_assert(sizeof(FiveDimGameInstance__VisibleReason) == 0x4, "FiveDimGameInstance__VisibleReason enum size mismatch");
} // namespace RPG::Client
