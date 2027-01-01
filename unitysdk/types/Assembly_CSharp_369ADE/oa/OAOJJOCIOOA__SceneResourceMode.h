#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct OAOJJOCIOOA__SceneResourceMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63087u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class OAOJJOCIOOA__SceneResourceMode : ::System::Int32 {
    None = 0,
    TemporarySubStage = 1,
    LegacyOptionalBlock = 2,
};
static_assert(sizeof(OAOJJOCIOOA__SceneResourceMode) == 0x4, "OAOJJOCIOOA__SceneResourceMode enum size mismatch");
