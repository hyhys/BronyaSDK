#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRTrackedCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40527u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GetCameraErrorNameFromEnum = 0x0u;
    static constexpr ::std::size_t kField_HasCamera = 0x8u;
    static constexpr ::std::size_t kField_GetCameraFrameSize = 0x10u;
    static constexpr ::std::size_t kField_GetCameraIntrinsics = 0x18u;
    static constexpr ::std::size_t kField_GetCameraProjection = 0x20u;
    static constexpr ::std::size_t kField_AcquireVideoStreamingService = 0x28u;
    static constexpr ::std::size_t kField_ReleaseVideoStreamingService = 0x30u;
    static constexpr ::std::size_t kField_GetVideoStreamFrameBuffer = 0x38u;
    static constexpr ::std::size_t kField_GetVideoStreamTextureSize = 0x40u;
    static constexpr ::std::size_t kField_GetVideoStreamTextureD3D11 = 0x48u;
    static constexpr ::std::size_t kField_GetVideoStreamTextureGL = 0x50u;
    static constexpr ::std::size_t kField_ReleaseVideoStreamTextureGL = 0x58u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRTrackedCamera_TypeDefinitionIndex = 40527u;
#pragma pack(push, 1)
struct IVRTrackedCamera {
    using m_GetCameraErrorNameFromEnum = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraErrorNameFromEnum;
    using m_HasCamera = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_HasCamera;
    using m_GetCameraFrameSize = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraFrameSize;
    using m_GetCameraIntrinsics = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraIntrinsics;
    using m_GetCameraProjection = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraProjection;
    using m_AcquireVideoStreamingService = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_AcquireVideoStreamingService;
    using m_ReleaseVideoStreamingService = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_ReleaseVideoStreamingService;
    using m_GetVideoStreamFrameBuffer = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamFrameBuffer;
    using m_GetVideoStreamTextureSize = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamTextureSize;
    using m_GetVideoStreamTextureD3D11 = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamTextureD3D11;
    using m_GetVideoStreamTextureGL = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamTextureGL;
    using m_ReleaseVideoStreamTextureGL = ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_ReleaseVideoStreamTextureGL;
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraErrorNameFromEnum* GetCameraErrorNameFromEnum; // 0x0
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_HasCamera* HasCamera; // 0x8
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraFrameSize* GetCameraFrameSize; // 0x10
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraIntrinsics* GetCameraIntrinsics; // 0x18
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetCameraProjection* GetCameraProjection; // 0x20
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_AcquireVideoStreamingService* AcquireVideoStreamingService; // 0x28
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_ReleaseVideoStreamingService* ReleaseVideoStreamingService; // 0x30
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamFrameBuffer* GetVideoStreamFrameBuffer; // 0x38
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamTextureSize* GetVideoStreamTextureSize; // 0x40
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamTextureD3D11* GetVideoStreamTextureD3D11; // 0x48
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_GetVideoStreamTextureGL* GetVideoStreamTextureGL; // 0x50
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera__m_ReleaseVideoStreamTextureGL* ReleaseVideoStreamTextureGL; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRTrackedCamera) == 0x60, "IVRTrackedCamera size mismatch");
static_assert(offsetof(IVRTrackedCamera, GetCameraErrorNameFromEnum) == 0x0, "IVRTrackedCamera.GetCameraErrorNameFromEnum offset mismatch");
static_assert(offsetof(IVRTrackedCamera, HasCamera) == 0x8, "IVRTrackedCamera.HasCamera offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetCameraFrameSize) == 0x10, "IVRTrackedCamera.GetCameraFrameSize offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetCameraIntrinsics) == 0x18, "IVRTrackedCamera.GetCameraIntrinsics offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetCameraProjection) == 0x20, "IVRTrackedCamera.GetCameraProjection offset mismatch");
static_assert(offsetof(IVRTrackedCamera, AcquireVideoStreamingService) == 0x28, "IVRTrackedCamera.AcquireVideoStreamingService offset mismatch");
static_assert(offsetof(IVRTrackedCamera, ReleaseVideoStreamingService) == 0x30, "IVRTrackedCamera.ReleaseVideoStreamingService offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetVideoStreamFrameBuffer) == 0x38, "IVRTrackedCamera.GetVideoStreamFrameBuffer offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetVideoStreamTextureSize) == 0x40, "IVRTrackedCamera.GetVideoStreamTextureSize offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetVideoStreamTextureD3D11) == 0x48, "IVRTrackedCamera.GetVideoStreamTextureD3D11 offset mismatch");
static_assert(offsetof(IVRTrackedCamera, GetVideoStreamTextureGL) == 0x50, "IVRTrackedCamera.GetVideoStreamTextureGL offset mismatch");
static_assert(offsetof(IVRTrackedCamera, ReleaseVideoStreamTextureGL) == 0x58, "IVRTrackedCamera.ReleaseVideoStreamTextureGL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
