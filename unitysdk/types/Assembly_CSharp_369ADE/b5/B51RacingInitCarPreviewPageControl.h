#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9AEC40)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9ADF70)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9AE0A0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9AE520)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONGOTOCUSTOMIZECLICK_OFFSET UNITYSDK_OFFSET(0xD9AE660)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPCAMERA_OFFSET UNITYSDK_OFFSET(0xD9AE190)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPCARTRANSFORM_OFFSET UNITYSDK_OFFSET(0xD9AE220)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9AE000)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD9AE4A0)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCARDIYSERVICE_OFFSET UNITYSDK_OFFSET(0xD9AEB80)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETWINDOWSERVICE_OFFSET UNITYSDK_OFFSET(0xD9AE880)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD9AE940)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD9AEA00)
#define RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCARSERVICE_OFFSET UNITYSDK_OFFSET(0xD9AEAC0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingInitCarPreviewPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87239u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CarInfoPanelControl = 0x40u;
    static constexpr ::std::size_t kField_m_CarDIYService = 0x48u;
    static constexpr ::std::size_t kField_m_WindowService = 0x50u;
    static constexpr ::std::size_t kField_m_CameraService = 0x58u;
    static constexpr ::std::size_t kField_m_SceneService = 0x60u;
    static constexpr ::std::size_t kField_m_CarService = 0x68u;
    static constexpr ::std::size_t kField_m_SceneToken = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9AEC40u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9ADF70u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9AE0A0u;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9AE520u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_OnGoToCustomizeClick = 0xD9AE660u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCamera = 0xD9AE190u;
    static constexpr ::std::uintptr_t kRva_m_SetUpCarTransform = 0xD9AE220u;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9AE000u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD9AE4A0u;
    static constexpr ::std::uintptr_t kRva_m_GetCarDIYService = 0xD9AEB80u;
    static constexpr ::std::uintptr_t kRva_m_GetWindowService = 0xD9AE880u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD9AE940u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD9AEA00u;
    static constexpr ::std::uintptr_t kRva_m_GetCarService = 0xD9AEAC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingInitCarPreviewPageControl_TypeDefinitionIndex = 87239u;
#pragma pack(push, 1)
class B51RacingInitCarPreviewPageControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::B51Racing::B51RacingCarInfoPanelControl* m_CarInfoPanelControl; // 0x40
    ::DBPABFJKNGL* m_CarDIYService; // 0x48
    ::IDCOJJANCCK* m_WindowService; // 0x50
    ::MOHHKCFJKAH* m_CameraService; // 0x58
    ::GNOCLCNNAPD* m_SceneService; // 0x60
    ::PJAPDCPOBGC* m_CarService; // 0x68
    ::BDPODLBIFOH* m_SceneToken; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9AEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9ADF70u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9AE0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9AE520u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnGoToCustomizeClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnGoToCustomizeClick { static constexpr ::std::uintptr_t rva = 0xD9AE660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnGoToCustomizeClick"; using Fn = Fn_OnGoToCustomizeClick; };
    ::System::Void OnGoToCustomizeClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONGOTOCUSTOMIZECLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ONGOTOCUSTOMIZECLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCamera { static constexpr ::std::uintptr_t rva = 0xD9AE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCamera"; using Fn = Fn_m_SetUpCamera; };
    ::System::Void m_SetUpCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetUpCarTransform = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetUpCarTransform { static constexpr ::std::uintptr_t rva = 0xD9AE220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetUpCarTransform"; using Fn = Fn_m_SetUpCarTransform; };
    ::System::Void m_SetUpCarTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPCARTRANSFORM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_SETUPCARTRANSFORM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9AE000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD9AE4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarDIYService = ::DBPABFJKNGL* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarDIYService { static constexpr ::std::uintptr_t rva = 0xD9AEB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarDIYService"; using Fn = Fn_m_GetCarDIYService; };
    ::DBPABFJKNGL* m_GetCarDIYService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCARDIYSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBPABFJKNGL* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCARDIYSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetWindowService = ::IDCOJJANCCK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetWindowService { static constexpr ::std::uintptr_t rva = 0xD9AE880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetWindowService"; using Fn = Fn_m_GetWindowService; };
    ::IDCOJJANCCK* m_GetWindowService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETWINDOWSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IDCOJJANCCK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETWINDOWSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD9AE940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD9AEA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarService = ::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarService { static constexpr ::std::uintptr_t rva = 0xD9AEAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarService"; using Fn = Fn_m_GetCarService; };
    ::PJAPDCPOBGC* m_GetCarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGINITCARPREVIEWPAGECONTROL_GETCARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingInitCarPreviewPageControl) == 0x78, "B51RacingInitCarPreviewPageControl size mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_CarInfoPanelControl) == 0x40, "B51RacingInitCarPreviewPageControl.m_CarInfoPanelControl offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_CarDIYService) == 0x48, "B51RacingInitCarPreviewPageControl.m_CarDIYService offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_WindowService) == 0x50, "B51RacingInitCarPreviewPageControl.m_WindowService offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_CameraService) == 0x58, "B51RacingInitCarPreviewPageControl.m_CameraService offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_SceneService) == 0x60, "B51RacingInitCarPreviewPageControl.m_SceneService offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_CarService) == 0x68, "B51RacingInitCarPreviewPageControl.m_CarService offset mismatch");
static_assert(offsetof(B51RacingInitCarPreviewPageControl, m_SceneToken) == 0x70, "B51RacingInitCarPreviewPageControl.m_SceneToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
