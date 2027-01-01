#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct SceneTransformAnim__OffsetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74136u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SceneTransformAnim__OffsetType : ::System::Int32 {
    None = 0,
    SinWave = 1,
    Wobbly = 2,
};
static_assert(sizeof(SceneTransformAnim__OffsetType) == 0x4, "SceneTransformAnim__OffsetType enum size mismatch");
} // namespace RPG::Client
