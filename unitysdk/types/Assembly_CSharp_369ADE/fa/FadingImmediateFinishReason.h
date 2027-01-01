#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::OpenWorld {
namespace offsets {
struct FadingImmediateFinishReason_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77316u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class FadingImmediateFinishReason : ::System::Int32 {
    None = 0,
    ForceStreaming = 1,
    ShowFadingOff = 2,
    CameraCull = 3,
    NotVisible = 4,
    LightWeightInvisible = 5,
    DitherDisabledGlobal = 6,
    DitherDisabledTemplate = 7,
    SwitchInVision = 8,
    Cleanup = 9,
};
static_assert(sizeof(FadingImmediateFinishReason) == 0x4, "FadingImmediateFinishReason enum size mismatch");
} // namespace RPG::Client::OpenWorld
