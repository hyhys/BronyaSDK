#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_CTOR_OFFSET UNITYSDK_OFFSET(0x21825620)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_INVOKE_OFFSET UNITYSDK_OFFSET(0x21825690)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x218256C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x21825790)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRCompositor__m_Submit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40608u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21825620u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x21825690u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x218256C0u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x21825790u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRCompositor__m_Submit_TypeDefinitionIndex = 40608u;
#pragma pack(push, 1)
class IVRCompositor__m_Submit : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21825620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x21825690u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::ZenFulcrum::VR::OpenVRBinding::Texture_t* a2, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError CallVirtual_Invoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::ZenFulcrum::VR::OpenVRBinding::Texture_t* a2, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags a4) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2, a3, a4);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x218256C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::ZenFulcrum::VR::OpenVRBinding::Texture_t* a2, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::ZenFulcrum::VR::OpenVRBinding::Texture_t* a2, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a3, ::ZenFulcrum::VR::OpenVRBinding::EVRSubmitFlags a4, ::System::AsyncCallback* a5, ::Il2CppObject* a6) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x21825790u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError EndInvoke(::ZenFulcrum::VR::OpenVRBinding::Texture_t* a1, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a2, ::System::IAsyncResult* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::Texture_t*, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRCOMPOSITOR_M_SUBMIT_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError CallVirtual_EndInvoke(::ZenFulcrum::VR::OpenVRBinding::Texture_t* a1, ::ZenFulcrum::VR::OpenVRBinding::VRTextureBounds_t* a2, ::System::IAsyncResult* a3) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRCompositorError>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRCompositor__m_Submit) == 0x70, "IVRCompositor__m_Submit size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
