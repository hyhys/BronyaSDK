#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct FateRinPreviewDirtyFlag_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58300u;
    static constexpr ::std::size_t kSize = 0x1u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FateRinPreviewDirtyFlag : ::System::Byte {
    None = 0u,
    BaseConfig = 1u,
    Modifier = 2u,
    Property = 4u,
    Full = 255u,
};
static_assert(sizeof(FateRinPreviewDirtyFlag) == 0x1, "FateRinPreviewDirtyFlag enum size mismatch");
} // namespace RPG::GameCore
