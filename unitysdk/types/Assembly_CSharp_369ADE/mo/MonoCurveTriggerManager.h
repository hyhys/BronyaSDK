#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xEB8BC80)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xEB888A0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERDETECTCOLLIDEREVENT_OFFSET UNITYSDK_OFFSET(0xEB83F80)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERRELOADCURVEMOVEMENTEVENT_OFFSET UNITYSDK_OFFSET(0xEB86160)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPCURVEEDGECONNECTIONTRIGGER_OFFSET UNITYSDK_OFFSET(0xEB88E10)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPMOVABLEOBJECTLOGICTRIGGER_OFFSET UNITYSDK_OFFSET(0xEB89D90)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPMOVABLEOBJECTTRIGGER_OFFSET UNITYSDK_OFFSET(0xEB85B70)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_ISALLOWSHOWTRIGGEROPTIONS_OFFSET UNITYSDK_OFFSET(0xEB8A4F0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATELOGICTRIGGER_OFFSET UNITYSDK_OFFSET(0xEB8A670)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATELOGICTRIGGERSTATE_OFFSET UNITYSDK_OFFSET(0xEB8AD40)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERTOUCHMOVABLEOBJECT_OFFSET UNITYSDK_OFFSET(0xEB83B70)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_FKINABCACNK_OFFSET UNITYSDK_OFFSET(0xEB8A310)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_PIDDNNGELBH_OFFSET UNITYSDK_OFFSET(0xEB8A0B0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_OONBKOIBLNG_OFFSET UNITYSDK_OFFSET(0xEB8A790)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_CMLBMBIDLOO_OFFSET UNITYSDK_OFFSET(0xEB8AE50)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_OKLOJONFNFH_OFFSET UNITYSDK_OFFSET(0xEB8B320)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_OJBDPIPJFKO_OFFSET UNITYSDK_OFFSET(0xEB8B3D0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_BIIPBCKIHKK_OFFSET UNITYSDK_OFFSET(0xEB8B6B0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_ONMOVABLEOBJECTMOVEENDED_OFFSET UNITYSDK_OFFSET(0xEB86030)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_INITENTITY_OFFSET UNITYSDK_OFFSET(0xEB8B840)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0xEB8B9C0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_START_OFFSET UNITYSDK_OFFSET(0xEB8BBD0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xEB8AEA0)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_GET_ENTITYREF_OFFSET UNITYSDK_OFFSET(0xEB8BC60)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_SET_ENTITYREF_OFFSET UNITYSDK_OFFSET(0xEB8BC70)
#define RPG_CLIENT_MONOCURVETRIGGERMANAGER_GET_DELTATIME_OFFSET UNITYSDK_OFFSET(0xEB866F0)

