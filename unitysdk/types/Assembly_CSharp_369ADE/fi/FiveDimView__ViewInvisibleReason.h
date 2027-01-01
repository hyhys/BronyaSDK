#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::LittleGame::FiveDim {
namespace offsets {
struct FiveDimView__ViewInvisibleReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 80771u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FiveDimView__ViewInvisibleReason : ::System::UInt32 {
    None = 0u,
    CullByCamera = 1u,
};
static_assert(sizeof(FiveDimView__ViewInvisibleReason) == 0x4, "FiveDimView__ViewInvisibleReason enum size mismatch");
} // namespace RPG::Client::LittleGame::FiveDim
