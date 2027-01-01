#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct IA_TransformAnimHoverDriveScope_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74037u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IA_TransformAnimHoverDriveScope : ::System::Int32 {
    CurrentTransform = 0,
    DirectChildren = 1,
};
static_assert(sizeof(IA_TransformAnimHoverDriveScope) == 0x4, "IA_TransformAnimHoverDriveScope enum size mismatch");
} // namespace RPG::Client
