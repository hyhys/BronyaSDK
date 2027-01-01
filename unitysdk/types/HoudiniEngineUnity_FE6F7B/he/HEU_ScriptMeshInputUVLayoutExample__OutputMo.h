#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct HEU_ScriptMeshInputUVLayoutExample__OutputMode_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41985u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_ScriptMeshInputUVLayoutExample__OutputMode : ::System::Int32 {
    COPY = 0,
    REPLACE = 1,
};
static_assert(sizeof(HEU_ScriptMeshInputUVLayoutExample__OutputMode) == 0x4, "HEU_ScriptMeshInputUVLayoutExample__OutputMode enum size mismatch");
