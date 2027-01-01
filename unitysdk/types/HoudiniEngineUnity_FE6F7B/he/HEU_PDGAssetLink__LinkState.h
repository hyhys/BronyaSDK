#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PDGAssetLink__LinkState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42166u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_PDGAssetLink__LinkState : ::System::Int32 {
    INACTIVE = 0,
    LINKING = 1,
    LINKED = 2,
    ERROR_NOT_LINKED = 3,
};
static_assert(sizeof(HEU_PDGAssetLink__LinkState) == 0x4, "HEU_PDGAssetLink__LinkState enum size mismatch");
} // namespace HoudiniEngineUnity
