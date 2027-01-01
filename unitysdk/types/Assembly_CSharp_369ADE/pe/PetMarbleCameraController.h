#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE22D0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xEEE2260)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERMAINPAGEVIEW_OFFSET UNITYSDK_OFFSET(0xEEE22E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEMAINPAGEVIEW_OFFSET UNITYSDK_OFFSET(0xEEE25E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERPREPARATIONVIEW_OFFSET UNITYSDK_OFFSET(0xEEE2830)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEPREPARATIONVIEW_OFFSET UNITYSDK_OFFSET(0xEEE2AA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERGAMEVIEW_OFFSET UNITYSDK_OFFSET(0xEEE2D10)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEGAMEVIEW_OFFSET UNITYSDK_OFFSET(0xEEE2F80)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_INITCAMERAANCHORNAME_OFFSET UNITYSDK_OFFSET(0xEEE31F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEMAINPAGECAMERA_OFFSET UNITYSDK_OFFSET(0xEEE2380)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEMAINPAGECAMERA_OFFSET UNITYSDK_OFFSET(0xEEE2630)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEPREPARATIONCAMERA_OFFSET UNITYSDK_OFFSET(0xEEE2880)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEPREPARATIONCAMERA_OFFSET UNITYSDK_OFFSET(0xEEE2AF0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEGAMEPHASECAMERA_OFFSET UNITYSDK_OFFSET(0xEEE2D60)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEGAMEPHASECAMERA_OFFSET UNITYSDK_OFFSET(0xEEE2FD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_GET_PREPARATIONAREAGROUPID_OFFSET UNITYSDK_OFFSET(0xEEE3260)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleCameraController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78104u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_MainPageCameraAnchorName = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE22D0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEE2260u;
    static constexpr ::std::uintptr_t kRva_EnterMainPageView = 0xEEE22E0u;
    static constexpr ::std::uintptr_t kRva_LeaveMainPageView = 0xEEE25E0u;
    static constexpr ::std::uintptr_t kRva_EnterPreparationView = 0xEEE2830u;
    static constexpr ::std::uintptr_t kRva_LeavePreparationView = 0xEEE2AA0u;
    static constexpr ::std::uintptr_t kRva_EnterGameView = 0xEEE2D10u;
    static constexpr ::std::uintptr_t kRva_LeaveGameView = 0xEEE2F80u;
    static constexpr ::std::uintptr_t kRva_m_InitCameraAnchorName = 0xEEE31F0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveMainPageCamera = 0xEEE2380u;
    static constexpr ::std::uintptr_t kRva_m_DeactiveMainPageCamera = 0xEEE2630u;
    static constexpr ::std::uintptr_t kRva_m_ActivePreparationCamera = 0xEEE2880u;
    static constexpr ::std::uintptr_t kRva_m_DeactivePreparationCamera = 0xEEE2AF0u;
    static constexpr ::std::uintptr_t kRva_m_ActiveGamePhaseCamera = 0xEEE2D60u;
    static constexpr ::std::uintptr_t kRva_m_DeactiveGamePhaseCamera = 0xEEE2FD0u;
    static constexpr ::std::uintptr_t kRva_get_u_PreparationAreaGroupID = 0xEEE3260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleCameraController_TypeDefinitionIndex = 78104u;
