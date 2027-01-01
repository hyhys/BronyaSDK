#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct IRIItemStatus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77265u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IRIItemStatus : ::System::Int32 {
    None = 0,
    LoadingMat = 1,
    LoadingAsset = 2,
    WaitingShow = 3,
};
static_assert(sizeof(IRIItemStatus) == 0x4, "IRIItemStatus enum size mismatch");
} // namespace RPG::Client::OpenWorld
