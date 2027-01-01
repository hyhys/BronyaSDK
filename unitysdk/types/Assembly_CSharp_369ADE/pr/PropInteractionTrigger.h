#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ed/EDLDHDMLJDH.h"

#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_CTOR_OFFSET UNITYSDK_OFFSET(0xFBFDBA0)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_CCTOR_OFFSET UNITYSDK_OFFSET(0xFBFEF40)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xFBFDD70)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONENTER_OFFSET UNITYSDK_OFFSET(0xFBFDF10)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONEXIT_OFFSET UNITYSDK_OFFSET(0xFBFE0F0)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONTICK_OFFSET UNITYSDK_OFFSET(0xFBFE150)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_ONTRIGGEREDLOGICFINISH_OFFSET UNITYSDK_OFFSET(0xFBFE350)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_ENABLEUI_OFFSET UNITYSDK_OFFSET(0xFBFDF80)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_DISABLEUI_OFFSET UNITYSDK_OFFSET(0xFBFDE60)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_CHECKRUNTIMEID_OFFSET UNITYSDK_OFFSET(0xFBFE770)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_RESETCD_OFFSET UNITYSDK_OFFSET(0xFBFE800)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_TRIGGERCALLBACKLOGIC_OFFSET UNITYSDK_OFFSET(0xFBFE8F0)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_ONTRIGGERUICONFIRM_OFFSET UNITYSDK_OFFSET(0xFBFEC40)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKHEIGHTLIMIT_OFFSET UNITYSDK_OFFSET(0xFBFE2B0)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKANGLELIMIT_OFFSET UNITYSDK_OFFSET(0xFBFE2F0)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKCD_OFFSET UNITYSDK_OFFSET(0xFBFEDE0)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_CHECKIFININTERACTIONANGLE_OFFSET UNITYSDK_OFFSET(0xFBFE450)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFEF00)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFEF10)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_GET_DISABLEWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFEF20)
#define RPG_GAMECORE_PROPINTERACTIONTRIGGER_SET_DISABLEWHENTRIGGERED_OFFSET UNITYSDK_OFFSET(0xFBFEF30)

