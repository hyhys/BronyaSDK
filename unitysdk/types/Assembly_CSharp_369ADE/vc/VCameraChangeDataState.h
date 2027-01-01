#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct VCameraChangeDataState_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72707u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class VCameraChangeDataState : ::System::Int32 {
    Ready = 0,
    BlendIn = 1,
    Keep = 2,
    BlendOut = 3,
    WaitFinish = 4,
    Finish = 5,
};
static_assert(sizeof(VCameraChangeDataState) == 0x4, "VCameraChangeDataState enum size mismatch");
} // namespace RPG::Client
