#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::GameCore {
namespace offsets {
struct MainCameraType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 25875u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class MainCameraType : ::System::Int32 {
    MainCamera = 0,
    UI3DCamera = 1,
};
static_assert(sizeof(MainCameraType) == 0x4, "MainCameraType enum size mismatch");
} // namespace RPG::GameCore
