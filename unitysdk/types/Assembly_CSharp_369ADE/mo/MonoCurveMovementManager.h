#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB870A0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xEB87170)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_INITMANAGER_OFFSET UNITYSDK_OFFSET(0xEB82A60)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_GETMOVEMENTHANDLERS_OFFSET UNITYSDK_OFFSET(0xEB82C90)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ISANYMOVEMENTHANDLERMOVING_OFFSET UNITYSDK_OFFSET(0xEB82CD0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ISALLMOVEMENTHANDLERCOMPLETED_OFFSET UNITYSDK_OFFSET(0xEB82E70)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_FINDMOVABLEOBJECT_OFFSET UNITYSDK_OFFSET(0xEB83010)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_DRIVEMOVEMENTHANDLERBYOBJECT_OFFSET UNITYSDK_OFFSET(0xEB835D0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERSTARTMOVING_OFFSET UNITYSDK_OFFSET(0xEB83C50)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERFINISHMOVING_OFFSET UNITYSDK_OFFSET(0xEB83CF0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERUNABLETOMOVING_OFFSET UNITYSDK_OFFSET(0xEB83DB0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERDETECTCOLLIDER_OFFSET UNITYSDK_OFFSET(0xEB83F00)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERENTERIDLESTATE_OFFSET UNITYSDK_OFFSET(0xEB841A0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEEND_OFFSET UNITYSDK_OFFSET(0xEB84220)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGCARINFO_OFFSET UNITYSDK_OFFSET(0xEB84270)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGMINEINFO_OFFSET UNITYSDK_OFFSET(0xEB847E0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGTRACKINFO_OFFSET UNITYSDK_OFFSET(0xEB84B40)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB84EC0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_START_OFFSET UNITYSDK_OFFSET(0xEB85430)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB861E0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB867D0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xEB86AD0)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_OFPMDEJFEGJ_OFFSET UNITYSDK_OFFSET(0xEB86C80)
#define RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_MJCLAPOEEPB_OFFSET UNITYSDK_OFFSET(0xEB82C40)

