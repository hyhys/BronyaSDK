#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPGCamera {
namespace offsets {
struct CameraStateMgr__CmdType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47806u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class CameraStateMgr__CmdType : ::System::Int32 {
    SPAWN = 0,
    UNSPAWN = 1,
};
static_assert(sizeof(CameraStateMgr__CmdType) == 0x4, "CameraStateMgr__CmdType enum size mismatch");
} // namespace RPGCamera
