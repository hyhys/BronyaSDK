#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/ev/EVRTrackedCameraFrameType.h"
#include "unitysdk/types/ZFBrowser_2F1036/tr/TrackedDevicePose_t.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CameraVideoStreamFrameHeader_t_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40897u;
    static constexpr ::std::size_t kSize = 0x64u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_eFrameType = 0x0u;
    static constexpr ::std::size_t kField_nWidth = 0x4u;
    static constexpr ::std::size_t kField_nHeight = 0x8u;
    static constexpr ::std::size_t kField_nBytesPerPixel = 0xCu;
    static constexpr ::std::size_t kField_nFrameSequence = 0x10u;
    static constexpr ::std::size_t kField_standingTrackedDevicePose = 0x14u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CameraVideoStreamFrameHeader_t_TypeDefinitionIndex = 40897u;
#pragma pack(push, 1)
struct CameraVideoStreamFrameHeader_t {
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType eFrameType; // 0x0
    ::System::UInt32 nWidth; // 0x4
    ::System::UInt32 nHeight; // 0x8
    ::System::UInt32 nBytesPerPixel; // 0xC
    ::System::UInt32 nFrameSequence; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::TrackedDevicePose_t standingTrackedDevicePose; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CameraVideoStreamFrameHeader_t) == 0x64, "CameraVideoStreamFrameHeader_t size mismatch");
static_assert(offsetof(CameraVideoStreamFrameHeader_t, eFrameType) == 0x0, "CameraVideoStreamFrameHeader_t.eFrameType offset mismatch");
static_assert(offsetof(CameraVideoStreamFrameHeader_t, nWidth) == 0x4, "CameraVideoStreamFrameHeader_t.nWidth offset mismatch");
static_assert(offsetof(CameraVideoStreamFrameHeader_t, nHeight) == 0x8, "CameraVideoStreamFrameHeader_t.nHeight offset mismatch");
static_assert(offsetof(CameraVideoStreamFrameHeader_t, nBytesPerPixel) == 0xC, "CameraVideoStreamFrameHeader_t.nBytesPerPixel offset mismatch");
static_assert(offsetof(CameraVideoStreamFrameHeader_t, nFrameSequence) == 0x10, "CameraVideoStreamFrameHeader_t.nFrameSequence offset mismatch");
static_assert(offsetof(CameraVideoStreamFrameHeader_t, standingTrackedDevicePose) == 0x14, "CameraVideoStreamFrameHeader_t.standingTrackedDevicePose offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
