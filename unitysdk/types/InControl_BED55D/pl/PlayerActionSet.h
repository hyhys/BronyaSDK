#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/bi/BindingSourceType.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceClass.h"
#include "unitysdk/types/InControl_BED55D/in/InputDeviceStyle.h"

#define INCONTROL_PLAYERACTIONSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1DA18B80)
#define INCONTROL_PLAYERACTIONSET_GET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1DA189C0)
#define INCONTROL_PLAYERACTIONSET_SET_DEVICE_OFFSET UNITYSDK_OFFSET(0x1DA189D0)
#define INCONTROL_PLAYERACTIONSET_GET_INCLUDEDEVICES_OFFSET UNITYSDK_OFFSET(0x1DA189E0)
#define INCONTROL_PLAYERACTIONSET_SET_INCLUDEDEVICES_OFFSET UNITYSDK_OFFSET(0x1DA189F0)
#define INCONTROL_PLAYERACTIONSET_GET_EXCLUDEDEVICES_OFFSET UNITYSDK_OFFSET(0x1DA18A00)
#define INCONTROL_PLAYERACTIONSET_SET_EXCLUDEDEVICES_OFFSET UNITYSDK_OFFSET(0x1DA18A10)
#define INCONTROL_PLAYERACTIONSET_GET_ACTIONS_OFFSET UNITYSDK_OFFSET(0x1DA18A20)
#define INCONTROL_PLAYERACTIONSET_SET_ACTIONS_OFFSET UNITYSDK_OFFSET(0x1DA18A30)
#define INCONTROL_PLAYERACTIONSET_GET_UPDATETICK_OFFSET UNITYSDK_OFFSET(0x1DA18A40)
#define INCONTROL_PLAYERACTIONSET_SET_UPDATETICK_OFFSET UNITYSDK_OFFSET(0x1DA18A50)
#define INCONTROL_PLAYERACTIONSET_ADD_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA18A60)
#define INCONTROL_PLAYERACTIONSET_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET UNITYSDK_OFFSET(0x1DA18AC0)
#define INCONTROL_PLAYERACTIONSET_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1DA18B20)
#define INCONTROL_PLAYERACTIONSET_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0x1DA18B30)
#define INCONTROL_PLAYERACTIONSET_GET_PREVENTINPUTWHILELISTENINGFORBINDING_OFFSET UNITYSDK_OFFSET(0x1DA18B40)
#define INCONTROL_PLAYERACTIONSET_SET_PREVENTINPUTWHILELISTENINGFORBINDING_OFFSET UNITYSDK_OFFSET(0x1DA18B50)
#define INCONTROL_PLAYERACTIONSET_GET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA18B60)
#define INCONTROL_PLAYERACTIONSET_SET_USERDATA_OFFSET UNITYSDK_OFFSET(0x1DA18B70)
#define INCONTROL_PLAYERACTIONSET_DESTROY_OFFSET UNITYSDK_OFFSET(0x1DA18D30)
#define INCONTROL_PLAYERACTIONSET_CREATEPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x1DA18DA0)
#define INCONTROL_PLAYERACTIONSET_ADDPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x1DA14DE0)
#define INCONTROL_PLAYERACTIONSET_CREATEONEAXISPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x1DA19240)
#define INCONTROL_PLAYERACTIONSET_CREATETWOAXISPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x1DA19370)
#define INCONTROL_PLAYERACTIONSET_REMOVETOWAXISPLAYERACTION_OFFSET UNITYSDK_OFFSET(0x1DA194D0)
#define INCONTROL_PLAYERACTIONSET_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x1DA19530)
#define INCONTROL_PLAYERACTIONSET_GETPLAYERACTIONBYNAME_OFFSET UNITYSDK_OFFSET(0x1DA19610)
#define INCONTROL_PLAYERACTIONSET_UPDATE_OFFSET UNITYSDK_OFFSET(0x1DA19690)
#define INCONTROL_PLAYERACTIONSET_RESET_OFFSET UNITYSDK_OFFSET(0x1DA19ED0)
#define INCONTROL_PLAYERACTIONSET_FINDACTIVEDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA18DE0)
#define INCONTROL_PLAYERACTIONSET_CLEARINPUTSTATE_OFFSET UNITYSDK_OFFSET(0x1DA19F50)
#define INCONTROL_PLAYERACTIONSET_HASBINDING_OFFSET UNITYSDK_OFFSET(0x1DA17DD0)
#define INCONTROL_PLAYERACTIONSET_REMOVEBINDING_OFFSET UNITYSDK_OFFSET(0x1DA1A0E0)
#define INCONTROL_PLAYERACTIONSET_GET_ISLISTENINGFORBINDING_OFFSET UNITYSDK_OFFSET(0x1DA17DA0)
#define INCONTROL_PLAYERACTIONSET_GET_LISTENOPTIONS_OFFSET UNITYSDK_OFFSET(0x1DA1A1A0)
#define INCONTROL_PLAYERACTIONSET_SET_LISTENOPTIONS_OFFSET UNITYSDK_OFFSET(0x1DA1A1B0)
#define INCONTROL_PLAYERACTIONSET_GET_ACTIVEDEVICE_OFFSET UNITYSDK_OFFSET(0x1DA1A1F0)
#define INCONTROL_PLAYERACTIONSET_SAVEDATA_OFFSET UNITYSDK_OFFSET(0x1DA1A230)
#define INCONTROL_PLAYERACTIONSET_LOADDATA_OFFSET UNITYSDK_OFFSET(0x1DA1A8C0)
#define INCONTROL_PLAYERACTIONSET_SAVE_OFFSET UNITYSDK_OFFSET(0x1DA1AFE0)
#define INCONTROL_PLAYERACTIONSET_LOAD_OFFSET UNITYSDK_OFFSET(0x1DA1B040)
#define INCONTROL_PLAYERACTIONSET_CLEARACTIONSTATEWHENCOMBO_OFFSET UNITYSDK_OFFSET(0x1DA1B140)

