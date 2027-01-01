#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_CTOR_OFFSET UNITYSDK_OFFSET(0x21833920)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_INVOKE_OFFSET UNITYSDK_OFFSET(0x21833990)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x218339C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21833A90)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRTrackedCamera__m_GetCameraIntrinsics_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40531u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21833920u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21833990u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x218339C0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x21833A90u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRTrackedCamera__m_GetCameraIntrinsics_TypeDefinitionIndex = 40531u;
#pragma pack(push, 1)
class IVRTrackedCamera__m_GetCameraIntrinsics : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21833920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21833990u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError Invoke(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a3, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError CallVirtual_Invoke(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a3, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a4) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x218339C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a3, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::UInt32, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::UInt32 a1, ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraFrameType a2, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a3, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x21833A90u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a1, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a2, ::System::IAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRTRACKEDCAMERA_M_GETCAMERAINTRINSICS_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError CallVirtual_EndInvoke(::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a1, ::ZenFulcrum::VR::OpenVRBinding::HmdVector2_t* a2, ::System::IAsyncResult* a3) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRTrackedCameraError>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRTrackedCamera__m_GetCameraIntrinsics) == 0x70, "IVRTrackedCamera__m_GetCameraIntrinsics size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
