#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSourceType.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceClass.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceStyle.h"
#include "unitysdk/types/InControl_BED55D/ke/KeyCombo.h"
#include "unitysdk/types/InControl_BED55D/on/OneAxisInputControl.h"

#define INCONTROL_PLAYERACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA14AF0)
#define INCONTROL_PLAYERACTION_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1DA148D0)
#define INCONTROL_PLAYERACTION_SET_NAME_OFFSET UNITYSDK_OFFSET(0x1DA148E0)
#define INCONTROL_PLAYERACTION_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1DA148F0)
#define INCONTROL_PLAYERACTION_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x1DA14900)
#define INCONTROL_PLAYERACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA14910)
#define INCONTROL_PLAYERACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA14980)
#define INCONTROL_PLAYERACTION_ADD_ONBINDINGSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DA149F0)
#define INCONTROL_PLAYERACTION_REMOVE_ONBINDINGSCHANGED_OFFSET UNITYSDK_OFFSET(0x1DA14A60)
#define INCONTROL_PLAYERACTION_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA14AD0)
#define INCONTROL_PLAYERACTION_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA14AE0)
#define INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET UNITYSDK_OFFSET(0x1DA14F90)
#define INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_2 UNITYSDK_OFFSET(0x1DA15270)
#define INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_3 UNITYSDK_OFFSET(0x1DA153A0)
#define INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_4 UNITYSDK_OFFSET(0x1DA153F0)
#define INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_5 UNITYSDK_OFFSET(0x1DA15420)
#define INCONTROL_PLAYERACTION_ADDBINDING_OFFSET UNITYSDK_OFFSET(0x1DA15480)
#define INCONTROL_PLAYERACTION_INSERTBINDINGAT_OFFSET UNITYSDK_OFFSET(0x1DA15690)
#define INCONTROL_PLAYERACTION_REPLACEBINDING_OFFSET UNITYSDK_OFFSET(0x1DA15910)
#define INCONTROL_PLAYERACTION_HASBINDING_OFFSET UNITYSDK_OFFSET(0x1DA15B00)
#define INCONTROL_PLAYERACTION_FINDBINDING_OFFSET UNITYSDK_OFFSET(0x1DA15B30)
#define INCONTROL_PLAYERACTION_HARDREMOVEBINDING_OFFSET UNITYSDK_OFFSET(0x1DA15BD0)
#define INCONTROL_PLAYERACTION_REMOVEBINDING_OFFSET UNITYSDK_OFFSET(0x1DA15EE0)
#define INCONTROL_PLAYERACTION_REMOVEBINDINGAT_OFFSET UNITYSDK_OFFSET(0x1DA15F20)
#define INCONTROL_PLAYERACTION_COUNTBINDINGSOFTYPE_OFFSET UNITYSDK_OFFSET(0x1DA15FE0)
#define INCONTROL_PLAYERACTION_REMOVEFIRSTBINDINGOFTYPE_OFFSET UNITYSDK_OFFSET(0x1DA16120)
#define INCONTROL_PLAYERACTION_INDEXOFFIRSTINVALIDBINDING_OFFSET UNITYSDK_OFFSET(0x1DA162D0)
#define INCONTROL_PLAYERACTION_CLEARBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA16410)
#define INCONTROL_PLAYERACTION_RESETBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA16500)
#define INCONTROL_PLAYERACTION_LISTENFORBINDING_OFFSET UNITYSDK_OFFSET(0x1DA16740)
#define INCONTROL_PLAYERACTION_LISTENFORBINDINGREPLACING_OFFSET UNITYSDK_OFFSET(0x1DA16750)
#define INCONTROL_PLAYERACTION_STOPLISTENINGFORBINDING_OFFSET UNITYSDK_OFFSET(0x1DA16940)
#define INCONTROL_PLAYERACTION_GET_ISLISTENINGFORBINDING_OFFSET UNITYSDK_OFFSET(0x1DA16980)
#define INCONTROL_PLAYERACTION_GET_BINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA169A0)
#define INCONTROL_PLAYERACTION_GET_UNFILTEREDBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA169B0)
#define INCONTROL_PLAYERACTION_REMOVEORPHANEDBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA169C0)
#define INCONTROL_PLAYERACTION_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA16AB0)
#define INCONTROL_PLAYERACTION_UPDATEBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA16BB0)
#define INCONTROL_PLAYERACTION_DETECTBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA17800)
#define INCONTROL_PLAYERACTION_UPDATEVISIBLEBINDINGS_OFFSET UNITYSDK_OFFSET(0x1DA15D00)
#define INCONTROL_PLAYERACTION_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1DA17E80)
#define INCONTROL_PLAYERACTION_SET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1DA16BA0)
#define INCONTROL_PLAYERACTION_GET_ACTIVEDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA17EC0)
#define INCONTROL_PLAYERACTION_GET_LASTINPUTTYPEISDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA17DB0)
#define INCONTROL_PLAYERACTION_GET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA17F00)
#define INCONTROL_PLAYERACTION_SET_LOWERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA17F10)
#define INCONTROL_PLAYERACTION_GET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA17F20)
#define INCONTROL_PLAYERACTION_SET_UPPERDEADZONE_OFFSET UNITYSDK_OFFSET(0x1DA17F30)
#define INCONTROL_PLAYERACTION_LOAD_OFFSET UNITYSDK_OFFSET(0x1DA17F40)
#define INCONTROL_PLAYERACTION_SAVE_OFFSET UNITYSDK_OFFSET(0x1DA182B0)
#define INCONTROL_PLAYERACTION_ADDDEVICEBINDING_OFFSET UNITYSDK_OFFSET(0x1DA185D0)
#define INCONTROL_PLAYERACTION_GETDEVICEBINDINGSOURCE_OFFSET UNITYSDK_OFFSET(0x1DA18630)
#define INCONTROL_PLAYERACTION_GETSTICKCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA18720)
#define INCONTROL_PLAYERACTION_UPDATECOMBO_OFFSET UNITYSDK_OFFSET(0x1DA17670)
#define INCONTROL_PLAYERACTION_GET_ISCOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA18940)
#define INCONTROL_PLAYERACTION_SET_ISCOMBOCONTROL_OFFSET UNITYSDK_OFFSET(0x1DA18950)
#define INCONTROL_PLAYERACTION_GET_ISINLEAVINGCOMBO_OFFSET UNITYSDK_OFFSET(0x1DA18960)

