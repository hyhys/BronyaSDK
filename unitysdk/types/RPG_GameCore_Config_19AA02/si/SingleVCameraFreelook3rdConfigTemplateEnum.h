#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct SingleVCameraFreelook3rdConfigTemplateEnum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25729u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class SingleVCameraFreelook3rdConfigTemplateEnum : ::System::Int32 {
    Test = 0,
    Test1 = 1,
    Test3 = 2,
};
static_assert(sizeof(SingleVCameraFreelook3rdConfigTemplateEnum) == 0x4, "SingleVCameraFreelook3rdConfigTemplateEnum enum size mismatch");
} // namespace RPG::GameCore
