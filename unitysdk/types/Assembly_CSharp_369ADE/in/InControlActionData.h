#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/InControl_BED55D/ke/Key.h"
#include "unitysdk/types/InControl_BED55D/mo/Mouse.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_INCONTROLACTIONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE71BA70)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBIND_OFFSET UNITYSDK_OFFSET(0xE71C430)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBINDKEYBOARD_OFFSET UNITYSDK_OFFSET(0xE71C510)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBINDGAMEPAD_OFFSET UNITYSDK_OFFSET(0xE71C580)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_INCONTROLACTIONMAPROW_OFFSET UNITYSDK_OFFSET(0xE71C750)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONSETTINGROW_OFFSET UNITYSDK_OFFSET(0xE71C760)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONNAME_OFFSET UNITYSDK_OFFSET(0xE71C770)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_GOTOIDLIST_OFFSET UNITYSDK_OFFSET(0xE71C790)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONTYPELIST_OFFSET UNITYSDK_OFFSET(0xE71C7B0)
#define RPG_CLIENT_INCONTROLACTIONDATA_GETMOUSETIPICON_OFFSET UNITYSDK_OFFSET(0xE71C7D0)
#define RPG_CLIENT_INCONTROLACTIONDATA_GETKEYBOARDTIPTEXTID_OFFSET UNITYSDK_OFFSET(0xE71C870)
#define RPG_CLIENT_INCONTROLACTIONDATA_GETGAMEPADTIPICON_OFFSET UNITYSDK_OFFSET(0xE71CAE0)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDKEYBOARD_OFFSET UNITYSDK_OFFSET(0xE71C980)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDMOUSE_OFFSET UNITYSDK_OFFSET(0xE71D430)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDCONTROLTYPES_OFFSET UNITYSDK_OFFSET(0xE71CE40)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_ISSUBMITORCANCELACTION_OFFSET UNITYSDK_OFFSET(0xE71D8E0)
#define RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDCONTROLTYPEINDEX_OFFSET UNITYSDK_OFFSET(0xE71D9B0)
#define RPG_CLIENT_INCONTROLACTIONDATA_SWITCHDEFAULTSUBMITANDCANCEL_OFFSET UNITYSDK_OFFSET(0xE71DBC0)
#define RPG_CLIENT_INCONTROLACTIONDATA_ISBINDKEYBOARDINBLACKLIST_OFFSET UNITYSDK_OFFSET(0xE71DEE0)
#define RPG_CLIENT_INCONTROLACTIONDATA_ISSAMEBINDKEYBOARD_OFFSET UNITYSDK_OFFSET(0xE71E2B0)
#define RPG_CLIENT_INCONTROLACTIONDATA_GETCONFLICTACTIONDATA_OFFSET UNITYSDK_OFFSET(0xE71E430)
#define RPG_CLIENT_INCONTROLACTIONDATA_ISBINDKEYBOARDCONFLICT_OFFSET UNITYSDK_OFFSET(0xE71E8F0)
#define RPG_CLIENT_INCONTROLACTIONDATA_TRYSAVEKEYBOARDACTIONBIND_OFFSET UNITYSDK_OFFSET(0xE71ED50)
#define RPG_CLIENT_INCONTROLACTIONDATA_TRYSAVEGAMEPADACTIONBIND_OFFSET UNITYSDK_OFFSET(0xE71F3A0)
#define RPG_CLIENT_INCONTROLACTIONDATA_UPDATEOTHERACTIONKEYBOARDBIND_OFFSET UNITYSDK_OFFSET(0xE71EFC0)
#define RPG_CLIENT_INCONTROLACTIONDATA_CHECKCONTROLKEYCONFLICT_OFFSET UNITYSDK_OFFSET(0xE71E880)
#define RPG_CLIENT_INCONTROLACTIONDATA_UPDATEOTHERACTIONGAMEPADBIND_OFFSET UNITYSDK_OFFSET(0xE71F640)
#define RPG_CLIENT_INCONTROLACTIONDATA_GETPS4BINDCONTROLTYPES_OFFSET UNITYSDK_OFFSET(0xE71D440)
#define RPG_CLIENT_INCONTROLACTIONDATA_GETNONDEFAULTBINDCONTROLTYPES_OFFSET UNITYSDK_OFFSET(0xE71D6A0)
#define RPG_CLIENT_INCONTROLACTIONDATA_CHECKMODIFIABLEBYSWITCHAB_OFFSET UNITYSDK_OFFSET(0xE71C5F0)
#define RPG_CLIENT_INCONTROLACTIONDATA_ISHASINPUTCONTROLTYPE_OFFSET UNITYSDK_OFFSET(0xE71D380)

