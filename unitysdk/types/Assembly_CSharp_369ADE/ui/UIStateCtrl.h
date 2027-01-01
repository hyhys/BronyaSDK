#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_UISTATECTRL_CTOR_OFFSET UNITYSDK_OFFSET(0xF8AA8A0)
#define RPG_CLIENT_UISTATECTRL_STARTSTATE_OFFSET UNITYSDK_OFFSET(0xF8A91C0)
#define RPG_CLIENT_UISTATECTRL_TICK_OFFSET UNITYSDK_OFFSET(0xF8A9260)
#define RPG_CLIENT_UISTATECTRL_TICKSTATE_OFFSET UNITYSDK_OFFSET(0xF8A9370)
#define RPG_CLIENT_UISTATECTRL_GETCURRENTSTATEACTIONSSTATUS_OFFSET UNITYSDK_OFFSET(0xF8A9740)
#define RPG_CLIENT_UISTATECTRL_PLAYSTATE_OFFSET UNITYSDK_OFFSET(0xF8A9870)
#define RPG_CLIENT_UISTATECTRL_COMPLETECURRENTSTATEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0xF8A9BB0)
#define RPG_CLIENT_UISTATECTRL_PAUSE_OFFSET UNITYSDK_OFFSET(0xF8A9F00)
#define RPG_CLIENT_UISTATECTRL_RESUME_OFFSET UNITYSDK_OFFSET(0xF8AA210)
#define RPG_CLIENT_UISTATECTRL_ONENABLE_OFFSET UNITYSDK_OFFSET(0xF8AA2B0)
#define RPG_CLIENT_UISTATECTRL_UPDATE_OFFSET UNITYSDK_OFFSET(0xF8AA490)
#define RPG_CLIENT_UISTATECTRL_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xF8AA4E0)
#define RPG_CLIENT_UISTATECTRL_INITSTATEDATAS_OFFSET UNITYSDK_OFFSET(0xF8AA390)
#define RPG_CLIENT_UISTATECTRL_SETPARENT_OFFSET UNITYSDK_OFFSET(0xF8AA5E0)
#define RPG_CLIENT_UISTATECTRL_NOTIFYPLAYINGASYNCACTIONS_OFFSET UNITYSDK_OFFSET(0xF8A9FA0)
#define RPG_CLIENT_UISTATECTRL_PLAYSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xF8A9930)
#define RPG_CLIENT_UISTATECTRL_GETSTATEDATABYSTATENAME_OFFSET UNITYSDK_OFFSET(0xF8AA660)
#define RPG_CLIENT_UISTATECTRL_TRYUPDATESTATUSOFCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF8A96C0)
#define RPG_CLIENT_UISTATECTRL_FORCECOMPLETECURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF8A9C90)
#define RPG_CLIENT_UISTATECTRL_GET_CURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xF8AA7D0)
#define RPG_CLIENT_UISTATECTRL_GET_INTERNALACCESSOR_OFFSET UNITYSDK_OFFSET(0xF8AA830)

