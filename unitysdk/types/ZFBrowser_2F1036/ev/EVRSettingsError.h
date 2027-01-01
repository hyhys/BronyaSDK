#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVRSettingsError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40849u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVRSettingsError : ::System::Int32 {
    None = 0,
    IPCFailed = 1,
    WriteFailed = 2,
    ReadFailed = 3,
    JsonParseFailed = 4,
    UnsetSettingHasNoDefault = 5,
};
static_assert(sizeof(EVRSettingsError) == 0x4, "EVRSettingsError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
