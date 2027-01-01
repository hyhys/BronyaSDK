#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B1170)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B0830)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONAUTOCLOSE_OFFSET UNITYSDK_OFFSET(0xD9B0E20)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B0F40)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD9B1030)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ACQUIRESCENETOKEN_OFFSET UNITYSDK_OFFSET(0xD9B0F90)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET UNITYSDK_OFFSET(0xD9B0DA0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETCAMERASERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0B60)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETSCENESERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0C20)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETCARSERVICE_OFFSET UNITYSDK_OFFSET(0xD9B0CE0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewCarDisplayPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87241u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_CameraService = 0x40u;
    static constexpr ::std::size_t kField_m_SceneService = 0x48u;
    static constexpr ::std::size_t kField_m_CarService = 0x50u;
    static constexpr ::std::size_t kField_m_SceneToken = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B1170u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B0830u;
    static constexpr ::std::uintptr_t kRva_OnAutoClose = 0xD9B0E20u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B0F40u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xD9B1030u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_AcquireSceneToken = 0xD9B0F90u;
    static constexpr ::std::uintptr_t kRva_m_ReleaseTransientToken = 0xD9B0DA0u;
    static constexpr ::std::uintptr_t kRva_m_GetCameraService = 0xD9B0B60u;
    static constexpr ::std::uintptr_t kRva_m_GetSceneService = 0xD9B0C20u;
    static constexpr ::std::uintptr_t kRva_m_GetCarService = 0xD9B0CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewCarDisplayPageControl_TypeDefinitionIndex = 87241u;
#pragma pack(push, 1)
class B51RacingNewCarDisplayPageControl : public ::Sofa::BaseSofaControl {
public:
    ::MOHHKCFJKAH* m_CameraService; // 0x40
    ::GNOCLCNNAPD* m_SceneService; // 0x48
    ::PJAPDCPOBGC* m_CarService; // 0x50
    ::BDPODLBIFOH* m_SceneToken; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B1170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B0830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnAutoClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAutoClose { static constexpr ::std::uintptr_t rva = 0xD9B0E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnAutoClose"; using Fn = Fn_OnAutoClose; };
    ::System::Void OnAutoClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONAUTOCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONAUTOCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B0F40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD9B1030u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_AcquireSceneToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AcquireSceneToken { static constexpr ::std::uintptr_t rva = 0xD9B0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AcquireSceneToken"; using Fn = Fn_m_AcquireSceneToken; };
    ::System::Void m_AcquireSceneToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ACQUIRESCENETOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_ACQUIRESCENETOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ReleaseTransientToken = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ReleaseTransientToken { static constexpr ::std::uintptr_t rva = 0xD9B0DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReleaseTransientToken"; using Fn = Fn_m_ReleaseTransientToken; };
    ::System::Void m_ReleaseTransientToken(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_RELEASETRANSIENTTOKEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCameraService = ::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCameraService { static constexpr ::std::uintptr_t rva = 0xD9B0B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCameraService"; using Fn = Fn_m_GetCameraService; };
    ::MOHHKCFJKAH* m_GetCameraService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETCAMERASERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MOHHKCFJKAH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETCAMERASERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSceneService = ::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSceneService { static constexpr ::std::uintptr_t rva = 0xD9B0C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSceneService"; using Fn = Fn_m_GetSceneService; };
    ::GNOCLCNNAPD* m_GetSceneService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETSCENESERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GNOCLCNNAPD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETSCENESERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetCarService = ::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCarService { static constexpr ::std::uintptr_t rva = 0xD9B0CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCarService"; using Fn = Fn_m_GetCarService; };
    ::PJAPDCPOBGC* m_GetCarService(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETCARSERVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PJAPDCPOBGC* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDISPLAYPAGECONTROL_GETCARSERVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewCarDisplayPageControl) == 0x60, "B51RacingNewCarDisplayPageControl size mismatch");
static_assert(offsetof(B51RacingNewCarDisplayPageControl, m_CameraService) == 0x40, "B51RacingNewCarDisplayPageControl.m_CameraService offset mismatch");
static_assert(offsetof(B51RacingNewCarDisplayPageControl, m_SceneService) == 0x48, "B51RacingNewCarDisplayPageControl.m_SceneService offset mismatch");
static_assert(offsetof(B51RacingNewCarDisplayPageControl, m_CarService) == 0x50, "B51RacingNewCarDisplayPageControl.m_CarService offset mismatch");
static_assert(offsetof(B51RacingNewCarDisplayPageControl, m_SceneToken) == 0x58, "B51RacingNewCarDisplayPageControl.m_SceneToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
