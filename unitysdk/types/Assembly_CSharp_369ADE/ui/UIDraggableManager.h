#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ui/UIDraggableManager__UIDragState.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_UIDRAGGABLEMANAGER_CTOR_OFFSET UNITYSDK_OFFSET(0xF8070A0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_START_OFFSET UNITYSDK_OFFSET(0xF8044F0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8045F0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xF804750)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xF804640)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF8048E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_OVERRIDEDRAGINPUT_OFFSET UNITYSDK_OFFSET(0xF8013E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xF804B60)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONENDDRAG_OFFSET UNITYSDK_OFFSET(0xF804F40)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALBEGINDRAG_OFFSET UNITYSDK_OFFSET(0xF805170)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALENDDRAG_OFFSET UNITYSDK_OFFSET(0xF8047A0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALENTER_OFFSET UNITYSDK_OFFSET(0xF801240)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALEXIT_OFFSET UNITYSDK_OFFSET(0xF8011E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONDROP_OFFSET UNITYSDK_OFFSET(0xF805470)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ADDAREA_OFFSET UNITYSDK_OFFSET(0xF805530)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ADDHOVERONLYAREA_OFFSET UNITYSDK_OFFSET(0xF8058B0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ADDDRAGONLYAREA_OFFSET UNITYSDK_OFFSET(0xF805A40)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_SETDRAGTARGET_OFFSET UNITYSDK_OFFSET(0xF805BA0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_CLEARDRAGTARGET_OFFSET UNITYSDK_OFFSET(0xF804FC0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGSTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF805E60)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF805EB0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGEXCEEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF805F00)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xF805F50)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF805FA0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGSTARTCALLBACK_OFFSET UNITYSDK_OFFSET(0xF805FF0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGENDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF806120)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGEXCEEDCALLBACK_OFFSET UNITYSDK_OFFSET(0xF806250)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGENTERCALLBACK_OFFSET UNITYSDK_OFFSET(0xF806380)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGEXITCALLBACK_OFFSET UNITYSDK_OFFSET(0xF8064B0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_SETCONFINEDCURSORWHENDRAG_OFFSET UNITYSDK_OFFSET(0xF8065E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_GETDRAGTARGETSCREENPOSITION_OFFSET UNITYSDK_OFFSET(0xF806630)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_SETCUSTOMPOSITIONSETTER_OFFSET UNITYSDK_OFFSET(0xF806790)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ADDAREAINFO_OFFSET UNITYSDK_OFFSET(0xF805730)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_GETAREAINFO_OFFSET UNITYSDK_OFFSET(0xF8049E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_TRIGGERALLENTEREVENT_OFFSET UNITYSDK_OFFSET(0xF806850)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_SHOULDCONFINEDCURSORWHENDRAG_OFFSET UNITYSDK_OFFSET(0xF805E00)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONENTER_OFFSET UNITYSDK_OFFSET(0xF8051D0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_ONEXIT_OFFSET UNITYSDK_OFFSET(0xF805320)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET UNITYSDK_OFFSET(0xF8069E0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET UNITYSDK_OFFSET(0xF806A20)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xF806A70)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_DISPATCHSTARTDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xF806AE0)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_DISPATCHENDDRAGEVENT_OFFSET UNITYSDK_OFFSET(0xF806D30)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_CHANGEDRAGSTATE_OFFSET UNITYSDK_OFFSET(0xF804860)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_RESETAREAINFOLIST_OFFSET UNITYSDK_OFFSET(0xF806F80)
#define RPG_CLIENT_UIDRAGGABLEMANAGER_GET_ISDRAGGING_OFFSET UNITYSDK_OFFSET(0xF807090)

