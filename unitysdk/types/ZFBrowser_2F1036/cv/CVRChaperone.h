#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/hm/HmdColor_t.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRChaperone.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_CTOR_OFFSET UNITYSDK_OFFSET(0x21819AD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETCALIBRATIONSTATE_OFFSET UNITYSDK_OFFSET(0x21819BC0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETPLAYAREASIZE_OFFSET UNITYSDK_OFFSET(0x21819C00)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETPLAYAREARECT_OFFSET UNITYSDK_OFFSET(0x21819C50)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_RELOADINFO_OFFSET UNITYSDK_OFFSET(0x21819C90)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_SETSCENECOLOR_OFFSET UNITYSDK_OFFSET(0x21819CD0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETBOUNDSCOLOR_OFFSET UNITYSDK_OFFSET(0x21819D40)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_AREBOUNDSVISIBLE_OFFSET UNITYSDK_OFFSET(0x21819DB0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_FORCEBOUNDSVISIBLE_OFFSET UNITYSDK_OFFSET(0x21819DF0)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRChaperone_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40787u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21819AD0u;
    static constexpr ::std::uintptr_t kRva_GetCalibrationState = 0x21819BC0u;
    static constexpr ::std::uintptr_t kRva_GetPlayAreaSize = 0x21819C00u;
    static constexpr ::std::uintptr_t kRva_GetPlayAreaRect = 0x21819C50u;
    static constexpr ::std::uintptr_t kRva_ReloadInfo = 0x21819C90u;
    static constexpr ::std::uintptr_t kRva_SetSceneColor = 0x21819CD0u;
    static constexpr ::std::uintptr_t kRva_GetBoundsColor = 0x21819D40u;
    static constexpr ::std::uintptr_t kRva_AreBoundsVisible = 0x21819DB0u;
    static constexpr ::std::uintptr_t kRva_ForceBoundsVisible = 0x21819DF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRChaperone_TypeDefinitionIndex = 40787u;
#pragma pack(push, 1)
class CVRChaperone : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperone FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21819AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCalibrationState = ::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState (*)(void*, const ::MethodInfo*);
    struct Hook_GetCalibrationState { static constexpr ::std::uintptr_t rva = 0x21819BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCalibrationState"; using Fn = Fn_GetCalibrationState; };
    ::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState GetCalibrationState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETCALIBRATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::ZenFulcrum::VR::OpenVRBinding::ChaperoneCalibrationState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETCALIBRATIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetPlayAreaSize = ::System::Boolean (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetPlayAreaSize { static constexpr ::std::uintptr_t rva = 0x21819C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayAreaSize"; using Fn = Fn_GetPlayAreaSize; };
    ::System::Boolean GetPlayAreaSize(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETPLAYAREASIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETPLAYAREASIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPlayAreaRect = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t*, const ::MethodInfo*);
    struct Hook_GetPlayAreaRect { static constexpr ::std::uintptr_t rva = 0x21819C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayAreaRect"; using Fn = Fn_GetPlayAreaRect; };
    ::System::Boolean GetPlayAreaRect(::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETPLAYAREARECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETPLAYAREARECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReloadInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReloadInfo { static constexpr ::std::uintptr_t rva = 0x21819C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadInfo"; using Fn = Fn_ReloadInfo; };
    ::System::Void ReloadInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_RELOADINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_RELOADINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetSceneColor = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t, const ::MethodInfo*);
    struct Hook_SetSceneColor { static constexpr ::std::uintptr_t rva = 0x21819CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSceneColor"; using Fn = Fn_SetSceneColor; };
    ::System::Void SetSceneColor(::ZenFulcrum::VR::OpenVRBinding::HmdColor_t a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_SETSCENECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_SETSCENECOLOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetBoundsColor = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, ::System::Int32, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, const ::MethodInfo*);
    struct Hook_GetBoundsColor { static constexpr ::std::uintptr_t rva = 0x21819D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetBoundsColor"; using Fn = Fn_GetBoundsColor; };
    ::System::Void GetBoundsColor(::ZenFulcrum::VR::OpenVRBinding::HmdColor_t* a1, ::System::Int32 a2, ::System::Single a3, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETBOUNDSCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, ::System::Int32, ::System::Single, ::ZenFulcrum::VR::OpenVRBinding::HmdColor_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_GETBOUNDSCOLOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_AreBoundsVisible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreBoundsVisible { static constexpr ::std::uintptr_t rva = 0x21819DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AreBoundsVisible"; using Fn = Fn_AreBoundsVisible; };
    ::System::Boolean AreBoundsVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_AREBOUNDSVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_AREBOUNDSVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ForceBoundsVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ForceBoundsVisible { static constexpr ::std::uintptr_t rva = 0x21819DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ForceBoundsVisible"; using Fn = Fn_ForceBoundsVisible; };
    ::System::Void ForceBoundsVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_FORCEBOUNDSVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONE_FORCEBOUNDSVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRChaperone) == 0x50, "CVRChaperone size mismatch");
static_assert(offsetof(CVRChaperone, FnTable) == 0x10, "CVRChaperone.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