namespace InControl {
namespace offsets {
struct PlayerActionSet_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42440u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_actionsByName = 0x10u;
    static constexpr ::std::size_t kField_m_UserData_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_actions = 0x20u;
    static constexpr ::std::size_t kField_m_Device_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_oneAxisActions = 0x30u;
    static constexpr ::std::size_t kField_m_IncludeDevices_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_ExcludeDevices_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_OnLastInputTypeChanged = 0x48u;
    static constexpr ::std::size_t kField_activeDevice = 0x50u;
    static constexpr ::std::size_t kField_twoAxisActions = 0x58u;
    static constexpr ::std::size_t kField_m_Actions_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_listenOptions = 0x68u;
    static constexpr ::std::size_t kField_listenWithAction = 0x70u;
    static constexpr ::std::size_t kField_LastDeviceClass = 0x78u;
    static constexpr ::std::size_t kField_LastDeviceStyle = 0x7Cu;
    static constexpr ::std::size_t kField_LastInputType = 0x80u;
    static constexpr ::std::size_t kField_m_PreventInputWhileListeningForBinding_k_u_BackingField = 0x84u;
    static constexpr ::std::size_t kField_m_Enabled_k_u_BackingField = 0x85u;
    static constexpr ::std::size_t kField_m_UpdateTick_k_u_BackingField = 0x88u;
    static constexpr ::std::size_t kField_LastInputTypeChangedTick = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DA18B80u;
    static constexpr ::std::uintptr_t kRva_get_Device = 0x1DA189C0u;
    static constexpr ::std::uintptr_t kRva_set_Device = 0x1DA189D0u;
    static constexpr ::std::uintptr_t kRva_get_IncludeDevices = 0x1DA189E0u;
    static constexpr ::std::uintptr_t kRva_set_IncludeDevices = 0x1DA189F0u;
    static constexpr ::std::uintptr_t kRva_get_ExcludeDevices = 0x1DA18A00u;
    static constexpr ::std::uintptr_t kRva_set_ExcludeDevices = 0x1DA18A10u;
    static constexpr ::std::uintptr_t kRva_get_Actions = 0x1DA18A20u;
    static constexpr ::std::uintptr_t kRva_set_Actions = 0x1DA18A30u;
    static constexpr ::std::uintptr_t kRva_get_UpdateTick = 0x1DA18A40u;
    static constexpr ::std::uintptr_t kRva_set_UpdateTick = 0x1DA18A50u;
    static constexpr ::std::uintptr_t kRva_add_OnLastInputTypeChanged = 0x1DA18A60u;
    static constexpr ::std::uintptr_t kRva_remove_OnLastInputTypeChanged = 0x1DA18AC0u;
    static constexpr ::std::uintptr_t kRva_get_Enabled = 0x1DA18B20u;
    static constexpr ::std::uintptr_t kRva_set_Enabled = 0x1DA18B30u;
    static constexpr ::std::uintptr_t kRva_get_PreventInputWhileListeningForBinding = 0x1DA18B40u;
    static constexpr ::std::uintptr_t kRva_set_PreventInputWhileListeningForBinding = 0x1DA18B50u;
    static constexpr ::std::uintptr_t kRva_get_UserData = 0x1DA18B60u;
    static constexpr ::std::uintptr_t kRva_set_UserData = 0x1DA18B70u;
    static constexpr ::std::uintptr_t kRva_Destroy = 0x1DA18D30u;
    static constexpr ::std::uintptr_t kRva_CreatePlayerAction = 0x1DA18DA0u;
    static constexpr ::std::uintptr_t kRva_AddPlayerAction = 0x1DA14DE0u;
    static constexpr ::std::uintptr_t kRva_CreateOneAxisPlayerAction = 0x1DA19240u;
    static constexpr ::std::uintptr_t kRva_CreateTwoAxisPlayerAction = 0x1DA19370u;
    static constexpr ::std::uintptr_t kRva_RemoveTowAxisPlayerAction = 0x1DA194D0u;
    static constexpr ::std::uintptr_t kRva_get_Item = 0x1DA19530u;
    static constexpr ::std::uintptr_t kRva_GetPlayerActionByName = 0x1DA19610u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1DA19690u;
    static constexpr ::std::uintptr_t kRva_Reset = 0x1DA19ED0u;
    static constexpr ::std::uintptr_t kRva_FindActiveDevice = 0x1DA18DE0u;
    static constexpr ::std::uintptr_t kRva_ClearInputState = 0x1DA19F50u;
    static constexpr ::std::uintptr_t kRva_HasBinding = 0x1DA17DD0u;
    static constexpr ::std::uintptr_t kRva_RemoveBinding = 0x1DA1A0E0u;
    static constexpr ::std::uintptr_t kRva_get_IsListeningForBinding = 0x1DA17DA0u;
    static constexpr ::std::uintptr_t kRva_get_ListenOptions = 0x1DA1A1A0u;
    static constexpr ::std::uintptr_t kRva_set_ListenOptions = 0x1DA1A1B0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveDevice = 0x1DA1A1F0u;
    static constexpr ::std::uintptr_t kRva_SaveData = 0x1DA1A230u;
    static constexpr ::std::uintptr_t kRva_LoadData = 0x1DA1A8C0u;
    static constexpr ::std::uintptr_t kRva_Save = 0x1DA1AFE0u;
    static constexpr ::std::uintptr_t kRva_Load = 0x1DA1B040u;
    static constexpr ::std::uintptr_t kRva_ClearActionStateWhenCombo = 0x1DA1B140u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlayerActionSet_TypeDefinitionIndex = 42440u;
#pragma pack(push, 1)
class PlayerActionSet : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::InControl::PlayerAction*>* actionsByName; // 0x10
    ::Il2CppObject* m_UserData_k_u_BackingField; // 0x18
    ::Il2CppList<::InControl::PlayerAction*>* actions; // 0x20
    ::InControl::InputDevice* m_Device_k_u_BackingField; // 0x28
    ::Il2CppList<::InControl::PlayerOneAxisAction*>* oneAxisActions; // 0x30
    ::Il2CppList<::InControl::InputDevice*>* m_IncludeDevices_k_u_BackingField; // 0x38
    ::Il2CppList<::InControl::InputDevice*>* m_ExcludeDevices_k_u_BackingField; // 0x40
    ::Il2CppObject* OnLastInputTypeChanged; // 0x48
    ::InControl::InputDevice* activeDevice; // 0x50
    ::Il2CppList<::InControl::PlayerTwoAxisAction*>* twoAxisActions; // 0x58
    ::Il2CppObject* m_Actions_k_u_BackingField; // 0x60
    ::InControl::BindingListenOptions* listenOptions; // 0x68
    ::InControl::PlayerAction* listenWithAction; // 0x70
    ::InControl::InputDeviceClass LastDeviceClass; // 0x78
    ::InControl::InputDeviceStyle LastDeviceStyle; // 0x7C
    ::InControl::BindingSourceType LastInputType; // 0x80
    ::System::Boolean m_PreventInputWhileListeningForBinding_k_u_BackingField; // 0x84
    ::System::Boolean m_Enabled_k_u_BackingField; // 0x85
    ::std::uint8_t _pad_0x86[0x2];
    ::System::UInt64 m_UpdateTick_k_u_BackingField; // 0x88
    ::System::UInt64 LastInputTypeChangedTick; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DA18B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Device = ::InControl::InputDevice* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Device { static constexpr ::std::uintptr_t rva = 0x1DA189C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Device"; using Fn = Fn_get_Device; };
    ::InControl::InputDevice* get_Device(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_DEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_DEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Device = ::System::Void (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*);
    struct Hook_set_Device { static constexpr ::std::uintptr_t rva = 0x1DA189D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Device"; using Fn = Fn_set_Device; };
    ::System::Void set_Device(::InControl::InputDevice* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_DEVICE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::InputDevice*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_DEVICE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IncludeDevices = ::Il2CppList<::InControl::InputDevice*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IncludeDevices { static constexpr ::std::uintptr_t rva = 0x1DA189E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IncludeDevices"; using Fn = Fn_get_IncludeDevices; };
    ::Il2CppList<::InControl::InputDevice*>* get_IncludeDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_INCLUDEDEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::InControl::InputDevice*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_INCLUDEDEVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IncludeDevices = ::System::Void (*)(void*, ::Il2CppList<::InControl::InputDevice*>*, const ::MethodInfo*);
    struct Hook_set_IncludeDevices { static constexpr ::std::uintptr_t rva = 0x1DA189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IncludeDevices"; using Fn = Fn_set_IncludeDevices; };
    ::System::Void set_IncludeDevices(::Il2CppList<::InControl::InputDevice*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_INCLUDEDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::InControl::InputDevice*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_INCLUDEDEVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ExcludeDevices = ::Il2CppList<::InControl::InputDevice*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExcludeDevices { static constexpr ::std::uintptr_t rva = 0x1DA18A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExcludeDevices"; using Fn = Fn_get_ExcludeDevices; };
    ::Il2CppList<::InControl::InputDevice*>* get_ExcludeDevices(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_EXCLUDEDEVICES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::InControl::InputDevice*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_EXCLUDEDEVICES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ExcludeDevices = ::System::Void (*)(void*, ::Il2CppList<::InControl::InputDevice*>*, const ::MethodInfo*);
    struct Hook_set_ExcludeDevices { static constexpr ::std::uintptr_t rva = 0x1DA18A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ExcludeDevices"; using Fn = Fn_set_ExcludeDevices; };
    ::System::Void set_ExcludeDevices(::Il2CppList<::InControl::InputDevice*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_EXCLUDEDEVICES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::InControl::InputDevice*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_EXCLUDEDEVICES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Actions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Actions { static constexpr ::std::uintptr_t rva = 0x1DA18A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Actions"; using Fn = Fn_get_Actions; };
    ::Il2CppObject* get_Actions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_ACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_ACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Actions = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_Actions { static constexpr ::std::uintptr_t rva = 0x1DA18A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Actions"; using Fn = Fn_set_Actions; };
    ::System::Void set_Actions(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_ACTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_ACTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UpdateTick = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UpdateTick { static constexpr ::std::uintptr_t rva = 0x1DA18A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UpdateTick"; using Fn = Fn_get_UpdateTick; };
    ::System::UInt64 get_UpdateTick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_UPDATETICK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_UPDATETICK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UpdateTick = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_set_UpdateTick { static constexpr ::std::uintptr_t rva = 0x1DA18A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UpdateTick"; using Fn = Fn_set_UpdateTick; };
    ::System::Void set_UpdateTick(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_UPDATETICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_UPDATETICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA18A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnLastInputTypeChanged"; using Fn = Fn_add_OnLastInputTypeChanged; };
    ::System::Void add_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_ADD_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_ADD_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnLastInputTypeChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_OnLastInputTypeChanged { static constexpr ::std::uintptr_t rva = 0x1DA18AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnLastInputTypeChanged"; using Fn = Fn_remove_OnLastInputTypeChanged; };
    ::System::Void remove_OnLastInputTypeChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_REMOVE_ONLASTINPUTTYPECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Enabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Enabled { static constexpr ::std::uintptr_t rva = 0x1DA18B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Enabled"; using Fn = Fn_get_Enabled; };
    ::System::Boolean get_Enabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_ENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_ENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Enabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Enabled { static constexpr ::std::uintptr_t rva = 0x1DA18B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Enabled"; using Fn = Fn_set_Enabled; };
    ::System::Void set_Enabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_ENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_ENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_PreventInputWhileListeningForBinding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_PreventInputWhileListeningForBinding { static constexpr ::std::uintptr_t rva = 0x1DA18B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PreventInputWhileListeningForBinding"; using Fn = Fn_get_PreventInputWhileListeningForBinding; };
    ::System::Boolean get_PreventInputWhileListeningForBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_PREVENTINPUTWHILELISTENINGFORBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_PREVENTINPUTWHILELISTENINGFORBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_PreventInputWhileListeningForBinding = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PreventInputWhileListeningForBinding { static constexpr ::std::uintptr_t rva = 0x1DA18B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PreventInputWhileListeningForBinding"; using Fn = Fn_set_PreventInputWhileListeningForBinding; };
    ::System::Void set_PreventInputWhileListeningForBinding(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_PREVENTINPUTWHILELISTENINGFORBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_PREVENTINPUTWHILELISTENINGFORBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UserData = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserData { static constexpr ::std::uintptr_t rva = 0x1DA18B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserData"; using Fn = Fn_get_UserData; };
    ::Il2CppObject* get_UserData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_USERDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_USERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserData = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_UserData { static constexpr ::std::uintptr_t rva = 0x1DA18B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserData"; using Fn = Fn_set_UserData; };
    ::System::Void set_UserData(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_USERDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_USERDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Destroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Destroy { static constexpr ::std::uintptr_t rva = 0x1DA18D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Destroy"; using Fn = Fn_Destroy; };
    ::System::Void Destroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_DESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_DESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CreatePlayerAction = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreatePlayerAction { static constexpr ::std::uintptr_t rva = 0x1DA18DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreatePlayerAction"; using Fn = Fn_CreatePlayerAction; };
    ::InControl::PlayerAction* CreatePlayerAction(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_CREATEPLAYERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_CREATEPLAYERACTION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AddPlayerAction = ::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_AddPlayerAction { static constexpr ::std::uintptr_t rva = 0x1DA14DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddPlayerAction"; using Fn = Fn_AddPlayerAction; };
    ::System::Void AddPlayerAction(::InControl::PlayerAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_ADDPLAYERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_ADDPLAYERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateOneAxisPlayerAction = ::InControl::PlayerOneAxisAction* (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_CreateOneAxisPlayerAction { static constexpr ::std::uintptr_t rva = 0x1DA19240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateOneAxisPlayerAction"; using Fn = Fn_CreateOneAxisPlayerAction; };
    ::InControl::PlayerOneAxisAction* CreateOneAxisPlayerAction(::InControl::PlayerAction* a1, ::InControl::PlayerAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_CREATEONEAXISPLAYERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerOneAxisAction* (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_CREATEONEAXISPLAYERACTION_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateTwoAxisPlayerAction = ::InControl::PlayerTwoAxisAction* (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*);
    struct Hook_CreateTwoAxisPlayerAction { static constexpr ::std::uintptr_t rva = 0x1DA19370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateTwoAxisPlayerAction"; using Fn = Fn_CreateTwoAxisPlayerAction; };
    ::InControl::PlayerTwoAxisAction* CreateTwoAxisPlayerAction(::InControl::PlayerAction* a1, ::InControl::PlayerAction* a2, ::InControl::PlayerAction* a3, ::InControl::PlayerAction* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_CREATETWOAXISPLAYERACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerTwoAxisAction* (*)(void*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, ::InControl::PlayerAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_CREATETWOAXISPLAYERACTION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveTowAxisPlayerAction = ::System::Void (*)(void*, ::InControl::PlayerTwoAxisAction*, const ::MethodInfo*);
    struct Hook_RemoveTowAxisPlayerAction { static constexpr ::std::uintptr_t rva = 0x1DA194D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveTowAxisPlayerAction"; using Fn = Fn_RemoveTowAxisPlayerAction; };
    ::System::Void RemoveTowAxisPlayerAction(::InControl::PlayerTwoAxisAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_REMOVETOWAXISPLAYERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::PlayerTwoAxisAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_REMOVETOWAXISPLAYERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Item = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_get_Item { static constexpr ::std::uintptr_t rva = 0x1DA19530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Item"; using Fn = Fn_get_Item; };
    ::InControl::PlayerAction* get_Item(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_ITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_ITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPlayerActionByName = ::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetPlayerActionByName { static constexpr ::std::uintptr_t rva = 0x1DA19610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPlayerActionByName"; using Fn = Fn_GetPlayerActionByName; };
    ::InControl::PlayerAction* GetPlayerActionByName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GETPLAYERACTIONBYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::PlayerAction* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GETPLAYERACTIONBYNAME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1DA19690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(::System::UInt64 a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_UPDATE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Reset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Reset { static constexpr ::std::uintptr_t rva = 0x1DA19ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reset"; using Fn = Fn_Reset; };
    ::System::Void Reset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_RESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_RESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FindActiveDevice = ::InControl::InputDevice* (*)(void*, const ::MethodInfo*);
    struct Hook_FindActiveDevice { static constexpr ::std::uintptr_t rva = 0x1DA18DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindActiveDevice"; using Fn = Fn_FindActiveDevice; };
    ::InControl::InputDevice* FindActiveDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_FINDACTIVEDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_FINDACTIVEDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearInputState = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearInputState { static constexpr ::std::uintptr_t rva = 0x1DA19F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInputState"; using Fn = Fn_ClearInputState; };
    ::System::Void ClearInputState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_CLEARINPUTSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_CLEARINPUTSTATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasBinding = ::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_HasBinding { static constexpr ::std::uintptr_t rva = 0x1DA17DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasBinding"; using Fn = Fn_HasBinding; };
    ::System::Boolean HasBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_HASBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_HASBINDING_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RemoveBinding = ::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*);
    struct Hook_RemoveBinding { static constexpr ::std::uintptr_t rva = 0x1DA1A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveBinding"; using Fn = Fn_RemoveBinding; };
    ::System::Void RemoveBinding(::InControl::BindingSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_REMOVEBINDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_REMOVEBINDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsListeningForBinding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsListeningForBinding { static constexpr ::std::uintptr_t rva = 0x1DA17DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsListeningForBinding"; using Fn = Fn_get_IsListeningForBinding; };
    ::System::Boolean get_IsListeningForBinding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_ISLISTENINGFORBINDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_ISLISTENINGFORBINDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListenOptions = ::InControl::BindingListenOptions* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListenOptions { static constexpr ::std::uintptr_t rva = 0x1DA1A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListenOptions"; using Fn = Fn_get_ListenOptions; };
    ::InControl::BindingListenOptions* get_ListenOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_LISTENOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::BindingListenOptions* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_LISTENOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ListenOptions = ::System::Void (*)(void*, ::InControl::BindingListenOptions*, const ::MethodInfo*);
    struct Hook_set_ListenOptions { static constexpr ::std::uintptr_t rva = 0x1DA1A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ListenOptions"; using Fn = Fn_set_ListenOptions; };
    ::System::Void set_ListenOptions(::InControl::BindingListenOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SET_LISTENOPTIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::InControl::BindingListenOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SET_LISTENOPTIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveDevice = ::InControl::InputDevice* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveDevice { static constexpr ::std::uintptr_t rva = 0x1DA1A1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveDevice"; using Fn = Fn_get_ActiveDevice; };
    ::InControl::InputDevice* get_ActiveDevice(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_GET_ACTIVEDEVICE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::InControl::InputDevice* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_GET_ACTIVEDEVICE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SaveData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_SaveData { static constexpr ::std::uintptr_t rva = 0x1DA1A230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SaveData"; using Fn = Fn_SaveData; };
    ::Il2CppArray<::System::Byte>* SaveData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SAVEDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SAVEDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_LoadData { static constexpr ::std::uintptr_t rva = 0x1DA1A8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadData"; using Fn = Fn_LoadData; };
    ::System::Void LoadData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_LOADDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_LOADDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Save = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_Save { static constexpr ::std::uintptr_t rva = 0x1DA1AFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Save"; using Fn = Fn_Save; };
    ::System::String* Save(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_SAVE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_SAVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Load = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_Load { static constexpr ::std::uintptr_t rva = 0x1DA1B040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Load"; using Fn = Fn_Load; };
    ::System::Void Load(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_LOAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_LOAD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearActionStateWhenCombo = ::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*);
    struct Hook_ClearActionStateWhenCombo { static constexpr ::std::uintptr_t rva = 0x1DA1B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearActionStateWhenCombo"; using Fn = Fn_ClearActionStateWhenCombo; };
    ::System::Void ClearActionStateWhenCombo(::Il2CppArray<::InControl::InputControlType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || INCONTROL_PLAYERACTIONSET_CLEARACTIONSTATEWHENCOMBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::InControl::InputControlType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + INCONTROL_PLAYERACTIONSET_CLEARACTIONSTATEWHENCOMBO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlayerActionSet) == 0x98, "PlayerActionSet size mismatch");
static_assert(offsetof(PlayerActionSet, actionsByName) == 0x10, "PlayerActionSet.actionsByName offset mismatch");
static_assert(offsetof(PlayerActionSet, m_UserData_k_u_BackingField) == 0x18, "PlayerActionSet.m_UserData_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, actions) == 0x20, "PlayerActionSet.actions offset mismatch");
static_assert(offsetof(PlayerActionSet, m_Device_k_u_BackingField) == 0x28, "PlayerActionSet.m_Device_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, oneAxisActions) == 0x30, "PlayerActionSet.oneAxisActions offset mismatch");
static_assert(offsetof(PlayerActionSet, m_IncludeDevices_k_u_BackingField) == 0x38, "PlayerActionSet.m_IncludeDevices_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, m_ExcludeDevices_k_u_BackingField) == 0x40, "PlayerActionSet.m_ExcludeDevices_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, OnLastInputTypeChanged) == 0x48, "PlayerActionSet.OnLastInputTypeChanged offset mismatch");
static_assert(offsetof(PlayerActionSet, activeDevice) == 0x50, "PlayerActionSet.activeDevice offset mismatch");
static_assert(offsetof(PlayerActionSet, twoAxisActions) == 0x58, "PlayerActionSet.twoAxisActions offset mismatch");
static_assert(offsetof(PlayerActionSet, m_Actions_k_u_BackingField) == 0x60, "PlayerActionSet.m_Actions_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, listenOptions) == 0x68, "PlayerActionSet.listenOptions offset mismatch");
static_assert(offsetof(PlayerActionSet, listenWithAction) == 0x70, "PlayerActionSet.listenWithAction offset mismatch");
static_assert(offsetof(PlayerActionSet, LastDeviceClass) == 0x78, "PlayerActionSet.LastDeviceClass offset mismatch");
static_assert(offsetof(PlayerActionSet, LastDeviceStyle) == 0x7C, "PlayerActionSet.LastDeviceStyle offset mismatch");
static_assert(offsetof(PlayerActionSet, LastInputType) == 0x80, "PlayerActionSet.LastInputType offset mismatch");
static_assert(offsetof(PlayerActionSet, m_PreventInputWhileListeningForBinding_k_u_BackingField) == 0x84, "PlayerActionSet.m_PreventInputWhileListeningForBinding_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, m_Enabled_k_u_BackingField) == 0x85, "PlayerActionSet.m_Enabled_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, m_UpdateTick_k_u_BackingField) == 0x88, "PlayerActionSet.m_UpdateTick_k_u_BackingField offset mismatch");
static_assert(offsetof(PlayerActionSet, LastInputTypeChangedTick) == 0x90, "PlayerActionSet.LastInputTypeChangedTick offset mismatch");
UNITYSDK_DIAG_POP
} // namespace InControl
