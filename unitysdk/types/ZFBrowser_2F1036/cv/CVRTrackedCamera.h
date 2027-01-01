#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRTrackedCamera.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_CTOR_OFFSET UNITYSDK_OFFSET(0x2181F080)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAERRORNAMEFROMENUM_OFFSET UNITYSDK_OFFSET(0x2181F180)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_HASCAMERA_OFFSET UNITYSDK_OFFSET(0x2181F1D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAFRAMESIZE_OFFSET UNITYSDK_OFFSET(0x2181F200)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAINTRINSICS_OFFSET UNITYSDK_OFFSET(0x2181F260)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAPROJECTION_OFFSET UNITYSDK_OFFSET(0x2181F2A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_ACQUIREVIDEOSTREAMINGSERVICE_OFFSET UNITYSDK_OFFSET(0x2181F2E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMINGSERVICE_OFFSET UNITYSDK_OFFSET(0x2181F310)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMFRAMEBUFFER_OFFSET UNITYSDK_OFFSET(0x2181F340)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURESIZE_OFFSET UNITYSDK_OFFSET(0x2181F3A0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURED3D11_OFFSET UNITYSDK_OFFSET(0x2181F3F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTUREGL_OFFSET UNITYSDK_OFFSET(0x2181F450)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMTEXTUREGL_OFFSET UNITYSDK_OFFSET(0x2181F4A0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRTrackedCamera_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40785u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181F080u;
    static constexpr ::std::uintptr_t kRva_GetCameraErrorNameFromEnum = 0x2181F180u;
    static constexpr ::std::uintptr_t kRva_HasCamera = 0x2181F1D0u;
    static constexpr ::std::uintptr_t kRva_GetCameraFrameSize = 0x2181F200u;
    static constexpr ::std::uintptr_t kRva_GetCameraIntrinsics = 0x2181F260u;
    static constexpr ::std::uintptr_t kRva_GetCameraProjection = 0x2181F2A0u;
    static constexpr ::std::uintptr_t kRva_AcquireVideoStreamingService = 0x2181F2E0u;
    static constexpr ::std::uintptr_t kRva_ReleaseVideoStreamingService = 0x2181F310u;
    static constexpr ::std::uintptr_t kRva_GetVideoStreamFrameBuffer = 0x2181F340u;
    static constexpr ::std::uintptr_t kRva_GetVideoStreamTextureSize = 0x2181F3A0u;
    static constexpr ::std::uintptr_t kRva_GetVideoStreamTextureD3D11 = 0x2181F3F0u;
    static constexpr ::std::uintptr_t kRva_GetVideoStreamTextureGL = 0x2181F450u;
    static constexpr ::std::uintptr_t kRva_ReleaseVideoStreamTextureGL = 0x2181F4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRTrackedCamera_TypeDefinitionIndex = 40785u;
#pragma pack(push, 1)
class CVRTrackedCamera : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRTrackedCamera FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181F080u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCameraErrorNameFromEnum = ::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError, const ::MethodInfo*);
    struct Hook_GetCameraErrorNameFromEnum { static constexpr ::std::uintptr_t rva = 0x2181F180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraErrorNameFromEnum"; using Fn = Fn_GetCameraErrorNameFromEnum; };
    ::System::String* GetCameraErrorNameFromEnum(::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAERRORNAMEFROMENUM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAERRORNAMEFROMENUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCamera = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_HasCamera { static constexpr ::std::uintptr_t rva = 0x2181F1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCamera"; using Fn = Fn_HasCamera; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError HasCamera(::System::UInt32 a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_HASCAMERA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_HASCAMERA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCameraFrameSize = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetCameraFrameSize { static constexpr ::std::uintptr_t rva = 0x2181F200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraFrameSize"; using Fn = Fn_GetCameraFrameSize; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetCameraFrameSize(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::UInt32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAFRAMESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAFRAMESIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetCameraIntrinsics = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*);
    struct Hook_GetCameraIntrinsics { static constexpr ::std::uintptr_t rva = 0x2181F260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraIntrinsics"; using Fn = Fn_GetCameraIntrinsics; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetCameraIntrinsics(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a3, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAINTRINSICS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAINTRINSICS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetCameraProjection = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t*, const ::MethodInfo*);
    struct Hook_GetCameraProjection { static constexpr ::std::uintptr_t rva = 0x2181F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCameraProjection"; using Fn = Fn_GetCameraProjection; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetCameraProjection(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::System::Single a3, ::System::Single a4, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAPROJECTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::Single, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix44_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETCAMERAPROJECTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_AcquireVideoStreamingService = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::System::UInt64*, const ::MethodInfo*);
    struct Hook_AcquireVideoStreamingService { static constexpr ::std::uintptr_t rva = 0x2181F2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AcquireVideoStreamingService"; using Fn = Fn_AcquireVideoStreamingService; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError AcquireVideoStreamingService(::System::UInt32 a1, ::System::UInt64* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_ACQUIREVIDEOSTREAMINGSERVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::System::UInt64*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_ACQUIREVIDEOSTREAMINGSERVICE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReleaseVideoStreamingService = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_ReleaseVideoStreamingService { static constexpr ::std::uintptr_t rva = 0x2181F310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseVideoStreamingService"; using Fn = Fn_ReleaseVideoStreamingService; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError ReleaseVideoStreamingService(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMINGSERVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMINGSERVICE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVideoStreamFrameBuffer = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVideoStreamFrameBuffer { static constexpr ::std::uintptr_t rva = 0x2181F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoStreamFrameBuffer"; using Fn = Fn_GetVideoStreamFrameBuffer; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamFrameBuffer(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::System::IntPtr a3, ::System::UInt32 a4, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t* a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMFRAMEBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMFRAMEBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetVideoStreamTextureSize = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetVideoStreamTextureSize { static constexpr ::std::uintptr_t rva = 0x2181F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoStreamTextureSize"; using Fn = Fn_GetVideoStreamTextureSize; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamTextureSize(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a3, ::System::UInt32* a4, ::System::UInt32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURESIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURESIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetVideoStreamTextureD3D11 = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::IntPtr*, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVideoStreamTextureD3D11 { static constexpr ::std::uintptr_t rva = 0x2181F3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoStreamTextureD3D11"; using Fn = Fn_GetVideoStreamTextureD3D11; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamTextureD3D11(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::System::IntPtr a3, ::System::IntPtr* a4, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t* a5, ::System::UInt32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURED3D11_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::IntPtr, ::System::IntPtr*, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTURED3D11_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetVideoStreamTextureGL = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVideoStreamTextureGL { static constexpr ::std::uintptr_t rva = 0x2181F450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVideoStreamTextureGL"; using Fn = Fn_GetVideoStreamTextureGL; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError GetVideoStreamTextureGL(::System::UInt64 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::System::UInt32* a3, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t* a4, ::System::UInt32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTUREGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::CameraVideoStreamFrameHeader_t*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_GETVIDEOSTREAMTEXTUREGL_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ReleaseVideoStreamTextureGL = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ReleaseVideoStreamTextureGL { static constexpr ::std::uintptr_t rva = 0x2181F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseVideoStreamTextureGL"; using Fn = Fn_ReleaseVideoStreamTextureGL; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError ReleaseVideoStreamTextureGL(::System::UInt64 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMTEXTUREGL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt64, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRTRACKEDCAMERA_RELEASEVIDEOSTREAMTEXTUREGL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRTrackedCamera) == 0x70, "CVRTrackedCamera size mismatch");
static_assert(offsetof(CVRTrackedCamera, FnTable) == 0x10, "CVRTrackedCamera.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
