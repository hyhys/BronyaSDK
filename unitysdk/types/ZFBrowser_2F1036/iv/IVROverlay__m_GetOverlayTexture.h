#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_CTOR_OFFSET UNITYSDK_OFFSET(0x21828590)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_INVOKE_OFFSET UNITYSDK_OFFSET(0x21828600)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x21828650)
#define ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x218287C0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVROverlay__m_GetOverlayTexture_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40708u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21828590u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21828600u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x21828650u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x218287C0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVROverlay__m_GetOverlayTexture_TypeDefinitionIndex = 40708u;
#pragma pack(push, 1)
class IVROverlay__m_GetOverlayTexture : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21828590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr*, ::System::IntPtr, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21828600u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError Invoke(::System::UInt64 a1, ::System::IntPtr* a2, ::System::IntPtr a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a7, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a8, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::UInt64, ::System::IntPtr*, ::System::IntPtr, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError CallVirtual_Invoke(::System::UInt64 a1, ::System::IntPtr* a2, ::System::IntPtr a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a7, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a8, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a9) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::System::UInt64, ::System::IntPtr*, ::System::IntPtr, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x21828650u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::System::UInt64 a1, ::System::IntPtr* a2, ::System::IntPtr a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a7, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a8, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a9, ::System::AsyncCallback* a10, ::Il2CppObject* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::System::UInt64, ::System::IntPtr*, ::System::IntPtr, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::System::UInt64 a1, ::System::IntPtr* a2, ::System::IntPtr a3, ::System::UInt32* a4, ::System::UInt32* a5, ::System::UInt32* a6, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a7, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a8, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a9, ::System::AsyncCallback* a10, ::Il2CppObject* a11) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::IntPtr*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x218287C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError EndInvoke(::System::IntPtr* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a5, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a6, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a7, ::System::IAsyncResult* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError (*)(void*, ::System::IntPtr*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::ZenFulcrum::VR::OpenVRBinding::ETextureType*, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVROVERLAY_M_GETOVERLAYTEXTURE_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVROverlayError CallVirtual_EndInvoke(::System::IntPtr* a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, ::ZenFulcrum::VR::OpenVRBinding::ETextureType* a5, ::ZenFulcrum::VR::OpenVRBinding::EColorSpace* a6, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a7, ::System::IAsyncResult* a8) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVROverlayError>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4, a5, a6, a7, a8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVROverlay__m_GetOverlayTexture) == 0x70, "IVROverlay__m_GetOverlayTexture size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
