#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine::ProBuilder {
namespace offsets {
struct EditLevel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46292u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EditLevel : ::System::Int32 {
    Top = 0,
    Geometry = 1,
    Texture = 2,
    Plugin = 3,
};
static_assert(sizeof(EditLevel) == 0x4, "EditLevel enum size mismatch");
} // namespace UnityEngine::ProBuilder
