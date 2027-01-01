#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct DeformationCharacterCasterMonoPlugin__DeformationCasterTransform__Bone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73450u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class DeformationCharacterCasterMonoPlugin__DeformationCasterTransform__Bone : ::System::Int32 {
    Ankle_L = 0,
    Ankle_R = 1,
    Feet_L = 2,
    Feet_R = 3,
};
static_assert(sizeof(DeformationCharacterCasterMonoPlugin__DeformationCasterTransform__Bone) == 0x4, "DeformationCharacterCasterMonoPlugin__DeformationCasterTransform__Bone enum size mismatch");
} // namespace RPG::Client
