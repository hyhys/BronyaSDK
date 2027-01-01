#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD8C5160)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_DRAWRATIO_OFFSET UNITYSDK_OFFSET(0xD8C3DA0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_STRAIGHTRATIO_OFFSET UNITYSDK_OFFSET(0xD8C3DF0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_TURNRATIO_OFFSET UNITYSDK_OFFSET(0xD8C3E40)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_ROLLBACKRATIO_OFFSET UNITYSDK_OFFSET(0xD8C3E90)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_SQUADSINTERVAL_OFFSET UNITYSDK_OFFSET(0xD8C3EE0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_BIRDINTERVAL_OFFSET UNITYSDK_OFFSET(0xD8C3F30)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_BIRDSPEED_OFFSET UNITYSDK_OFFSET(0xD8C3F80)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_TOUCHRADIUS_OFFSET UNITYSDK_OFFSET(0xD8C3FD0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MINCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xD8C4020)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MAXCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xD8C4070)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MOBILEMINCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xD8C40C0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MOBILEMAXCAMERADISTANCE_OFFSET UNITYSDK_OFFSET(0xD8C4110)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_INIT_OFFSET UNITYSDK_OFFSET(0xD8C4160)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETDRAW_OFFSET UNITYSDK_OFFSET(0xD8C43E0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETERASE_OFFSET UNITYSDK_OFFSET(0xD8C4460)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCAMERACANDRAG_OFFSET UNITYSDK_OFFSET(0xD8C44E0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCAMERACANZOOM_OFFSET UNITYSDK_OFFSET(0xD8C45D0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETEDITCAMERAZOOM_OFFSET UNITYSDK_OFFSET(0xD8C46C0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETALLEYGRID_OFFSET UNITYSDK_OFFSET(0xD8C4770)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETDRAWCALLBACK_OFFSET UNITYSDK_OFFSET(0xD8C4950)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETENDDRAWCALLBACK_OFFSET UNITYSDK_OFFSET(0xD8C49D0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETERASECALLBACK_OFFSET UNITYSDK_OFFSET(0xD8C4A50)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETROUTESTATECHANGECALLBACK_OFFSET UNITYSDK_OFFSET(0xD8C4AD0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GETCUREDITSHOPID_OFFSET UNITYSDK_OFFSET(0xD8C4C10)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_GETRECENTLYEDITSHOPID_OFFSET UNITYSDK_OFFSET(0xD8C4C70)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETVIRTUALCURSORPOSITION_OFFSET UNITYSDK_OFFSET(0xD8C4CD0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCONFIRMPRESSEDBYGAMEPAD_OFFSET UNITYSDK_OFFSET(0xD8C4DB0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_UPDATEEDITVCLOOKATPOSITIONBYGAMEPAD_OFFSET UNITYSDK_OFFSET(0xD8C4E30)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_INITVIRTUALCURSOR_OFFSET UNITYSDK_OFFSET(0xD8C4EF0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETSOFTZONEOBJECT_OFFSET UNITYSDK_OFFSET(0xD8C4F50)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_SWITCHTOEDITCAMERA_OFFSET UNITYSDK_OFFSET(0xD8C4FF0)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0xD8C5050)
#define RPG_CLIENT_ALLEYTRANSPORTHANDLER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD8C5100)

