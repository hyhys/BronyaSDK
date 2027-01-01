#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct PhantomPlayerAssetLoadState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45052u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class PhantomPlayerAssetLoadState : ::System::Int32 {
    Loading = 0,
    Success = 1,
    Fail = 2,
};
static_assert(sizeof(PhantomPlayerAssetLoadState) == 0x4, "PhantomPlayerAssetLoadState enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