namespace RPG::GameCore {
namespace offsets {
struct PropInteractionTrigger_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59881u;
    static constexpr ::std::size_t kSize = 0xD0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ButtonParam = 0xA0u;
    static constexpr ::std::size_t kField_m_OwnerLevelGraphContext = 0xA8u;
    static constexpr ::std::size_t kField_m_BtnCallbackConfig = 0xB0u;
    static constexpr ::std::size_t kField_OnTriggerCallback = 0xB8u;
    static constexpr ::std::size_t kField_m_CD = 0xC0u;
    static constexpr ::std::size_t kField_m_DisableAfterTriggered_k_u_BackingField = 0xC4u;
    static constexpr ::std::size_t kField_SetupByMission = 0xC5u;
    static constexpr ::std::size_t kField_m_IsTriggerUIShowing = 0xC6u;
    static constexpr ::std::size_t kField_m_IsInTriggerRegion = 0xC7u;
    static constexpr ::std::size_t kField_DestroyPropAfterTrigger = 0xC8u;
    static constexpr ::std::size_t kField_ConsiderAngleLimit = 0xC9u;
    static constexpr ::std::size_t kField_m_DisableWhenTriggered_k_u_BackingField = 0xCAu;
    static constexpr ::std::size_t kField_InteractAngleRange = 0xCCu;
    static constexpr ::std::uint32_t kStatic_TriggerName = 0x8CD0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFBFDBA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFBFEF40u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xFBFDD70u;
    static constexpr int kSlot_Dispose = 13;
    static constexpr ::std::uintptr_t kRva_DoOnEnter = 0xFBFDF10u;
    static constexpr int kSlot_DoOnEnter = 17;
    static constexpr ::std::uintptr_t kRva_DoOnExit = 0xFBFE0F0u;
    static constexpr int kSlot_DoOnExit = 18;
    static constexpr ::std::uintptr_t kRva_DoOnTick = 0xFBFE150u;
    static constexpr int kSlot_DoOnTick = 19;
    static constexpr ::std::uintptr_t kRva_OnTriggeredLogicFinish = 0xFBFE350u;
    static constexpr int kSlot_OnTriggeredLogicFinish = 16;
    static constexpr ::std::uintptr_t kRva_m_EnableUI = 0xFBFDF80u;
    static constexpr ::std::uintptr_t kRva_m_DisableUI = 0xFBFDE60u;
    static constexpr ::std::uintptr_t kRva_m_CheckRuntimeID = 0xFBFE770u;
    static constexpr ::std::uintptr_t kRva_m_ResetCD = 0xFBFE800u;
    static constexpr ::std::uintptr_t kRva_m_TriggerCallbackLogic = 0xFBFE8F0u;
    static constexpr ::std::uintptr_t kRva_m_OnTriggerUIConfirm = 0xFBFEC40u;
    static constexpr ::std::uintptr_t kRva_m_TickHeightLimit = 0xFBFE2B0u;
    static constexpr ::std::uintptr_t kRva_m_TickAngleLimit = 0xFBFE2F0u;
    static constexpr ::std::uintptr_t kRva_m_TickCD = 0xFBFEDE0u;
    static constexpr int kSlot_m_TickCD = 20;
    static constexpr ::std::uintptr_t kRva_m_CheckIfInInteractionAngle = 0xFBFE450u;
    static constexpr ::std::uintptr_t kRva_get_DisableAfterTriggered = 0xFBFEF00u;
    static constexpr ::std::uintptr_t kRva_set_DisableAfterTriggered = 0xFBFEF10u;
    static constexpr ::std::uintptr_t kRva_get_DisableWhenTriggered = 0xFBFEF20u;
    static constexpr ::std::uintptr_t kRva_set_DisableWhenTriggered = 0xFBFEF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PropInteractionTrigger_TypeDefinitionIndex = 59881u;
#pragma pack(push, 1)
class PropInteractionTrigger : public ::EDLDHDMLJDH {
public:
    using ButtonParam = ::RPG::GameCore::PropInteractionTrigger__ButtonParam;
    ::RPG::GameCore::PropInteractionTrigger__ButtonParam* m_ButtonParam; // 0xA0
    ::RPG::GameCore::TaskContext* m_OwnerLevelGraphContext; // 0xA8
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* m_BtnCallbackConfig; // 0xB0
    ::System::Action* OnTriggerCallback; // 0xB8
    ::System::Single m_CD; // 0xC0
    ::System::Boolean m_DisableAfterTriggered_k_u_BackingField; // 0xC4
    ::System::Boolean SetupByMission; // 0xC5
    ::System::Boolean m_IsTriggerUIShowing; // 0xC6
    ::System::Boolean m_IsInTriggerRegion; // 0xC7
    ::System::Boolean DestroyPropAfterTrigger; // 0xC8
    ::System::Boolean ConsiderAngleLimit; // 0xC9
    ::System::Boolean m_DisableWhenTriggered_k_u_BackingField; // 0xCA
    ::std::uint8_t _pad_0xCB[0x1];
    ::System::Single InteractAngleRange; // 0xCC
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_TriggerName() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(PropInteractionTrigger_TypeDefinitionIndex, 0x8CD0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFBFDBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, ::RPG::GameCore::TaskContext* a2, ::Il2CppArray<::RPG::GameCore::TaskConfig*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::RPG::GameCore::TaskContext*, ::Il2CppArray<::RPG::GameCore::TaskConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFBFEF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xFBFDD70u; static constexpr int slot = 13; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_DoOnEnter = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_DoOnEnter { static constexpr ::std::uintptr_t rva = 0xFBFDF10u; static constexpr int slot = 17; static constexpr ::std::string_view name = "DoOnEnter"; using Fn = Fn_DoOnEnter; };
    ::System::Void DoOnEnter(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnEnter(::RPG::GameCore::GameEntity* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_DoOnExit = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*);
    struct Hook_DoOnExit { static constexpr ::std::uintptr_t rva = 0xFBFE0F0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "DoOnExit"; using Fn = Fn_DoOnExit; };
    ::System::Void DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::TriggerExitReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONEXIT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnExit(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::TriggerExitReason a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2);
    }
    using Fn_DoOnTick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_DoOnTick { static constexpr ::std::uintptr_t rva = 0xFBFE150u; static constexpr int slot = 19; static constexpr ::std::string_view name = "DoOnTick"; using Fn = Fn_DoOnTick; };
    ::System::Void DoOnTick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONTICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_DOONTICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DoOnTick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_OnTriggeredLogicFinish = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTriggeredLogicFinish { static constexpr ::std::uintptr_t rva = 0xFBFE350u; static constexpr int slot = 16; static constexpr ::std::string_view name = "OnTriggeredLogicFinish"; using Fn = Fn_OnTriggeredLogicFinish; };
    ::System::Void OnTriggeredLogicFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_ONTRIGGEREDLOGICFINISH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_ONTRIGGEREDLOGICFINISH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTriggeredLogicFinish() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_m_EnableUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnableUI { static constexpr ::std::uintptr_t rva = 0xFBFDF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnableUI"; using Fn = Fn_m_EnableUI; };
    ::System::Void m_EnableUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_ENABLEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_ENABLEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DisableUI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DisableUI { static constexpr ::std::uintptr_t rva = 0xFBFDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DisableUI"; using Fn = Fn_m_DisableUI; };
    ::System::Void m_DisableUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_DISABLEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_DISABLEUI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckRuntimeID = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_CheckRuntimeID { static constexpr ::std::uintptr_t rva = 0xFBFE770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckRuntimeID"; using Fn = Fn_m_CheckRuntimeID; };
    ::System::Boolean m_CheckRuntimeID(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_CHECKRUNTIMEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_CHECKRUNTIMEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ResetCD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ResetCD { static constexpr ::std::uintptr_t rva = 0xFBFE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetCD"; using Fn = Fn_m_ResetCD; };
    ::System::Void m_ResetCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_RESETCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_RESETCD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TriggerCallbackLogic = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TriggerCallbackLogic { static constexpr ::std::uintptr_t rva = 0xFBFE8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TriggerCallbackLogic"; using Fn = Fn_m_TriggerCallbackLogic; };
    ::System::Void m_TriggerCallbackLogic(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_TRIGGERCALLBACKLOGIC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_TRIGGERCALLBACKLOGIC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnTriggerUIConfirm = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_OnTriggerUIConfirm { static constexpr ::std::uintptr_t rva = 0xFBFEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTriggerUIConfirm"; using Fn = Fn_m_OnTriggerUIConfirm; };
    ::System::Void m_OnTriggerUIConfirm(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_ONTRIGGERUICONFIRM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_ONTRIGGERUICONFIRM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TickHeightLimit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickHeightLimit { static constexpr ::std::uintptr_t rva = 0xFBFE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickHeightLimit"; using Fn = Fn_m_TickHeightLimit; };
    ::System::Void m_TickHeightLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKHEIGHTLIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKHEIGHTLIMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickAngleLimit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TickAngleLimit { static constexpr ::std::uintptr_t rva = 0xFBFE2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TickAngleLimit"; using Fn = Fn_m_TickAngleLimit; };
    ::System::Void m_TickAngleLimit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKANGLELIMIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKANGLELIMIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TickCD = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_TickCD { static constexpr ::std::uintptr_t rva = 0xFBFEDE0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "_TickCD"; using Fn = Fn_m_TickCD; };
    ::System::Void m_TickCD(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_TICKCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_TickCD(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20, a1);
    }
    using Fn_m_CheckIfInInteractionAngle = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIfInInteractionAngle { static constexpr ::std::uintptr_t rva = 0xFBFE450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIfInInteractionAngle"; using Fn = Fn_m_CheckIfInInteractionAngle; };
    ::System::Boolean m_CheckIfInInteractionAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_CHECKIFININTERACTIONANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_CHECKIFININTERACTIONANGLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisableAfterTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0xFBFEF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableAfterTriggered"; using Fn = Fn_get_DisableAfterTriggered; };
    ::System::Boolean get_DisableAfterTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_GET_DISABLEAFTERTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableAfterTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableAfterTriggered { static constexpr ::std::uintptr_t rva = 0xFBFEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableAfterTriggered"; using Fn = Fn_set_DisableAfterTriggered; };
    ::System::Void set_DisableAfterTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_SET_DISABLEAFTERTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DisableWhenTriggered = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisableWhenTriggered { static constexpr ::std::uintptr_t rva = 0xFBFEF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisableWhenTriggered"; using Fn = Fn_get_DisableWhenTriggered; };
    ::System::Boolean get_DisableWhenTriggered(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_GET_DISABLEWHENTRIGGERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_GET_DISABLEWHENTRIGGERED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DisableWhenTriggered = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DisableWhenTriggered { static constexpr ::std::uintptr_t rva = 0xFBFEF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DisableWhenTriggered"; using Fn = Fn_set_DisableWhenTriggered; };
    ::System::Void set_DisableWhenTriggered(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_PROPINTERACTIONTRIGGER_SET_DISABLEWHENTRIGGERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_PROPINTERACTIONTRIGGER_SET_DISABLEWHENTRIGGERED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PropInteractionTrigger) == 0xD0, "PropInteractionTrigger size mismatch");
static_assert(offsetof(PropInteractionTrigger, m_ButtonParam) == 0xA0, "PropInteractionTrigger.m_ButtonParam offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_OwnerLevelGraphContext) == 0xA8, "PropInteractionTrigger.m_OwnerLevelGraphContext offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_BtnCallbackConfig) == 0xB0, "PropInteractionTrigger.m_BtnCallbackConfig offset mismatch");
static_assert(offsetof(PropInteractionTrigger, OnTriggerCallback) == 0xB8, "PropInteractionTrigger.OnTriggerCallback offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_CD) == 0xC0, "PropInteractionTrigger.m_CD offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_DisableAfterTriggered_k_u_BackingField) == 0xC4, "PropInteractionTrigger.m_DisableAfterTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(PropInteractionTrigger, SetupByMission) == 0xC5, "PropInteractionTrigger.SetupByMission offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_IsTriggerUIShowing) == 0xC6, "PropInteractionTrigger.m_IsTriggerUIShowing offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_IsInTriggerRegion) == 0xC7, "PropInteractionTrigger.m_IsInTriggerRegion offset mismatch");
static_assert(offsetof(PropInteractionTrigger, DestroyPropAfterTrigger) == 0xC8, "PropInteractionTrigger.DestroyPropAfterTrigger offset mismatch");
static_assert(offsetof(PropInteractionTrigger, ConsiderAngleLimit) == 0xC9, "PropInteractionTrigger.ConsiderAngleLimit offset mismatch");
static_assert(offsetof(PropInteractionTrigger, m_DisableWhenTriggered_k_u_BackingField) == 0xCA, "PropInteractionTrigger.m_DisableWhenTriggered_k_u_BackingField offset mismatch");
static_assert(offsetof(PropInteractionTrigger, InteractAngleRange) == 0xCC, "PropInteractionTrigger.InteractAngleRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
