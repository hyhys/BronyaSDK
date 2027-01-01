#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_PresetType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42092u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HAPI_PresetType : ::System::Int32 {
    HAPI_PRESETTYPE_INVALID = -1,
    HAPI_PRESETTYPE_BINARY = 0,
    HAPI_PRESETTYPE_IDX = 1,
    HAPI_PRESETTYPE_MAX = 2,
};
static_assert(sizeof(HAPI_PresetType) == 0x4, "HAPI_PresetType enum size mismatch");
} // namespace HoudiniEngineUnity