namespace RPG::Client {
namespace offsets {
struct MonoCurveMovementManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71696u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_saveStates = 0x18u;
    static constexpr ::std::size_t kField_unableToMoveToast = 0x20u;
    static constexpr ::std::size_t kField_unableToMoveByOtherToast = 0x28u;
    static constexpr ::std::size_t kField_unableToMoveByConnectionToast = 0x30u;
    static constexpr ::std::size_t kField_moveObjects = 0x38u;
    static constexpr ::std::size_t kField_LNJCKLGGOKM = 0x40u;
    static constexpr ::std::size_t kField_BPPHNOJIFAC = 0x48u;
    static constexpr ::std::size_t kField_CKCHDFCOMMJ = 0x50u;
    static constexpr ::std::size_t kField_CEJLGLLCLFL = 0x58u;
    static constexpr ::std::size_t kField_IsFinish = 0x60u;
    static constexpr ::std::size_t kField_MapDef = 0x68u;
    static constexpr ::std::size_t kField_CJDIFCBFIAB = 0x70u;
    static constexpr ::std::size_t kField_HNDOHHLELDI = 0x78u;
    static constexpr ::std::size_t kField_OMKBEDNJDFG = 0x7Cu;
    static constexpr ::std::size_t kField_EAOJJLDEKNP = 0x80u;
    static constexpr ::std::size_t kField_HGPPCOLNAGI = 0x84u;
    static constexpr ::std::size_t kField_OPCJIJDNJNM = 0x88u;
    static constexpr ::std::size_t kField__action_mine_id = 0x90u;
    static constexpr ::std::size_t kField_OLOLCIBBIKP = 0x98u;
    static constexpr ::std::uint32_t kStatic_GPGBJMOOEDL = 0x6BE70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB870A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xEB87170u;
    static constexpr ::std::uintptr_t kRva_InitManager = 0xEB82A60u;
    static constexpr ::std::uintptr_t kRva_GetMovementHandlers = 0xEB82C90u;
    static constexpr ::std::uintptr_t kRva_IsAnyMovementHandlerMoving = 0xEB82CD0u;
    static constexpr ::std::uintptr_t kRva_IsAllMovementHandlerCompleted = 0xEB82E70u;
    static constexpr ::std::uintptr_t kRva_FindMovableObject = 0xEB83010u;
    static constexpr ::std::uintptr_t kRva_DriveMovementHandlerByObject = 0xEB835D0u;
    static constexpr ::std::uintptr_t kRva_OnMovementHandlerStartMoving = 0xEB83C50u;
    static constexpr ::std::uintptr_t kRva_OnMovementHandlerFinishMoving = 0xEB83CF0u;
    static constexpr ::std::uintptr_t kRva_OnMovementHandlerUnableToMoving = 0xEB83DB0u;
    static constexpr ::std::uintptr_t kRva_OnMovementHandlerDetectCollider = 0xEB83F00u;
    static constexpr ::std::uintptr_t kRva_OnMovementHandlerEnterIdleState = 0xEB841A0u;
    static constexpr ::std::uintptr_t kRva_OnMoveEnd = 0xEB84220u;
    static constexpr ::std::uintptr_t kRva_ReportLogCarInfo = 0xEB84270u;
    static constexpr ::std::uintptr_t kRva_ReportLogMineInfo = 0xEB847E0u;
    static constexpr ::std::uintptr_t kRva_ReportLogTrackInfo = 0xEB84B40u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB84EC0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB85430u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB861E0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB867D0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xEB86AD0u;
    static constexpr ::std::uintptr_t kRva_OFPMDEJFEGJ = 0xEB86C80u;
    static constexpr ::std::uintptr_t kRva_MJCLAPOEEPB = 0xEB82C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveMovementManager_TypeDefinitionIndex = 71696u;
#pragma pack(push, 1)
class MonoCurveMovementManager : public ::UnityEngine::MonoBehaviour {
public:
    using StateInfo = ::RPG::Client::MonoCurveMovementManager__StateInfo;
    using StateSaver = ::RPG::Client::MonoCurveMovementManager__StateSaver;
    using u_u_c = ::RPG::Client::MonoCurveMovementManager__u_u_c;
    ::System::Boolean saveStates; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::ToastPile* unableToMoveToast; // 0x20
    ::RPG::GameCore::ToastPile* unableToMoveByOtherToast; // 0x28
    ::RPG::GameCore::ToastPile* unableToMoveByConnectionToast; // 0x30
    ::Il2CppList<::RPG::Client::MonoCurveMovementObject*>* moveObjects; // 0x38
    ::Il2CppList<::RPG::Client::CurveMovementHandler*>* LNJCKLGGOKM; // 0x40
    ::RPG::Client::MonoCurveUndirectedGraph* BPPHNOJIFAC; // 0x48
    ::RPG::Client::MonoCurveTriggerManager* CKCHDFCOMMJ; // 0x50
    ::RPG::Client::MonoCurveAudioManager* CEJLGLLCLFL; // 0x58
    ::System::Boolean IsFinish; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::RPG::Client::MapPropDef* MapDef; // 0x68
    ::System::String* CJDIFCBFIAB; // 0x70
    ::System::Int32 HNDOHHLELDI; // 0x78
    ::System::Int32 OMKBEDNJDFG; // 0x7C
    ::System::Int32 EAOJJLDEKNP; // 0x80
    ::System::Int32 HGPPCOLNAGI; // 0x84
    ::System::Int32 OPCJIJDNJNM; // 0x88
    ::std::uint8_t _pad_0x8C[0x4];
    ::System::String* _action_mine_id; // 0x90
    ::System::Boolean OLOLCIBBIKP; // 0x98
    ::std::uint8_t _tail_pad_0x99[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::RPG::Client::MonoCurveMovementManager__StateSaver*>** StaticGet_GPGBJMOOEDL() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::RPG::Client::MonoCurveMovementManager__StateSaver*>**>(::Il2CppClass::GetStaticFieldFromIndex(MonoCurveMovementManager_TypeDefinitionIndex, 0x6BE70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB870A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xEB87170u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_InitManager = ::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::System::String*, const ::MethodInfo*);
    struct Hook_InitManager { static constexpr ::std::uintptr_t rva = 0xEB82A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitManager"; using Fn = Fn_InitManager; };
    ::System::Void InitManager(::RPG::Client::MapPropDef* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_INITMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MapPropDef*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_INITMANAGER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetMovementHandlers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMovementHandlers { static constexpr ::std::uintptr_t rva = 0xEB82C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMovementHandlers"; using Fn = Fn_GetMovementHandlers; };
    ::Il2CppObject* GetMovementHandlers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_GETMOVEMENTHANDLERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_GETMOVEMENTHANDLERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyMovementHandlerMoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyMovementHandlerMoving { static constexpr ::std::uintptr_t rva = 0xEB82CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyMovementHandlerMoving"; using Fn = Fn_IsAnyMovementHandlerMoving; };
    ::System::Boolean IsAnyMovementHandlerMoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ISANYMOVEMENTHANDLERMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ISANYMOVEMENTHANDLERMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAllMovementHandlerCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllMovementHandlerCompleted { static constexpr ::std::uintptr_t rva = 0xEB82E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllMovementHandlerCompleted"; using Fn = Fn_IsAllMovementHandlerCompleted; };
    ::System::Boolean IsAllMovementHandlerCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ISALLMOVEMENTHANDLERCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ISALLMOVEMENTHANDLERCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FindMovableObject = ::RPG::Client::CurveMovementHandler* (*)(void*, ::System::String*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*);
    struct Hook_FindMovableObject { static constexpr ::std::uintptr_t rva = 0xEB83010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindMovableObject"; using Fn = Fn_FindMovableObject; };
    ::RPG::Client::CurveMovementHandler* FindMovableObject(::System::String* a1, ::RPG::Client::ECurveEdgePoint a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_FINDMOVABLEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::CurveMovementHandler* (*)(void*, ::System::String*, ::RPG::Client::ECurveEdgePoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_FINDMOVABLEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DriveMovementHandlerByObject = ::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementObject*, const ::MethodInfo*);
    struct Hook_DriveMovementHandlerByObject { static constexpr ::std::uintptr_t rva = 0xEB835D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DriveMovementHandlerByObject"; using Fn = Fn_DriveMovementHandlerByObject; };
    ::System::Void DriveMovementHandlerByObject(::RPG::Client::MonoCurveMovementObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_DRIVEMOVEMENTHANDLERBYOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoCurveMovementObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_DRIVEMOVEMENTHANDLERBYOBJECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMovementHandlerStartMoving = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_OnMovementHandlerStartMoving { static constexpr ::std::uintptr_t rva = 0xEB83C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovementHandlerStartMoving"; using Fn = Fn_OnMovementHandlerStartMoving; };
    ::System::Void OnMovementHandlerStartMoving(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERSTARTMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERSTARTMOVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMovementHandlerFinishMoving = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_OnMovementHandlerFinishMoving { static constexpr ::std::uintptr_t rva = 0xEB83CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovementHandlerFinishMoving"; using Fn = Fn_OnMovementHandlerFinishMoving; };
    ::System::Void OnMovementHandlerFinishMoving(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERFINISHMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERFINISHMOVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMovementHandlerUnableToMoving = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::ECurveMovementBlockReason, const ::MethodInfo*);
    struct Hook_OnMovementHandlerUnableToMoving { static constexpr ::std::uintptr_t rva = 0xEB83DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovementHandlerUnableToMoving"; using Fn = Fn_OnMovementHandlerUnableToMoving; };
    ::System::Void OnMovementHandlerUnableToMoving(::RPG::Client::CurveMovementHandler* a1, ::RPG::Client::ECurveMovementBlockReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERUNABLETOMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::ECurveMovementBlockReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERUNABLETOMOVING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnMovementHandlerDetectCollider = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnMovementHandlerDetectCollider { static constexpr ::std::uintptr_t rva = 0xEB83F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovementHandlerDetectCollider"; using Fn = Fn_OnMovementHandlerDetectCollider; };
    ::System::Void OnMovementHandlerDetectCollider(::RPG::Client::CurveMovementHandler* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERDETECTCOLLIDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERDETECTCOLLIDER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_OnMovementHandlerEnterIdleState = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_OnMovementHandlerEnterIdleState { static constexpr ::std::uintptr_t rva = 0xEB841A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovementHandlerEnterIdleState"; using Fn = Fn_OnMovementHandlerEnterIdleState; };
    ::System::Void OnMovementHandlerEnterIdleState(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERENTERIDLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEMENTHANDLERENTERIDLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnMoveEnd = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_OnMoveEnd { static constexpr ::std::uintptr_t rva = 0xEB84220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMoveEnd"; using Fn = Fn_OnMoveEnd; };
    ::System::Void OnMoveEnd(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEEND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONMOVEEND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportLogCarInfo = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportLogCarInfo { static constexpr ::std::uintptr_t rva = 0xEB84270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLogCarInfo"; using Fn = Fn_ReportLogCarInfo; };
    ::System::Void ReportLogCarInfo(::RPG::Client::CurveMovementHandler* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGCARINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGCARINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReportLogMineInfo = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_ReportLogMineInfo { static constexpr ::std::uintptr_t rva = 0xEB847E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLogMineInfo"; using Fn = Fn_ReportLogMineInfo; };
    ::System::Void ReportLogMineInfo(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGMINEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGMINEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ReportLogTrackInfo = ::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_ReportLogTrackInfo { static constexpr ::std::uintptr_t rva = 0xEB84B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportLogTrackInfo"; using Fn = Fn_ReportLogTrackInfo; };
    ::System::Void ReportLogTrackInfo(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGTRACKINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_REPORTLOGTRACKINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB84EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB85430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB861E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB867D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xEB86AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OFPMDEJFEGJ = ::RPG::Client::MonoCurveMovementManager__StateSaver* (*)(void*, const ::MethodInfo*);
    struct Hook_OFPMDEJFEGJ { static constexpr ::std::uintptr_t rva = 0xEB86C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFPMDEJFEGJ"; using Fn = Fn_OFPMDEJFEGJ; };
    ::RPG::Client::MonoCurveMovementManager__StateSaver* OFPMDEJFEGJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_OFPMDEJFEGJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoCurveMovementManager__StateSaver* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_OFPMDEJFEGJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MJCLAPOEEPB = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_MJCLAPOEEPB { static constexpr ::std::uintptr_t rva = 0xEB82C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MJCLAPOEEPB"; using Fn = Fn_MJCLAPOEEPB; };
    ::System::UInt32 MJCLAPOEEPB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_MJCLAPOEEPB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVEMOVEMENTMANAGER_MJCLAPOEEPB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveMovementManager) == 0xA0, "MonoCurveMovementManager size mismatch");
static_assert(offsetof(MonoCurveMovementManager, saveStates) == 0x18, "MonoCurveMovementManager.saveStates offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, unableToMoveToast) == 0x20, "MonoCurveMovementManager.unableToMoveToast offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, unableToMoveByOtherToast) == 0x28, "MonoCurveMovementManager.unableToMoveByOtherToast offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, unableToMoveByConnectionToast) == 0x30, "MonoCurveMovementManager.unableToMoveByConnectionToast offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, moveObjects) == 0x38, "MonoCurveMovementManager.moveObjects offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, LNJCKLGGOKM) == 0x40, "MonoCurveMovementManager.LNJCKLGGOKM offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, BPPHNOJIFAC) == 0x48, "MonoCurveMovementManager.BPPHNOJIFAC offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, CKCHDFCOMMJ) == 0x50, "MonoCurveMovementManager.CKCHDFCOMMJ offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, CEJLGLLCLFL) == 0x58, "MonoCurveMovementManager.CEJLGLLCLFL offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, IsFinish) == 0x60, "MonoCurveMovementManager.IsFinish offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, MapDef) == 0x68, "MonoCurveMovementManager.MapDef offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, CJDIFCBFIAB) == 0x70, "MonoCurveMovementManager.CJDIFCBFIAB offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, HNDOHHLELDI) == 0x78, "MonoCurveMovementManager.HNDOHHLELDI offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, OMKBEDNJDFG) == 0x7C, "MonoCurveMovementManager.OMKBEDNJDFG offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, EAOJJLDEKNP) == 0x80, "MonoCurveMovementManager.EAOJJLDEKNP offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, HGPPCOLNAGI) == 0x84, "MonoCurveMovementManager.HGPPCOLNAGI offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, OPCJIJDNJNM) == 0x88, "MonoCurveMovementManager.OPCJIJDNJNM offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, _action_mine_id) == 0x90, "MonoCurveMovementManager._action_mine_id offset mismatch");
static_assert(offsetof(MonoCurveMovementManager, OLOLCIBBIKP) == 0x98, "MonoCurveMovementManager.OLOLCIBBIKP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