namespace InControl {
namespace offsets {
struct PlayerAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42439u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Owner_k_u_BackingField = 0x68u;
    static constexpr ::std::size_t kField_device = 0x70u;
    static constexpr ::std::size_t kField_activeDevice = 0x78u;
    static constexpr ::std::size_t kField_OnLastInputTypeChanged = 0x80u;
    static constexpr ::std::size_t kField_unfilteredBindings = 0x88u;
    static constexpr ::std::size_t kField_OnBindingsChanged = 0x90u;
    static constexpr ::std::size_t kField_regularBindings = 0x98u;
    static constexpr ::std::size_t kField_m_Name_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_ListenOptions = 0xA8u;
    static constexpr ::std::size_t kField_bindingSourceListeners = 0xB0u;
    static constexpr ::std::size_t kField_visibleBindings = 0xB8u;
    static constexpr ::std::size_t kField_m_UserData_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_defaultBindings = 0xC8u;
    static constexpr ::std::size_t kField_bindings = 0xD0u;
    static constexpr ::std::size_t kField_LastDeviceClass = 0xD8u;
    static constexpr ::std::size_t kField_LastDeviceStyle = 0xDCu;
    static constexpr ::std::size_t kField_triggerBindingChanged = 0xE0u;
    static constexpr ::std::size_t kField_m_IsComboControl_k_u_BackingField = 0xE1u;
    static constexpr ::std::size_t kField_m_IsComboDuringReleased = 0xE2u;
    static constexpr ::std::size_t kField_triggerBindingEnded = 0xE3u;
    static constexpr ::std::size_t kField_LastInputType = 0xE4u;
    static constexpr ::std::size_t kField_LastInputTypeChangedTick = 0xE8u;
    static constexpr ::std::size_t kField_m_ComboReleasedEndFrame = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA14AF0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1DA148D0u;
    static constexpr ::std::uintptr_t kRva_set_Name = 0x1DA148E0u;
    static constexpr ::std::uintptr_t kRva_get_Owner = 0x1DA148F0u;
    static constexpr ::std::uintptr_t kRva_set_Owner = 0x1DA14900u;
    static constexpr ::std::uintptr_t kRva_add_OnLastInputTypeChanged = 0x1DA14910u;
    static constexpr ::std::uintptr_t kRva_remove_OnLastInputTypeChanged = 0x1DA14980u;
    static constexpr ::std::uintptr_t kRva_add_OnBindingsChanged = 0x1DA149F0u;
    static constexpr ::std::uintptr_t kRva_remove_OnBindingsChanged = 0x1DA14A60u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0x1DA14AD0u;
    static constexpr ::std::uintptr_t kRva_set_UserData = 0x1DA14AE0u;
    static constexpr ::std::uintptr_t kRva_AddDefaultBinding = 0x1DA14F90u;
    static constexpr ::std::uintptr_t kRva_AddDefaultBinding_2 = 0x1DA15270u;
    static constexpr ::std::uintptr_t kRva_AddDefaultBinding_3 = 0x1DA153A0u;
    static constexpr ::std::uintptr_t kRva_AddDefaultBinding_4 = 0x1DA153F0u;
    static constexpr ::std::uintptr_t kRva_AddDefaultBinding_5 = 0x1DA15420u;
    static constexpr ::std::uintptr_t kRva_AddBinding = 0x1DA15480u;
    static constexpr ::std::uintptr_t kRva_InsertBindingAt = 0x1DA15690u;
    static constexpr ::std::uintptr_t kRva_ReplaceBinding = 0x1DA15910u;
    static constexpr ::std::uintptr_t kRva_HasBinding = 0x1DA15B00u;
    static constexpr ::std::uintptr_t kRva_FindBinding = 0x1DA15B30u;
    static constexpr ::std::uintptr_t kRva_HardRemoveBinding = 0x1DA15BD0u;
    static constexpr ::std::uintptr_t kRva_RemoveBinding = 0x1DA15EE0u;
    static constexpr ::std::uintptr_t kRva_RemoveBindingAt = 0x1DA15F20u;
    static constexpr ::std::uintptr_t kRva_CountBindingsOfType = 0x1DA15FE0u;
    static constexpr ::std::uintptr_t kRva_RemoveFirstBindingOfType = 0x1DA16120u;
    static constexpr ::std::uintptr_t kRva_IndexOfFirstInvalidBinding = 0x1DA162D0u;
    static constexpr ::std::uintptr_t kRva_ClearBindings = 0x1DA16410u;
    static constexpr ::std::uintptr_t kRva_ResetBindings = 0x1DA16500u;
    static constexpr ::std::uintptr_t kRva_ListenForBinding = 0x1DA16740u;
    static constexpr ::std::uintptr_t kRva_ListenForBindingReplacing = 0x1DA16750u;
    static constexpr ::std::uintptr_t kRva_StopListeningForBinding = 0x1DA16940u;
    static constexpr ::std::uintptr_t kRva_get_IsListeningForBinding = 0x1DA16980u;
    static constexpr ::std::uintptr_t kRva_get_Bindings = 0x1DA169A0u;
    static constexpr ::std::uintptr_t kRva_get_UnfilteredBindings = 0x1DA169B0u;
    static constexpr ::std::uintptr_t kRva_RemoveOrphanedBindings = 0x1DA169C0u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA16AB0u;
    static constexpr ::std::uintptr_t kRva_UpdateBindings = 0x1DA16BB0u;
    static constexpr ::std::uintptr_t kRva_DetectBindings = 0x1DA17800u;
    static constexpr ::std::uintptr_t kRva_UpdateVisibleBindings = 0x1DA15D00u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0x1DA17E80u;
    static constexpr ::std::uintptr_t kRva_set_Device = 0x1DA16BA0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveDevice = 0x1DA17EC0u;
    static constexpr ::std::uintptr_t kRva_get_LastInputTypeIsDevice = 0x1DA17DB0u;
    static constexpr ::std::uintptr_t kRva_get_LowerDeadZone = 0x1DA17F00u;
    static constexpr ::std::uintptr_t kRva_set_LowerDeadZone = 0x1DA17F10u;
    static constexpr ::std::uintptr_t kRva_get_UpperDeadZone = 0x1DA17F20u;
    static constexpr ::std::uintptr_t kRva_set_UpperDeadZone = 0x1DA17F30u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1DA17F40u;
    static constexpr ::std::uintptr_t kRva_Save = 0x1DA182B0u;
    static constexpr ::std::uintptr_t kRva_AddDeviceBinding = 0x1DA185D0u;
    static constexpr ::std::uintptr_t kRva_GetDeviceBindingSource = 0x1DA18630u;
    static constexpr ::std::uintptr_t kRva_GetStickControl = 0x1DA18720u;
    static constexpr ::std::uintptr_t kRva_m_UpdateCombo = 0x1DA17670u;
    static constexpr ::std::uintptr_t kRva_get_IsComboControl = 0x1DA18940u;
    static constexpr ::std::uintptr_t kRva_set_IsComboControl = 0x1DA18950u;
    static constexpr ::std::uintptr_t kRva_get_IsInLeavingCombo = 0x1DA18960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerAction_TypeDefinitionIndex = 42439u;
#pragma pack(push, 1)
class PlayerAction : public ::InControl::OneAxisInputControl {
public:
    ::InControl::PlayerActionSet* m_Owner_k_u_BackingField; // 0x68
    ::InControl::InputDevice* device; // 0x70
    ::InControl::InputDevice* activeDevice; // 0x78
    ::Il2CppObject* OnLastInputTypeChanged; // 0x80
    ::Il2CppObject* unfilteredBindings; // 0x88
    ::System::Action* OnBindingsChanged; // 0x90
    ::Il2CppList<::InControl::BindingSource*>* regularBindings; // 0x98
    ::System::String* m_Name_k_u_BackingField; // 0xA0
    ::InControl::BindingListenOptions* ListenOptions; // 0xA8
    ::Il2CppArray<::InControl::BindingSourceListener*>* bindingSourceListeners; // 0xB0
    ::Il2CppList<::InControl::BindingSource*>* visibleBindings; // 0xB8
    ::Il2CppObject* m_UserData_k_u_BackingField; // 0xC0
    ::Il2CppList<::InControl::BindingSource*>* defaultBindings; // 0xC8
    ::Il2CppObject* bindings; // 0xD0
    ::InControl::InputDeviceClass LastDeviceClass; // 0xD8
    ::InControl::InputDeviceStyle LastDeviceStyle; // 0xDC
    ::System::Boolean triggerBindingChanged; // 0xE0
    ::System::Boolean m_IsComboControl_k_u_BackingField; // 0xE1
    ::System::Boolean m_IsComboDuringReleased; // 0xE2
    ::System::Boolean triggerBindingEnded; // 0xE3
    ::InControl::BindingSourceType LastInputType; // 0xE4
    ::System::UInt64 LastInputTypeChangedTick; // 0xE8
    ::System::UInt64 m_ComboReleasedEndFrame; // 0xF0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, ::InControl::PlayerActionSet*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA14AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, ::InControl::PlayerActionSet* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::InControl::PlayerActionSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1DA148D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Name = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Name { static constexpr ::std::uintptr_t rva = 0x1DA148E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Name"; using Fn = Fn_set_Name; };
    ::System::Void set_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_NAME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Owner = ::InControl::PlayerActionSet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Owner { static constexpr ::std::uintptr_t rva = 0x1DA148F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Owner"; using Fn = Fn_get_Owner; };
    ::InControl::PlayerActionSet* get_Owner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_OWNER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerActionSet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_OWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Owner = ::System::Void (*)(void*, ::InControl::PlayerActionSet*, const ::MethodInfo*);
    struct Hook_set_Owner { static constexpr ::std::uintptr_t rva = 0x1DA14900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Owner"; using Fn = Fn_set_Owner; };
    ::System::Void set_Owner(::InControl::PlayerActionSet* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_OWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerActionSet*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_OWNER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA14910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLastInputTypeChanged"; using Fn = Fn_add_OnLastInputTypeChanged; };
    ::System::Void add_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADD_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA14980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLastInputTypeChanged"; using Fn = Fn_remove_OnLastInputTypeChanged; };
    ::System::Void remove_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnBindingsChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnBindingsChanged { static constexpr ::std::uintptr_t rva = 0x1DA149F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnBindingsChanged"; using Fn = Fn_add_OnBindingsChanged; };
    ::System::Void add_OnBindingsChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADD_ONBINDINGSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADD_ONBINDINGSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnBindingsChanged = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnBindingsChanged { static constexpr ::std::uintptr_t rva = 0x1DA14A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnBindingsChanged"; using Fn = Fn_remove_OnBindingsChanged; };
    ::System::Void remove_OnBindingsChanged(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REMOVE_ONBINDINGSCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REMOVE_ONBINDINGSCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0x1DA14AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::Il2CppObject* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserData { static constexpr ::std::uintptr_t rva = 0x1DA14AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserData"; using Fn = Fn_set_UserData; };
    ::System::Void set_UserData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_USERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultBinding = ::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_AddDefaultBinding { static constexpr ::std::uintptr_t rva = 0x1DA14F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultBinding"; using Fn = Fn_AddDefaultBinding; };
    ::System::Void AddDefaultBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultBinding_2 = ::System::Void (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*);
    struct Hook_AddDefaultBinding_2 { static constexpr ::std::uintptr_t rva = 0x1DA15270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultBinding"; using Fn = Fn_AddDefaultBinding_2; };
    ::System::Void AddDefaultBinding_2(::Il2CppArray<::InControl::Key>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::Key>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultBinding_3 = ::System::Void (*)(void*, ::InControl::KeyCombo, const ::MethodInfo*);
    struct Hook_AddDefaultBinding_3 { static constexpr ::std::uintptr_t rva = 0x1DA153A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultBinding"; using Fn = Fn_AddDefaultBinding_3; };
    ::System::Void AddDefaultBinding_3(::InControl::KeyCombo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::KeyCombo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultBinding_4 = ::System::Void (*)(void*, ::InControl::Mouse, const ::MethodInfo*);
    struct Hook_AddDefaultBinding_4 { static constexpr ::std::uintptr_t rva = 0x1DA153F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultBinding"; using Fn = Fn_AddDefaultBinding_4; };
    ::System::Void AddDefaultBinding_4(::InControl::Mouse a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::Mouse, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_4);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDefaultBinding_5 = ::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_AddDefaultBinding_5 { static constexpr ::std::uintptr_t rva = 0x1DA15420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDefaultBinding"; using Fn = Fn_AddDefaultBinding_5; };
    ::System::Void AddDefaultBinding_5(::InControl::InputControlType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDDEFAULTBINDING_OFFSET_5);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddBinding = ::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_AddBinding { static constexpr ::std::uintptr_t rva = 0x1DA15480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddBinding"; using Fn = Fn_AddBinding; };
    ::System::Boolean AddBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_InsertBindingAt = ::System::Boolean (*)(void*, ::System::Int32, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_InsertBindingAt { static constexpr ::std::uintptr_t rva = 0x1DA15690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertBindingAt"; using Fn = Fn_InsertBindingAt; };
    ::System::Boolean InsertBindingAt(::System::Int32 a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_INSERTBINDINGAT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_INSERTBINDINGAT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ReplaceBinding = ::System::Boolean (*)(void*, ::InControl::BindingSource*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_ReplaceBinding { static constexpr ::std::uintptr_t rva = 0x1DA15910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReplaceBinding"; using Fn = Fn_ReplaceBinding; };
    ::System::Boolean ReplaceBinding(::InControl::BindingSource* a1, ::InControl::BindingSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REPLACEBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REPLACEBINDING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasBinding = ::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_HasBinding { static constexpr ::std::uintptr_t rva = 0x1DA15B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBinding"; using Fn = Fn_HasBinding; };
    ::System::Boolean HasBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_HASBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_HASBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FindBinding = ::InControl::BindingSource* (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_FindBinding { static constexpr ::std::uintptr_t rva = 0x1DA15B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindBinding"; using Fn = Fn_FindBinding; };
    ::InControl::BindingSource* FindBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_FINDBINDING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingSource* (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_FINDBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HardRemoveBinding = ::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_HardRemoveBinding { static constexpr ::std::uintptr_t rva = 0x1DA15BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HardRemoveBinding"; using Fn = Fn_HardRemoveBinding; };
    ::System::Void HardRemoveBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_HARDREMOVEBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_HARDREMOVEBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveBinding = ::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_RemoveBinding { static constexpr ::std::uintptr_t rva = 0x1DA15EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBinding"; using Fn = Fn_RemoveBinding; };
    ::System::Void RemoveBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REMOVEBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REMOVEBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveBindingAt = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveBindingAt { static constexpr ::std::uintptr_t rva = 0x1DA15F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBindingAt"; using Fn = Fn_RemoveBindingAt; };
    ::System::Void RemoveBindingAt(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REMOVEBINDINGAT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REMOVEBINDINGAT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CountBindingsOfType = ::System::Int32 (*)(void*, ::InControl::BindingSourceType, const ::MethodInfo*);
    struct Hook_CountBindingsOfType { static constexpr ::std::uintptr_t rva = 0x1DA15FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CountBindingsOfType"; using Fn = Fn_CountBindingsOfType; };
    ::System::Int32 CountBindingsOfType(::InControl::BindingSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_COUNTBINDINGSOFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::InControl::BindingSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_COUNTBINDINGSOFTYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveFirstBindingOfType = ::System::Void (*)(void*, ::InControl::BindingSourceType, const ::MethodInfo*);
    struct Hook_RemoveFirstBindingOfType { static constexpr ::std::uintptr_t rva = 0x1DA16120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFirstBindingOfType"; using Fn = Fn_RemoveFirstBindingOfType; };
    ::System::Void RemoveFirstBindingOfType(::InControl::BindingSourceType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REMOVEFIRSTBINDINGOFTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSourceType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REMOVEFIRSTBINDINGOFTYPE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IndexOfFirstInvalidBinding = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_IndexOfFirstInvalidBinding { static constexpr ::std::uintptr_t rva = 0x1DA162D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IndexOfFirstInvalidBinding"; using Fn = Fn_IndexOfFirstInvalidBinding; };
    ::System::Int32 IndexOfFirstInvalidBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_INDEXOFFIRSTINVALIDBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_INDEXOFFIRSTINVALIDBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearBindings { static constexpr ::std::uintptr_t rva = 0x1DA16410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearBindings"; using Fn = Fn_ClearBindings; };
    ::System::Void ClearBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_CLEARBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_CLEARBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetBindings { static constexpr ::std::uintptr_t rva = 0x1DA16500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetBindings"; using Fn = Fn_ResetBindings; };
    ::System::Void ResetBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_RESETBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_RESETBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ListenForBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ListenForBinding { static constexpr ::std::uintptr_t rva = 0x1DA16740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListenForBinding"; using Fn = Fn_ListenForBinding; };
    ::System::Void ListenForBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_LISTENFORBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_LISTENFORBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ListenForBindingReplacing = ::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_ListenForBindingReplacing { static constexpr ::std::uintptr_t rva = 0x1DA16750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ListenForBindingReplacing"; using Fn = Fn_ListenForBindingReplacing; };
    ::System::Void ListenForBindingReplacing(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_LISTENFORBINDINGREPLACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_LISTENFORBINDINGREPLACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_StopListeningForBinding = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StopListeningForBinding { static constexpr ::std::uintptr_t rva = 0x1DA16940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "StopListeningForBinding"; using Fn = Fn_StopListeningForBinding; };
    ::System::Void StopListeningForBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_STOPLISTENINGFORBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_STOPLISTENINGFORBINDING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsListeningForBinding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsListeningForBinding { static constexpr ::std::uintptr_t rva = 0x1DA16980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsListeningForBinding"; using Fn = Fn_get_IsListeningForBinding; };
    ::System::Boolean get_IsListeningForBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_ISLISTENINGFORBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_ISLISTENINGFORBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Bindings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bindings { static constexpr ::std::uintptr_t rva = 0x1DA169A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Bindings"; using Fn = Fn_get_Bindings; };
    ::Il2CppObject* get_Bindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_BINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_BINDINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnfilteredBindings = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnfilteredBindings { static constexpr ::std::uintptr_t rva = 0x1DA169B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnfilteredBindings"; using Fn = Fn_get_UnfilteredBindings; };
    ::Il2CppObject* get_UnfilteredBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_UNFILTEREDBINDINGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_UNFILTEREDBINDINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_RemoveOrphanedBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RemoveOrphanedBindings { static constexpr ::std::uintptr_t rva = 0x1DA169C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveOrphanedBindings"; using Fn = Fn_RemoveOrphanedBindings; };
    ::System::Void RemoveOrphanedBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_REMOVEORPHANEDBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_REMOVEORPHANEDBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA16AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, ::InControl::InputDevice* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateBindings = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_UpdateBindings { static constexpr ::std::uintptr_t rva = 0x1DA16BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateBindings"; using Fn = Fn_UpdateBindings; };
    ::System::Void UpdateBindings(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_UPDATEBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_UPDATEBINDINGS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DetectBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DetectBindings { static constexpr ::std::uintptr_t rva = 0x1DA17800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DetectBindings"; using Fn = Fn_DetectBindings; };
    ::System::Void DetectBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_DETECTBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_DETECTBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateVisibleBindings = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateVisibleBindings { static constexpr ::std::uintptr_t rva = 0x1DA15D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateVisibleBindings"; using Fn = Fn_UpdateVisibleBindings; };
    ::System::Void UpdateVisibleBindings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_UPDATEVISIBLEBINDINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_UPDATEVISIBLEBINDINGS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Device = ::InControl::InputDevice* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0x1DA17E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    ::InControl::InputDevice* get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_DEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Device = ::System::Void (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_set_Device { static constexpr ::std::uintptr_t rva = 0x1DA16BA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Device"; using Fn = Fn_set_Device; };
    ::System::Void set_Device(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_DEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_DEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveDevice = ::InControl::InputDevice* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveDevice { static constexpr ::std::uintptr_t rva = 0x1DA17EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveDevice"; using Fn = Fn_get_ActiveDevice; };
    ::InControl::InputDevice* get_ActiveDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_ACTIVEDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_ACTIVEDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastInputTypeIsDevice = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastInputTypeIsDevice { static constexpr ::std::uintptr_t rva = 0x1DA17DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastInputTypeIsDevice"; using Fn = Fn_get_LastInputTypeIsDevice; };
    ::System::Boolean get_LastInputTypeIsDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_LASTINPUTTYPEISDEVICE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_LASTINPUTTYPEISDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LowerDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA17F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LowerDeadZone"; using Fn = Fn_get_LowerDeadZone; };
    ::System::Single get_LowerDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_LOWERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_LOWERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LowerDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_LowerDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA17F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LowerDeadZone"; using Fn = Fn_set_LowerDeadZone; };
    ::System::Void set_LowerDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_LOWERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_LOWERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpperDeadZone = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA17F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpperDeadZone"; using Fn = Fn_get_UpperDeadZone; };
    ::System::Single get_UpperDeadZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_UPPERDEADZONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_UPPERDEADZONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpperDeadZone = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_UpperDeadZone { static constexpr ::std::uintptr_t rva = 0x1DA17F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpperDeadZone"; using Fn = Fn_set_UpperDeadZone; };
    ::System::Void set_UpperDeadZone(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_UPPERDEADZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_UPPERDEADZONE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1DA17F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::IO::BinaryReader* a1, ::System::UInt16 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryReader*, ::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_LOAD_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Save = ::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1DA182B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::Void Save(::System::IO::BinaryWriter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SAVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::IO::BinaryWriter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SAVE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddDeviceBinding = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*);
    struct Hook_AddDeviceBinding { static constexpr ::std::uintptr_t rva = 0x1DA185D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddDeviceBinding"; using Fn = Fn_AddDeviceBinding; };
    ::System::Void AddDeviceBinding(::Il2CppArray<::InControl::InputControlType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_ADDDEVICEBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_ADDDEVICEBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDeviceBindingSource = ::InControl::DeviceBindingSource* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDeviceBindingSource { static constexpr ::std::uintptr_t rva = 0x1DA18630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDeviceBindingSource"; using Fn = Fn_GetDeviceBindingSource; };
    ::InControl::DeviceBindingSource* GetDeviceBindingSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GETDEVICEBINDINGSOURCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::DeviceBindingSource* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GETDEVICEBINDINGSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetStickControl = ::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*);
    struct Hook_GetStickControl { static constexpr ::std::uintptr_t rva = 0x1DA18720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetStickControl"; using Fn = Fn_GetStickControl; };
    ::InControl::TwoAxisInputControl* GetStickControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GETSTICKCONTROL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::TwoAxisInputControl* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GETSTICKCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateCombo = ::System::Void (*)(void*, ::System::UInt64, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_m_UpdateCombo { static constexpr ::std::uintptr_t rva = 0x1DA17670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateCombo"; using Fn = Fn_m_UpdateCombo; };
    ::System::Void m_UpdateCombo(::System::UInt64 a1, ::InControl::InputDevice* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_UPDATECOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_UPDATECOMBO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsComboControl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsComboControl { static constexpr ::std::uintptr_t rva = 0x1DA18940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsComboControl"; using Fn = Fn_get_IsComboControl; };
    ::System::Boolean get_IsComboControl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_ISCOMBOCONTROL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_ISCOMBOCONTROL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsComboControl = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsComboControl { static constexpr ::std::uintptr_t rva = 0x1DA18950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsComboControl"; using Fn = Fn_set_IsComboControl; };
    ::System::Void set_IsComboControl(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_SET_ISCOMBOCONTROL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_SET_ISCOMBOCONTROL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInLeavingCombo = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInLeavingCombo { static constexpr ::std::uintptr_t rva = 0x1DA18960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInLeavingCombo"; using Fn = Fn_get_IsInLeavingCombo; };
    ::System::Boolean get_IsInLeavingCombo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTION_GET_ISINLEAVINGCOMBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTION_GET_ISINLEAVINGCOMBO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerAction) == 0xF8, "PlayerAction size mismatch");
static_assert(offsetof(PlayerAction, m_Owner_k_u_BackingField) == 0x68, "PlayerAction.m_Owner_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerAction, device) == 0x70, "PlayerAction.device offset mismatch");
static_assert(offsetof(PlayerAction, activeDevice) == 0x78, "PlayerAction.activeDevice offset mismatch");
static_assert(offsetof(PlayerAction, OnLastInputTypeChanged) == 0x80, "PlayerAction.OnLastInputTypeChanged offset mismatch");
static_assert(offsetof(PlayerAction, unfilteredBindings) == 0x88, "PlayerAction.unfilteredBindings offset mismatch");
static_assert(offsetof(PlayerAction, OnBindingsChanged) == 0x90, "PlayerAction.OnBindingsChanged offset mismatch");
static_assert(offsetof(PlayerAction, regularBindings) == 0x98, "PlayerAction.regularBindings offset mismatch");
static_assert(offsetof(PlayerAction, m_Name_k_u_BackingField) == 0xA0, "PlayerAction.m_Name_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerAction, ListenOptions) == 0xA8, "PlayerAction.ListenOptions offset mismatch");
static_assert(offsetof(PlayerAction, bindingSourceListeners) == 0xB0, "PlayerAction.bindingSourceListeners offset mismatch");
static_assert(offsetof(PlayerAction, visibleBindings) == 0xB8, "PlayerAction.visibleBindings offset mismatch");
static_assert(offsetof(PlayerAction, m_UserData_k_u_BackingField) == 0xC0, "PlayerAction.m_UserData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerAction, defaultBindings) == 0xC8, "PlayerAction.defaultBindings offset mismatch");
static_assert(offsetof(PlayerAction, bindings) == 0xD0, "PlayerAction.bindings offset mismatch");
static_assert(offsetof(PlayerAction, LastDeviceClass) == 0xD8, "PlayerAction.LastDeviceClass offset mismatch");
static_assert(offsetof(PlayerAction, LastDeviceStyle) == 0xDC, "PlayerAction.LastDeviceStyle offset mismatch");
static_assert(offsetof(PlayerAction, triggerBindingChanged) == 0xE0, "PlayerAction.triggerBindingChanged offset mismatch");
static_assert(offsetof(PlayerAction, m_IsComboControl_k_u_BackingField) == 0xE1, "PlayerAction.m_IsComboControl_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerAction, m_IsComboDuringReleased) == 0xE2, "PlayerAction.m_IsComboDuringReleased offset mismatch");
static_assert(offsetof(PlayerAction, triggerBindingEnded) == 0xE3, "PlayerAction.triggerBindingEnded offset mismatch");
static_assert(offsetof(PlayerAction, LastInputType) == 0xE4, "PlayerAction.LastInputType offset mismatch");
static_assert(offsetof(PlayerAction, LastInputTypeChangedTick) == 0xE8, "PlayerAction.LastInputTypeChangedTick offset mismatch");
static_assert(offsetof(PlayerAction, m_ComboReleasedEndFrame) == 0xF0, "PlayerAction.m_ComboReleasedEndFrame offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
