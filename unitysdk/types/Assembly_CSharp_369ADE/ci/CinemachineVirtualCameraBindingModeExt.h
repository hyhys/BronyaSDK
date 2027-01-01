#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ci/CinemachineVirtualCameraBindingModeExt__Bind.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xDE10F60)
#define RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xDE10180)
#define RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_ACTIVE_OFFSET UNITYSDK_OFFSET(0xDE10E70)
#define RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_DEACTIVE_OFFSET UNITYSDK_OFFSET(0xDE10F10)
#define RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_REFRESHVCAM_OFFSET UNITYSDK_OFFSET(0xDE10200)
#define RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_JEJLPHKIHLB_OFFSET UNITYSDK_OFFSET(0xDE10400)

namespace RPG::Client {
namespace offsets {
struct CinemachineVirtualCameraBindingModeExt_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71471u;
    static constexpr ::std::size_t kSize = 0xA8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isActive = 0x18u;
    static constexpr ::std::size_t kField_ExtBindingMode = 0x1Cu;
    static constexpr ::std::size_t kField_FollowOffset = 0x20u;
    static constexpr ::std::size_t kField_CameraRotation = 0x2Cu;
    static constexpr ::std::size_t kField_CameraRotateOffset = 0x38u;
    static constexpr ::std::size_t kField_RuntimeExtBindingMode = 0x3Cu;
    static constexpr ::std::size_t kField_RuntimeFollowOffset = 0x40u;
    static constexpr ::std::size_t kField_RuntimeAimOffset = 0x4Cu;
    static constexpr ::std::size_t kField_RuntimeCameraRotateOffset = 0x58u;
    static constexpr ::std::size_t kField_AnchorOffsetModifier = 0x5Cu;
    static constexpr ::std::size_t kField_DBIHKHHFDGO = 0x60u;
    static constexpr ::std::size_t kField_GAELCMCKBKO = 0x70u;
    static constexpr ::std::size_t kField_EJCIMGEICHG = 0x78u;
    static constexpr ::std::size_t kField_GMIHCNJFHKC = 0x80u;
    static constexpr ::std::size_t kField_BNIKLBICGKJ = 0x88u;
    static constexpr ::std::size_t kField_APNKLHBIEFF = 0x90u;
    static constexpr ::std::size_t kField_CEHOKINKPIM = 0x98u;
    static constexpr ::std::size_t kField_HKNDPKIJEDN = 0xA0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDE10F60u;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0xDE10180u;
    static constexpr ::std::uintptr_t kRva_Active = 0xDE10E70u;
    static constexpr ::std::uintptr_t kRva_DeActive = 0xDE10F10u;
    static constexpr ::std::uintptr_t kRva_RefreshVCam = 0xDE10200u;
    static constexpr ::std::uintptr_t kRva_JEJLPHKIHLB = 0xDE10400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachineVirtualCameraBindingModeExt_TypeDefinitionIndex = 71471u;
#pragma pack(push, 1)
class CinemachineVirtualCameraBindingModeExt : public ::UnityEngine::MonoBehaviour {
public:
    using BindingModeExt = ::RPG::Client::CinemachineVirtualCameraBindingModeExt__BindingModeExt;
    ::System::Boolean isActive; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::Client::CinemachineVirtualCameraBindingModeExt__BindingModeExt ExtBindingMode; // 0x1C
    ::UnityEngine::Vector3 FollowOffset; // 0x20
    ::UnityEngine::Vector3 CameraRotation; // 0x2C
    ::System::Single CameraRotateOffset; // 0x38
    ::RPG::Client::CinemachineVirtualCameraBindingModeExt__BindingModeExt RuntimeExtBindingMode; // 0x3C
    ::UnityEngine::Vector3 RuntimeFollowOffset; // 0x40
    ::UnityEngine::Vector3 RuntimeAimOffset; // 0x4C
    ::System::Single RuntimeCameraRotateOffset; // 0x58
    ::System::Single AnchorOffsetModifier; // 0x5C
    ::UnityEngine::Vector3 DBIHKHHFDGO; // 0x60
    ::std::uint8_t _pad_0x6C[0x4];
    ::UnityEngine::Transform* GAELCMCKBKO; // 0x70
    ::UnityEngine::Transform* EJCIMGEICHG; // 0x78
    ::UnityEngine::Transform* GMIHCNJFHKC; // 0x80
    ::Cinemachine::CinemachineVirtualCamera* BNIKLBICGKJ; // 0x88
    ::Cinemachine::CinemachineTransposer* APNKLHBIEFF; // 0x90
    ::Cinemachine::CinemachineComposer* CEHOKINKPIM; // 0x98
    ::Cinemachine::CinemachineBrain* HKNDPKIJEDN; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDE10F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0xDE10180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Active = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Active { static constexpr ::std::uintptr_t rva = 0xDE10E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Active"; using Fn = Fn_Active; };
    ::System::Void Active(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_ACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_ACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeActive { static constexpr ::std::uintptr_t rva = 0xDE10F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeActive"; using Fn = Fn_DeActive; };
    ::System::Void DeActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_DEACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_DEACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshVCam = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshVCam { static constexpr ::std::uintptr_t rva = 0xDE10200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshVCam"; using Fn = Fn_RefreshVCam; };
    ::System::Void RefreshVCam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_REFRESHVCAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_REFRESHVCAM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEJLPHKIHLB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEJLPHKIHLB { static constexpr ::std::uintptr_t rva = 0xDE10400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEJLPHKIHLB"; using Fn = Fn_JEJLPHKIHLB; };
    ::System::Void JEJLPHKIHLB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_JEJLPHKIHLB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CINEMACHINEVIRTUALCAMERABINDINGMODEEXT_JEJLPHKIHLB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachineVirtualCameraBindingModeExt) == 0xA8, "CinemachineVirtualCameraBindingModeExt size mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, isActive) == 0x18, "CinemachineVirtualCameraBindingModeExt.isActive offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, ExtBindingMode) == 0x1C, "CinemachineVirtualCameraBindingModeExt.ExtBindingMode offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, FollowOffset) == 0x20, "CinemachineVirtualCameraBindingModeExt.FollowOffset offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, CameraRotation) == 0x2C, "CinemachineVirtualCameraBindingModeExt.CameraRotation offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, CameraRotateOffset) == 0x38, "CinemachineVirtualCameraBindingModeExt.CameraRotateOffset offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, RuntimeExtBindingMode) == 0x3C, "CinemachineVirtualCameraBindingModeExt.RuntimeExtBindingMode offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, RuntimeFollowOffset) == 0x40, "CinemachineVirtualCameraBindingModeExt.RuntimeFollowOffset offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, RuntimeAimOffset) == 0x4C, "CinemachineVirtualCameraBindingModeExt.RuntimeAimOffset offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, RuntimeCameraRotateOffset) == 0x58, "CinemachineVirtualCameraBindingModeExt.RuntimeCameraRotateOffset offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, AnchorOffsetModifier) == 0x5C, "CinemachineVirtualCameraBindingModeExt.AnchorOffsetModifier offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, DBIHKHHFDGO) == 0x60, "CinemachineVirtualCameraBindingModeExt.DBIHKHHFDGO offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, GAELCMCKBKO) == 0x70, "CinemachineVirtualCameraBindingModeExt.GAELCMCKBKO offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, EJCIMGEICHG) == 0x78, "CinemachineVirtualCameraBindingModeExt.EJCIMGEICHG offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, GMIHCNJFHKC) == 0x80, "CinemachineVirtualCameraBindingModeExt.GMIHCNJFHKC offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, BNIKLBICGKJ) == 0x88, "CinemachineVirtualCameraBindingModeExt.BNIKLBICGKJ offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, APNKLHBIEFF) == 0x90, "CinemachineVirtualCameraBindingModeExt.APNKLHBIEFF offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, CEHOKINKPIM) == 0x98, "CinemachineVirtualCameraBindingModeExt.CEHOKINKPIM offset mismatch");
static_assert(offsetof(CinemachineVirtualCameraBindingModeExt, HKNDPKIJEDN) == 0xA0, "CinemachineVirtualCameraBindingModeExt.HKNDPKIJEDN offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