namespace RPG::Client {
namespace offsets {
struct UIDraggableManager_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72246u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PCOffset = 0x18u;
    static constexpr ::std::size_t kField_MobileOffset = 0x20u;
    static constexpr ::std::size_t kField_NotLimitDragArea = 0x28u;
    static constexpr ::std::size_t kField_ReTriggerEnterExitInDragSource = 0x29u;
    static constexpr ::std::size_t kField_m_AreaInfoList = 0x30u;
    static constexpr ::std::size_t kField_m_State = 0x38u;
    static constexpr ::std::size_t kField_m_DragSourceGameObject = 0x40u;
    static constexpr ::std::size_t kField_m_DragTarget = 0x48u;
    static constexpr ::std::size_t kField_m_Offset = 0x50u;
    static constexpr ::std::size_t kField_m_RootRect = 0x58u;
    static constexpr ::std::size_t kField_m_OnDragStart = 0x68u;
    static constexpr ::std::size_t kField_m_OnDragExceed = 0x70u;
    static constexpr ::std::size_t kField_m_OnDragEnd = 0x78u;
    static constexpr ::std::size_t kField_m_OnDragEnter = 0x80u;
    static constexpr ::std::size_t kField_m_OnDragExit = 0x88u;
    static constexpr ::std::size_t kField_m_ConfinedCursorWhenDrag = 0x90u;
    static constexpr ::std::size_t kField_m_CustomPositionSetter = 0x98u;
    static constexpr ::std::size_t kField_m_DragInput = 0xA0u;
    static constexpr ::std::size_t kField_m_DragEventListeners = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8070A0u;
    static constexpr ::std::uintptr_t kRva_Start = 0xF8044F0u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF8045F0u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xF804750u;
    static constexpr ::std::uintptr_t kRva_m_Clear = 0xF804640u;
    static constexpr ::std::uintptr_t kRva_OnBeginDrag = 0xF8048E0u;
    static constexpr ::std::uintptr_t kRva_OverrideDragInput = 0xF8013E0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF804B60u;
    static constexpr ::std::uintptr_t kRva_OnEndDrag = 0xF804F40u;
    static constexpr ::std::uintptr_t kRva_ManualBeginDrag = 0xF805170u;
    static constexpr ::std::uintptr_t kRva_ManualEndDrag = 0xF8047A0u;
    static constexpr ::std::uintptr_t kRva_ManualEnter = 0xF801240u;
    static constexpr ::std::uintptr_t kRva_ManualExit = 0xF8011E0u;
    static constexpr ::std::uintptr_t kRva_OnDrop = 0xF805470u;
    static constexpr ::std::uintptr_t kRva_AddArea = 0xF805530u;
    static constexpr ::std::uintptr_t kRva_AddHoverOnlyArea = 0xF8058B0u;
    static constexpr ::std::uintptr_t kRva_AddDragOnlyArea = 0xF805A40u;
    static constexpr ::std::uintptr_t kRva_SetDragTarget = 0xF805BA0u;
    static constexpr ::std::uintptr_t kRva_ClearDragTarget = 0xF804FC0u;
    static constexpr ::std::uintptr_t kRva_BindDragStartCallback = 0xF805E60u;
    static constexpr ::std::uintptr_t kRva_BindDragEndCallback = 0xF805EB0u;
    static constexpr ::std::uintptr_t kRva_BindDragExceedCallback = 0xF805F00u;
    static constexpr ::std::uintptr_t kRva_BindDragEnterCallback = 0xF805F50u;
    static constexpr ::std::uintptr_t kRva_BindDragExitCallback = 0xF805FA0u;
    static constexpr ::std::uintptr_t kRva_LuaBindDragStartCallback = 0xF805FF0u;
    static constexpr ::std::uintptr_t kRva_LuaBindDragEndCallback = 0xF806120u;
    static constexpr ::std::uintptr_t kRva_LuaBindDragExceedCallback = 0xF806250u;
    static constexpr ::std::uintptr_t kRva_LuaBindDragEnterCallback = 0xF806380u;
    static constexpr ::std::uintptr_t kRva_LuaBindDragExitCallback = 0xF8064B0u;
    static constexpr ::std::uintptr_t kRva_SetConfinedCursorWhenDrag = 0xF8065E0u;
    static constexpr ::std::uintptr_t kRva_GetDragTargetScreenPosition = 0xF806630u;
    static constexpr ::std::uintptr_t kRva_SetCustomPositionSetter = 0xF806790u;
    static constexpr ::std::uintptr_t kRva_m_AddAreaInfo = 0xF805730u;
    static constexpr ::std::uintptr_t kRva_m_GetAreaInfo = 0xF8049E0u;
    static constexpr ::std::uintptr_t kRva_m_TriggerAllEnterEvent = 0xF806850u;
    static constexpr ::std::uintptr_t kRva_m_ShouldConfinedCursorWhenDrag = 0xF805E00u;
    static constexpr ::std::uintptr_t kRva_m_OnEnter = 0xF8051D0u;
    static constexpr ::std::uintptr_t kRva_m_OnExit = 0xF805320u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPoolableComponent_Spawned = 0xF8069E0u;
    static constexpr int kSlot_RPG_Client_IPoolableComponent_Spawned = 4;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IPoolableComponent_Despawned = 0xF806A20u;
    static constexpr int kSlot_RPG_Client_IPoolableComponent_Despawned = 5;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IUIDragInput_GetPosition = 0xF806A70u;
    static constexpr int kSlot_RPG_Client_IUIDragInput_GetPosition = 6;
    static constexpr ::std::uintptr_t kRva_m_DispatchStartDragEvent = 0xF806AE0u;
    static constexpr ::std::uintptr_t kRva_m_DispatchEndDragEvent = 0xF806D30u;
    static constexpr ::std::uintptr_t kRva_m_ChangeDragState = 0xF804860u;
    static constexpr ::std::uintptr_t kRva_m_ResetAreaInfoList = 0xF806F80u;
    static constexpr ::std::uintptr_t kRva_get_IsDragging = 0xF807090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIDraggableManager_TypeDefinitionIndex = 72246u;
#pragma pack(push, 1)
class UIDraggableManager : public ::UnityEngine::MonoBehaviour {
public:
    using UIDragState = ::RPG::Client::UIDraggableManager__UIDragState;
    using AreaFlag = ::RPG::Client::UIDraggableManager__AreaFlag;
    using AreaInfo = ::RPG::Client::UIDraggableManager__AreaInfo;
    using u_u_c_u_DisplayClass26_0 = ::RPG::Client::UIDraggableManager__u_u_c_u_DisplayClass26_0;
    using u_u_c_u_DisplayClass27_0 = ::RPG::Client::UIDraggableManager__u_u_c_u_DisplayClass27_0;
    using u_u_c_u_DisplayClass28_0 = ::RPG::Client::UIDraggableManager__u_u_c_u_DisplayClass28_0;
    using u_u_c_u_DisplayClass29_0 = ::RPG::Client::UIDraggableManager__u_u_c_u_DisplayClass29_0;
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::UIDraggableManager__u_u_c_u_DisplayClass30_0;
    ::UnityEngine::Vector2 PCOffset; // 0x18
    ::UnityEngine::Vector2 MobileOffset; // 0x20
    ::System::Boolean NotLimitDragArea; // 0x28
    ::System::Boolean ReTriggerEnterExitInDragSource; // 0x29
    ::std::uint8_t _pad_0x2A[0x6];
    ::Il2CppList<::RPG::Client::UIDraggableManager__AreaInfo*>* m_AreaInfoList; // 0x30
    ::RPG::Client::UIDraggableManager__UIDragState m_State; // 0x38
    ::std::uint8_t _pad_0x3C[0x4];
    ::UnityEngine::GameObject* m_DragSourceGameObject; // 0x40
    ::UnityEngine::Transform* m_DragTarget; // 0x48
    ::UnityEngine::Vector2 m_Offset; // 0x50
    ::UnityEngine::Rect m_RootRect; // 0x58
    ::Il2CppObject* m_OnDragStart; // 0x68
    ::System::Action* m_OnDragExceed; // 0x70
    ::System::Action* m_OnDragEnd; // 0x78
    ::Il2CppObject* m_OnDragEnter; // 0x80
    ::Il2CppObject* m_OnDragExit; // 0x88
    ::System::Boolean m_ConfinedCursorWhenDrag; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::Il2CppObject* m_CustomPositionSetter; // 0x98
    ::AKEEIFKMLNM* m_DragInput; // 0xA0
    ::Il2CppList<::BJPFFPLFMKB*>* m_DragEventListeners; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8070A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0xF8044F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF8045F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xF804750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Clear { static constexpr ::std::uintptr_t rva = 0xF804640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Clear"; using Fn = Fn_m_Clear; };
    ::System::Void m_Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBeginDrag = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnBeginDrag { static constexpr ::std::uintptr_t rva = 0xF8048E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBeginDrag"; using Fn = Fn_OnBeginDrag; };
    ::System::Void OnBeginDrag(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONBEGINDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideDragInput = ::System::Void (*)(void*, ::AKEEIFKMLNM*, const ::MethodInfo*);
    struct Hook_OverrideDragInput { static constexpr ::std::uintptr_t rva = 0xF8013E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideDragInput"; using Fn = Fn_OverrideDragInput; };
    ::System::Void OverrideDragInput(::AKEEIFKMLNM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_OVERRIDEDRAGINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AKEEIFKMLNM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_OVERRIDEDRAGINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF804B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEndDrag = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnEndDrag { static constexpr ::std::uintptr_t rva = 0xF804F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEndDrag"; using Fn = Fn_OnEndDrag; };
    ::System::Void OnEndDrag(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONENDDRAG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ManualBeginDrag = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ManualBeginDrag { static constexpr ::std::uintptr_t rva = 0xF805170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualBeginDrag"; using Fn = Fn_ManualBeginDrag; };
    ::System::Void ManualBeginDrag(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALBEGINDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALBEGINDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualEndDrag = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ManualEndDrag { static constexpr ::std::uintptr_t rva = 0xF8047A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualEndDrag"; using Fn = Fn_ManualEndDrag; };
    ::System::Void ManualEndDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALENDDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALENDDRAG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ManualEnter = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ManualEnter { static constexpr ::std::uintptr_t rva = 0xF801240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualEnter"; using Fn = Fn_ManualEnter; };
    ::System::Void ManualEnter(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ManualExit = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_ManualExit { static constexpr ::std::uintptr_t rva = 0xF8011E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ManualExit"; using Fn = Fn_ManualExit; };
    ::System::Void ManualExit(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_MANUALEXIT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnDrop = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_OnDrop { static constexpr ::std::uintptr_t rva = 0xF805470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrop"; using Fn = Fn_OnDrop; };
    ::System::Void OnDrop(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONDROP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONDROP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddArea = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddArea { static constexpr ::std::uintptr_t rva = 0xF805530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddArea"; using Fn = Fn_AddArea; };
    ::System::Void AddArea(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ADDAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ADDAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddHoverOnlyArea = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddHoverOnlyArea { static constexpr ::std::uintptr_t rva = 0xF8058B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddHoverOnlyArea"; using Fn = Fn_AddHoverOnlyArea; };
    ::System::Void AddHoverOnlyArea(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ADDHOVERONLYAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ADDHOVERONLYAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AddDragOnlyArea = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_AddDragOnlyArea { static constexpr ::std::uintptr_t rva = 0xF805A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDragOnlyArea"; using Fn = Fn_AddDragOnlyArea; };
    ::System::Void AddDragOnlyArea(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ADDDRAGONLYAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ADDDRAGONLYAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetDragTarget = ::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_SetDragTarget { static constexpr ::std::uintptr_t rva = 0xF805BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragTarget"; using Fn = Fn_SetDragTarget; };
    ::System::Void SetDragTarget(::UnityEngine::Transform* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_SETDRAGTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_SETDRAGTARGET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDragTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDragTarget { static constexpr ::std::uintptr_t rva = 0xF804FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDragTarget"; using Fn = Fn_ClearDragTarget; };
    ::System::Void ClearDragTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_CLEARDRAGTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_CLEARDRAGTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BindDragStartCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindDragStartCallback { static constexpr ::std::uintptr_t rva = 0xF805E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragStartCallback"; using Fn = Fn_BindDragStartCallback; };
    ::System::Void BindDragStartCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGSTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGSTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindDragEndCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindDragEndCallback { static constexpr ::std::uintptr_t rva = 0xF805EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragEndCallback"; using Fn = Fn_BindDragEndCallback; };
    ::System::Void BindDragEndCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGENDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindDragExceedCallback = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_BindDragExceedCallback { static constexpr ::std::uintptr_t rva = 0xF805F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragExceedCallback"; using Fn = Fn_BindDragExceedCallback; };
    ::System::Void BindDragExceedCallback(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGEXCEEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGEXCEEDCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindDragEnterCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindDragEnterCallback { static constexpr ::std::uintptr_t rva = 0xF805F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragEnterCallback"; using Fn = Fn_BindDragEnterCallback; };
    ::System::Void BindDragEnterCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGENTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGENTERCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BindDragExitCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BindDragExitCallback { static constexpr ::std::uintptr_t rva = 0xF805FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BindDragExitCallback"; using Fn = Fn_BindDragExitCallback; };
    ::System::Void BindDragExitCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_BINDDRAGEXITCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LuaBindDragStartCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_LuaBindDragStartCallback { static constexpr ::std::uintptr_t rva = 0xF805FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaBindDragStartCallback"; using Fn = Fn_LuaBindDragStartCallback; };
    ::System::Void LuaBindDragStartCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGSTARTCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGSTARTCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LuaBindDragEndCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_LuaBindDragEndCallback { static constexpr ::std::uintptr_t rva = 0xF806120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaBindDragEndCallback"; using Fn = Fn_LuaBindDragEndCallback; };
    ::System::Void LuaBindDragEndCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGENDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGENDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LuaBindDragExceedCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_LuaBindDragExceedCallback { static constexpr ::std::uintptr_t rva = 0xF806250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaBindDragExceedCallback"; using Fn = Fn_LuaBindDragExceedCallback; };
    ::System::Void LuaBindDragExceedCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGEXCEEDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGEXCEEDCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LuaBindDragEnterCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_LuaBindDragEnterCallback { static constexpr ::std::uintptr_t rva = 0xF806380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaBindDragEnterCallback"; using Fn = Fn_LuaBindDragEnterCallback; };
    ::System::Void LuaBindDragEnterCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGENTERCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGENTERCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LuaBindDragExitCallback = ::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*);
    struct Hook_LuaBindDragExitCallback { static constexpr ::std::uintptr_t rva = 0xF8064B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LuaBindDragExitCallback"; using Fn = Fn_LuaBindDragExitCallback; };
    ::System::Void LuaBindDragExitCallback(::Il2CppObject* a1, ::XLua::LuaTable* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGEXITCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::XLua::LuaTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_LUABINDDRAGEXITCALLBACK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetConfinedCursorWhenDrag = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetConfinedCursorWhenDrag { static constexpr ::std::uintptr_t rva = 0xF8065E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetConfinedCursorWhenDrag"; using Fn = Fn_SetConfinedCursorWhenDrag; };
    ::System::Void SetConfinedCursorWhenDrag(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_SETCONFINEDCURSORWHENDRAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_SETCONFINEDCURSORWHENDRAG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDragTargetScreenPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_GetDragTargetScreenPosition { static constexpr ::std::uintptr_t rva = 0xF806630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDragTargetScreenPosition"; using Fn = Fn_GetDragTargetScreenPosition; };
    ::UnityEngine::Vector2 GetDragTargetScreenPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_GETDRAGTARGETSCREENPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_GETDRAGTARGETSCREENPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCustomPositionSetter = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetCustomPositionSetter { static constexpr ::std::uintptr_t rva = 0xF806790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCustomPositionSetter"; using Fn = Fn_SetCustomPositionSetter; };
    ::System::Void SetCustomPositionSetter(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_SETCUSTOMPOSITIONSETTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_SETCUSTOMPOSITIONSETTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddAreaInfo = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::RPG::Client::UIDraggableManager__AreaFlag, const ::MethodInfo*);
    struct Hook_m_AddAreaInfo { static constexpr ::std::uintptr_t rva = 0xF805730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddAreaInfo"; using Fn = Fn_m_AddAreaInfo; };
    ::System::Void m_AddAreaInfo(::UnityEngine::GameObject* a1, ::Il2CppObject* a2, ::RPG::Client::UIDraggableManager__AreaFlag a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ADDAREAINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::Il2CppObject*, ::RPG::Client::UIDraggableManager__AreaFlag, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ADDAREAINFO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetAreaInfo = ::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::UIDraggableManager__AreaInfo**, const ::MethodInfo*);
    struct Hook_m_GetAreaInfo { static constexpr ::std::uintptr_t rva = 0xF8049E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetAreaInfo"; using Fn = Fn_m_GetAreaInfo; };
    ::System::Boolean m_GetAreaInfo(::UnityEngine::GameObject* a1, ::RPG::Client::UIDraggableManager__AreaInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_GETAREAINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::GameObject*, ::RPG::Client::UIDraggableManager__AreaInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_GETAREAINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_TriggerAllEnterEvent = ::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_TriggerAllEnterEvent { static constexpr ::std::uintptr_t rva = 0xF806850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerAllEnterEvent"; using Fn = Fn_m_TriggerAllEnterEvent; };
    ::System::Void m_TriggerAllEnterEvent(::UnityEngine::EventSystems::PointerEventData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_TRIGGERALLENTEREVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_TRIGGERALLENTEREVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldConfinedCursorWhenDrag = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShouldConfinedCursorWhenDrag { static constexpr ::std::uintptr_t rva = 0xF805E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldConfinedCursorWhenDrag"; using Fn = Fn_m_ShouldConfinedCursorWhenDrag; };
    ::System::Boolean m_ShouldConfinedCursorWhenDrag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_SHOULDCONFINEDCURSORWHENDRAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_SHOULDCONFINEDCURSORWHENDRAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnter = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnEnter { static constexpr ::std::uintptr_t rva = 0xF8051D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnter"; using Fn = Fn_m_OnEnter; };
    ::System::Void m_OnEnter(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONENTER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnExit = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*);
    struct Hook_m_OnExit { static constexpr ::std::uintptr_t rva = 0xF805320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExit"; using Fn = Fn_m_OnExit; };
    ::System::Void m_OnExit(::UnityEngine::GameObject* a1, ::UnityEngine::EventSystems::PointerEventData* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_ONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::UnityEngine::EventSystems::PointerEventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_ONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RPG_Client_IPoolableComponent_Spawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IPoolableComponent_Spawned { static constexpr ::std::uintptr_t rva = 0xF8069E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "RPG.Client.IPoolableComponent.Spawned"; using Fn = Fn_RPG_Client_IPoolableComponent_Spawned; };
    ::System::Void RPG_Client_IPoolableComponent_Spawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IPOOLABLECOMPONENT_SPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IPoolableComponent_Spawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_RPG_Client_IPoolableComponent_Despawned = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IPoolableComponent_Despawned { static constexpr ::std::uintptr_t rva = 0xF806A20u; static constexpr int slot = 5; static constexpr ::std::string_view name = "RPG.Client.IPoolableComponent.Despawned"; using Fn = Fn_RPG_Client_IPoolableComponent_Despawned; };
    ::System::Void RPG_Client_IPoolableComponent_Despawned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IPOOLABLECOMPONENT_DESPAWNED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_IPoolableComponent_Despawned() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_RPG_Client_IUIDragInput_GetPosition = ::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IUIDragInput_GetPosition { static constexpr ::std::uintptr_t rva = 0xF806A70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RPG.Client.IUIDragInput.GetPosition"; using Fn = Fn_RPG_Client_IUIDragInput_GetPosition; };
    ::UnityEngine::Vector2 RPG_Client_IUIDragInput_GetPosition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector2 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_RPG_CLIENT_IUIDRAGINPUT_GETPOSITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Vector2 CallVirtual_RPG_Client_IUIDragInput_GetPosition() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Vector2>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_DispatchStartDragEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DispatchStartDragEvent { static constexpr ::std::uintptr_t rva = 0xF806AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchStartDragEvent"; using Fn = Fn_m_DispatchStartDragEvent; };
    ::System::Void m_DispatchStartDragEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_DISPATCHSTARTDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_DISPATCHSTARTDRAGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DispatchEndDragEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DispatchEndDragEvent { static constexpr ::std::uintptr_t rva = 0xF806D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DispatchEndDragEvent"; using Fn = Fn_m_DispatchEndDragEvent; };
    ::System::Void m_DispatchEndDragEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_DISPATCHENDDRAGEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_DISPATCHENDDRAGEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ChangeDragState = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager__UIDragState, const ::MethodInfo*);
    struct Hook_m_ChangeDragState { static constexpr ::std::uintptr_t rva = 0xF804860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ChangeDragState"; using Fn = Fn_m_ChangeDragState; };
    ::System::Void m_ChangeDragState(::RPG::Client::UIDraggableManager__UIDragState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_CHANGEDRAGSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager__UIDragState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_CHANGEDRAGSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetAreaInfoList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetAreaInfoList { static constexpr ::std::uintptr_t rva = 0xF806F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetAreaInfoList"; using Fn = Fn_m_ResetAreaInfoList; };
    ::System::Void m_ResetAreaInfoList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_RESETAREAINFOLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_RESETAREAINFOLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDragging = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDragging { static constexpr ::std::uintptr_t rva = 0xF807090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDragging"; using Fn = Fn_get_IsDragging; };
    ::System::Boolean get_IsDragging(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIDRAGGABLEMANAGER_GET_ISDRAGGING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIDRAGGABLEMANAGER_GET_ISDRAGGING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIDraggableManager) == 0xB0, "UIDraggableManager size mismatch");
static_assert(offsetof(UIDraggableManager, PCOffset) == 0x18, "UIDraggableManager.PCOffset offset mismatch");
static_assert(offsetof(UIDraggableManager, MobileOffset) == 0x20, "UIDraggableManager.MobileOffset offset mismatch");
static_assert(offsetof(UIDraggableManager, NotLimitDragArea) == 0x28, "UIDraggableManager.NotLimitDragArea offset mismatch");
static_assert(offsetof(UIDraggableManager, ReTriggerEnterExitInDragSource) == 0x29, "UIDraggableManager.ReTriggerEnterExitInDragSource offset mismatch");
static_assert(offsetof(UIDraggableManager, m_AreaInfoList) == 0x30, "UIDraggableManager.m_AreaInfoList offset mismatch");
static_assert(offsetof(UIDraggableManager, m_State) == 0x38, "UIDraggableManager.m_State offset mismatch");
static_assert(offsetof(UIDraggableManager, m_DragSourceGameObject) == 0x40, "UIDraggableManager.m_DragSourceGameObject offset mismatch");
static_assert(offsetof(UIDraggableManager, m_DragTarget) == 0x48, "UIDraggableManager.m_DragTarget offset mismatch");
static_assert(offsetof(UIDraggableManager, m_Offset) == 0x50, "UIDraggableManager.m_Offset offset mismatch");
static_assert(offsetof(UIDraggableManager, m_RootRect) == 0x58, "UIDraggableManager.m_RootRect offset mismatch");
static_assert(offsetof(UIDraggableManager, m_OnDragStart) == 0x68, "UIDraggableManager.m_OnDragStart offset mismatch");
static_assert(offsetof(UIDraggableManager, m_OnDragExceed) == 0x70, "UIDraggableManager.m_OnDragExceed offset mismatch");
static_assert(offsetof(UIDraggableManager, m_OnDragEnd) == 0x78, "UIDraggableManager.m_OnDragEnd offset mismatch");
static_assert(offsetof(UIDraggableManager, m_OnDragEnter) == 0x80, "UIDraggableManager.m_OnDragEnter offset mismatch");
static_assert(offsetof(UIDraggableManager, m_OnDragExit) == 0x88, "UIDraggableManager.m_OnDragExit offset mismatch");
static_assert(offsetof(UIDraggableManager, m_ConfinedCursorWhenDrag) == 0x90, "UIDraggableManager.m_ConfinedCursorWhenDrag offset mismatch");
static_assert(offsetof(UIDraggableManager, m_CustomPositionSetter) == 0x98, "UIDraggableManager.m_CustomPositionSetter offset mismatch");
static_assert(offsetof(UIDraggableManager, m_DragInput) == 0xA0, "UIDraggableManager.m_DragInput offset mismatch");
static_assert(offsetof(UIDraggableManager, m_DragEventListeners) == 0xA8, "UIDraggableManager.m_DragEventListeners offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
