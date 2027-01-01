#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/R3_BD2728/Unit.h"

#define LIPLALHKAPP_CTOR_OFFSET UNITYSDK_OFFSET(0xC6D7970)
#define LIPLALHKAPP_BBFBBPNENAC_OFFSET UNITYSDK_OFFSET(0xC6D7400)
#define LIPLALHKAPP_KBIMIGPFKFE_OFFSET UNITYSDK_OFFSET(0xC6D7770)
#define LIPLALHKAPP_LKFFDJHELBL_OFFSET UNITYSDK_OFFSET(0xC6D77B0)
#define LIPLALHKAPP_GET_SELECTEDCONTACT_OFFSET UNITYSDK_OFFSET(0xC6D7960)
#define LIPLALHKAPP_GET_ISPAMCHATENABLED_OFFSET UNITYSDK_OFFSET(0xC6D8C10)
#define LIPLALHKAPP_GET_ISPAMCHATLLMENABLED_OFFSET UNITYSDK_OFFSET(0xC6D8C20)
#define LIPLALHKAPP_GET_TOPBARVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xC6D8C30)
#define LIPLALHKAPP_GET_TABS_OFFSET UNITYSDK_OFFSET(0xC6D8C40)
#define LIPLALHKAPP_GET_CONTACTS_OFFSET UNITYSDK_OFFSET(0xC6D8C50)
#define LIPLALHKAPP_GET_SELECTEDTABINDEX_OFFSET UNITYSDK_OFFSET(0xC6D8C60)
#define LIPLALHKAPP_GET_SELECTEDTAB_OFFSET UNITYSDK_OFFSET(0xC6D8C70)
#define LIPLALHKAPP_GET_ISPAMSELECTED_OFFSET UNITYSDK_OFFSET(0xC6D8C80)
#define LIPLALHKAPP_GET_SUBTITLETEXTID_OFFSET UNITYSDK_OFFSET(0xC6D8C90)
#define LIPLALHKAPP_GET_TITLETEXT_OFFSET UNITYSDK_OFFSET(0xC6D8CA0)
#define LIPLALHKAPP_GET_ISSENDPANELVISIBLE_OFFSET UNITYSDK_OFFSET(0xC6D8CB0)
#define LIPLALHKAPP_GET_UISTATENAME_OFFSET UNITYSDK_OFFSET(0xC6D8CC0)
#define LIPLALHKAPP_PFBMBDBJGEG_OFFSET UNITYSDK_OFFSET(0xC6D8CD0)
#define LIPLALHKAPP_FCJDKAGPGFN_OFFSET UNITYSDK_OFFSET(0xC6D8EF0)
#define LIPLALHKAPP_NMPLHCJKEOI_OFFSET UNITYSDK_OFFSET(0xC6D9110)
#define LIPLALHKAPP_NCCDKOBOONN_OFFSET UNITYSDK_OFFSET(0xC6D9170)
#define LIPLALHKAPP_GEBELHLMEOB_OFFSET UNITYSDK_OFFSET(0xC6D91F0)
#define LIPLALHKAPP_DNODHAPDKHG_OFFSET UNITYSDK_OFFSET(0xC6D9430)
#define LIPLALHKAPP_AHAICLJGDBN_OFFSET UNITYSDK_OFFSET(0xC6D9480)
#define LIPLALHKAPP_OPBGMHHDHKF_OFFSET UNITYSDK_OFFSET(0xC6D9540)
#define LIPLALHKAPP_ADD_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xC6D9600)
#define LIPLALHKAPP_REMOVE_EXITREQUESTED_OFFSET UNITYSDK_OFFSET(0xC6D9670)
#define LIPLALHKAPP_KDFLEMKJPMG_OFFSET UNITYSDK_OFFSET(0xC6D96E0)
#define LIPLALHKAPP_EJJJPIIDPFF_OFFSET UNITYSDK_OFFSET(0xC6D97E0)
#define LIPLALHKAPP_MDCJKIILJDI_OFFSET UNITYSDK_OFFSET(0xC6D98E0)
#define LIPLALHKAPP_BKMICGBCCNA_OFFSET UNITYSDK_OFFSET(0xC6D99E0)
#define LIPLALHKAPP_GIJIGACDBIC_OFFSET UNITYSDK_OFFSET(0xC6D9AE0)
#define LIPLALHKAPP_NJDENDILACF_OFFSET UNITYSDK_OFFSET(0xC6D9BC0)
#define LIPLALHKAPP_JKJBAFPNJNH_OFFSET UNITYSDK_OFFSET(0xC6D9CC0)
#define LIPLALHKAPP_DPOBHNGPPCD_OFFSET UNITYSDK_OFFSET(0xC6D9DC0)
#define LIPLALHKAPP_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC6D9EC0)
#define LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_RENAMEFIRSTCONTACT_B_67_0_OFFSET UNITYSDK_OFFSET(0xC6DA570)
#define LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_ADDCONTACTREQUESTED_B_69_0_OFFSET UNITYSDK_OFFSET(0xC6DA580)
#define LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_REMOVELASTCONTACT_B_71_0_OFFSET UNITYSDK_OFFSET(0xC6DA5D0)
#define LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_SCROLLTOLASTCONTACT_B_73_0_OFFSET UNITYSDK_OFFSET(0xC6DA5E0)
#define LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_ONLOCKEDTABCLICKED_B_75_0_OFFSET UNITYSDK_OFFSET(0xC6DA5F0)
#define LIPLALHKAPP_GET_ONPREVIOUSTAB_B_77_0_OFFSET UNITYSDK_OFFSET(0xC6DA670)
#define LIPLALHKAPP_GET_ONNEXTTAB_B_79_0_OFFSET UNITYSDK_OFFSET(0xC6DA680)
#define LIPLALHKAPP_GET_ONEXIT_B_81_0_OFFSET UNITYSDK_OFFSET(0xC6DA690)