namespace RPG::Client {
namespace offsets {
struct AlleyTransportHandler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64873u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_drawCursor = 0x18u;
    static constexpr ::std::size_t kField_eraseCursor = 0x20u;
    static constexpr ::std::size_t kField_editCursorHitPoint = 0x28u;
    static constexpr ::std::size_t kField_viewCam = 0x30u;
    static constexpr ::std::size_t kField_editCam = 0x38u;
    static constexpr ::std::size_t kField_exUICamera = 0x40u;
    static constexpr ::std::size_t kField_minCameraDistance = 0x48u;
    static constexpr ::std::size_t kField_maxCameraDistance = 0x4Cu;
    static constexpr ::std::size_t kField_mobileMinCameraDistance = 0x50u;
    static constexpr ::std::size_t kField_mobileMaxCameraDistance = 0x54u;
    static constexpr ::std::size_t kField_roadMaterials = 0x58u;
    static constexpr ::std::size_t kField_drawRatio = 0x60u;
    static constexpr ::std::size_t kField_straightRatio = 0x64u;
    static constexpr ::std::size_t kField_turnRatio = 0x68u;
    static constexpr ::std::size_t kField_rollbackRatio = 0x6Cu;
    static constexpr ::std::size_t kField_squadsInterval = 0x70u;
    static constexpr ::std::size_t kField_birdInterval = 0x74u;
    static constexpr ::std::size_t kField_birdSpeed = 0x78u;
    static constexpr ::std::size_t kField_touchRadius = 0x7Cu;
    static constexpr ::std::size_t kField_m_AlleyTransportRoute = 0x80u;
    static constexpr ::std::size_t kField_m_InputManager = 0x88u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8C5160u;
    static constexpr ::std::uintptr_t kRva_get_DrawRatio = 0xD8C3DA0u;
    static constexpr int kSlot_get_DrawRatio = 4;
    static constexpr ::std::uintptr_t kRva_get_StraightRatio = 0xD8C3DF0u;
    static constexpr int kSlot_get_StraightRatio = 5;
    static constexpr ::std::uintptr_t kRva_get_TurnRatio = 0xD8C3E40u;
    static constexpr int kSlot_get_TurnRatio = 6;
    static constexpr ::std::uintptr_t kRva_get_RollbackRatio = 0xD8C3E90u;
    static constexpr int kSlot_get_RollbackRatio = 7;
    static constexpr ::std::uintptr_t kRva_get_SquadsInterval = 0xD8C3EE0u;
    static constexpr int kSlot_get_SquadsInterval = 9;
    static constexpr ::std::uintptr_t kRva_get_BirdInterval = 0xD8C3F30u;
    static constexpr int kSlot_get_BirdInterval = 10;
    static constexpr ::std::uintptr_t kRva_get_BirdSpeed = 0xD8C3F80u;
    static constexpr int kSlot_get_BirdSpeed = 11;
    static constexpr ::std::uintptr_t kRva_get_TouchRadius = 0xD8C3FD0u;
    static constexpr int kSlot_get_TouchRadius = 8;
    static constexpr ::std::uintptr_t kRva_get_MinCameraDistance = 0xD8C4020u;
    static constexpr ::std::uintptr_t kRva_get_MaxCameraDistance = 0xD8C4070u;
    static constexpr ::std::uintptr_t kRva_get_MobileMinCameraDistance = 0xD8C40C0u;
    static constexpr ::std::uintptr_t kRva_get_MobileMaxCameraDistance = 0xD8C4110u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD8C4160u;
    static constexpr ::std::uintptr_t kRva_SetDraw = 0xD8C43E0u;
    static constexpr ::std::uintptr_t kRva_SetErase = 0xD8C4460u;
    static constexpr ::std::uintptr_t kRva_SetCameraCanDrag = 0xD8C44E0u;
    static constexpr ::std::uintptr_t kRva_SetCameraCanZoom = 0xD8C45D0u;
    static constexpr ::std::uintptr_t kRva_SetEditCameraZoom = 0xD8C46C0u;
    static constexpr ::std::uintptr_t kRva_SetAlleyGrid = 0xD8C4770u;
    static constexpr ::std::uintptr_t kRva_SetDrawCallback = 0xD8C4950u;
    static constexpr ::std::uintptr_t kRva_SetEndDrawCallback = 0xD8C49D0u;
    static constexpr ::std::uintptr_t kRva_SetEraseCallback = 0xD8C4A50u;
    static constexpr ::std::uintptr_t kRva_SetRouteStateChangeCallback = 0xD8C4AD0u;
    static constexpr ::std::uintptr_t kRva_GetCurEditShopID = 0xD8C4C10u;
    static constexpr ::std::uintptr_t kRva_GetRecentlyEditShopID = 0xD8C4C70u;
    static constexpr ::std::uintptr_t kRva_SetVirtualCursorPosition = 0xD8C4CD0u;
    static constexpr ::std::uintptr_t kRva_SetConfirmPressedByGamepad = 0xD8C4DB0u;
    static constexpr ::std::uintptr_t kRva_UpdateEditVCLookAtPositionByGamepad = 0xD8C4E30u;
    static constexpr ::std::uintptr_t kRva_InitVirtualCursor = 0xD8C4EF0u;
    static constexpr ::std::uintptr_t kRva_SetSoftZoneObject = 0xD8C4F50u;
    static constexpr ::std::uintptr_t kRva_SwitchToEditCamera = 0xD8C4FF0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xD8C5050u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xD8C5100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AlleyTransportHandler_TypeDefinitionIndex = 64873u;
#pragma pack(push, 1)
class AlleyTransportHandler : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::Texture2D* drawCursor; // 0x18
    ::UnityEngine::Texture2D* eraseCursor; // 0x20
    ::UnityEngine::Transform* editCursorHitPoint; // 0x28
    ::Cinemachine::CinemachineVirtualCamera* viewCam; // 0x30
    ::Cinemachine::CinemachineVirtualCamera* editCam; // 0x38
    ::RPG::Client::MonoExUICamera* exUICamera; // 0x40
    ::System::Single minCameraDistance; // 0x48
    ::System::Single maxCameraDistance; // 0x4C
    ::System::Single mobileMinCameraDistance; // 0x50
    ::System::Single mobileMaxCameraDistance; // 0x54
    ::Il2CppArray<::UnityEngine::Material*>* roadMaterials; // 0x58
    ::System::Single drawRatio; // 0x60
    ::System::Single straightRatio; // 0x64
    ::System::Single turnRatio; // 0x68
    ::System::Single rollbackRatio; // 0x6C
    ::System::Single squadsInterval; // 0x70
    ::System::Single birdInterval; // 0x74
    ::System::Single birdSpeed; // 0x78
    ::System::Single touchRadius; // 0x7C
    ::IAMCCGHEIJK* m_AlleyTransportRoute; // 0x80
    ::FDFONCLFPHO* m_InputManager; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8C5160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DrawRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DrawRatio { static constexpr ::std::uintptr_t rva = 0xD8C3DA0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_DrawRatio"; using Fn = Fn_get_DrawRatio; };
    ::System::Single get_DrawRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_DRAWRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_DRAWRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_DrawRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_StraightRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_StraightRatio { static constexpr ::std::uintptr_t rva = 0xD8C3DF0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_StraightRatio"; using Fn = Fn_get_StraightRatio; };
    ::System::Single get_StraightRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_STRAIGHTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_STRAIGHTRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_StraightRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_TurnRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TurnRatio { static constexpr ::std::uintptr_t rva = 0xD8C3E40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_TurnRatio"; using Fn = Fn_get_TurnRatio; };
    ::System::Single get_TurnRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_TURNRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_TURNRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TurnRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_RollbackRatio = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollbackRatio { static constexpr ::std::uintptr_t rva = 0xD8C3E90u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RollbackRatio"; using Fn = Fn_get_RollbackRatio; };
    ::System::Single get_RollbackRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_ROLLBACKRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_ROLLBACKRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_RollbackRatio() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SquadsInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_SquadsInterval { static constexpr ::std::uintptr_t rva = 0xD8C3EE0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SquadsInterval"; using Fn = Fn_get_SquadsInterval; };
    ::System::Single get_SquadsInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_SQUADSINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_SQUADSINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_SquadsInterval() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_BirdInterval = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdInterval { static constexpr ::std::uintptr_t rva = 0xD8C3F30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_BirdInterval"; using Fn = Fn_get_BirdInterval; };
    ::System::Single get_BirdInterval(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_BIRDINTERVAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_BIRDINTERVAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_BirdInterval() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_BirdSpeed = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_BirdSpeed { static constexpr ::std::uintptr_t rva = 0xD8C3F80u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_BirdSpeed"; using Fn = Fn_get_BirdSpeed; };
    ::System::Single get_BirdSpeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_BIRDSPEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_BIRDSPEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_BirdSpeed() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_TouchRadius = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_TouchRadius { static constexpr ::std::uintptr_t rva = 0xD8C3FD0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TouchRadius"; using Fn = Fn_get_TouchRadius; };
    ::System::Single get_TouchRadius(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_TOUCHRADIUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_TOUCHRADIUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Single CallVirtual_get_TouchRadius() {
        return ::unitysdk::invoke_virtual<::System::Single>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_MinCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinCameraDistance { static constexpr ::std::uintptr_t rva = 0xD8C4020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinCameraDistance"; using Fn = Fn_get_MinCameraDistance; };
    ::System::Single get_MinCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MINCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MINCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MaxCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxCameraDistance { static constexpr ::std::uintptr_t rva = 0xD8C4070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxCameraDistance"; using Fn = Fn_get_MaxCameraDistance; };
    ::System::Single get_MaxCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MAXCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MAXCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MobileMinCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MobileMinCameraDistance { static constexpr ::std::uintptr_t rva = 0xD8C40C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MobileMinCameraDistance"; using Fn = Fn_get_MobileMinCameraDistance; };
    ::System::Single get_MobileMinCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MOBILEMINCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MOBILEMINCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MobileMaxCameraDistance = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_MobileMaxCameraDistance { static constexpr ::std::uintptr_t rva = 0xD8C4110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MobileMaxCameraDistance"; using Fn = Fn_get_MobileMaxCameraDistance; };
    ::System::Single get_MobileMaxCameraDistance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MOBILEMAXCAMERADISTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GET_MOBILEMAXCAMERADISTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD8C4160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetDraw = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetDraw { static constexpr ::std::uintptr_t rva = 0xD8C43E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraw"; using Fn = Fn_SetDraw; };
    ::System::Void SetDraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETDRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETDRAW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetErase = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetErase { static constexpr ::std::uintptr_t rva = 0xD8C4460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetErase"; using Fn = Fn_SetErase; };
    ::System::Void SetErase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETERASE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETERASE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCameraCanDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraCanDrag { static constexpr ::std::uintptr_t rva = 0xD8C44E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraCanDrag"; using Fn = Fn_SetCameraCanDrag; };
    ::System::Void SetCameraCanDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCAMERACANDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCAMERACANDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetCameraCanZoom = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetCameraCanZoom { static constexpr ::std::uintptr_t rva = 0xD8C45D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCameraCanZoom"; using Fn = Fn_SetCameraCanZoom; };
    ::System::Void SetCameraCanZoom(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCAMERACANZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCAMERACANZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetEditCameraZoom = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetEditCameraZoom { static constexpr ::std::uintptr_t rva = 0xD8C46C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEditCameraZoom"; using Fn = Fn_SetEditCameraZoom; };
    ::System::Void SetEditCameraZoom(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETEDITCAMERAZOOM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETEDITCAMERAZOOM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAlleyGrid = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::AlleyGrid*, const ::MethodInfo*);
    struct Hook_SetAlleyGrid { static constexpr ::std::uintptr_t rva = 0xD8C4770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAlleyGrid"; using Fn = Fn_SetAlleyGrid; };
    ::System::Void SetAlleyGrid(::System::UInt32 a1, ::RPG::Client::AlleyGrid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETALLEYGRID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::AlleyGrid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETALLEYGRID_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDrawCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetDrawCallback { static constexpr ::std::uintptr_t rva = 0xD8C4950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDrawCallback"; using Fn = Fn_SetDrawCallback; };
    ::System::Void SetDrawCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETDRAWCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETDRAWCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEndDrawCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEndDrawCallback { static constexpr ::std::uintptr_t rva = 0xD8C49D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEndDrawCallback"; using Fn = Fn_SetEndDrawCallback; };
    ::System::Void SetEndDrawCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETENDDRAWCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETENDDRAWCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetEraseCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetEraseCallback { static constexpr ::std::uintptr_t rva = 0xD8C4A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetEraseCallback"; using Fn = Fn_SetEraseCallback; };
    ::System::Void SetEraseCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETERASECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETERASECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetRouteStateChangeCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetRouteStateChangeCallback { static constexpr ::std::uintptr_t rva = 0xD8C4AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRouteStateChangeCallback"; using Fn = Fn_SetRouteStateChangeCallback; };
    ::System::Void SetRouteStateChangeCallback(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETROUTESTATECHANGECALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETROUTESTATECHANGECALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetCurEditShopID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurEditShopID { static constexpr ::std::uintptr_t rva = 0xD8C4C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurEditShopID"; using Fn = Fn_GetCurEditShopID; };
    ::System::UInt32 GetCurEditShopID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GETCUREDITSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GETCUREDITSHOPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetRecentlyEditShopID = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecentlyEditShopID { static constexpr ::std::uintptr_t rva = 0xD8C4C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecentlyEditShopID"; using Fn = Fn_GetRecentlyEditShopID; };
    ::System::UInt32 GetRecentlyEditShopID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_GETRECENTLYEDITSHOPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_GETRECENTLYEDITSHOPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVirtualCursorPosition = ::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_SetVirtualCursorPosition { static constexpr ::std::uintptr_t rva = 0xD8C4CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVirtualCursorPosition"; using Fn = Fn_SetVirtualCursorPosition; };
    ::System::Void SetVirtualCursorPosition(::System::Single a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETVIRTUALCURSORPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETVIRTUALCURSORPOSITION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SetConfirmPressedByGamepad = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfirmPressedByGamepad { static constexpr ::std::uintptr_t rva = 0xD8C4DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfirmPressedByGamepad"; using Fn = Fn_SetConfirmPressedByGamepad; };
    ::System::Void SetConfirmPressedByGamepad(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCONFIRMPRESSEDBYGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETCONFIRMPRESSEDBYGAMEPAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEditVCLookAtPositionByGamepad = ::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateEditVCLookAtPositionByGamepad { static constexpr ::std::uintptr_t rva = 0xD8C4E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEditVCLookAtPositionByGamepad"; using Fn = Fn_UpdateEditVCLookAtPositionByGamepad; };
    ::System::Void UpdateEditVCLookAtPositionByGamepad(::System::Single a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_UPDATEEDITVCLOOKATPOSITIONBYGAMEPAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_UPDATEEDITVCLOOKATPOSITIONBYGAMEPAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitVirtualCursor = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_InitVirtualCursor { static constexpr ::std::uintptr_t rva = 0xD8C4EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitVirtualCursor"; using Fn = Fn_InitVirtualCursor; };
    ::System::Void InitVirtualCursor(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_INITVIRTUALCURSOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_INITVIRTUALCURSOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetSoftZoneObject = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetSoftZoneObject { static constexpr ::std::uintptr_t rva = 0xD8C4F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSoftZoneObject"; using Fn = Fn_SetSoftZoneObject; };
    ::System::Void SetSoftZoneObject(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETSOFTZONEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SETSOFTZONEOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchToEditCamera = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchToEditCamera { static constexpr ::std::uintptr_t rva = 0xD8C4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchToEditCamera"; using Fn = Fn_SwitchToEditCamera; };
    ::System::Void SwitchToEditCamera(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_SWITCHTOEDITCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_SWITCHTOEDITCAMERA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xD8C5050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xD8C5100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ALLEYTRANSPORTHANDLER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ALLEYTRANSPORTHANDLER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AlleyTransportHandler) == 0x90, "AlleyTransportHandler size mismatch");
static_assert(offsetof(AlleyTransportHandler, drawCursor) == 0x18, "AlleyTransportHandler.drawCursor offset mismatch");
static_assert(offsetof(AlleyTransportHandler, eraseCursor) == 0x20, "AlleyTransportHandler.eraseCursor offset mismatch");
static_assert(offsetof(AlleyTransportHandler, editCursorHitPoint) == 0x28, "AlleyTransportHandler.editCursorHitPoint offset mismatch");
static_assert(offsetof(AlleyTransportHandler, viewCam) == 0x30, "AlleyTransportHandler.viewCam offset mismatch");
static_assert(offsetof(AlleyTransportHandler, editCam) == 0x38, "AlleyTransportHandler.editCam offset mismatch");
static_assert(offsetof(AlleyTransportHandler, exUICamera) == 0x40, "AlleyTransportHandler.exUICamera offset mismatch");
static_assert(offsetof(AlleyTransportHandler, minCameraDistance) == 0x48, "AlleyTransportHandler.minCameraDistance offset mismatch");
static_assert(offsetof(AlleyTransportHandler, maxCameraDistance) == 0x4C, "AlleyTransportHandler.maxCameraDistance offset mismatch");
static_assert(offsetof(AlleyTransportHandler, mobileMinCameraDistance) == 0x50, "AlleyTransportHandler.mobileMinCameraDistance offset mismatch");
static_assert(offsetof(AlleyTransportHandler, mobileMaxCameraDistance) == 0x54, "AlleyTransportHandler.mobileMaxCameraDistance offset mismatch");
static_assert(offsetof(AlleyTransportHandler, roadMaterials) == 0x58, "AlleyTransportHandler.roadMaterials offset mismatch");
static_assert(offsetof(AlleyTransportHandler, drawRatio) == 0x60, "AlleyTransportHandler.drawRatio offset mismatch");
static_assert(offsetof(AlleyTransportHandler, straightRatio) == 0x64, "AlleyTransportHandler.straightRatio offset mismatch");
static_assert(offsetof(AlleyTransportHandler, turnRatio) == 0x68, "AlleyTransportHandler.turnRatio offset mismatch");
static_assert(offsetof(AlleyTransportHandler, rollbackRatio) == 0x6C, "AlleyTransportHandler.rollbackRatio offset mismatch");
static_assert(offsetof(AlleyTransportHandler, squadsInterval) == 0x70, "AlleyTransportHandler.squadsInterval offset mismatch");
static_assert(offsetof(AlleyTransportHandler, birdInterval) == 0x74, "AlleyTransportHandler.birdInterval offset mismatch");
static_assert(offsetof(AlleyTransportHandler, birdSpeed) == 0x78, "AlleyTransportHandler.birdSpeed offset mismatch");
static_assert(offsetof(AlleyTransportHandler, touchRadius) == 0x7C, "AlleyTransportHandler.touchRadius offset mismatch");
static_assert(offsetof(AlleyTransportHandler, m_AlleyTransportRoute) == 0x80, "AlleyTransportHandler.m_AlleyTransportRoute offset mismatch");
static_assert(offsetof(AlleyTransportHandler, m_InputManager) == 0x88, "AlleyTransportHandler.m_InputManager offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
