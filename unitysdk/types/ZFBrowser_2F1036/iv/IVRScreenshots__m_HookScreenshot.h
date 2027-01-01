#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/mu/MulticastDelegate.h"

#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_CTOR_OFFSET UNITYSDK_OFFSET(0x2182E6C0)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_INVOKE_OFFSET UNITYSDK_OFFSET(0x2182E740)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x2182E750)
#define ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x2182E7B0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct IVRScreenshots__m_HookScreenshot_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40765u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2182E6C0u;
    static constexpr ::std::uintptr_t kRva_Invoke = 0x2182E740u;
    static constexpr int kSlot_Invoke = 13;
    static constexpr ::std::uintptr_t kRva_BeginInvoke = 0x2182E750u;
    static constexpr int kSlot_BeginInvoke = 14;
    static constexpr ::std::uintptr_t kRva_EndInvoke = 0x2182E7B0u;
    static constexpr int kSlot_EndInvoke = 15;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IVRScreenshots__m_HookScreenshot_TypeDefinitionIndex = 40765u;
#pragma pack(push, 1)
class IVRScreenshots__m_HookScreenshot : public ::System::MulticastDelegate {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2182E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Invoke = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Invoke { static constexpr ::std::uintptr_t rva = 0x2182E740u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Invoke"; using Fn = Fn_Invoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError Invoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_INVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_INVOKE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError CallVirtual_Invoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError>(reinterpret_cast<::Il2CppObject*>(this), 13, a1, a2);
    }
    using Fn_BeginInvoke = ::System::IAsyncResult* (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginInvoke { static constexpr ::std::uintptr_t rva = 0x2182E750u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BeginInvoke"; using Fn = Fn_BeginInvoke; };
    ::System::IAsyncResult* BeginInvoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* a1, ::System::Int32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_BEGININVOKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IAsyncResult* (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>*, ::System::Int32, ::System::AsyncCallback*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_BEGININVOKE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::IAsyncResult* CallVirtual_BeginInvoke(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotType>* a1, ::System::Int32 a2, ::System::AsyncCallback* a3, ::Il2CppObject* a4) {
        return ::unitysdk::invoke_virtual<::System::IAsyncResult*>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4);
    }
    using Fn_EndInvoke = ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*);
    struct Hook_EndInvoke { static constexpr ::std::uintptr_t rva = 0x2182E7B0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "EndInvoke"; using Fn = Fn_EndInvoke; };
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError EndInvoke(::System::IAsyncResult* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_ENDINVOKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError (*)(void*, ::System::IAsyncResult*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_IVRSCREENSHOTS_M_HOOKSCREENSHOT_ENDINVOKE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError CallVirtual_EndInvoke(::System::IAsyncResult* a1) {
        return ::unitysdk::invoke_virtual<::ZenFulcrum::VR::OpenVRBinding::EVRScreenshotError>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IVRScreenshots__m_HookScreenshot) == 0x70, "IVRScreenshots__m_HookScreenshot size mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
