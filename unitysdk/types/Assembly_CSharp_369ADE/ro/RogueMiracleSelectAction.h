#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ro/RogueSelectSourceType.h"

#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET UNITYSDK_OFFSET(0xF3B4890)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF3B4A10)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET_3 UNITYSDK_OFFSET(0xF3B4B30)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3B47F0)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3B4800)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_SELECTMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF3B4810)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_SELECTMIRACLEIDS_OFFSET UNITYSDK_OFFSET(0xF3B4820)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_HINTID_OFFSET UNITYSDK_OFFSET(0xF3B4830)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_HINTID_OFFSET UNITYSDK_OFFSET(0xF3B4840)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROLLMIRACLELEFTTIMES_OFFSET UNITYSDK_OFFSET(0xF3B4850)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROLLMIRACLELEFTTIMES_OFFSET UNITYSDK_OFFSET(0xF3B4860)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROLLMIRACLEMAXTIMES_OFFSET UNITYSDK_OFFSET(0xF3B4870)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROLLMIRACLEMAXTIMES_OFFSET UNITYSDK_OFFSET(0xF3B4880)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_REFRESHONROLLRSP_OFFSET UNITYSDK_OFFSET(0xF3B4C50)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_SENDSELECTREQUEST_OFFSET UNITYSDK_OFFSET(0xF3B4DC0)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GETROGUEACTIONID_OFFSET UNITYSDK_OFFSET(0xF3B54F0)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_TRIGGERACTION_OFFSET UNITYSDK_OFFSET(0xF3B5530)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_GETUIPATH_OFFSET UNITYSDK_OFFSET(0xF3B5580)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_REFRESHROLLINFO_OFFSET UNITYSDK_OFFSET(0xF3B49B0)
#define RPG_CLIENT_ROGUEMIRACLESELECTACTION_REPORTSELECTMIRACLE_OFFSET UNITYSDK_OFFSET(0xF3B4F70)

