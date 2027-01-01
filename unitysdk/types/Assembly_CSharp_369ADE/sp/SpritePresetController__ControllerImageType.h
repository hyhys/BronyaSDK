#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SpritePresetController__ControllerImageType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72185u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SpritePresetController__ControllerImageType : ::System::Int32 {
    Normal = 0,
    RawImage = 1,
};
static_assert(sizeof(SpritePresetController__ControllerImageType) == 0x4, "SpritePresetController__ControllerImageType enum size mismatch");
} // namespace RPG::Client
