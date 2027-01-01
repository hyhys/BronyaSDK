#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_EditorUtility__HEU_ReplacePrefabOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42255u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_EditorUtility__HEU_ReplacePrefabOptions : ::System::Int32 {
    Default = 0,
    ConnectToPrefab = 1,
    ReplaceNameBased = 2,
};
static_assert(sizeof(HEU_EditorUtility__HEU_ReplacePrefabOptions) == 0x4, "HEU_EditorUtility__HEU_ReplacePrefabOptions enum size mismatch");
} // namespace HoudiniEngineUnity
