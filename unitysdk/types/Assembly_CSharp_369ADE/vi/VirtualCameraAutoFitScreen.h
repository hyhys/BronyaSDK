#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_CTOR_OFFSET UNITYSDK_OFFSET(0xF902010)
#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_UPDATE_OFFSET UNITYSDK_OFFSET(0xF9011D0)
#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_UPDATETRACKOBJECTOFFSET_OFFSET UNITYSDK_OFFSET(0xF901E90)
#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_STARTUPDATE_OFFSET UNITYSDK_OFFSET(0xF901F10)
#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_STOPUPDATE_OFFSET UNITYSDK_OFFSET(0xF901E40)
#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_REINIT_OFFSET UNITYSDK_OFFSET(0xF901F60)
#define RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_SETFITRATIOX_OFFSET UNITYSDK_OFFSET(0xF901FB0)

namespace RPG::Client {
namespace offsets {
struct VirtualCameraAutoFitScreen_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71470u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TrackObjectOffset = 0x18u;
    static constexpr ::std::size_t kField_DisableAdaptOver16by9 = 0x24u;
    static constexpr ::std::size_t kField_CKMKEFEKJLF = 0x28u;
    static constexpr ::std::size_t kField_BMHDKPJKJEM = 0x68u;
    static constexpr ::std::size_t kField_IDHBBKJGGKO = 0x74u;
    static constexpr ::std::size_t kField_EAJFHBDCFFO = 0x80u;
    static constexpr ::std::size_t kField_IKOHLHDGFKH = 0x88u;
    static constexpr ::std::size_t kField_BMHLFMDMFMG = 0x89u;
    static constexpr ::std::size_t kField_DIOEAJEHHND = 0x8Au;
    static constexpr ::std::size_t kField_OFAAKGLLPOL = 0x8Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF902010u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF9011D0u;
    static constexpr ::std::uintptr_t kRva_UpdateTrackObjectOffset = 0xF901E90u;
    static constexpr ::std::uintptr_t kRva_StartUpdate = 0xF901F10u;
    static constexpr ::std::uintptr_t kRva_StopUpdate = 0xF901E40u;
    static constexpr ::std::uintptr_t kRva_ReInit = 0xF901F60u;
    static constexpr ::std::uintptr_t kRva_SetFitRatioX = 0xF901FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t VirtualCameraAutoFitScreen_TypeDefinitionIndex = 71470u;
#pragma pack(push, 1)
class VirtualCameraAutoFitScreen : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Vector3 TrackObjectOffset; // 0x18
    ::System::Boolean DisableAdaptOver16by9; // 0x24
    ::std::uint8_t _pad_0x25[0x3];
    ::UnityEngine::Matrix4x4 CKMKEFEKJLF; // 0x28
    ::UnityEngine::Vector3 BMHDKPJKJEM; // 0x68
    ::UnityEngine::Vector3 IDHBBKJGGKO; // 0x74
    ::Cinemachine::CinemachineVirtualCamera* EAJFHBDCFFO; // 0x80
    ::System::Boolean IKOHLHDGFKH; // 0x88
    ::System::Boolean BMHLFMDMFMG; // 0x89
    ::System::Boolean DIOEAJEHHND; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::Single OFAAKGLLPOL; // 0x8C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF902010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF9011D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateTrackObjectOffset = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_UpdateTrackObjectOffset { static constexpr ::std::uintptr_t rva = 0xF901E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTrackObjectOffset"; using Fn = Fn_UpdateTrackObjectOffset; };
    ::System::Void UpdateTrackObjectOffset(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_UPDATETRACKOBJECTOFFSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_UPDATETRACKOBJECTOFFSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StartUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartUpdate { static constexpr ::std::uintptr_t rva = 0xF901F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StartUpdate"; using Fn = Fn_StartUpdate; };
    ::System::Void StartUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_STARTUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_STARTUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_StopUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopUpdate { static constexpr ::std::uintptr_t rva = 0xF901E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopUpdate"; using Fn = Fn_StopUpdate; };
    ::System::Void StopUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_STOPUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_STOPUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReInit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReInit { static constexpr ::std::uintptr_t rva = 0xF901F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReInit"; using Fn = Fn_ReInit; };
    ::System::Void ReInit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_REINIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_REINIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetFitRatioX = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetFitRatioX { static constexpr ::std::uintptr_t rva = 0xF901FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetFitRatioX"; using Fn = Fn_SetFitRatioX; };
    ::System::Void SetFitRatioX(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_SETFITRATIOX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_VIRTUALCAMERAAUTOFITSCREEN_SETFITRATIOX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(VirtualCameraAutoFitScreen) == 0x90, "VirtualCameraAutoFitScreen size mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, TrackObjectOffset) == 0x18, "VirtualCameraAutoFitScreen.TrackObjectOffset offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, DisableAdaptOver16by9) == 0x24, "VirtualCameraAutoFitScreen.DisableAdaptOver16by9 offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, CKMKEFEKJLF) == 0x28, "VirtualCameraAutoFitScreen.CKMKEFEKJLF offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, BMHDKPJKJEM) == 0x68, "VirtualCameraAutoFitScreen.BMHDKPJKJEM offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, IDHBBKJGGKO) == 0x74, "VirtualCameraAutoFitScreen.IDHBBKJGGKO offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, EAJFHBDCFFO) == 0x80, "VirtualCameraAutoFitScreen.EAJFHBDCFFO offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, IKOHLHDGFKH) == 0x88, "VirtualCameraAutoFitScreen.IKOHLHDGFKH offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, BMHLFMDMFMG) == 0x89, "VirtualCameraAutoFitScreen.BMHLFMDMFMG offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, DIOEAJEHHND) == 0x8A, "VirtualCameraAutoFitScreen.DIOEAJEHHND offset mismatch");
static_assert(offsetof(VirtualCameraAutoFitScreen, OFAAKGLLPOL) == 0x8C, "VirtualCameraAutoFitScreen.OFAAKGLLPOL offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
