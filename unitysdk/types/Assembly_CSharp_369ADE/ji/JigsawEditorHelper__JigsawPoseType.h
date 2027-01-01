#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct JigsawEditorHelper__JigsawPoseType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71654u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class JigsawEditorHelper__JigsawPoseType : ::System::Int32 {
    None = 0,
    H1_1M2_0 = 1,
    H2_1M2_10 = 2,
    H3_1M2_N10 = 3,
    H4_0M7_15 = 4,
    H5_0M7_25 = 5,
    V1_0M7_0 = 6,
    V2_0M7_10 = 7,
    V3_0M7_N10 = 8,
    V4_0M7_15 = 9,
    V5_0M7_N5 = 10,
};
static_assert(sizeof(JigsawEditorHelper__JigsawPoseType) == 0x4, "JigsawEditorHelper__JigsawPoseType enum size mismatch");
} // namespace RPG::Client