namespace RPG::Client {
namespace offsets {
struct RogueMiracleSelectAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70175u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SelectMiracleIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_RollMiracleMaxTimes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_HintID_k_u_BackingField = 0x1Cu;
    static constexpr ::std::size_t kField_m_RogueActionID_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_SourceType = 0x24u;
    static constexpr ::std::size_t kField_m_RollMiracleLeftTimes_k_u_BackingField = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF3B4890u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF3B4A10u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0xF3B4B30u;
    static constexpr ::std::uintptr_t kRva_get_RogueActionID = 0xF3B47F0u;
    static constexpr ::std::uintptr_t kRva_set_RogueActionID = 0xF3B4800u;
    static constexpr ::std::uintptr_t kRva_get_SelectMiracleIDs = 0xF3B4810u;
    static constexpr ::std::uintptr_t kRva_set_SelectMiracleIDs = 0xF3B4820u;
    static constexpr ::std::uintptr_t kRva_get_HintID = 0xF3B4830u;
    static constexpr ::std::uintptr_t kRva_set_HintID = 0xF3B4840u;
    static constexpr ::std::uintptr_t kRva_get_RollMiracleLeftTimes = 0xF3B4850u;
    static constexpr ::std::uintptr_t kRva_set_RollMiracleLeftTimes = 0xF3B4860u;
    static constexpr ::std::uintptr_t kRva_get_RollMiracleMaxTimes = 0xF3B4870u;
    static constexpr ::std::uintptr_t kRva_set_RollMiracleMaxTimes = 0xF3B4880u;
    static constexpr ::std::uintptr_t kRva_RefreshOnRollRsp = 0xF3B4C50u;
    static constexpr ::std::uintptr_t kRva_SendSelectRequest = 0xF3B4DC0u;
    static constexpr ::std::uintptr_t kRva_GetRogueActionID = 0xF3B54F0u;
    static constexpr int kSlot_GetRogueActionID = 4;
    static constexpr ::std::uintptr_t kRva_TriggerAction = 0xF3B5530u;
    static constexpr int kSlot_TriggerAction = 5;
    static constexpr ::std::uintptr_t kRva_GetUIPath = 0xF3B5580u;
    static constexpr int kSlot_GetUIPath = 6;
    static constexpr ::std::uintptr_t kRva_m_RefreshRollInfo = 0xF3B49B0u;
    static constexpr ::std::uintptr_t kRva_m_ReportSelectMiracle = 0xF3B4F70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueMiracleSelectAction_TypeDefinitionIndex = 70175u;
#pragma pack(push, 1)
class RogueMiracleSelectAction : public ::Il2CppObject {
public:
    using u_u_O = ::RPG::Client::RogueMiracleSelectAction__u_u_O;
    using u_u_c = ::RPG::Client::RogueMiracleSelectAction__u_u_c;
    ::Il2CppList<::System::UInt32>* m_SelectMiracleIDs_k_u_BackingField; // 0x10
    ::System::UInt32 m_RollMiracleMaxTimes_k_u_BackingField; // 0x18
    ::System::UInt32 m_HintID_k_u_BackingField; // 0x1C
    ::System::UInt32 m_RogueActionID_k_u_BackingField; // 0x20
    ::RPG::Client::RogueSelectSourceType m_SourceType; // 0x24
    ::System::UInt32 m_RollMiracleLeftTimes_k_u_BackingField; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::AMKALFJHFJP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF3B4890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::AMKALFJHFJP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::AMKALFJHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, ::NGEBIKIHIDD*, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF3B4A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, ::NGEBIKIHIDD* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::NGEBIKIHIDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::UInt32, ::DNGEEKCHHED*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0xF3B4B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::UInt32 a1, ::DNGEEKCHHED* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::DNGEEKCHHED*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_RogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF3B47F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RogueActionID"; using Fn = Fn_get_RogueActionID; };
    ::System::UInt32 get_RogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RogueActionID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RogueActionID { static constexpr ::std::uintptr_t rva = 0xF3B4800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RogueActionID"; using Fn = Fn_set_RogueActionID; };
    ::System::Void set_RogueActionID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROGUEACTIONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROGUEACTIONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectMiracleIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF3B4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectMiracleIDs"; using Fn = Fn_get_SelectMiracleIDs; };
    ::Il2CppList<::System::UInt32>* get_SelectMiracleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_SELECTMIRACLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_SELECTMIRACLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SelectMiracleIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_SelectMiracleIDs { static constexpr ::std::uintptr_t rva = 0xF3B4820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SelectMiracleIDs"; using Fn = Fn_set_SelectMiracleIDs; };
    ::System::Void set_SelectMiracleIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_SELECTMIRACLEIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_SELECTMIRACLEIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HintID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HintID { static constexpr ::std::uintptr_t rva = 0xF3B4830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HintID"; using Fn = Fn_get_HintID; };
    ::System::UInt32 get_HintID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_HINTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_HINTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HintID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HintID { static constexpr ::std::uintptr_t rva = 0xF3B4840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HintID"; using Fn = Fn_set_HintID; };
    ::System::Void set_HintID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_HINTID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_HINTID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollMiracleLeftTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollMiracleLeftTimes { static constexpr ::std::uintptr_t rva = 0xF3B4850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollMiracleLeftTimes"; using Fn = Fn_get_RollMiracleLeftTimes; };
    ::System::UInt32 get_RollMiracleLeftTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROLLMIRACLELEFTTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROLLMIRACLELEFTTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollMiracleLeftTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollMiracleLeftTimes { static constexpr ::std::uintptr_t rva = 0xF3B4860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollMiracleLeftTimes"; using Fn = Fn_set_RollMiracleLeftTimes; };
    ::System::Void set_RollMiracleLeftTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROLLMIRACLELEFTTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROLLMIRACLELEFTTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RollMiracleMaxTimes = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RollMiracleMaxTimes { static constexpr ::std::uintptr_t rva = 0xF3B4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RollMiracleMaxTimes"; using Fn = Fn_get_RollMiracleMaxTimes; };
    ::System::UInt32 get_RollMiracleMaxTimes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROLLMIRACLEMAXTIMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GET_ROLLMIRACLEMAXTIMES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RollMiracleMaxTimes = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RollMiracleMaxTimes { static constexpr ::std::uintptr_t rva = 0xF3B4880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RollMiracleMaxTimes"; using Fn = Fn_set_RollMiracleMaxTimes; };
    ::System::Void set_RollMiracleMaxTimes(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROLLMIRACLEMAXTIMES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_SET_ROLLMIRACLEMAXTIMES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshOnRollRsp = ::System::Void (*)(void*, ::AMKALFJHFJP*, const ::MethodInfo*);
    struct Hook_RefreshOnRollRsp { static constexpr ::std::uintptr_t rva = 0xF3B4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshOnRollRsp"; using Fn = Fn_RefreshOnRollRsp; };
    ::System::Void RefreshOnRollRsp(::AMKALFJHFJP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_REFRESHONROLLRSP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AMKALFJHFJP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_REFRESHONROLLRSP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SendSelectRequest = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SendSelectRequest { static constexpr ::std::uintptr_t rva = 0xF3B4DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendSelectRequest"; using Fn = Fn_SendSelectRequest; };
    ::System::Void SendSelectRequest(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_SENDSELECTREQUEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_SENDSELECTREQUEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRogueActionID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetRogueActionID { static constexpr ::std::uintptr_t rva = 0xF3B54F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRogueActionID"; using Fn = Fn_GetRogueActionID; };
    ::System::UInt32 GetRogueActionID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GETROGUEACTIONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GETROGUEACTIONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_GetRogueActionID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_TriggerAction = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TriggerAction { static constexpr ::std::uintptr_t rva = 0xF3B5530u; static constexpr int slot = 5; static constexpr ::std::string_view name = "TriggerAction"; using Fn = Fn_TriggerAction; };
    ::System::Void TriggerAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_TRIGGERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_TRIGGERACTION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_TriggerAction() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_GetUIPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUIPath { static constexpr ::std::uintptr_t rva = 0xF3B5580u; static constexpr int slot = 6; static constexpr ::std::string_view name = "GetUIPath"; using Fn = Fn_GetUIPath; };
    ::System::String* GetUIPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_GETUIPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_GETUIPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetUIPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_RefreshRollInfo = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshRollInfo { static constexpr ::std::uintptr_t rva = 0xF3B49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshRollInfo"; using Fn = Fn_m_RefreshRollInfo; };
    ::System::Void m_RefreshRollInfo(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_REFRESHROLLINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_REFRESHROLLINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ReportSelectMiracle = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ReportSelectMiracle { static constexpr ::std::uintptr_t rva = 0xF3B4F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ReportSelectMiracle"; using Fn = Fn_m_ReportSelectMiracle; };
    ::System::Void m_ReportSelectMiracle(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEMIRACLESELECTACTION_REPORTSELECTMIRACLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEMIRACLESELECTACTION_REPORTSELECTMIRACLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueMiracleSelectAction) == 0x30, "RogueMiracleSelectAction size mismatch");
static_assert(offsetof(RogueMiracleSelectAction, m_SelectMiracleIDs_k_u_BackingField) == 0x10, "RogueMiracleSelectAction.m_SelectMiracleIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleSelectAction, m_RollMiracleMaxTimes_k_u_BackingField) == 0x18, "RogueMiracleSelectAction.m_RollMiracleMaxTimes_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleSelectAction, m_HintID_k_u_BackingField) == 0x1C, "RogueMiracleSelectAction.m_HintID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleSelectAction, m_RogueActionID_k_u_BackingField) == 0x20, "RogueMiracleSelectAction.m_RogueActionID_k_u_BackingField offset mismatch");
static_assert(offsetof(RogueMiracleSelectAction, m_SourceType) == 0x24, "RogueMiracleSelectAction.m_SourceType offset mismatch");
static_assert(offsetof(RogueMiracleSelectAction, m_RollMiracleLeftTimes_k_u_BackingField) == 0x28, "RogueMiracleSelectAction.m_RollMiracleLeftTimes_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
