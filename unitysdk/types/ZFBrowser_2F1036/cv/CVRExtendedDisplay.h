#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRExtendedDisplay.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_CTOR_OFFSET UNITYSDK_OFFSET(0x2181B090)
#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETWINDOWBOUNDS_OFFSET UNITYSDK_OFFSET(0x2181B170)
#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETEYEOUTPUTVIEWPORT_OFFSET UNITYSDK_OFFSET(0x2181B1C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETDXGIOUTPUTINFO_OFFSET UNITYSDK_OFFSET(0x2181B220)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRExtendedDisplay_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40784u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x2181B090u;
    static constexpr ::std::uintptr_t kRva_GetWindowBounds = 0x2181B170u;
    static constexpr ::std::uintptr_t kRva_GetEyeOutputViewport = 0x2181B1C0u;
    static constexpr ::std::uintptr_t kRva_GetDXGIOutputInfo = 0x2181B220u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRExtendedDisplay_TypeDefinitionIndex = 40784u;
#pragma pack(push, 1)
class CVRExtendedDisplay : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRExtendedDisplay FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x2181B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWindowBounds = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetWindowBounds { static constexpr ::std::uintptr_t rva = 0x2181B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWindowBounds"; using Fn = Fn_GetWindowBounds; };
    ::System::Void GetWindowBounds(::System::Int32* a1, ::System::Int32* a2, ::System::UInt32* a3, ::System::UInt32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETWINDOWBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETWINDOWBOUNDS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetEyeOutputViewport = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetEyeOutputViewport { static constexpr ::std::uintptr_t rva = 0x2181B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEyeOutputViewport"; using Fn = Fn_GetEyeOutputViewport; };
    ::System::Void GetEyeOutputViewport(::ZenFulcrum::VR::OpenVRBinding::EVREye a1, ::System::UInt32* a2, ::System::UInt32* a3, ::System::UInt32* a4, ::System::UInt32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETEYEOUTPUTVIEWPORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EVREye, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETEYEOUTPUTVIEWPORT_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_GetDXGIOutputInfo = ::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetDXGIOutputInfo { static constexpr ::std::uintptr_t rva = 0x2181B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDXGIOutputInfo"; using Fn = Fn_GetDXGIOutputInfo; };
    ::System::Void GetDXGIOutputInfo(::System::Int32* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETDXGIOUTPUTINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVREXTENDEDDISPLAY_GETDXGIOUTPUTINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRExtendedDisplay) == 0x28, "CVRExtendedDisplay size mismatch");
static_assert(offsetof(CVRExtendedDisplay, FnTable) == 0x10, "CVRExtendedDisplay.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
