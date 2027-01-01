#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Network_Proto_2E941D/ji/JIIEHEBIBMO.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xF745740)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xF73A260)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SYNC_OFFSET UNITYSDK_OFFSET(0xF739950)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GETDISPLAYBUILDITEMLIST_OFFSET UNITYSDK_OFFSET(0xF745750)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SWITCHBUILDCAMERA_OFFSET UNITYSDK_OFFSET(0xF7458F0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_PREVIEW_OFFSET UNITYSDK_OFFSET(0xF745A70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CANCELPREVIEW_OFFSET UNITYSDK_OFFSET(0xF745C30)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_TRYTRIGGERBUILDFINISHEFFECT_OFFSET UNITYSDK_OFFSET(0xF745DD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_COMPARETO_OFFSET UNITYSDK_OFFSET(0xF7461E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_STEPID_OFFSET UNITYSDK_OFFSET(0xF7463A0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_STEPID_OFFSET UNITYSDK_OFFSET(0xF7463B0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xF7463C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_CURSTATE_OFFSET UNITYSDK_OFFSET(0xF7463D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_STEPTYPE_OFFSET UNITYSDK_OFFSET(0xF73A270)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISFINISH_OFFSET UNITYSDK_OFFSET(0xF739D80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISBUILDING_OFFSET UNITYSDK_OFFSET(0xF7463E0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xF739DD0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ROW_OFFSET UNITYSDK_OFFSET(0xF739E20)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_BUILDCOINITEMROW_OFFSET UNITYSDK_OFFSET(0xF746420)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF7464D0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0xF739E80)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildStepInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77707u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StepID_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurState_k_u_BackingField = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF745740u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xF73A260u;
    static constexpr ::std::uintptr_t kRva_Sync = 0xF739950u;
    static constexpr ::std::uintptr_t kRva_GetDisplayBuildItemList = 0xF745750u;
    static constexpr ::std::uintptr_t kRva_SwitchBuildCamera = 0xF7458F0u;
    static constexpr ::std::uintptr_t kRva_Preview = 0xF745A70u;
    static constexpr ::std::uintptr_t kRva_CancelPreview = 0xF745C30u;
    static constexpr ::std::uintptr_t kRva_TryTriggerBuildFinishEffect = 0xF745DD0u;
    static constexpr ::std::uintptr_t kRva_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo = 0xF7461E0u;
    static constexpr int kSlot_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_get_StepID = 0xF7463A0u;
    static constexpr ::std::uintptr_t kRva_set_StepID = 0xF7463B0u;
    static constexpr ::std::uintptr_t kRva_get_CurState = 0xF7463C0u;
    static constexpr ::std::uintptr_t kRva_set_CurState = 0xF7463D0u;
    static constexpr ::std::uintptr_t kRva_get_StepType = 0xF73A270u;
    static constexpr ::std::uintptr_t kRva_get_IsFinish = 0xF739D80u;
    static constexpr ::std::uintptr_t kRva_get_IsBuilding = 0xF7463E0u;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xF739DD0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xF739E20u;
    static constexpr ::std::uintptr_t kRva_get_BuildCoinItemRow = 0xF746420u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xF7464D0u;
    static constexpr ::std::uintptr_t kRva_set_IsNew = 0xF739E80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildStepInfo_TypeDefinitionIndex = 77707u;
