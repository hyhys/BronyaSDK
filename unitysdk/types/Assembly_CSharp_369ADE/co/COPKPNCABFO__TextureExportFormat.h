#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace offsets {
struct COPKPNCABFO__TextureExportFormat_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53931u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class COPKPNCABFO__TextureExportFormat : ::System::Int32 {
    PNG = 0,
    EXR = 1,
    TGA = 2,
};
static_assert(sizeof(COPKPNCABFO__TextureExportFormat) == 0x4, "COPKPNCABFO__TextureExportFormat enum size mismatch");