namespace RPG::Client {
namespace offsets {
struct UIStateCtrl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72273u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StateDatas = 0x18u;
    static constexpr ::std::size_t kField_m_Context = 0x20u;
    static constexpr ::std::size_t kField_m_Inited = 0x28u;
    static constexpr ::std::size_t kField__internalAccessor = 0x30u;
    static constexpr ::std::size_t kField__assetLoader = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF8AA8A0u;
    static constexpr ::std::uintptr_t kRva_m_StartState = 0xF8A91C0u;
    static constexpr ::std::uintptr_t kRva_m_Tick = 0xF8A9260u;
    static constexpr ::std::uintptr_t kRva_m_TickState = 0xF8A9370u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentStateActionsStatus = 0xF8A9740u;
    static constexpr ::std::uintptr_t kRva_PlayState = 0xF8A9870u;
    static constexpr ::std::uintptr_t kRva_CompleteCurrentStateImmediately = 0xF8A9BB0u;
    static constexpr ::std::uintptr_t kRva_Pause = 0xF8A9F00u;
    static constexpr ::std::uintptr_t kRva_Resume = 0xF8AA210u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xF8AA2B0u;
    static constexpr ::std::uintptr_t kRva_Update = 0xF8AA490u;
    static constexpr ::std::uintptr_t kRva_OnDestroy = 0xF8AA4E0u;
    static constexpr ::std::uintptr_t kRva_m_InitStateDatas = 0xF8AA390u;
    static constexpr ::std::uintptr_t kRva_m_SetParent = 0xF8AA5E0u;
    static constexpr ::std::uintptr_t kRva_m_NotifyPlayingAsyncActions = 0xF8A9FA0u;
    static constexpr ::std::uintptr_t kRva_m_PlayStateInternal = 0xF8A9930u;
    static constexpr ::std::uintptr_t kRva_m_GetStateDataByStateName = 0xF8AA660u;
    static constexpr ::std::uintptr_t kRva_m_TryUpdateStatusOfCurrentState = 0xF8A96C0u;
    static constexpr ::std::uintptr_t kRva_m_ForceCompleteCurrentState = 0xF8A9C90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentState = 0xF8AA7D0u;
    static constexpr ::std::uintptr_t kRva_get_InternalAccessor = 0xF8AA830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIStateCtrl_TypeDefinitionIndex = 72273u;
#pragma pack(push, 1)
class UIStateCtrl : public ::UnityEngine::MonoBehaviour {
public:
    using UIStateCtrlInternalAccessor = ::RPG::Client::UIStateCtrl__UIStateCtrlInternalAccessor;
    ::Il2CppList<::RPG::Client::UI::UIStateCtrl::StateData*>* m_StateDatas; // 0x18
    ::EJGIMKACABB* m_Context; // 0x20
    ::System::Boolean m_Inited; // 0x28
    ::std::uint8_t _pad_0x29[0x7];
    ::RPG::Client::UIStateCtrl__UIStateCtrlInternalAccessor* _internalAccessor; // 0x30
    ::EKOGCACGADH* _assetLoader; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF8AA8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_StartState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_StartState { static constexpr ::std::uintptr_t rva = 0xF8A91C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartState"; using Fn = Fn_m_StartState; };
    ::System::Void m_StartState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_STARTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_STARTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_Tick { static constexpr ::std::uintptr_t rva = 0xF8A9260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Tick"; using Fn = Fn_m_Tick; };
    ::System::Void m_Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickState = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickState { static constexpr ::std::uintptr_t rva = 0xF8A9370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickState"; using Fn = Fn_m_TickState; };
    ::System::Void m_TickState(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_TICKSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_TICKSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentStateActionsStatus = ::RPG::Client::UIStateCtrlStatus (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentStateActionsStatus { static constexpr ::std::uintptr_t rva = 0xF8A9740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentStateActionsStatus"; using Fn = Fn_m_GetCurrentStateActionsStatus; };
    ::RPG::Client::UIStateCtrlStatus m_GetCurrentStateActionsStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_GETCURRENTSTATEACTIONSSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrlStatus (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_GETCURRENTSTATEACTIONSSTATUS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayState = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_PlayState { static constexpr ::std::uintptr_t rva = 0xF8A9870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayState"; using Fn = Fn_PlayState; };
    ::System::Void PlayState(::System::String* a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_PLAYSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_PLAYSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_CompleteCurrentStateImmediately = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompleteCurrentStateImmediately { static constexpr ::std::uintptr_t rva = 0xF8A9BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompleteCurrentStateImmediately"; using Fn = Fn_CompleteCurrentStateImmediately; };
    ::System::Void CompleteCurrentStateImmediately(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_COMPLETECURRENTSTATEIMMEDIATELY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_COMPLETECURRENTSTATEIMMEDIATELY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Pause = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Pause { static constexpr ::std::uintptr_t rva = 0xF8A9F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Pause"; using Fn = Fn_Pause; };
    ::System::Void Pause(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_PAUSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_PAUSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Resume = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Resume { static constexpr ::std::uintptr_t rva = 0xF8AA210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Resume"; using Fn = Fn_Resume; };
    ::System::Void Resume(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_RESUME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_RESUME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xF8AA2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xF8AA490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDestroy { static constexpr ::std::uintptr_t rva = 0xF8AA4E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDestroy"; using Fn = Fn_OnDestroy; };
    ::System::Void OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitStateDatas = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitStateDatas { static constexpr ::std::uintptr_t rva = 0xF8AA390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitStateDatas"; using Fn = Fn_m_InitStateDatas; };
    ::System::Void m_InitStateDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_INITSTATEDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_INITSTATEDATAS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetParent = ::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*);
    struct Hook_m_SetParent { static constexpr ::std::uintptr_t rva = 0xF8AA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetParent"; using Fn = Fn_m_SetParent; };
    ::System::Void m_SetParent(::RPG::Client::UIStateCtrl* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_SETPARENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIStateCtrl*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_SETPARENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NotifyPlayingAsyncActions = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_NotifyPlayingAsyncActions { static constexpr ::std::uintptr_t rva = 0xF8A9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyPlayingAsyncActions"; using Fn = Fn_m_NotifyPlayingAsyncActions; };
    ::System::Void m_NotifyPlayingAsyncActions(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_NOTIFYPLAYINGASYNCACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_NOTIFYPLAYINGASYNCACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_PlayStateInternal = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*);
    struct Hook_m_PlayStateInternal { static constexpr ::std::uintptr_t rva = 0xF8A9930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayStateInternal"; using Fn = Fn_m_PlayStateInternal; };
    ::System::Void m_PlayStateInternal(::System::String* a1, ::System::Boolean a2, ::System::Action* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_PLAYSTATEINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_PLAYSTATEINTERNAL_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetStateDataByStateName = ::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_GetStateDataByStateName { static constexpr ::std::uintptr_t rva = 0xF8AA660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetStateDataByStateName"; using Fn = Fn_m_GetStateDataByStateName; };
    ::RPG::Client::UI::UIStateCtrl::StateData* m_GetStateDataByStateName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_GETSTATEDATABYSTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UI::UIStateCtrl::StateData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_GETSTATEDATABYSTATENAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryUpdateStatusOfCurrentState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryUpdateStatusOfCurrentState { static constexpr ::std::uintptr_t rva = 0xF8A96C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryUpdateStatusOfCurrentState"; using Fn = Fn_m_TryUpdateStatusOfCurrentState; };
    ::System::Void m_TryUpdateStatusOfCurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_TRYUPDATESTATUSOFCURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_TRYUPDATESTATUSOFCURRENTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ForceCompleteCurrentState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ForceCompleteCurrentState { static constexpr ::std::uintptr_t rva = 0xF8A9C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ForceCompleteCurrentState"; using Fn = Fn_m_ForceCompleteCurrentState; };
    ::System::Void m_ForceCompleteCurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_FORCECOMPLETECURRENTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_FORCECOMPLETECURRENTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentState = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentState { static constexpr ::std::uintptr_t rva = 0xF8AA7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentState"; using Fn = Fn_get_CurrentState; };
    ::System::String* get_CurrentState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_GET_CURRENTSTATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_GET_CURRENTSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InternalAccessor = ::RPG::Client::UIStateCtrl__UIStateCtrlInternalAccessor* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InternalAccessor { static constexpr ::std::uintptr_t rva = 0xF8AA830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalAccessor"; using Fn = Fn_get_InternalAccessor; };
    ::RPG::Client::UIStateCtrl__UIStateCtrlInternalAccessor* get_InternalAccessor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UISTATECTRL_GET_INTERNALACCESSOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::UIStateCtrl__UIStateCtrlInternalAccessor* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UISTATECTRL_GET_INTERNALACCESSOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIStateCtrl) == 0x40, "UIStateCtrl size mismatch");
static_assert(offsetof(UIStateCtrl, m_StateDatas) == 0x18, "UIStateCtrl.m_StateDatas offset mismatch");
static_assert(offsetof(UIStateCtrl, m_Context) == 0x20, "UIStateCtrl.m_Context offset mismatch");
static_assert(offsetof(UIStateCtrl, m_Inited) == 0x28, "UIStateCtrl.m_Inited offset mismatch");
static_assert(offsetof(UIStateCtrl, _internalAccessor) == 0x30, "UIStateCtrl._internalAccessor offset mismatch");
static_assert(offsetof(UIStateCtrl, _assetLoader) == 0x38, "UIStateCtrl._assetLoader offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
