#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client::FullBody {
namespace offsets {
struct IKMappingLimb__BoneMapType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77645u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class IKMappingLimb__BoneMapType : ::System::Int32 {
    Parent = 0,
    Bone1 = 1,
    Bone2 = 2,
    Bone3 = 3,
};
static_assert(sizeof(IKMappingLimb__BoneMapType) == 0x4, "IKMappingLimb__BoneMapType enum size mismatch");
} // namespace RPG::Client::FullBody