#pragma pack(push, 1)
class PetMarbleCameraController : public ::Il2CppObject {
public:
    ::System::String* m_MainPageCameraAnchorName; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleCameraController* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEE2260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleCameraController* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleCameraController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnterMainPageView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterMainPageView { static constexpr ::std::uintptr_t rva = 0xEEE22E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterMainPageView"; using Fn = Fn_EnterMainPageView; };
    ::System::Void EnterMainPageView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERMAINPAGEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERMAINPAGEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveMainPageView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveMainPageView { static constexpr ::std::uintptr_t rva = 0xEEE25E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveMainPageView"; using Fn = Fn_LeaveMainPageView; };
    ::System::Void LeaveMainPageView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEMAINPAGEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEMAINPAGEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterPreparationView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterPreparationView { static constexpr ::std::uintptr_t rva = 0xEEE2830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterPreparationView"; using Fn = Fn_EnterPreparationView; };
    ::System::Void EnterPreparationView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERPREPARATIONVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERPREPARATIONVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeavePreparationView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeavePreparationView { static constexpr ::std::uintptr_t rva = 0xEEE2AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeavePreparationView"; using Fn = Fn_LeavePreparationView; };
    ::System::Void LeavePreparationView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEPREPARATIONVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEPREPARATIONVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterGameView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnterGameView { static constexpr ::std::uintptr_t rva = 0xEEE2D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterGameView"; using Fn = Fn_EnterGameView; };
    ::System::Void EnterGameView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERGAMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ENTERGAMEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LeaveGameView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LeaveGameView { static constexpr ::std::uintptr_t rva = 0xEEE2F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LeaveGameView"; using Fn = Fn_LeaveGameView; };
    ::System::Void LeaveGameView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEGAMEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_LEAVEGAMEVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitCameraAnchorName = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitCameraAnchorName { static constexpr ::std::uintptr_t rva = 0xEEE31F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitCameraAnchorName"; using Fn = Fn_m_InitCameraAnchorName; };
    ::System::Void m_InitCameraAnchorName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_INITCAMERAANCHORNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_INITCAMERAANCHORNAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActiveMainPageCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ActiveMainPageCamera { static constexpr ::std::uintptr_t rva = 0xEEE2380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveMainPageCamera"; using Fn = Fn_m_ActiveMainPageCamera; };
    ::System::Void m_ActiveMainPageCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEMAINPAGECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEMAINPAGECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactiveMainPageCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactiveMainPageCamera { static constexpr ::std::uintptr_t rva = 0xEEE2630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactiveMainPageCamera"; using Fn = Fn_m_DeactiveMainPageCamera; };
    ::System::Void m_DeactiveMainPageCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEMAINPAGECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEMAINPAGECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActivePreparationCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ActivePreparationCamera { static constexpr ::std::uintptr_t rva = 0xEEE2880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActivePreparationCamera"; using Fn = Fn_m_ActivePreparationCamera; };
    ::System::Void m_ActivePreparationCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEPREPARATIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEPREPARATIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactivePreparationCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactivePreparationCamera { static constexpr ::std::uintptr_t rva = 0xEEE2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactivePreparationCamera"; using Fn = Fn_m_DeactivePreparationCamera; };
    ::System::Void m_DeactivePreparationCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEPREPARATIONCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEPREPARATIONCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ActiveGamePhaseCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ActiveGamePhaseCamera { static constexpr ::std::uintptr_t rva = 0xEEE2D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ActiveGamePhaseCamera"; using Fn = Fn_m_ActiveGamePhaseCamera; };
    ::System::Void m_ActiveGamePhaseCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEGAMEPHASECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_ACTIVEGAMEPHASECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DeactiveGamePhaseCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DeactiveGamePhaseCamera { static constexpr ::std::uintptr_t rva = 0xEEE2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DeactiveGamePhaseCamera"; using Fn = Fn_m_DeactiveGamePhaseCamera; };
    ::System::Void m_DeactiveGamePhaseCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEGAMEPHASECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_DEACTIVEGAMEPHASECAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PreparationAreaGroupID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PreparationAreaGroupID { static constexpr ::std::uintptr_t rva = 0xEEE3260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PreparationAreaGroupID"; using Fn = Fn_get_u_PreparationAreaGroupID; };
    ::System::UInt32 get_u_PreparationAreaGroupID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_GET_PREPARATIONAREAGROUPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLECAMERACONTROLLER_GET_PREPARATIONAREAGROUPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleCameraController) == 0x18, "PetMarbleCameraController size mismatch");
static_assert(offsetof(PetMarbleCameraController, m_MainPageCameraAnchorName) == 0x10, "PetMarbleCameraController.m_MainPageCameraAnchorName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