namespace RPG::Client {
namespace offsets {
struct MonoCurveTriggerManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71708u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OptionProtectTime = 0x18u;
    static constexpr ::std::size_t kField_LevelGraphConfigPath = 0x20u;
    static constexpr ::std::size_t kField_DetectColliderCustomString = 0x28u;
    static constexpr ::std::size_t kField_DetectPlayerColliderCustomString = 0x30u;
    static constexpr ::std::size_t kField_DetectColliderBeforeInteractiveCustomString = 0x38u;
    static constexpr ::std::size_t kField_ReloadCurveMovementCustomString = 0x40u;
    static constexpr ::std::size_t kField_EnableCurveEdgePointTrigger = 0x48u;
    static constexpr ::std::size_t kField_CurveEdgePointSettings = 0x50u;
    static constexpr ::std::size_t kField_EnableCurveConnectionTrigger = 0x58u;
    static constexpr ::std::size_t kField_CurveConnectionTriggerSettings = 0x60u;
    static constexpr ::std::size_t kField_EnableMovableObjectLogicTrigger = 0x68u;
    static constexpr ::std::size_t kField_MovableObjectStateLogicTriggerSettings = 0x70u;
    static constexpr ::std::size_t kField_m_EntityRef_k_u_BackingField = 0x78u;
    static constexpr ::std::size_t kField_CJBGJHKKCOI = 0x80u;
    static constexpr ::std::size_t kField_EFMMBEKAEHM = 0x88u;
    static constexpr ::std::size_t kField_DDJGNDMDMMO = 0x90u;
    static constexpr ::std::size_t kField_AKBJLEAGNNB = 0x98u;
    static constexpr ::std::size_t kField_OBBFGKHHKDK = 0xA0u;
    static constexpr ::std::size_t kField_CFCNNLBCCEE = 0xA8u;
    static constexpr ::std::size_t kField_LPNBNHPKOMH = 0xB0u;
    static constexpr ::std::size_t kField_OOKLOLAJHEO = 0xB8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB8BC80u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xEB888A0u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_TriggerDetectColliderEvent = 0xEB83F80u;
    static constexpr ::std::uintptr_t kRva_TriggerReloadCurveMovementEvent = 0xEB86160u;
    static constexpr ::std::uintptr_t kRva_SetupCurveEdgeConnectionTrigger = 0xEB88E10u;
    static constexpr ::std::uintptr_t kRva_SetupMovableObjectLogicTrigger = 0xEB89D90u;
    static constexpr ::std::uintptr_t kRva_SetupMovableObjectTrigger = 0xEB85B70u;
    static constexpr ::std::uintptr_t kRva_IsAllowShowTriggerOptions = 0xEB8A4F0u;
    static constexpr ::std::uintptr_t kRva_UpdateLogicTrigger = 0xEB8A670u;
    static constexpr ::std::uintptr_t kRva_UpdateLogicTriggerState = 0xEB8AD40u;
    static constexpr ::std::uintptr_t kRva_TriggerTouchMovableObject = 0xEB83B70u;
    static constexpr ::std::uintptr_t kRva_FKINABCACNK = 0xEB8A310u;
    static constexpr ::std::uintptr_t kRva_PIDDNNGELBH = 0xEB8A0B0u;
    static constexpr ::std::uintptr_t kRva_OONBKOIBLNG = 0xEB8A790u;
    static constexpr ::std::uintptr_t kRva_CMLBMBIDLOO = 0xEB8AE50u;
    static constexpr ::std::uintptr_t kRva_OKLOJONFNFH = 0xEB8B320u;
    static constexpr ::std::uintptr_t kRva_OJBDPIPJFKO = 0xEB8B3D0u;
    static constexpr ::std::uintptr_t kRva_BIIPBCKIHKK = 0xEB8B6B0u;
    static constexpr ::std::uintptr_t kRva_OnMovableObjectMoveEnded = 0xEB86030u;
    static constexpr ::std::uintptr_t kRva_InitEntity = 0xEB8B840u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xEB8B9C0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xEB8BBD0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xEB8AEA0u;
    static constexpr ::std::uintptr_t kRva_get_EntityRef = 0xEB8BC60u;
    static constexpr ::std::uintptr_t kRva_set_EntityRef = 0xEB8BC70u;
    static constexpr ::std::uintptr_t kRva_get_DeltaTime = 0xEB866F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoCurveTriggerManager_TypeDefinitionIndex = 71708u;
#pragma pack(push, 1)
class MonoCurveTriggerManager : public ::UnityEngine::MonoBehaviour {
public:
    using u_u_c_u_DisplayClass13_0 = ::RPG::Client::MonoCurveTriggerManager__u_u_c_u_DisplayClass13_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::MonoCurveTriggerManager__u_u_c_u_DisplayClass4_0;
    using u_u_c_u_DisplayClass6_0 = ::RPG::Client::MonoCurveTriggerManager__u_u_c_u_DisplayClass6_0;
    ::System::Single OptionProtectTime; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* LevelGraphConfigPath; // 0x20
    ::System::String* DetectColliderCustomString; // 0x28
    ::System::String* DetectPlayerColliderCustomString; // 0x30
    ::System::String* DetectColliderBeforeInteractiveCustomString; // 0x38
    ::System::String* ReloadCurveMovementCustomString; // 0x40
    ::System::Boolean EnableCurveEdgePointTrigger; // 0x48
    ::std::uint8_t _pad_0x49[0x7];
    ::Il2CppArray<::RPG::Client::CurveEdgePointTriggerSetting*>* CurveEdgePointSettings; // 0x50
    ::System::Boolean EnableCurveConnectionTrigger; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::Il2CppArray<::RPG::Client::CurveEdgeConnectionTriggerSetting*>* CurveConnectionTriggerSettings; // 0x60
    ::System::Boolean EnableMovableObjectLogicTrigger; // 0x68
    ::std::uint8_t _pad_0x69[0x7];
    ::Il2CppArray<::RPG::Client::CurveObjectLogicTriggerSetting*>* MovableObjectStateLogicTriggerSettings; // 0x70
    ::RPG::GameCore::GameEntity* m_EntityRef_k_u_BackingField; // 0x78
    ::Il2CppList<::RPG::GameCore::GameEntity*>* CJBGJHKKCOI; // 0x80
    ::Il2CppList<::RPG::GameCore::GameEntity*>* EFMMBEKAEHM; // 0x88
    ::System::Boolean DDJGNDMDMMO; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::RPG::Client::MonoCurveUndirectedGraph* AKBJLEAGNNB; // 0x98
    ::RPG::Client::MonoCurveMovementManager* OBBFGKHHKDK; // 0xA0
    ::RPG::Client::MonoCurveAudioManager* CFCNNLBCCEE; // 0xA8
    ::Il2CppList<::RPG::Client::MonoTriggerRegion*>* LPNBNHPKOMH; // 0xB0
    ::System::Single OOKLOLAJHEO; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB8BC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xEB888A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerDetectColliderEvent = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TriggerDetectColliderEvent { static constexpr ::std::uintptr_t rva = 0xEB83F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerDetectColliderEvent"; using Fn = Fn_TriggerDetectColliderEvent; };
    ::System::Void TriggerDetectColliderEvent(::RPG::Client::CurveMovementHandler* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERDETECTCOLLIDEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERDETECTCOLLIDEREVENT_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TriggerReloadCurveMovementEvent = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_TriggerReloadCurveMovementEvent { static constexpr ::std::uintptr_t rva = 0xEB86160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerReloadCurveMovementEvent"; using Fn = Fn_TriggerReloadCurveMovementEvent; };
    ::System::Void TriggerReloadCurveMovementEvent(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERRELOADCURVEMOVEMENTEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERRELOADCURVEMOVEMENTEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupCurveEdgeConnectionTrigger = ::System::Void (*)(void*, ::RPG::Client::CurveEdgeConnectionTriggerSetting*, const ::MethodInfo*);
    struct Hook_SetupCurveEdgeConnectionTrigger { static constexpr ::std::uintptr_t rva = 0xEB88E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupCurveEdgeConnectionTrigger"; using Fn = Fn_SetupCurveEdgeConnectionTrigger; };
    ::System::Void SetupCurveEdgeConnectionTrigger(::RPG::Client::CurveEdgeConnectionTriggerSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPCURVEEDGECONNECTIONTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveEdgeConnectionTriggerSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPCURVEEDGECONNECTIONTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupMovableObjectLogicTrigger = ::System::Void (*)(void*, ::RPG::Client::CurveObjectLogicTriggerSetting*, const ::MethodInfo*);
    struct Hook_SetupMovableObjectLogicTrigger { static constexpr ::std::uintptr_t rva = 0xEB89D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupMovableObjectLogicTrigger"; using Fn = Fn_SetupMovableObjectLogicTrigger; };
    ::System::Void SetupMovableObjectLogicTrigger(::RPG::Client::CurveObjectLogicTriggerSetting* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPMOVABLEOBJECTLOGICTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveObjectLogicTriggerSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPMOVABLEOBJECTLOGICTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupMovableObjectTrigger = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_SetupMovableObjectTrigger { static constexpr ::std::uintptr_t rva = 0xEB85B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupMovableObjectTrigger"; using Fn = Fn_SetupMovableObjectTrigger; };
    ::System::Void SetupMovableObjectTrigger(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPMOVABLEOBJECTTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_SETUPMOVABLEOBJECTTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAllowShowTriggerOptions = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAllowShowTriggerOptions { static constexpr ::std::uintptr_t rva = 0xEB8A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAllowShowTriggerOptions"; using Fn = Fn_IsAllowShowTriggerOptions; };
    ::System::Boolean IsAllowShowTriggerOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_ISALLOWSHOWTRIGGEROPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_ISALLOWSHOWTRIGGEROPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateLogicTrigger = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_UpdateLogicTrigger { static constexpr ::std::uintptr_t rva = 0xEB8A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLogicTrigger"; using Fn = Fn_UpdateLogicTrigger; };
    ::System::Void UpdateLogicTrigger(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATELOGICTRIGGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATELOGICTRIGGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLogicTriggerState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLogicTriggerState { static constexpr ::std::uintptr_t rva = 0xEB8AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLogicTriggerState"; using Fn = Fn_UpdateLogicTriggerState; };
    ::System::Void UpdateLogicTriggerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATELOGICTRIGGERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATELOGICTRIGGERSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TriggerTouchMovableObject = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*);
    struct Hook_TriggerTouchMovableObject { static constexpr ::std::uintptr_t rva = 0xEB83B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TriggerTouchMovableObject"; using Fn = Fn_TriggerTouchMovableObject; };
    ::System::Void TriggerTouchMovableObject(::RPG::Client::CurveMovementHandler* a1, ::RPG::Client::ECurveMoveDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERTOUCHMOVABLEOBJECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_TRIGGERTOUCHMOVABLEOBJECT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FKINABCACNK = ::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*);
    struct Hook_FKINABCACNK { static constexpr ::std::uintptr_t rva = 0xEB8A310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKINABCACNK"; using Fn = Fn_FKINABCACNK; };
    ::RPG::Client::MonoTriggerRegion* FKINABCACNK(::UnityEngine::Collider* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_FKINABCACNK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonoTriggerRegion* (*)(void*, ::UnityEngine::Collider*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_FKINABCACNK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PIDDNNGELBH = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_PIDDNNGELBH { static constexpr ::std::uintptr_t rva = 0xEB8A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PIDDNNGELBH"; using Fn = Fn_PIDDNNGELBH; };
    ::RPG::GameCore::GameEntity* PIDDNNGELBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_PIDDNNGELBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_PIDDNNGELBH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OONBKOIBLNG = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::CurveObjectLogicTriggerSetting*, const ::MethodInfo*);
    struct Hook_OONBKOIBLNG { static constexpr ::std::uintptr_t rva = 0xEB8A790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OONBKOIBLNG"; using Fn = Fn_OONBKOIBLNG; };
    ::System::Void OONBKOIBLNG(::RPG::Client::CurveMovementHandler* a1, ::RPG::Client::CurveObjectLogicTriggerSetting* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_OONBKOIBLNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::CurveObjectLogicTriggerSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_OONBKOIBLNG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CMLBMBIDLOO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CMLBMBIDLOO { static constexpr ::std::uintptr_t rva = 0xEB8AE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CMLBMBIDLOO"; using Fn = Fn_CMLBMBIDLOO; };
    ::System::Void CMLBMBIDLOO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_CMLBMBIDLOO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_CMLBMBIDLOO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OKLOJONFNFH = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_OKLOJONFNFH { static constexpr ::std::uintptr_t rva = 0xEB8B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OKLOJONFNFH"; using Fn = Fn_OKLOJONFNFH; };
    ::System::Void OKLOJONFNFH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_OKLOJONFNFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_OKLOJONFNFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OJBDPIPJFKO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::CurveEdgeConnectionTriggerSetting*, const ::MethodInfo*);
    struct Hook_OJBDPIPJFKO { static constexpr ::std::uintptr_t rva = 0xEB8B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJBDPIPJFKO"; using Fn = Fn_OJBDPIPJFKO; };
    ::System::Void OJBDPIPJFKO(::RPG::GameCore::GameEntity* a1, ::RPG::Client::CurveEdgeConnectionTriggerSetting* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_OJBDPIPJFKO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::Client::CurveEdgeConnectionTriggerSetting*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_OJBDPIPJFKO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIIPBCKIHKK = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*);
    struct Hook_BIIPBCKIHKK { static constexpr ::std::uintptr_t rva = 0xEB8B6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIIPBCKIHKK"; using Fn = Fn_BIIPBCKIHKK; };
    ::System::Void BIIPBCKIHKK(::RPG::Client::CurveMovementHandler* a1, ::RPG::Client::ECurveMoveDirection a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_BIIPBCKIHKK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, ::RPG::Client::ECurveMoveDirection, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_BIIPBCKIHKK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnMovableObjectMoveEnded = ::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*);
    struct Hook_OnMovableObjectMoveEnded { static constexpr ::std::uintptr_t rva = 0xEB86030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnMovableObjectMoveEnded"; using Fn = Fn_OnMovableObjectMoveEnded; };
    ::System::Void OnMovableObjectMoveEnded(::RPG::Client::CurveMovementHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_ONMOVABLEOBJECTMOVEENDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::CurveMovementHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_ONMOVABLEOBJECTMOVEENDED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InitEntity = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_InitEntity { static constexpr ::std::uintptr_t rva = 0xEB8B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitEntity"; using Fn = Fn_InitEntity; };
    ::System::Void InitEntity(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_INITENTITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_INITENTITY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xEB8B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xEB8BBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xEB8AEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EntityRef = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EntityRef { static constexpr ::std::uintptr_t rva = 0xEB8BC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EntityRef"; using Fn = Fn_get_EntityRef; };
    ::RPG::GameCore::GameEntity* get_EntityRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_GET_ENTITYREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_GET_ENTITYREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EntityRef = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_set_EntityRef { static constexpr ::std::uintptr_t rva = 0xEB8BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EntityRef"; using Fn = Fn_set_EntityRef; };
    ::System::Void set_EntityRef(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_SET_ENTITYREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_SET_ENTITYREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DeltaTime = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DeltaTime { static constexpr ::std::uintptr_t rva = 0xEB866F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DeltaTime"; using Fn = Fn_get_DeltaTime; };
    ::System::Single get_DeltaTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOCURVETRIGGERMANAGER_GET_DELTATIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOCURVETRIGGERMANAGER_GET_DELTATIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoCurveTriggerManager) == 0xC0, "MonoCurveTriggerManager size mismatch");
static_assert(offsetof(MonoCurveTriggerManager, OptionProtectTime) == 0x18, "MonoCurveTriggerManager.OptionProtectTime offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, LevelGraphConfigPath) == 0x20, "MonoCurveTriggerManager.LevelGraphConfigPath offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, DetectColliderCustomString) == 0x28, "MonoCurveTriggerManager.DetectColliderCustomString offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, DetectPlayerColliderCustomString) == 0x30, "MonoCurveTriggerManager.DetectPlayerColliderCustomString offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, DetectColliderBeforeInteractiveCustomString) == 0x38, "MonoCurveTriggerManager.DetectColliderBeforeInteractiveCustomString offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, ReloadCurveMovementCustomString) == 0x40, "MonoCurveTriggerManager.ReloadCurveMovementCustomString offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, EnableCurveEdgePointTrigger) == 0x48, "MonoCurveTriggerManager.EnableCurveEdgePointTrigger offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, CurveEdgePointSettings) == 0x50, "MonoCurveTriggerManager.CurveEdgePointSettings offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, EnableCurveConnectionTrigger) == 0x58, "MonoCurveTriggerManager.EnableCurveConnectionTrigger offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, CurveConnectionTriggerSettings) == 0x60, "MonoCurveTriggerManager.CurveConnectionTriggerSettings offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, EnableMovableObjectLogicTrigger) == 0x68, "MonoCurveTriggerManager.EnableMovableObjectLogicTrigger offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, MovableObjectStateLogicTriggerSettings) == 0x70, "MonoCurveTriggerManager.MovableObjectStateLogicTriggerSettings offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, m_EntityRef_k_u_BackingField) == 0x78, "MonoCurveTriggerManager.m_EntityRef_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, CJBGJHKKCOI) == 0x80, "MonoCurveTriggerManager.CJBGJHKKCOI offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, EFMMBEKAEHM) == 0x88, "MonoCurveTriggerManager.EFMMBEKAEHM offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, DDJGNDMDMMO) == 0x90, "MonoCurveTriggerManager.DDJGNDMDMMO offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, AKBJLEAGNNB) == 0x98, "MonoCurveTriggerManager.AKBJLEAGNNB offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, OBBFGKHHKDK) == 0xA0, "MonoCurveTriggerManager.OBBFGKHHKDK offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, CFCNNLBCCEE) == 0xA8, "MonoCurveTriggerManager.CFCNNLBCCEE offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, LPNBNHPKOMH) == 0xB0, "MonoCurveTriggerManager.LPNBNHPKOMH offset mismatch");
static_assert(offsetof(MonoCurveTriggerManager, OOKLOLAJHEO) == 0xB8, "MonoCurveTriggerManager.OOKLOLAJHEO offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
