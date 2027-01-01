#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/ZFBrowser_2F1036/iv/IVRChaperoneSetup.h"

#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_CTOR_OFFSET UNITYSDK_OFFSET(0x21819E30)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_COMMITWORKINGCOPY_OFFSET UNITYSDK_OFFSET(0x21819F20)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_REVERTWORKINGCOPY_OFFSET UNITYSDK_OFFSET(0x21819F60)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGPLAYAREASIZE_OFFSET UNITYSDK_OFFSET(0x21819FA0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGPLAYAREARECT_OFFSET UNITYSDK_OFFSET(0x21819FF0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGCOLLISIONBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0x2181A030)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVECOLLISIONBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0x2181A0E0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGSEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181A190)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGSTANDINGZEROPOSETORAWTRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181A1D0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGPLAYAREASIZE_OFFSET UNITYSDK_OFFSET(0x2181A210)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGCOLLISIONBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0x2181A240)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGSEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181A290)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGSTANDINGZEROPOSETORAWTRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181A2C0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_RELOADFROMDISK_OFFSET UNITYSDK_OFFSET(0x2181A2F0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVESEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET UNITYSDK_OFFSET(0x2181A330)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGCOLLISIONBOUNDSTAGSINFO_OFFSET UNITYSDK_OFFSET(0x2181A370)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVECOLLISIONBOUNDSTAGSINFO_OFFSET UNITYSDK_OFFSET(0x2181A3B0)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGPHYSICALBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0x2181A440)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVEPHYSICALBOUNDSINFO_OFFSET UNITYSDK_OFFSET(0x2181A480)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_EXPORTLIVETOBUFFER_OFFSET UNITYSDK_OFFSET(0x2181A540)
#define ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_IMPORTFROMBUFFERTOWORKING_OFFSET UNITYSDK_OFFSET(0x2181A580)