namespace offsets {
struct LIPLALHKAPP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76807u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ENNBEOPCEHG = 0x10u;
    static constexpr ::std::size_t kField_m_SelectedTab_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_IsPamSelected_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TopBarViewModel_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_SelectedContact_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_FJAHLMCIIJM = 0x38u;
    static constexpr ::std::size_t kField_m_SelectedTabIndex_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UiStateName_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_DHCCAMNJPLL = 0x50u;
    static constexpr ::std::size_t kField_m_IsSendPanelVisible_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_LINLNGALPHK = 0x60u;
    static constexpr ::std::size_t kField_DKKGMPPEGNI = 0x68u;
    static constexpr ::std::size_t kField_m_Contacts_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_GFFLPAOPOHA = 0x78u;
    static constexpr ::std::size_t kField_CJMFBDCOJGK = 0x80u;
    static constexpr ::std::size_t kField_ExitRequested = 0x88u;
    static constexpr ::std::size_t kField_m_TitleText_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_LJGHCLANIEB = 0x98u;
    static constexpr ::std::size_t kField_m_Tabs_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_BJLGNMENHAA = 0xA8u;
    static constexpr ::std::size_t kField_m_SubTitleTextID_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_JECAGGLJNGA = 0xB8u;
    static constexpr ::std::size_t kField_m_IsPamChatEnabled_k_u_BackingField = 0xC0u;
    static constexpr ::std::size_t kField_GFAMGLFOMGI = 0xC1u;
    static constexpr ::std::size_t kField_m_IsPamChatLLMEnabled_k_u_BackingField = 0xC2u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6D7970u;
    static constexpr ::std::uintptr_t kRva_BBFBBPNENAC = 0xC6D7400u;
    static constexpr ::std::uintptr_t kRva_KBIMIGPFKFE = 0xC6D7770u;
    static constexpr int kSlot_KBIMIGPFKFE = 10;
    static constexpr ::std::uintptr_t kRva_LKFFDJHELBL = 0xC6D77B0u;
    static constexpr ::std::uintptr_t kRva_get_SelectedContact = 0xC6D7960u;
    static constexpr int kSlot_get_SelectedContact = 9;
    static constexpr ::std::uintptr_t kRva_get_IsPamChatEnabled = 0xC6D8C10u;
    static constexpr ::std::uintptr_t kRva_get_IsPamChatLLMEnabled = 0xC6D8C20u;
    static constexpr ::std::uintptr_t kRva_get_TopBarViewModel = 0xC6D8C30u;
    static constexpr int kSlot_get_TopBarViewModel = 4;
    static constexpr ::std::uintptr_t kRva_get_Tabs = 0xC6D8C40u;
    static constexpr int kSlot_get_Tabs = 5;
    static constexpr ::std::uintptr_t kRva_get_Contacts = 0xC6D8C50u;
    static constexpr int kSlot_get_Contacts = 6;
    static constexpr ::std::uintptr_t kRva_get_SelectedTabIndex = 0xC6D8C60u;
    static constexpr ::std::uintptr_t kRva_get_SelectedTab = 0xC6D8C70u;
    static constexpr int kSlot_get_SelectedTab = 7;
    static constexpr ::std::uintptr_t kRva_get_IsPamSelected = 0xC6D8C80u;
    static constexpr ::std::uintptr_t kRva_get_SubTitleTextID = 0xC6D8C90u;
    static constexpr ::std::uintptr_t kRva_get_TitleText = 0xC6D8CA0u;
    static constexpr int kSlot_get_TitleText = 8;
    static constexpr ::std::uintptr_t kRva_get_IsSendPanelVisible = 0xC6D8CB0u;
    static constexpr ::std::uintptr_t kRva_get_UiStateName = 0xC6D8CC0u;
    static constexpr ::std::uintptr_t kRva_PFBMBDBJGEG = 0xC6D8CD0u;
    static constexpr ::std::uintptr_t kRva_FCJDKAGPGFN = 0xC6D8EF0u;
    static constexpr ::std::uintptr_t kRva_NMPLHCJKEOI = 0xC6D9110u;
    static constexpr ::std::uintptr_t kRva_NCCDKOBOONN = 0xC6D9170u;
    static constexpr ::std::uintptr_t kRva_GEBELHLMEOB = 0xC6D91F0u;
    static constexpr ::std::uintptr_t kRva_DNODHAPDKHG = 0xC6D9430u;
    static constexpr ::std::uintptr_t kRva_AHAICLJGDBN = 0xC6D9480u;
    static constexpr ::std::uintptr_t kRva_OPBGMHHDHKF = 0xC6D9540u;
    static constexpr ::std::uintptr_t kRva_add_ExitRequested = 0xC6D9600u;
    static constexpr ::std::uintptr_t kRva_remove_ExitRequested = 0xC6D9670u;
    static constexpr ::std::uintptr_t kRva_KDFLEMKJPMG = 0xC6D96E0u;
    static constexpr int kSlot_KDFLEMKJPMG = 11;
    static constexpr ::std::uintptr_t kRva_EJJJPIIDPFF = 0xC6D97E0u;
    static constexpr int kSlot_EJJJPIIDPFF = 12;
    static constexpr ::std::uintptr_t kRva_MDCJKIILJDI = 0xC6D98E0u;
    static constexpr int kSlot_MDCJKIILJDI = 13;
    static constexpr ::std::uintptr_t kRva_BKMICGBCCNA = 0xC6D99E0u;
    static constexpr int kSlot_BKMICGBCCNA = 14;
    static constexpr ::std::uintptr_t kRva_GIJIGACDBIC = 0xC6D9AE0u;
    static constexpr int kSlot_GIJIGACDBIC = 15;
    static constexpr ::std::uintptr_t kRva_NJDENDILACF = 0xC6D9BC0u;
    static constexpr ::std::uintptr_t kRva_JKJBAFPNJNH = 0xC6D9CC0u;
    static constexpr ::std::uintptr_t kRva_DPOBHNGPPCD = 0xC6D9DC0u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC6D9EC0u;
    static constexpr int kSlot_Dispose = 16;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RenameFirstContact_b_u_67_0 = 0xC6DA570u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_AddContactRequested_b_u_69_0 = 0xC6DA580u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RemoveLastContact_b_u_71_0 = 0xC6DA5D0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_ScrollToLastContact_b_u_73_0 = 0xC6DA5E0u;
    static constexpr ::std::uintptr_t kRva__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_OnLockedTabClicked_b_u_75_0 = 0xC6DA5F0u;
    static constexpr ::std::uintptr_t kRva__get_OnPreviousTab_b_u_77_0 = 0xC6DA670u;
    static constexpr ::std::uintptr_t kRva__get_OnNextTab_b_u_79_0 = 0xC6DA680u;
    static constexpr ::std::uintptr_t kRva__get_OnExit_b_u_81_0 = 0xC6DA690u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIPLALHKAPP_TypeDefinitionIndex = 76807u;
#pragma pack(push, 1)
class LIPLALHKAPP : public ::Il2CppObject {
public:
    using u_u_c = ::LIPLALHKAPP__u_u_c;
    ::Il2CppObject* ENNBEOPCEHG; // 0x10
    ::Il2CppObject* m_SelectedTab_k_u_BackingField; // 0x18
    ::Il2CppObject* m_IsPamSelected_k_u_BackingField; // 0x20
    ::FIEDGBPNHMN* m_TopBarViewModel_k_u_BackingField; // 0x28
    ::Il2CppObject* m_SelectedContact_k_u_BackingField; // 0x30
    ::Il2CppObject* FJAHLMCIIJM; // 0x38
    ::Il2CppObject* m_SelectedTabIndex_k_u_BackingField; // 0x40
    ::Il2CppObject* m_UiStateName_k_u_BackingField; // 0x48
    ::Il2CppObject* DHCCAMNJPLL; // 0x50
    ::Il2CppObject* m_IsSendPanelVisible_k_u_BackingField; // 0x58
    ::Il2CppObject* LINLNGALPHK; // 0x60
    ::Il2CppObject* DKKGMPPEGNI; // 0x68
    ::Il2CppObject* m_Contacts_k_u_BackingField; // 0x70
    ::Il2CppObject* GFFLPAOPOHA; // 0x78
    ::Il2CppList<::System::String*>* CJMFBDCOJGK; // 0x80
    ::System::Action* ExitRequested; // 0x88
    ::Il2CppObject* m_TitleText_k_u_BackingField; // 0x90
    ::Il2CppObject* LJGHCLANIEB; // 0x98
    ::Il2CppObject* m_Tabs_k_u_BackingField; // 0xA0
    ::Il2CppObject* BJLGNMENHAA; // 0xA8
    ::Il2CppObject* m_SubTitleTextID_k_u_BackingField; // 0xB0
    ::Il2CppObject* JECAGGLJNGA; // 0xB8
    ::System::Boolean m_IsPamChatEnabled_k_u_BackingField; // 0xC0
    ::System::Boolean GFAMGLFOMGI; // 0xC1
    ::System::Boolean m_IsPamChatLLMEnabled_k_u_BackingField; // 0xC2
    ::std::uint8_t _tail_pad_0xC3[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6D7970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BBFBBPNENAC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BBFBBPNENAC { static constexpr ::std::uintptr_t rva = 0xC6D7400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBFBBPNENAC"; using Fn = Fn_BBFBBPNENAC; };
    ::System::Void BBFBBPNENAC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_BBFBBPNENAC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_BBFBBPNENAC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KBIMIGPFKFE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KBIMIGPFKFE { static constexpr ::std::uintptr_t rva = 0xC6D7770u; static constexpr int slot = 10; static constexpr ::std::string_view name = "KBIMIGPFKFE"; using Fn = Fn_KBIMIGPFKFE; };
    ::Il2CppObject* KBIMIGPFKFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_KBIMIGPFKFE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_KBIMIGPFKFE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KBIMIGPFKFE() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_LKFFDJHELBL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LKFFDJHELBL { static constexpr ::std::uintptr_t rva = 0xC6D77B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LKFFDJHELBL"; using Fn = Fn_LKFFDJHELBL; };
    ::System::Void LKFFDJHELBL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_LKFFDJHELBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_LKFFDJHELBL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedContact = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedContact { static constexpr ::std::uintptr_t rva = 0xC6D7960u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SelectedContact"; using Fn = Fn_get_SelectedContact; };
    ::Il2CppObject* get_SelectedContact(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_SELECTEDCONTACT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_SELECTEDCONTACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectedContact() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsPamChatEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPamChatEnabled { static constexpr ::std::uintptr_t rva = 0xC6D8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPamChatEnabled"; using Fn = Fn_get_IsPamChatEnabled; };
    ::System::Boolean get_IsPamChatEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ISPAMCHATENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ISPAMCHATENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPamChatLLMEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPamChatLLMEnabled { static constexpr ::std::uintptr_t rva = 0xC6D8C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPamChatLLMEnabled"; using Fn = Fn_get_IsPamChatLLMEnabled; };
    ::System::Boolean get_IsPamChatLLMEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ISPAMCHATLLMENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ISPAMCHATLLMENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TopBarViewModel = ::FIEDGBPNHMN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TopBarViewModel { static constexpr ::std::uintptr_t rva = 0xC6D8C30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_TopBarViewModel"; using Fn = Fn_get_TopBarViewModel; };
    ::FIEDGBPNHMN* get_TopBarViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_TOPBARVIEWMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FIEDGBPNHMN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_TOPBARVIEWMODEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::FIEDGBPNHMN* CallVirtual_get_TopBarViewModel() {
        return ::unitysdk::invoke_virtual<::FIEDGBPNHMN*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_Tabs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tabs { static constexpr ::std::uintptr_t rva = 0xC6D8C40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_Tabs"; using Fn = Fn_get_Tabs; };
    ::Il2CppObject* get_Tabs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_TABS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_TABS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Tabs() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Contacts = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Contacts { static constexpr ::std::uintptr_t rva = 0xC6D8C50u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Contacts"; using Fn = Fn_get_Contacts; };
    ::Il2CppObject* get_Contacts(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_CONTACTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_CONTACTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_Contacts() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SelectedTabIndex = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTabIndex { static constexpr ::std::uintptr_t rva = 0xC6D8C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedTabIndex"; using Fn = Fn_get_SelectedTabIndex; };
    ::Il2CppObject* get_SelectedTabIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_SELECTEDTABINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_SELECTEDTABINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelectedTab = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedTab { static constexpr ::std::uintptr_t rva = 0xC6D8C70u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SelectedTab"; using Fn = Fn_get_SelectedTab; };
    ::Il2CppObject* get_SelectedTab(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_SELECTEDTAB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_SELECTEDTAB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SelectedTab() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsPamSelected = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPamSelected { static constexpr ::std::uintptr_t rva = 0xC6D8C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPamSelected"; using Fn = Fn_get_IsPamSelected; };
    ::Il2CppObject* get_IsPamSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ISPAMSELECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ISPAMSELECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubTitleTextID = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTitleTextID { static constexpr ::std::uintptr_t rva = 0xC6D8C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTitleTextID"; using Fn = Fn_get_SubTitleTextID; };
    ::Il2CppObject* get_SubTitleTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_SUBTITLETEXTID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_SUBTITLETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TitleText = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TitleText { static constexpr ::std::uintptr_t rva = 0xC6D8CA0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_TitleText"; using Fn = Fn_get_TitleText; };
    ::Il2CppObject* get_TitleText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_TITLETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_TITLETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_TitleText() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_IsSendPanelVisible = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSendPanelVisible { static constexpr ::std::uintptr_t rva = 0xC6D8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSendPanelVisible"; using Fn = Fn_get_IsSendPanelVisible; };
    ::Il2CppObject* get_IsSendPanelVisible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ISSENDPANELVISIBLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ISSENDPANELVISIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UiStateName = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UiStateName { static constexpr ::std::uintptr_t rva = 0xC6D8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UiStateName"; using Fn = Fn_get_UiStateName; };
    ::Il2CppObject* get_UiStateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_UISTATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_UISTATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PFBMBDBJGEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PFBMBDBJGEG { static constexpr ::std::uintptr_t rva = 0xC6D8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PFBMBDBJGEG"; using Fn = Fn_PFBMBDBJGEG; };
    ::System::Void PFBMBDBJGEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_PFBMBDBJGEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_PFBMBDBJGEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FCJDKAGPGFN = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FCJDKAGPGFN { static constexpr ::std::uintptr_t rva = 0xC6D8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FCJDKAGPGFN"; using Fn = Fn_FCJDKAGPGFN; };
    ::System::Void FCJDKAGPGFN(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_FCJDKAGPGFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_FCJDKAGPGFN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NMPLHCJKEOI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NMPLHCJKEOI { static constexpr ::std::uintptr_t rva = 0xC6D9110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMPLHCJKEOI"; using Fn = Fn_NMPLHCJKEOI; };
    ::System::Void NMPLHCJKEOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_NMPLHCJKEOI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_NMPLHCJKEOI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_NCCDKOBOONN = ::System::Void (*)(void*, ::DBEGLPAHEDE*, const ::MethodInfo*);
    struct Hook_NCCDKOBOONN { static constexpr ::std::uintptr_t rva = 0xC6D9170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NCCDKOBOONN"; using Fn = Fn_NCCDKOBOONN; };
    ::System::Void NCCDKOBOONN(::DBEGLPAHEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_NCCDKOBOONN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBEGLPAHEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_NCCDKOBOONN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GEBELHLMEOB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GEBELHLMEOB { static constexpr ::std::uintptr_t rva = 0xC6D91F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEBELHLMEOB"; using Fn = Fn_GEBELHLMEOB; };
    ::System::Void GEBELHLMEOB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GEBELHLMEOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GEBELHLMEOB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DNODHAPDKHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DNODHAPDKHG { static constexpr ::std::uintptr_t rva = 0xC6D9430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DNODHAPDKHG"; using Fn = Fn_DNODHAPDKHG; };
    ::System::Void DNODHAPDKHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_DNODHAPDKHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_DNODHAPDKHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AHAICLJGDBN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AHAICLJGDBN { static constexpr ::std::uintptr_t rva = 0xC6D9480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AHAICLJGDBN"; using Fn = Fn_AHAICLJGDBN; };
    ::System::Void AHAICLJGDBN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_AHAICLJGDBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_AHAICLJGDBN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OPBGMHHDHKF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OPBGMHHDHKF { static constexpr ::std::uintptr_t rva = 0xC6D9540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OPBGMHHDHKF"; using Fn = Fn_OPBGMHHDHKF; };
    ::System::Void OPBGMHHDHKF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_OPBGMHHDHKF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_OPBGMHHDHKF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_ExitRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_ExitRequested { static constexpr ::std::uintptr_t rva = 0xC6D9600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_ExitRequested"; using Fn = Fn_add_ExitRequested; };
    ::System::Void add_ExitRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_ADD_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_ADD_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_ExitRequested = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_ExitRequested { static constexpr ::std::uintptr_t rva = 0xC6D9670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_ExitRequested"; using Fn = Fn_remove_ExitRequested; };
    ::System::Void remove_ExitRequested(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_REMOVE_EXITREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_REMOVE_EXITREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KDFLEMKJPMG = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_KDFLEMKJPMG { static constexpr ::std::uintptr_t rva = 0xC6D96E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "KDFLEMKJPMG"; using Fn = Fn_KDFLEMKJPMG; };
    ::Il2CppObject* KDFLEMKJPMG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_KDFLEMKJPMG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_KDFLEMKJPMG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_KDFLEMKJPMG() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_EJJJPIIDPFF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_EJJJPIIDPFF { static constexpr ::std::uintptr_t rva = 0xC6D97E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "EJJJPIIDPFF"; using Fn = Fn_EJJJPIIDPFF; };
    ::Il2CppObject* EJJJPIIDPFF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_EJJJPIIDPFF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_EJJJPIIDPFF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_EJJJPIIDPFF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_MDCJKIILJDI = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_MDCJKIILJDI { static constexpr ::std::uintptr_t rva = 0xC6D98E0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "MDCJKIILJDI"; using Fn = Fn_MDCJKIILJDI; };
    ::Il2CppObject* MDCJKIILJDI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_MDCJKIILJDI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_MDCJKIILJDI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_MDCJKIILJDI() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_BKMICGBCCNA = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_BKMICGBCCNA { static constexpr ::std::uintptr_t rva = 0xC6D99E0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "BKMICGBCCNA"; using Fn = Fn_BKMICGBCCNA; };
    ::Il2CppObject* BKMICGBCCNA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_BKMICGBCCNA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_BKMICGBCCNA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_BKMICGBCCNA() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_GIJIGACDBIC = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GIJIGACDBIC { static constexpr ::std::uintptr_t rva = 0xC6D9AE0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "GIJIGACDBIC"; using Fn = Fn_GIJIGACDBIC; };
    ::Il2CppObject* GIJIGACDBIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GIJIGACDBIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GIJIGACDBIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GIJIGACDBIC() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_NJDENDILACF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_NJDENDILACF { static constexpr ::std::uintptr_t rva = 0xC6D9BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDENDILACF"; using Fn = Fn_NJDENDILACF; };
    ::Il2CppObject* NJDENDILACF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_NJDENDILACF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_NJDENDILACF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JKJBAFPNJNH = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_JKJBAFPNJNH { static constexpr ::std::uintptr_t rva = 0xC6D9CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKJBAFPNJNH"; using Fn = Fn_JKJBAFPNJNH; };
    ::Il2CppObject* JKJBAFPNJNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_JKJBAFPNJNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_JKJBAFPNJNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DPOBHNGPPCD = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_DPOBHNGPPCD { static constexpr ::std::uintptr_t rva = 0xC6D9DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DPOBHNGPPCD"; using Fn = Fn_DPOBHNGPPCD; };
    ::Il2CppObject* DPOBHNGPPCD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_DPOBHNGPPCD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_DPOBHNGPPCD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC6D9EC0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RenameFirstContact_b_u_67_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RenameFirstContact_b_u_67_0 { static constexpr ::std::uintptr_t rva = 0xC6DA570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.Ui.Samples.IFriendChatPageSampleViewModel.get_RenameFirstContact>b__67_0"; using Fn = Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RenameFirstContact_b_u_67_0; };
    ::System::Void _global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RenameFirstContact_b_u_67_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_RENAMEFIRSTCONTACT_B_67_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_RENAMEFIRSTCONTACT_B_67_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_AddContactRequested_b_u_69_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_AddContactRequested_b_u_69_0 { static constexpr ::std::uintptr_t rva = 0xC6DA580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.Ui.Samples.IFriendChatPageSampleViewModel.get_AddContactRequested>b__69_0"; using Fn = Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_AddContactRequested_b_u_69_0; };
    ::System::Void _global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_AddContactRequested_b_u_69_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_ADDCONTACTREQUESTED_B_69_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_ADDCONTACTREQUESTED_B_69_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RemoveLastContact_b_u_71_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RemoveLastContact_b_u_71_0 { static constexpr ::std::uintptr_t rva = 0xC6DA5D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.Ui.Samples.IFriendChatPageSampleViewModel.get_RemoveLastContact>b__71_0"; using Fn = Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RemoveLastContact_b_u_71_0; };
    ::System::Void _global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_RemoveLastContact_b_u_71_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_REMOVELASTCONTACT_B_71_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_REMOVELASTCONTACT_B_71_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_ScrollToLastContact_b_u_73_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_ScrollToLastContact_b_u_73_0 { static constexpr ::std::uintptr_t rva = 0xC6DA5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.Ui.Samples.IFriendChatPageSampleViewModel.get_ScrollToLastContact>b__73_0"; using Fn = Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_ScrollToLastContact_b_u_73_0; };
    ::System::Void _global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_ScrollToLastContact_b_u_73_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_SCROLLTOLASTCONTACT_B_73_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_SCROLLTOLASTCONTACT_B_73_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_OnLockedTabClicked_b_u_75_0 = ::System::Void (*)(void*, ::DBEGLPAHEDE*, const ::MethodInfo*);
    struct Hook__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_OnLockedTabClicked_b_u_75_0 { static constexpr ::std::uintptr_t rva = 0xC6DA5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<global::RPG.Client.Ui.Samples.IFriendChatPageSampleViewModel.get_OnLockedTabClicked>b__75_0"; using Fn = Fn__global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_OnLockedTabClicked_b_u_75_0; };
    ::System::Void _global_u_RPG_Client_Ui_Samples_IFriendChatPageSampleViewModel_get_OnLockedTabClicked_b_u_75_0(::DBEGLPAHEDE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_ONLOCKEDTABCLICKED_B_75_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DBEGLPAHEDE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GLOBAL_RPG_CLIENT_UI_SAMPLES_IFRIENDCHATPAGESAMPLEVIEWMODEL_GET_ONLOCKEDTABCLICKED_B_75_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_OnPreviousTab_b_u_77_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__get_OnPreviousTab_b_u_77_0 { static constexpr ::std::uintptr_t rva = 0xC6DA670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnPreviousTab>b__77_0"; using Fn = Fn__get_OnPreviousTab_b_u_77_0; };
    ::System::Void _get_OnPreviousTab_b_u_77_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ONPREVIOUSTAB_B_77_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ONPREVIOUSTAB_B_77_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_OnNextTab_b_u_79_0 = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook__get_OnNextTab_b_u_79_0 { static constexpr ::std::uintptr_t rva = 0xC6DA680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnNextTab>b__79_0"; using Fn = Fn__get_OnNextTab_b_u_79_0; };
    ::System::Void _get_OnNextTab_b_u_79_0(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ONNEXTTAB_B_79_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ONNEXTTAB_B_79_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__get_OnExit_b_u_81_0 = ::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*);
    struct Hook__get_OnExit_b_u_81_0 { static constexpr ::std::uintptr_t rva = 0xC6DA690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_OnExit>b__81_0"; using Fn = Fn__get_OnExit_b_u_81_0; };
    ::System::Void _get_OnExit_b_u_81_0(::R3::Unit a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIPLALHKAPP_GET_ONEXIT_B_81_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::R3::Unit, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIPLALHKAPP_GET_ONEXIT_B_81_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIPLALHKAPP) == 0xC8, "LIPLALHKAPP size mismatch");
static_assert(offsetof(LIPLALHKAPP, ENNBEOPCEHG) == 0x10, "LIPLALHKAPP.ENNBEOPCEHG offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_SelectedTab_k_u_BackingField) == 0x18, "LIPLALHKAPP.m_SelectedTab_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_IsPamSelected_k_u_BackingField) == 0x20, "LIPLALHKAPP.m_IsPamSelected_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_TopBarViewModel_k_u_BackingField) == 0x28, "LIPLALHKAPP.m_TopBarViewModel_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_SelectedContact_k_u_BackingField) == 0x30, "LIPLALHKAPP.m_SelectedContact_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, FJAHLMCIIJM) == 0x38, "LIPLALHKAPP.FJAHLMCIIJM offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_SelectedTabIndex_k_u_BackingField) == 0x40, "LIPLALHKAPP.m_SelectedTabIndex_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_UiStateName_k_u_BackingField) == 0x48, "LIPLALHKAPP.m_UiStateName_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, DHCCAMNJPLL) == 0x50, "LIPLALHKAPP.DHCCAMNJPLL offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_IsSendPanelVisible_k_u_BackingField) == 0x58, "LIPLALHKAPP.m_IsSendPanelVisible_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, LINLNGALPHK) == 0x60, "LIPLALHKAPP.LINLNGALPHK offset mismatch");
static_assert(offsetof(LIPLALHKAPP, DKKGMPPEGNI) == 0x68, "LIPLALHKAPP.DKKGMPPEGNI offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_Contacts_k_u_BackingField) == 0x70, "LIPLALHKAPP.m_Contacts_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, GFFLPAOPOHA) == 0x78, "LIPLALHKAPP.GFFLPAOPOHA offset mismatch");
static_assert(offsetof(LIPLALHKAPP, CJMFBDCOJGK) == 0x80, "LIPLALHKAPP.CJMFBDCOJGK offset mismatch");
static_assert(offsetof(LIPLALHKAPP, ExitRequested) == 0x88, "LIPLALHKAPP.ExitRequested offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_TitleText_k_u_BackingField) == 0x90, "LIPLALHKAPP.m_TitleText_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, LJGHCLANIEB) == 0x98, "LIPLALHKAPP.LJGHCLANIEB offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_Tabs_k_u_BackingField) == 0xA0, "LIPLALHKAPP.m_Tabs_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, BJLGNMENHAA) == 0xA8, "LIPLALHKAPP.BJLGNMENHAA offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_SubTitleTextID_k_u_BackingField) == 0xB0, "LIPLALHKAPP.m_SubTitleTextID_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, JECAGGLJNGA) == 0xB8, "LIPLALHKAPP.JECAGGLJNGA offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_IsPamChatEnabled_k_u_BackingField) == 0xC0, "LIPLALHKAPP.m_IsPamChatEnabled_k_u_BackingField offset mismatch");
static_assert(offsetof(LIPLALHKAPP, GFAMGLFOMGI) == 0xC1, "LIPLALHKAPP.GFAMGLFOMGI offset mismatch");
static_assert(offsetof(LIPLALHKAPP, m_IsPamChatLLMEnabled_k_u_BackingField) == 0xC2, "LIPLALHKAPP.m_IsPamChatLLMEnabled_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