#pragma pack(push, 1)
class TrainPartyBuildStepInfo : public ::Il2CppObject {
public:
    ::System::UInt32 m_StepID_k_u_BackingField; // 0x10
    ::JIIEHEBIBMO m_CurState_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF745740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xF73A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Sync = ::System::Void (*)(void*, ::IDBCDHIOKEG*, const ::MethodInfo*);
    struct Hook_Sync { static constexpr ::std::uintptr_t rva = 0xF739950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Sync"; using Fn = Fn_Sync; };
    ::System::Void Sync(::IDBCDHIOKEG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SYNC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IDBCDHIOKEG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SYNC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDisplayBuildItemList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDisplayBuildItemList { static constexpr ::std::uintptr_t rva = 0xF745750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDisplayBuildItemList"; using Fn = Fn_GetDisplayBuildItemList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildItem*>* GetDisplayBuildItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GETDISPLAYBUILDITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GETDISPLAYBUILDITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SwitchBuildCamera = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SwitchBuildCamera { static constexpr ::std::uintptr_t rva = 0xF7458F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchBuildCamera"; using Fn = Fn_SwitchBuildCamera; };
    ::System::Void SwitchBuildCamera(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SWITCHBUILDCAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SWITCHBUILDCAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Preview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Preview { static constexpr ::std::uintptr_t rva = 0xF745A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Preview"; using Fn = Fn_Preview; };
    ::System::Void Preview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_PREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_PREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CancelPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPreview { static constexpr ::std::uintptr_t rva = 0xF745C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPreview"; using Fn = Fn_CancelPreview; };
    ::System::Void CancelPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CANCELPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_CANCELPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryTriggerBuildFinishEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryTriggerBuildFinishEffect { static constexpr ::std::uintptr_t rva = 0xF745DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryTriggerBuildFinishEffect"; using Fn = Fn_TryTriggerBuildFinishEffect; };
    ::System::Boolean TryTriggerBuildFinishEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_TRYTRIGGERBUILDFINISHEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_TRYTRIGGERBUILDFINISHEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo*, const ::MethodInfo*);
    struct Hook_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo { static constexpr ::std::uintptr_t rva = 0xF7461E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "System.IComparable<RPG.Client.TrainParty.TrainPartyBuildStepInfo>.CompareTo"; using Fn = Fn_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo; };
    ::System::Int32 System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyBuildStepInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildStepInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SYSTEM_ICOMPARABLE_RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_System_IComparable_RPG_Client_TrainParty_TrainPartyBuildStepInfo_u_CompareTo(::RPG::Client::TrainParty::TrainPartyBuildStepInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_get_StepID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StepID { static constexpr ::std::uintptr_t rva = 0xF7463A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StepID"; using Fn = Fn_get_StepID; };
    ::System::UInt32 get_StepID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_STEPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_STEPID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_StepID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_StepID { static constexpr ::std::uintptr_t rva = 0xF7463B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StepID"; using Fn = Fn_set_StepID; };
    ::System::Void set_StepID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_STEPID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_STEPID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurState = ::JIIEHEBIBMO (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurState { static constexpr ::std::uintptr_t rva = 0xF7463C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurState"; using Fn = Fn_get_CurState; };
    ::JIIEHEBIBMO get_CurState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_CURSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::JIIEHEBIBMO (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_CURSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurState = ::System::Void (*)(void*, ::JIIEHEBIBMO, const ::MethodInfo*);
    struct Hook_set_CurState { static constexpr ::std::uintptr_t rva = 0xF7463D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurState"; using Fn = Fn_set_CurState; };
    ::System::Void set_CurState(::JIIEHEBIBMO a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_CURSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JIIEHEBIBMO, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_CURSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_StepType = ::RPG::GameCore::TrainPartyStepResultType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StepType { static constexpr ::std::uintptr_t rva = 0xF73A270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StepType"; using Fn = Fn_get_StepType; };
    ::RPG::GameCore::TrainPartyStepResultType get_StepType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_STEPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyStepResultType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_STEPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsFinish = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsFinish { static constexpr ::std::uintptr_t rva = 0xF739D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsFinish"; using Fn = Fn_get_IsFinish; };
    ::System::Boolean get_IsFinish(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISFINISH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISFINISH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBuilding = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBuilding { static constexpr ::std::uintptr_t rva = 0xF7463E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBuilding"; using Fn = Fn_get_IsBuilding; };
    ::System::Boolean get_IsBuilding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISBUILDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISBUILDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xF739DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::RPG::GameCore::TrainPartyStepConfigRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xF739E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::RPG::GameCore::TrainPartyStepConfigRow* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TrainPartyStepConfigRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuildCoinItemRow = ::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuildCoinItemRow { static constexpr ::std::uintptr_t rva = 0xF746420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuildCoinItemRow"; using Fn = Fn_get_BuildCoinItemRow; };
    ::RPG::GameCore::ItemRow* get_BuildCoinItemRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_BUILDCOINITEMROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRow* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_BUILDCOINITEMROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xF7464D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsNew = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsNew { static constexpr ::std::uintptr_t rva = 0xF739E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsNew"; using Fn = Fn_set_IsNew; };
    ::System::Void set_IsNew(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_ISNEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDSTEPINFO_SET_ISNEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildStepInfo) == 0x18, "TrainPartyBuildStepInfo size mismatch");
static_assert(offsetof(TrainPartyBuildStepInfo, m_StepID_k_u_BackingField) == 0x10, "TrainPartyBuildStepInfo.m_StepID_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildStepInfo, m_CurState_k_u_BackingField) == 0x14, "TrainPartyBuildStepInfo.m_CurState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
