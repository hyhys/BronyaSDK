#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct EVROverlayError_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40821u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class EVROverlayError : ::System::Int32 {
    None = 0,
    UnknownOverlay = 10,
    InvalidHandle = 11,
    PermissionDenied = 12,
    OverlayLimitExceeded = 13,
    WrongVisibilityType = 14,
    KeyTooLong = 15,
    NameTooLong = 16,
    KeyInUse = 17,
    WrongTransformType = 18,
    InvalidTrackedDevice = 19,
    InvalidParameter = 20,
    ThumbnailCantBeDestroyed = 21,
    ArrayTooSmall = 22,
    RequestFailed = 23,
    InvalidTexture = 24,
    UnableToLoadFile = 25,
    KeyboardAlreadyInUse = 26,
    NoNeighbor = 27,
    TooManyMaskPrimitives = 29,
    BadMaskPrimitive = 30,
};
static_assert(sizeof(EVROverlayError) == 0x4, "EVROverlayError enum size mismatch");
} // namespace ZenFulcrum::VR::OpenVRBinding
