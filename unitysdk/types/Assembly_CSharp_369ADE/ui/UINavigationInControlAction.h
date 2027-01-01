#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xFD32570)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CCTOR_OFFSET UNITYSDK_OFFSET(0xFD325C0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_ALLINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD25AF0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_NAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD2F9E0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_NAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD2FE30)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_AUTONAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD2FBB0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETNAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD2FF90)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ADDNAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD303A0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CLEARSPECIFIEDNAVIGATIONZONES_OFFSET UNITYSDK_OFFSET(0xFD305F0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD30650)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETCONTROLLEDBYBUTTON_OFFSET UNITYSDK_OFFSET(0xFD2B030)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REFRESHACTIONSTATUS_OFFSET UNITYSDK_OFFSET(0xFD2C700)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_BELONGTONAVIGATIONZONE_OFFSET UNITYSDK_OFFSET(0xFD30A10)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONNAVIGATIONPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD23330)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REBINDNAVIGATIONAFTERHIERARCHYCHANGE_OFFSET UNITYSDK_OFFSET(0xFD25B50)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_AWAKE_OFFSET UNITYSDK_OFFSET(0xFD30C80)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONENABLE_OFFSET UNITYSDK_OFFSET(0xFD30CC0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xFD31090)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONLIGHTWEIGHTACTIVATE_OFFSET UNITYSDK_OFFSET(0xFD314D0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONLIGHTWEIGHTDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xFD31580)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONTRANSFORMPARENTCHANGED_OFFSET UNITYSDK_OFFSET(0xFD31630)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REFRESHINCONTROLHINT_OFFSET UNITYSDK_OFFSET(0xFD306D0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GETACTIONHINTNAME_OFFSET UNITYSDK_OFFSET(0xFD318D0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SHOULDSHOWINCONTROLACTIONHINT_OFFSET UNITYSDK_OFFSET(0xFD31910)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISSHOWTIP_OFFSET UNITYSDK_OFFSET(0xFD31A10)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_HASVALIDZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xFD30720)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_FINDVALIDSPECIFIEDZONE_OFFSET UNITYSDK_OFFSET(0xFD2FA50)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SYNCAUTOZONEANDMARKREBUILD_OFFSET UNITYSDK_OFFSET(0xFD30B80)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKZONESHOULDREBUILDINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD300C0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKALLMANAGERZONESSHOULDREBUILDINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD31AD0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKSINGLEZONESHOULDREBUILDINCONTROLACTIONS_OFFSET UNITYSDK_OFFSET(0xFD30540)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKZONESHOULDUPDATEINCONTROLHINTS_OFFSET UNITYSDK_OFFSET(0xFD316A0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKSINGLEZONESHOULDUPDATEINCONTROLHINTS_OFFSET UNITYSDK_OFFSET(0xFD31FE0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ADDTONAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD30DF0)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REMOVEFROMNAVIGATION_OFFSET UNITYSDK_OFFSET(0xFD31230)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_COMPUTEACTIVE_OFFSET UNITYSDK_OFFSET(0xFD30940)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISZONEMANAGERFOCUSED_OFFSET UNITYSDK_OFFSET(0xFD32070)
#define RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISBOUNDZONEATTOP_OFFSET UNITYSDK_OFFSET(0xFD32330)