namespace RPG::Client {
namespace offsets {
struct InControlActionData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63841u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DefaultControlTypes = 0x10u;
    static constexpr ::std::size_t kField_m_InControlActionMapRow = 0x18u;
    static constexpr ::std::size_t kField_m_ActionSettingRow = 0x20u;
    static constexpr ::std::size_t kField_m_DefaultMouse = 0x28u;
    static constexpr ::std::size_t kField_m_DefaultKey = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE71BA70u;
    static constexpr ::std::uintptr_t kRva_get_EnableBind = 0xE71C430u;
    static constexpr ::std::uintptr_t kRva_get_EnableBindKeyboard = 0xE71C510u;
    static constexpr ::std::uintptr_t kRva_get_EnableBindGamepad = 0xE71C580u;
    static constexpr ::std::uintptr_t kRva_get_InControlActionMapRow = 0xE71C750u;
    static constexpr ::std::uintptr_t kRva_get_ActionSettingRow = 0xE71C760u;
    static constexpr ::std::uintptr_t kRva_get_ActionName = 0xE71C770u;
    static constexpr ::std::uintptr_t kRva_get_GotoIDList = 0xE71C790u;
    static constexpr ::std::uintptr_t kRva_get_ActionTypeList = 0xE71C7B0u;
    static constexpr ::std::uintptr_t kRva_GetMouseTipIcon = 0xE71C7D0u;
    static constexpr ::std::uintptr_t kRva_GetKeyboardTipTextID = 0xE71C870u;
    static constexpr ::std::uintptr_t kRva_GetGamepadTipIcon = 0xE71CAE0u;
    static constexpr ::std::uintptr_t kRva_get_BindKeyboard = 0xE71C980u;
    static constexpr ::std::uintptr_t kRva_get_BindMouse = 0xE71D430u;
    static constexpr ::std::uintptr_t kRva_get_BindControlTypes = 0xE71CE40u;
    static constexpr ::std::uintptr_t kRva_get_IsSubmitOrCancelAction = 0xE71D8E0u;
    static constexpr ::std::uintptr_t kRva_get_BindControlTypeIndex = 0xE71D9B0u;
    static constexpr ::std::uintptr_t kRva_SwitchDefaultSubmitAndCancel = 0xE71DBC0u;
    static constexpr ::std::uintptr_t kRva_IsBindKeyboardInBlackList = 0xE71DEE0u;
    static constexpr ::std::uintptr_t kRva_IsSameBindKeyboard = 0xE71E2B0u;
    static constexpr ::std::uintptr_t kRva_GetConflictActionData = 0xE71E430u;
    static constexpr ::std::uintptr_t kRva_IsBindKeyboardConflict = 0xE71E8F0u;
    static constexpr ::std::uintptr_t kRva_TrySaveKeyboardActionBind = 0xE71ED50u;
    static constexpr ::std::uintptr_t kRva_TrySaveGamepadActionBind = 0xE71F3A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOtherActionKeyboardBind = 0xE71EFC0u;
    static constexpr ::std::uintptr_t kRva_m_CheckControlKeyConflict = 0xE71E880u;
    static constexpr ::std::uintptr_t kRva_m_UpdateOtherActionGamepadBind = 0xE71F640u;
    static constexpr ::std::uintptr_t kRva_m_GetPS4BindControlTypes = 0xE71D440u;
    static constexpr ::std::uintptr_t kRva_m_GetNonDefaultBindControlTypes = 0xE71D6A0u;
    static constexpr ::std::uintptr_t kRva_m_CheckModifiableBySwitchAB = 0xE71C5F0u;
    static constexpr ::std::uintptr_t kRva_m_IsHasInputControlType = 0xE71D380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t InControlActionData_TypeDefinitionIndex = 63841u;
#pragma pack(push, 1)
class InControlActionData : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass30_0 = ::RPG::Client::InControlActionData__u_u_c_u_DisplayClass30_0;
    ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* m_DefaultControlTypes; // 0x10
    ::RPG::GameCore::InControlActionMapRow* m_InControlActionMapRow; // 0x18
    ::RPG::GameCore::ActionSettingRow* m_ActionSettingRow; // 0x20
    ::InControl::Mouse m_DefaultMouse; // 0x28
    ::InControl::Key m_DefaultKey; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::InControlActionMapRow*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE71BA70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::InControlActionMapRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::InControlActionMapRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EnableBind = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBind { static constexpr ::std::uintptr_t rva = 0xE71C430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBind"; using Fn = Fn_get_EnableBind; };
    ::System::Boolean get_EnableBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBIND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBindKeyboard = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBindKeyboard { static constexpr ::std::uintptr_t rva = 0xE71C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBindKeyboard"; using Fn = Fn_get_EnableBindKeyboard; };
    ::System::Boolean get_EnableBindKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBINDKEYBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBINDKEYBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EnableBindGamepad = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnableBindGamepad { static constexpr ::std::uintptr_t rva = 0xE71C580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableBindGamepad"; using Fn = Fn_get_EnableBindGamepad; };
    ::System::Boolean get_EnableBindGamepad(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBINDGAMEPAD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ENABLEBINDGAMEPAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_InControlActionMapRow = ::RPG::GameCore::InControlActionMapRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_InControlActionMapRow { static constexpr ::std::uintptr_t rva = 0xE71C750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InControlActionMapRow"; using Fn = Fn_get_InControlActionMapRow; };
    ::RPG::GameCore::InControlActionMapRow* get_InControlActionMapRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_INCONTROLACTIONMAPROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::InControlActionMapRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_INCONTROLACTIONMAPROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionSettingRow = ::RPG::GameCore::ActionSettingRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionSettingRow { static constexpr ::std::uintptr_t rva = 0xE71C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionSettingRow"; using Fn = Fn_get_ActionSettingRow; };
    ::RPG::GameCore::ActionSettingRow* get_ActionSettingRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONSETTINGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ActionSettingRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONSETTINGROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionName { static constexpr ::std::uintptr_t rva = 0xE71C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionName"; using Fn = Fn_get_ActionName; };
    ::System::String* get_ActionName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GotoIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GotoIDList { static constexpr ::std::uintptr_t rva = 0xE71C790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GotoIDList"; using Fn = Fn_get_GotoIDList; };
    ::Il2CppArray<::System::UInt32>* get_GotoIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_GOTOIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_GOTOIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActionTypeList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActionTypeList { static constexpr ::std::uintptr_t rva = 0xE71C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActionTypeList"; using Fn = Fn_get_ActionTypeList; };
    ::Il2CppArray<::System::UInt32>* get_ActionTypeList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONTYPELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ACTIONTYPELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMouseTipIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMouseTipIcon { static constexpr ::std::uintptr_t rva = 0xE71C7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMouseTipIcon"; using Fn = Fn_GetMouseTipIcon; };
    ::System::String* GetMouseTipIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GETMOUSETIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GETMOUSETIPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetKeyboardTipTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_GetKeyboardTipTextID { static constexpr ::std::uintptr_t rva = 0xE71C870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetKeyboardTipTextID"; using Fn = Fn_GetKeyboardTipTextID; };
    ::RPG::Client::TextID GetKeyboardTipTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GETKEYBOARDTIPTEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GETKEYBOARDTIPTEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetGamepadTipIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetGamepadTipIcon { static constexpr ::std::uintptr_t rva = 0xE71CAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGamepadTipIcon"; using Fn = Fn_GetGamepadTipIcon; };
    ::System::String* GetGamepadTipIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GETGAMEPADTIPICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GETGAMEPADTIPICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindKeyboard = ::InControl::Key (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindKeyboard { static constexpr ::std::uintptr_t rva = 0xE71C980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindKeyboard"; using Fn = Fn_get_BindKeyboard; };
    ::InControl::Key get_BindKeyboard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDKEYBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Key (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDKEYBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindMouse = ::InControl::Mouse (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindMouse { static constexpr ::std::uintptr_t rva = 0xE71D430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindMouse"; using Fn = Fn_get_BindMouse; };
    ::InControl::Mouse get_BindMouse(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDMOUSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::InControl::Mouse (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDMOUSE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindControlTypes = ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindControlTypes { static constexpr ::std::uintptr_t rva = 0xE71CE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindControlTypes"; using Fn = Fn_get_BindControlTypes; };
    ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* get_BindControlTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDCONTROLTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDCONTROLTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubmitOrCancelAction = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubmitOrCancelAction { static constexpr ::std::uintptr_t rva = 0xE71D8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubmitOrCancelAction"; using Fn = Fn_get_IsSubmitOrCancelAction; };
    ::System::Boolean get_IsSubmitOrCancelAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_ISSUBMITORCANCELACTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_ISSUBMITORCANCELACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BindControlTypeIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BindControlTypeIndex { static constexpr ::std::uintptr_t rva = 0xE71D9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BindControlTypeIndex"; using Fn = Fn_get_BindControlTypeIndex; };
    ::System::Int32 get_BindControlTypeIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDCONTROLTYPEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GET_BINDCONTROLTYPEINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchDefaultSubmitAndCancel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SwitchDefaultSubmitAndCancel { static constexpr ::std::uintptr_t rva = 0xE71DBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchDefaultSubmitAndCancel"; using Fn = Fn_SwitchDefaultSubmitAndCancel; };
    ::System::Void SwitchDefaultSubmitAndCancel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_SWITCHDEFAULTSUBMITANDCANCEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_SWITCHDEFAULTSUBMITANDCANCEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsBindKeyboardInBlackList = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsBindKeyboardInBlackList { static constexpr ::std::uintptr_t rva = 0xE71DEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBindKeyboardInBlackList"; using Fn = Fn_IsBindKeyboardInBlackList; };
    ::System::Boolean IsBindKeyboardInBlackList(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_ISBINDKEYBOARDINBLACKLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_ISBINDKEYBOARDINBLACKLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameBindKeyboard = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsSameBindKeyboard { static constexpr ::std::uintptr_t rva = 0xE71E2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameBindKeyboard"; using Fn = Fn_IsSameBindKeyboard; };
    ::System::Boolean IsSameBindKeyboard(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_ISSAMEBINDKEYBOARD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_ISSAMEBINDKEYBOARD_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetConflictActionData = ::RPG::Client::InControlActionData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetConflictActionData { static constexpr ::std::uintptr_t rva = 0xE71E430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetConflictActionData"; using Fn = Fn_GetConflictActionData; };
    ::RPG::Client::InControlActionData* GetConflictActionData(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GETCONFLICTACTIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::InControlActionData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GETCONFLICTACTIONDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsBindKeyboardConflict = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IsBindKeyboardConflict { static constexpr ::std::uintptr_t rva = 0xE71E8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsBindKeyboardConflict"; using Fn = Fn_IsBindKeyboardConflict; };
    ::System::Boolean IsBindKeyboardConflict(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_ISBINDKEYBOARDCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_ISBINDKEYBOARDCONFLICT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySaveKeyboardActionBind = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TrySaveKeyboardActionBind { static constexpr ::std::uintptr_t rva = 0xE71ED50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySaveKeyboardActionBind"; using Fn = Fn_TrySaveKeyboardActionBind; };
    ::System::Boolean TrySaveKeyboardActionBind(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_TRYSAVEKEYBOARDACTIONBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_TRYSAVEKEYBOARDACTIONBIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySaveGamepadActionBind = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TrySaveGamepadActionBind { static constexpr ::std::uintptr_t rva = 0xE71F3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySaveGamepadActionBind"; using Fn = Fn_TrySaveGamepadActionBind; };
    ::System::Boolean TrySaveGamepadActionBind(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_TRYSAVEGAMEPADACTIONBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_TRYSAVEGAMEPADACTIONBIND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateOtherActionKeyboardBind = ::System::Boolean (*)(void*, ::InControl::Key, ::InControl::Key, const ::MethodInfo*);
    struct Hook_m_UpdateOtherActionKeyboardBind { static constexpr ::std::uintptr_t rva = 0xE71EFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOtherActionKeyboardBind"; using Fn = Fn_m_UpdateOtherActionKeyboardBind; };
    ::System::Boolean m_UpdateOtherActionKeyboardBind(::InControl::Key a1, ::InControl::Key a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_UPDATEOTHERACTIONKEYBOARDBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Key, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_UPDATEOTHERACTIONKEYBOARDBIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CheckControlKeyConflict = ::System::Boolean (*)(void*, ::InControl::Key, ::InControl::Key, const ::MethodInfo*);
    struct Hook_m_CheckControlKeyConflict { static constexpr ::std::uintptr_t rva = 0xE71E880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckControlKeyConflict"; using Fn = Fn_m_CheckControlKeyConflict; };
    ::System::Boolean m_CheckControlKeyConflict(::InControl::Key a1, ::InControl::Key a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_CHECKCONTROLKEYCONFLICT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::Key, ::InControl::Key, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_CHECKCONTROLKEYCONFLICT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateOtherActionGamepadBind = ::System::Boolean (*)(void*, ::InControl::InputControlType, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_m_UpdateOtherActionGamepadBind { static constexpr ::std::uintptr_t rva = 0xE71F640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateOtherActionGamepadBind"; using Fn = Fn_m_UpdateOtherActionGamepadBind; };
    ::System::Boolean m_UpdateOtherActionGamepadBind(::InControl::InputControlType a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_UPDATEOTHERACTIONGAMEPADBIND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::InControl::InputControlType, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_UPDATEOTHERACTIONGAMEPADBIND_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetPS4BindControlTypes = ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetPS4BindControlTypes { static constexpr ::std::uintptr_t rva = 0xE71D440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetPS4BindControlTypes"; using Fn = Fn_m_GetPS4BindControlTypes; };
    ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* m_GetPS4BindControlTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GETPS4BINDCONTROLTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GETPS4BINDCONTROLTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetNonDefaultBindControlTypes = ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetNonDefaultBindControlTypes { static constexpr ::std::uintptr_t rva = 0xE71D6A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetNonDefaultBindControlTypes"; using Fn = Fn_m_GetNonDefaultBindControlTypes; };
    ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* m_GetNonDefaultBindControlTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_GETNONDEFAULTBINDCONTROLTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_GETNONDEFAULTBINDCONTROLTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckModifiableBySwitchAB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckModifiableBySwitchAB { static constexpr ::std::uintptr_t rva = 0xE71C5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckModifiableBySwitchAB"; using Fn = Fn_m_CheckModifiableBySwitchAB; };
    ::System::Boolean m_CheckModifiableBySwitchAB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_CHECKMODIFIABLEBYSWITCHAB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_CHECKMODIFIABLEBYSWITCHAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsHasInputControlType = ::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>*, ::InControl::InputControlType, const ::MethodInfo*);
    struct Hook_m_IsHasInputControlType { static constexpr ::std::uintptr_t rva = 0xE71D380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsHasInputControlType"; using Fn = Fn_m_IsHasInputControlType; };
    ::System::Boolean m_IsHasInputControlType(::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>* a1, ::InControl::InputControlType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_INCONTROLACTIONDATA_ISHASINPUTCONTROLTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::Il2CppArray<::InControl::InputControlType>*>*, ::InControl::InputControlType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_INCONTROLACTIONDATA_ISHASINPUTCONTROLTYPE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(InControlActionData) == 0x30, "InControlActionData size mismatch");
static_assert(offsetof(InControlActionData, m_DefaultControlTypes) == 0x10, "InControlActionData.m_DefaultControlTypes offset mismatch");
static_assert(offsetof(InControlActionData, m_InControlActionMapRow) == 0x18, "InControlActionData.m_InControlActionMapRow offset mismatch");
static_assert(offsetof(InControlActionData, m_ActionSettingRow) == 0x20, "InControlActionData.m_ActionSettingRow offset mismatch");
static_assert(offsetof(InControlActionData, m_DefaultMouse) == 0x28, "InControlActionData.m_DefaultMouse offset mismatch");
static_assert(offsetof(InControlActionData, m_DefaultKey) == 0x2C, "InControlActionData.m_DefaultKey offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