namespace ZenFulcrum::VR::OpenVRBinding {
namespace offsets {
struct CVRChaperoneSetup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 40788u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FnTable = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21819E30u;
    static constexpr ::std::uintptr_t kRva_CommitWorkingCopy = 0x21819F20u;
    static constexpr ::std::uintptr_t kRva_RevertWorkingCopy = 0x21819F60u;
    static constexpr ::std::uintptr_t kRva_GetWorkingPlayAreaSize = 0x21819FA0u;
    static constexpr ::std::uintptr_t kRva_GetWorkingPlayAreaRect = 0x21819FF0u;
    static constexpr ::std::uintptr_t kRva_GetWorkingCollisionBoundsInfo = 0x2181A030u;
    static constexpr ::std::uintptr_t kRva_GetLiveCollisionBoundsInfo = 0x2181A0E0u;
    static constexpr ::std::uintptr_t kRva_GetWorkingSeatedZeroPoseToRawTrackingPose = 0x2181A190u;
    static constexpr ::std::uintptr_t kRva_GetWorkingStandingZeroPoseToRawTrackingPose = 0x2181A1D0u;
    static constexpr ::std::uintptr_t kRva_SetWorkingPlayAreaSize = 0x2181A210u;
    static constexpr ::std::uintptr_t kRva_SetWorkingCollisionBoundsInfo = 0x2181A240u;
    static constexpr ::std::uintptr_t kRva_SetWorkingSeatedZeroPoseToRawTrackingPose = 0x2181A290u;
    static constexpr ::std::uintptr_t kRva_SetWorkingStandingZeroPoseToRawTrackingPose = 0x2181A2C0u;
    static constexpr ::std::uintptr_t kRva_ReloadFromDisk = 0x2181A2F0u;
    static constexpr ::std::uintptr_t kRva_GetLiveSeatedZeroPoseToRawTrackingPose = 0x2181A330u;
    static constexpr ::std::uintptr_t kRva_SetWorkingCollisionBoundsTagsInfo = 0x2181A370u;
    static constexpr ::std::uintptr_t kRva_GetLiveCollisionBoundsTagsInfo = 0x2181A3B0u;
    static constexpr ::std::uintptr_t kRva_SetWorkingPhysicalBoundsInfo = 0x2181A440u;
    static constexpr ::std::uintptr_t kRva_GetLivePhysicalBoundsInfo = 0x2181A480u;
    static constexpr ::std::uintptr_t kRva_ExportLiveToBuffer = 0x2181A540u;
    static constexpr ::std::uintptr_t kRva_ImportFromBufferToWorking = 0x2181A580u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CVRChaperoneSetup_TypeDefinitionIndex = 40788u;
#pragma pack(push, 1)
class CVRChaperoneSetup : public ::Il2CppObject {
public:
    ::ZenFulcrum::VR::OpenVRBinding::IVRChaperoneSetup FnTable; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21819E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::IntPtr a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CommitWorkingCopy = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EChaperoneConfigFile, const ::MethodInfo*);
    struct Hook_CommitWorkingCopy { static constexpr ::std::uintptr_t rva = 0x21819F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CommitWorkingCopy"; using Fn = Fn_CommitWorkingCopy; };
    ::System::Boolean CommitWorkingCopy(::ZenFulcrum::VR::OpenVRBinding::EChaperoneConfigFile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_COMMITWORKINGCOPY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EChaperoneConfigFile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_COMMITWORKINGCOPY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RevertWorkingCopy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RevertWorkingCopy { static constexpr ::std::uintptr_t rva = 0x21819F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RevertWorkingCopy"; using Fn = Fn_RevertWorkingCopy; };
    ::System::Void RevertWorkingCopy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_REVERTWORKINGCOPY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_REVERTWORKINGCOPY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetWorkingPlayAreaSize = ::System::Boolean (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetWorkingPlayAreaSize { static constexpr ::std::uintptr_t rva = 0x21819FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingPlayAreaSize"; using Fn = Fn_GetWorkingPlayAreaSize; };
    ::System::Boolean GetWorkingPlayAreaSize(::System::Single* a1, ::System::Single* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGPLAYAREASIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGPLAYAREASIZE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetWorkingPlayAreaRect = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t*, const ::MethodInfo*);
    struct Hook_GetWorkingPlayAreaRect { static constexpr ::std::uintptr_t rva = 0x21819FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingPlayAreaRect"; using Fn = Fn_GetWorkingPlayAreaRect; };
    ::System::Boolean GetWorkingPlayAreaRect(::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGPLAYAREARECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGPLAYAREARECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorkingCollisionBoundsInfo = ::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>**, const ::MethodInfo*);
    struct Hook_GetWorkingCollisionBoundsInfo { static constexpr ::std::uintptr_t rva = 0x2181A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingCollisionBoundsInfo"; using Fn = Fn_GetWorkingCollisionBoundsInfo; };
    ::System::Boolean GetWorkingCollisionBoundsInfo(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGCOLLISIONBOUNDSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGCOLLISIONBOUNDSINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLiveCollisionBoundsInfo = ::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>**, const ::MethodInfo*);
    struct Hook_GetLiveCollisionBoundsInfo { static constexpr ::std::uintptr_t rva = 0x2181A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiveCollisionBoundsInfo"; using Fn = Fn_GetLiveCollisionBoundsInfo; };
    ::System::Boolean GetLiveCollisionBoundsInfo(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVECOLLISIONBOUNDSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVECOLLISIONBOUNDSINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorkingSeatedZeroPoseToRawTrackingPose = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetWorkingSeatedZeroPoseToRawTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingSeatedZeroPoseToRawTrackingPose"; using Fn = Fn_GetWorkingSeatedZeroPoseToRawTrackingPose; };
    ::System::Boolean GetWorkingSeatedZeroPoseToRawTrackingPose(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGSEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGSEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetWorkingStandingZeroPoseToRawTrackingPose = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetWorkingStandingZeroPoseToRawTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWorkingStandingZeroPoseToRawTrackingPose"; using Fn = Fn_GetWorkingStandingZeroPoseToRawTrackingPose; };
    ::System::Boolean GetWorkingStandingZeroPoseToRawTrackingPose(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGSTANDINGZEROPOSETORAWTRACKINGPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETWORKINGSTANDINGZEROPOSETORAWTRACKINGPOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorkingPlayAreaSize = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetWorkingPlayAreaSize { static constexpr ::std::uintptr_t rva = 0x2181A210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorkingPlayAreaSize"; using Fn = Fn_SetWorkingPlayAreaSize; };
    ::System::Void SetWorkingPlayAreaSize(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGPLAYAREASIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGPLAYAREASIZE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetWorkingCollisionBoundsInfo = ::System::Void (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>*, const ::MethodInfo*);
    struct Hook_SetWorkingCollisionBoundsInfo { static constexpr ::std::uintptr_t rva = 0x2181A240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorkingCollisionBoundsInfo"; using Fn = Fn_SetWorkingCollisionBoundsInfo; };
    ::System::Void SetWorkingCollisionBoundsInfo(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGCOLLISIONBOUNDSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGCOLLISIONBOUNDSINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorkingSeatedZeroPoseToRawTrackingPose = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_SetWorkingSeatedZeroPoseToRawTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181A290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorkingSeatedZeroPoseToRawTrackingPose"; using Fn = Fn_SetWorkingSeatedZeroPoseToRawTrackingPose; };
    ::System::Void SetWorkingSeatedZeroPoseToRawTrackingPose(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGSEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGSEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorkingStandingZeroPoseToRawTrackingPose = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_SetWorkingStandingZeroPoseToRawTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorkingStandingZeroPoseToRawTrackingPose"; using Fn = Fn_SetWorkingStandingZeroPoseToRawTrackingPose; };
    ::System::Void SetWorkingStandingZeroPoseToRawTrackingPose(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGSTANDINGZEROPOSETORAWTRACKINGPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGSTANDINGZEROPOSETORAWTRACKINGPOSE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReloadFromDisk = ::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EChaperoneConfigFile, const ::MethodInfo*);
    struct Hook_ReloadFromDisk { static constexpr ::std::uintptr_t rva = 0x2181A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReloadFromDisk"; using Fn = Fn_ReloadFromDisk; };
    ::System::Void ReloadFromDisk(::ZenFulcrum::VR::OpenVRBinding::EChaperoneConfigFile a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_RELOADFROMDISK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::EChaperoneConfigFile, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_RELOADFROMDISK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLiveSeatedZeroPoseToRawTrackingPose = ::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*);
    struct Hook_GetLiveSeatedZeroPoseToRawTrackingPose { static constexpr ::std::uintptr_t rva = 0x2181A330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiveSeatedZeroPoseToRawTrackingPose"; using Fn = Fn_GetLiveSeatedZeroPoseToRawTrackingPose; };
    ::System::Boolean GetLiveSeatedZeroPoseToRawTrackingPose(::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVESEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::ZenFulcrum::VR::OpenVRBinding::HmdMatrix34_t*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVESEATEDZEROPOSETORAWTRACKINGPOSE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorkingCollisionBoundsTagsInfo = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SetWorkingCollisionBoundsTagsInfo { static constexpr ::std::uintptr_t rva = 0x2181A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorkingCollisionBoundsTagsInfo"; using Fn = Fn_SetWorkingCollisionBoundsTagsInfo; };
    ::System::Void SetWorkingCollisionBoundsTagsInfo(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGCOLLISIONBOUNDSTAGSINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGCOLLISIONBOUNDSTAGSINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLiveCollisionBoundsTagsInfo = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_GetLiveCollisionBoundsTagsInfo { static constexpr ::std::uintptr_t rva = 0x2181A3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLiveCollisionBoundsTagsInfo"; using Fn = Fn_GetLiveCollisionBoundsTagsInfo; };
    ::System::Boolean GetLiveCollisionBoundsTagsInfo(::Il2CppArray<::System::Byte>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVECOLLISIONBOUNDSTAGSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVECOLLISIONBOUNDSTAGSINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetWorkingPhysicalBoundsInfo = ::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>*, const ::MethodInfo*);
    struct Hook_SetWorkingPhysicalBoundsInfo { static constexpr ::std::uintptr_t rva = 0x2181A440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetWorkingPhysicalBoundsInfo"; using Fn = Fn_SetWorkingPhysicalBoundsInfo; };
    ::System::Boolean SetWorkingPhysicalBoundsInfo(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGPHYSICALBOUNDSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_SETWORKINGPHYSICALBOUNDSINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLivePhysicalBoundsInfo = ::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>**, const ::MethodInfo*);
    struct Hook_GetLivePhysicalBoundsInfo { static constexpr ::std::uintptr_t rva = 0x2181A480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLivePhysicalBoundsInfo"; using Fn = Fn_GetLivePhysicalBoundsInfo; };
    ::System::Boolean GetLivePhysicalBoundsInfo(::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVEPHYSICALBOUNDSINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::ZenFulcrum::VR::OpenVRBinding::HmdQuad_t>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_GETLIVEPHYSICALBOUNDSINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ExportLiveToBuffer = ::System::Boolean (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_ExportLiveToBuffer { static constexpr ::std::uintptr_t rva = 0x2181A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportLiveToBuffer"; using Fn = Fn_ExportLiveToBuffer; };
    ::System::Boolean ExportLiveToBuffer(::System::Text::StringBuilder* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_EXPORTLIVETOBUFFER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Text::StringBuilder*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_EXPORTLIVETOBUFFER_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ImportFromBufferToWorking = ::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ImportFromBufferToWorking { static constexpr ::std::uintptr_t rva = 0x2181A580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ImportFromBufferToWorking"; using Fn = Fn_ImportFromBufferToWorking; };
    ::System::Boolean ImportFromBufferToWorking(::System::String* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_IMPORTFROMBUFFERTOWORKING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ZENFULCRUM_VR_OPENVRBINDING_CVRCHAPERONESETUP_IMPORTFROMBUFFERTOWORKING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CVRChaperoneSetup) == 0xB0, "CVRChaperoneSetup size mismatch");
static_assert(offsetof(CVRChaperoneSetup, FnTable) == 0x10, "CVRChaperoneSetup.FnTable offset mismatch");
UNITYSDK_DIAG_POP
} // namespace ZenFulcrum::VR::OpenVRBinding