namespace RPG::UINavigation {
namespace offsets {
struct UINavigationInControlAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 53914u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BelongToAnyNavigationZone = 0x18u;
    static constexpr ::std::size_t kField_m_SpecifiedNavigationZones = 0x20u;
    static constexpr ::std::size_t kField_m_ActionHintName = 0x28u;
    static constexpr ::std::size_t kField_MonoInControlTip = 0x30u;
    static constexpr ::std::size_t kField_m_Navigation = 0x38u;
    static constexpr ::std::size_t kField_m_ControlledButton = 0x40u;
    static constexpr ::std::size_t kField_m_LastAutoNavigationZone = 0x48u;
    static constexpr ::std::size_t kField_m_NavigationDirty = 0x50u;
    static constexpr ::std::size_t kField_m_CurrentIndex = 0x54u;
    static constexpr ::std::size_t kField_m_EnableCalled = 0x58u;
    static constexpr ::std::uint32_t kStatic_m_AllInControlActions = 0x77CE0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD32570u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xFD325C0u;
    static constexpr ::std::uintptr_t kRva_get_AllInControlActions = 0xFD25AF0u;
    static constexpr ::std::uintptr_t kRva_get_NavigationZone = 0xFD2F9E0u;
    static constexpr ::std::uintptr_t kRva_get_Navigation = 0xFD2FE30u;
    static constexpr ::std::uintptr_t kRva_get_u_AutoNavigationZone = 0xFD2FBB0u;
    static constexpr ::std::uintptr_t kRva_SetNavigationZone = 0xFD2FF90u;
    static constexpr ::std::uintptr_t kRva_AddNavigationZone = 0xFD303A0u;
    static constexpr ::std::uintptr_t kRva_ClearSpecifiedNavigationZones = 0xFD305F0u;
    static constexpr ::std::uintptr_t kRva_SetActionHintName = 0xFD30650u;
    static constexpr ::std::uintptr_t kRva_SetControlledByButton = 0xFD2B030u;
    static constexpr ::std::uintptr_t kRva_RefreshActionStatus = 0xFD2C700u;
    static constexpr ::std::uintptr_t kRva_BelongToNavigationZone = 0xFD30A10u;
    static constexpr ::std::uintptr_t kRva_OnNavigationParentChanged = 0xFD23330u;
    static constexpr ::std::uintptr_t kRva_RebindNavigationAfterHierarchyChange = 0xFD25B50u;
    static constexpr ::std::uintptr_t kRva_Awake = 0xFD30C80u;
    static constexpr int kSlot_Awake = 4;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0xFD30CC0u;
    static constexpr int kSlot_OnEnable = 5;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xFD31090u;
    static constexpr int kSlot_OnDisable = 6;
    static constexpr ::std::uintptr_t kRva_OnLightweightActivate = 0xFD314D0u;
    static constexpr ::std::uintptr_t kRva_OnLightweightDeactivate = 0xFD31580u;
    static constexpr ::std::uintptr_t kRva_OnTransformParentChanged = 0xFD31630u;
    static constexpr int kSlot_OnTransformParentChanged = 7;
    static constexpr ::std::uintptr_t kRva_RefreshInControlHint = 0xFD306D0u;
    static constexpr ::std::uintptr_t kRva_GetActionHintName = 0xFD318D0u;
    static constexpr int kSlot_GetActionHintName = 9;
    static constexpr ::std::uintptr_t kRva_ShouldShowInControlActionHint = 0xFD31910u;
    static constexpr int kSlot_ShouldShowInControlActionHint = 10;
    static constexpr ::std::uintptr_t kRva_IsShowTip = 0xFD31A10u;
    static constexpr ::std::uintptr_t kRva_m_HasValidZoneManager = 0xFD30720u;
    static constexpr ::std::uintptr_t kRva_m_FindValidSpecifiedZone = 0xFD2FA50u;
    static constexpr ::std::uintptr_t kRva_m_SyncAutoZoneAndMarkRebuild = 0xFD30B80u;
    static constexpr ::std::uintptr_t kRva_m_MarkZoneShouldRebuildInControlActions = 0xFD300C0u;
    static constexpr ::std::uintptr_t kRva_m_MarkAllManagerZonesShouldRebuildInControlActions = 0xFD31AD0u;
    static constexpr ::std::uintptr_t kRva_m_MarkSingleZoneShouldRebuildInControlActions = 0xFD30540u;
    static constexpr ::std::uintptr_t kRva_m_MarkZoneShouldUpdateInControlHints = 0xFD316A0u;
    static constexpr ::std::uintptr_t kRva_m_MarkSingleZoneShouldUpdateInControlHints = 0xFD31FE0u;
    static constexpr ::std::uintptr_t kRva_m_AddToNavigation = 0xFD30DF0u;
    static constexpr ::std::uintptr_t kRva_m_RemoveFromNavigation = 0xFD31230u;
    static constexpr ::std::uintptr_t kRva_m_ComputeActive = 0xFD30940u;
    static constexpr ::std::uintptr_t kRva_m_IsZoneManagerFocused = 0xFD32070u;
    static constexpr ::std::uintptr_t kRva_m_IsBoundZoneAtTop = 0xFD32330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UINavigationInControlAction_TypeDefinitionIndex = 53914u;
#pragma pack(push, 1)
class UINavigationInControlAction : public ::UnityEngine::MonoBehaviour {
public:
    ::System::Boolean m_BelongToAnyNavigationZone; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::RPG::UINavigation::UINavigationZone*>* m_SpecifiedNavigationZones; // 0x20
    ::System::String* m_ActionHintName; // 0x28
    ::RPG::Client::MonoInControlTip* MonoInControlTip; // 0x30
    ::RPG::UINavigation::UINavigation* m_Navigation; // 0x38
    ::RPG::UINavigation::UINavigationButton* m_ControlledButton; // 0x40
    ::RPG::UINavigation::UINavigationZone* m_LastAutoNavigationZone; // 0x48
    ::System::Boolean m_NavigationDirty; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::Int32 m_CurrentIndex; // 0x54
    ::System::Boolean m_EnableCalled; // 0x58
    ::std::uint8_t _tail_pad_0x59[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>** StaticGet_m_AllInControlActions() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::UINavigation::UINavigationInControlAction*>**>(::Il2CppClass::GetStaticFieldFromIndex(UINavigationInControlAction_TypeDefinitionIndex, 0x77CE0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD32570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xFD325C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_AllInControlActions = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_get_AllInControlActions { static constexpr ::std::uintptr_t rva = 0xFD25AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllInControlActions"; using Fn = Fn_get_AllInControlActions; };
    static ::Il2CppObject* get_AllInControlActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_ALLINCONTROLACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_ALLINCONTROLACTIONS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_NavigationZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NavigationZone { static constexpr ::std::uintptr_t rva = 0xFD2F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NavigationZone"; using Fn = Fn_get_NavigationZone; };
    ::RPG::UINavigation::UINavigationZone* get_NavigationZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_NAVIGATIONZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_NAVIGATIONZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Navigation = ::RPG::UINavigation::UINavigation* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Navigation { static constexpr ::std::uintptr_t rva = 0xFD2FE30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Navigation"; using Fn = Fn_get_Navigation; };
    ::RPG::UINavigation::UINavigation* get_Navigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_NAVIGATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigation* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_NAVIGATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_AutoNavigationZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_AutoNavigationZone { static constexpr ::std::uintptr_t rva = 0xFD2FBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__AutoNavigationZone"; using Fn = Fn_get_u_AutoNavigationZone; };
    ::RPG::UINavigation::UINavigationZone* get_u_AutoNavigationZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_AUTONAVIGATIONZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GET_AUTONAVIGATIONZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetNavigationZone = ::System::Void (*)(void*, ::Il2CppArray<::RPG::UINavigation::UINavigationZone*>*, const ::MethodInfo*);
    struct Hook_SetNavigationZone { static constexpr ::std::uintptr_t rva = 0xFD2FF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetNavigationZone"; using Fn = Fn_SetNavigationZone; };
    ::System::Void SetNavigationZone(::Il2CppArray<::RPG::UINavigation::UINavigationZone*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETNAVIGATIONZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::UINavigation::UINavigationZone*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETNAVIGATIONZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddNavigationZone = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_AddNavigationZone { static constexpr ::std::uintptr_t rva = 0xFD303A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddNavigationZone"; using Fn = Fn_AddNavigationZone; };
    ::System::Void AddNavigationZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ADDNAVIGATIONZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ADDNAVIGATIONZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSpecifiedNavigationZones = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSpecifiedNavigationZones { static constexpr ::std::uintptr_t rva = 0xFD305F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSpecifiedNavigationZones"; using Fn = Fn_ClearSpecifiedNavigationZones; };
    ::System::Void ClearSpecifiedNavigationZones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CLEARSPECIFIEDNAVIGATIONZONES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_CLEARSPECIFIEDNAVIGATIONZONES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetActionHintName = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetActionHintName { static constexpr ::std::uintptr_t rva = 0xFD30650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetActionHintName"; using Fn = Fn_SetActionHintName; };
    ::System::Void SetActionHintName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETACTIONHINTNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETACTIONHINTNAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetControlledByButton = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationButton*, const ::MethodInfo*);
    struct Hook_SetControlledByButton { static constexpr ::std::uintptr_t rva = 0xFD2B030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetControlledByButton"; using Fn = Fn_SetControlledByButton; };
    ::System::Void SetControlledByButton(::RPG::UINavigation::UINavigationButton* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETCONTROLLEDBYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationButton*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SETCONTROLLEDBYBUTTON_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshActionStatus = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshActionStatus { static constexpr ::std::uintptr_t rva = 0xFD2C700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshActionStatus"; using Fn = Fn_RefreshActionStatus; };
    ::System::Void RefreshActionStatus(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REFRESHACTIONSTATUS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REFRESHACTIONSTATUS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BelongToNavigationZone = ::System::Boolean (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_BelongToNavigationZone { static constexpr ::std::uintptr_t rva = 0xFD30A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BelongToNavigationZone"; using Fn = Fn_BelongToNavigationZone; };
    ::System::Boolean BelongToNavigationZone(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_BELONGTONAVIGATIONZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_BELONGTONAVIGATIONZONE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNavigationParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNavigationParentChanged { static constexpr ::std::uintptr_t rva = 0xFD23330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNavigationParentChanged"; using Fn = Fn_OnNavigationParentChanged; };
    ::System::Void OnNavigationParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONNAVIGATIONPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONNAVIGATIONPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RebindNavigationAfterHierarchyChange = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RebindNavigationAfterHierarchyChange { static constexpr ::std::uintptr_t rva = 0xFD25B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RebindNavigationAfterHierarchyChange"; using Fn = Fn_RebindNavigationAfterHierarchyChange; };
    ::System::Void RebindNavigationAfterHierarchyChange(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REBINDNAVIGATIONAFTERHIERARCHYCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REBINDNAVIGATIONAFTERHIERARCHYCHANGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0xFD30C80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Awake() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0xFD30CC0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEnable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xFD31090u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnDisable() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnLightweightActivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightActivate { static constexpr ::std::uintptr_t rva = 0xFD314D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightActivate"; using Fn = Fn_OnLightweightActivate; };
    ::System::Void OnLightweightActivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONLIGHTWEIGHTACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONLIGHTWEIGHTACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnLightweightDeactivate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnLightweightDeactivate { static constexpr ::std::uintptr_t rva = 0xFD31580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnLightweightDeactivate"; using Fn = Fn_OnLightweightDeactivate; };
    ::System::Void OnLightweightDeactivate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONLIGHTWEIGHTDEACTIVATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONLIGHTWEIGHTDEACTIVATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnTransformParentChanged = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTransformParentChanged { static constexpr ::std::uintptr_t rva = 0xFD31630u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTransformParentChanged"; using Fn = Fn_OnTransformParentChanged; };
    ::System::Void OnTransformParentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONTRANSFORMPARENTCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ONTRANSFORMPARENTCHANGED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTransformParentChanged() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_RefreshInControlHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshInControlHint { static constexpr ::std::uintptr_t rva = 0xFD306D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshInControlHint"; using Fn = Fn_RefreshInControlHint; };
    ::System::Void RefreshInControlHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REFRESHINCONTROLHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REFRESHINCONTROLHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetActionHintName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetActionHintName { static constexpr ::std::uintptr_t rva = 0xFD318D0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "GetActionHintName"; using Fn = Fn_GetActionHintName; };
    ::System::String* GetActionHintName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GETACTIONHINTNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_GETACTIONHINTNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetActionHintName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_ShouldShowInControlActionHint = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_ShouldShowInControlActionHint { static constexpr ::std::uintptr_t rva = 0xFD31910u; static constexpr int slot = 10; static constexpr ::std::string_view name = "ShouldShowInControlActionHint"; using Fn = Fn_ShouldShowInControlActionHint; };
    ::System::Boolean ShouldShowInControlActionHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SHOULDSHOWINCONTROLACTIONHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SHOULDSHOWINCONTROLACTIONHINT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ShouldShowInControlActionHint() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_IsShowTip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsShowTip { static constexpr ::std::uintptr_t rva = 0xFD31A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsShowTip"; using Fn = Fn_IsShowTip; };
    ::System::Boolean IsShowTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISSHOWTIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISSHOWTIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasValidZoneManager = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasValidZoneManager { static constexpr ::std::uintptr_t rva = 0xFD30720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasValidZoneManager"; using Fn = Fn_m_HasValidZoneManager; };
    ::System::Boolean m_HasValidZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_HASVALIDZONEMANAGER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_HASVALIDZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindValidSpecifiedZone = ::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*);
    struct Hook_m_FindValidSpecifiedZone { static constexpr ::std::uintptr_t rva = 0xFD2FA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindValidSpecifiedZone"; using Fn = Fn_m_FindValidSpecifiedZone; };
    ::RPG::UINavigation::UINavigationZone* m_FindValidSpecifiedZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_FINDVALIDSPECIFIEDZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZone* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_FINDVALIDSPECIFIEDZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SyncAutoZoneAndMarkRebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SyncAutoZoneAndMarkRebuild { static constexpr ::std::uintptr_t rva = 0xFD30B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SyncAutoZoneAndMarkRebuild"; using Fn = Fn_m_SyncAutoZoneAndMarkRebuild; };
    ::System::Void m_SyncAutoZoneAndMarkRebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SYNCAUTOZONEANDMARKREBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_SYNCAUTOZONEANDMARKREBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkZoneShouldRebuildInControlActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkZoneShouldRebuildInControlActions { static constexpr ::std::uintptr_t rva = 0xFD300C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkZoneShouldRebuildInControlActions"; using Fn = Fn_m_MarkZoneShouldRebuildInControlActions; };
    ::System::Void m_MarkZoneShouldRebuildInControlActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKZONESHOULDREBUILDINCONTROLACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKZONESHOULDREBUILDINCONTROLACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkAllManagerZonesShouldRebuildInControlActions = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkAllManagerZonesShouldRebuildInControlActions { static constexpr ::std::uintptr_t rva = 0xFD31AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkAllManagerZonesShouldRebuildInControlActions"; using Fn = Fn_m_MarkAllManagerZonesShouldRebuildInControlActions; };
    ::System::Void m_MarkAllManagerZonesShouldRebuildInControlActions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKALLMANAGERZONESSHOULDREBUILDINCONTROLACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKALLMANAGERZONESSHOULDREBUILDINCONTROLACTIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkSingleZoneShouldRebuildInControlActions = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_MarkSingleZoneShouldRebuildInControlActions { static constexpr ::std::uintptr_t rva = 0xFD30540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkSingleZoneShouldRebuildInControlActions"; using Fn = Fn_m_MarkSingleZoneShouldRebuildInControlActions; };
    ::System::Void m_MarkSingleZoneShouldRebuildInControlActions(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKSINGLEZONESHOULDREBUILDINCONTROLACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKSINGLEZONESHOULDREBUILDINCONTROLACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_MarkZoneShouldUpdateInControlHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_MarkZoneShouldUpdateInControlHints { static constexpr ::std::uintptr_t rva = 0xFD316A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkZoneShouldUpdateInControlHints"; using Fn = Fn_m_MarkZoneShouldUpdateInControlHints; };
    ::System::Void m_MarkZoneShouldUpdateInControlHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKZONESHOULDUPDATEINCONTROLHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKZONESHOULDUPDATEINCONTROLHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_MarkSingleZoneShouldUpdateInControlHints = ::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*);
    struct Hook_m_MarkSingleZoneShouldUpdateInControlHints { static constexpr ::std::uintptr_t rva = 0xFD31FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_MarkSingleZoneShouldUpdateInControlHints"; using Fn = Fn_m_MarkSingleZoneShouldUpdateInControlHints; };
    ::System::Void m_MarkSingleZoneShouldUpdateInControlHints(::RPG::UINavigation::UINavigationZone* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKSINGLEZONESHOULDUPDATEINCONTROLHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::UINavigation::UINavigationZone*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_MARKSINGLEZONESHOULDUPDATEINCONTROLHINTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddToNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_AddToNavigation { static constexpr ::std::uintptr_t rva = 0xFD30DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddToNavigation"; using Fn = Fn_m_AddToNavigation; };
    ::System::Void m_AddToNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ADDTONAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ADDTONAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RemoveFromNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RemoveFromNavigation { static constexpr ::std::uintptr_t rva = 0xFD31230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RemoveFromNavigation"; using Fn = Fn_m_RemoveFromNavigation; };
    ::System::Void m_RemoveFromNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REMOVEFROMNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_REMOVEFROMNAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ComputeActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_ComputeActive { static constexpr ::std::uintptr_t rva = 0xFD30940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ComputeActive"; using Fn = Fn_m_ComputeActive; };
    ::System::Boolean m_ComputeActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_COMPUTEACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_COMPUTEACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsZoneManagerFocused = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsZoneManagerFocused { static constexpr ::std::uintptr_t rva = 0xFD32070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsZoneManagerFocused"; using Fn = Fn_m_IsZoneManagerFocused; };
    ::System::Boolean m_IsZoneManagerFocused(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISZONEMANAGERFOCUSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISZONEMANAGERFOCUSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsBoundZoneAtTop = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsBoundZoneAtTop { static constexpr ::std::uintptr_t rva = 0xFD32330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBoundZoneAtTop"; using Fn = Fn_m_IsBoundZoneAtTop; };
    ::System::Boolean m_IsBoundZoneAtTop(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISBOUNDZONEATTOP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_UINAVIGATION_UINAVIGATIONINCONTROLACTION_ISBOUNDZONEATTOP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UINavigationInControlAction) == 0x60, "UINavigationInControlAction size mismatch");
static_assert(offsetof(UINavigationInControlAction, m_BelongToAnyNavigationZone) == 0x18, "UINavigationInControlAction.m_BelongToAnyNavigationZone offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_SpecifiedNavigationZones) == 0x20, "UINavigationInControlAction.m_SpecifiedNavigationZones offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_ActionHintName) == 0x28, "UINavigationInControlAction.m_ActionHintName offset mismatch");
static_assert(offsetof(UINavigationInControlAction, MonoInControlTip) == 0x30, "UINavigationInControlAction.MonoInControlTip offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_Navigation) == 0x38, "UINavigationInControlAction.m_Navigation offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_ControlledButton) == 0x40, "UINavigationInControlAction.m_ControlledButton offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_LastAutoNavigationZone) == 0x48, "UINavigationInControlAction.m_LastAutoNavigationZone offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_NavigationDirty) == 0x50, "UINavigationInControlAction.m_NavigationDirty offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_CurrentIndex) == 0x54, "UINavigationInControlAction.m_CurrentIndex offset mismatch");
static_assert(offsetof(UINavigationInControlAction, m_EnableCalled) == 0x58, "UINavigationInControlAction.m_EnableCalled offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::UINavigation
