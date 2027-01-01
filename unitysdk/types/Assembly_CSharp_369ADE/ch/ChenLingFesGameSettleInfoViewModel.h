#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel.h"

#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xDCD5FA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CREATE_OFFSET UNITYSDK_OFFSET(0xDCD5EA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_INIT_OFFSET UNITYSDK_OFFSET(0xDCD6010)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_ONCLICKRESTART_OFFSET UNITYSDK_OFFSET(0xDCD7AC0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_ONCLICKCLOSE_OFFSET UNITYSDK_OFFSET(0xDCD7B30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_RECORDITEMS_OFFSET UNITYSDK_OFFSET(0xDCD7C70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALRECORDITEM_OFFSET UNITYSDK_OFFSET(0xDCD7C80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_TOTALRECORDITEM_OFFSET UNITYSDK_OFFSET(0xDCD7C90)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CURSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCD7CA0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET UNITYSDK_OFFSET(0xDCD7CF0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CLICKRESTARTCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCD7D40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_CLICKRESTARTCOMMAND_OFFSET UNITYSDK_OFFSET(0xDCD7D50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CLICKCLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCD7D60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_CLICKCLOSECOMMAND_OFFSET UNITYSDK_OFFSET(0xDCD7D70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CANRESTART_OFFSET UNITYSDK_OFFSET(0xDCD7D80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDCD7E20)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ISWIN_OFFSET UNITYSDK_OFFSET(0xDCD7E30)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISENDLESSWIN_OFFSET UNITYSDK_OFFSET(0xDCD7E40)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ISENDLESSWIN_OFFSET UNITYSDK_OFFSET(0xDCD7E50)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET UNITYSDK_OFFSET(0xDCD76E0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ENDLESSTOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDCD7E60)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ENDLESSTOTALSCORE_OFFSET UNITYSDK_OFFSET(0xDCD7E70)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISOVERRIDEQUITBTNTEXT_OFFSET UNITYSDK_OFFSET(0xDCD7E80)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_QUITBTNTEXT_OFFSET UNITYSDK_OFFSET(0xDCD7F10)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ENDLESSTITLESTR_OFFSET UNITYSDK_OFFSET(0xDCD7FE0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_FIRSTSUBTITLESTR_OFFSET UNITYSDK_OFFSET(0xDCD80D0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALSTARORSCORESTR_OFFSET UNITYSDK_OFFSET(0xDCD8220)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TALKSTR_OFFSET UNITYSDK_OFFSET(0xDCD83B0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GETREQUIREDSTARCOUNTBYPHASEINDEX_OFFSET UNITYSDK_OFFSET(0xDCD79A0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GETTOTALSTARCOUNTBYPHASEINDEX_OFFSET UNITYSDK_OFFSET(0xDCD79F0)
#define RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CALCENDLESSISWIN_OFFSET UNITYSDK_OFFSET(0xDCD7740)

namespace RPG::Client::ChenLingFes {
namespace offsets {
struct ChenLingFesGameSettleInfoViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86843u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ClickRestartCommand_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_Context = 0x28u;
    static constexpr ::std::size_t kField_m_ClickCloseCommand_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RecordItems_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Messenger = 0x40u;
    static constexpr ::std::size_t kField_m_TotalRecordItem_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_EndlessTotalScore_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_IsEndlessWin_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_IsWin_k_u_BackingField = 0x55u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDCD5FA0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDCD5EA0u;
    static constexpr ::std::uintptr_t kRva_m_Init = 0xDCD6010u;
    static constexpr ::std::uintptr_t kRva_m_OnClickRestart = 0xDCD7AC0u;
    static constexpr ::std::uintptr_t kRva_m_OnClickClose = 0xDCD7B30u;
    static constexpr ::std::uintptr_t kRva_get_RecordItems = 0xDCD7C70u;
    static constexpr ::std::uintptr_t kRva_get_TotalRecordItem = 0xDCD7C80u;
    static constexpr ::std::uintptr_t kRva_set_TotalRecordItem = 0xDCD7C90u;
    static constexpr ::std::uintptr_t kRva_get_CurStarCount = 0xDCD7CA0u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarCount = 0xDCD7CF0u;
    static constexpr ::std::uintptr_t kRva_get_ClickRestartCommand = 0xDCD7D40u;
    static constexpr ::std::uintptr_t kRva_set_ClickRestartCommand = 0xDCD7D50u;
    static constexpr ::std::uintptr_t kRva_get_ClickCloseCommand = 0xDCD7D60u;
    static constexpr ::std::uintptr_t kRva_set_ClickCloseCommand = 0xDCD7D70u;
    static constexpr ::std::uintptr_t kRva_get_CanRestart = 0xDCD7D80u;
    static constexpr ::std::uintptr_t kRva_get_IsWin = 0xDCD7E20u;
    static constexpr ::std::uintptr_t kRva_set_IsWin = 0xDCD7E30u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessWin = 0xDCD7E40u;
    static constexpr ::std::uintptr_t kRva_set_IsEndlessWin = 0xDCD7E50u;
    static constexpr ::std::uintptr_t kRva_get_IsEndlessMode = 0xDCD76E0u;
    static constexpr ::std::uintptr_t kRva_get_EndlessTotalScore = 0xDCD7E60u;
    static constexpr ::std::uintptr_t kRva_set_EndlessTotalScore = 0xDCD7E70u;
    static constexpr ::std::uintptr_t kRva_get_IsOverrideQuitBtnText = 0xDCD7E80u;
    static constexpr ::std::uintptr_t kRva_get_QuitBtnText = 0xDCD7F10u;
    static constexpr ::std::uintptr_t kRva_get_EndlessTitleStr = 0xDCD7FE0u;
    static constexpr ::std::uintptr_t kRva_get_FirstSubTitleStr = 0xDCD80D0u;
    static constexpr ::std::uintptr_t kRva_get_TotalStarOrScoreStr = 0xDCD8220u;
    static constexpr ::std::uintptr_t kRva_get_TalkStr = 0xDCD83B0u;
    static constexpr ::std::uintptr_t kRva_m_GetRequiredStarCountByPhaseIndex = 0xDCD79A0u;
    static constexpr ::std::uintptr_t kRva_m_GetTotalStarCountByPhaseIndex = 0xDCD79F0u;
    static constexpr ::std::uintptr_t kRva_m_CalcEndlessIsWin = 0xDCD7740u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesGameSettleInfoViewModel_TypeDefinitionIndex = 86843u;
#pragma pack(push, 1)
class ChenLingFesGameSettleInfoViewModel : public ::Sofa::BaseViewModel {
public:
    using u_u_c = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel__u_u_c;
    ::Sofa::Core::SimpleCommand* m_ClickRestartCommand_k_u_BackingField; // 0x20
    ::JGHGCOMJODN* m_Context; // 0x28
    ::Sofa::Core::SimpleCommand* m_ClickCloseCommand_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*>* m_RecordItems_k_u_BackingField; // 0x38
    ::OBJANKHLNGO* m_Messenger; // 0x40
    ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* m_TotalRecordItem_k_u_BackingField; // 0x48
    ::System::Int32 m_EndlessTotalScore_k_u_BackingField; // 0x50
    ::System::Boolean m_IsEndlessWin_k_u_BackingField; // 0x54
    ::System::Boolean m_IsWin_k_u_BackingField; // 0x55
    ::std::uint8_t _tail_pad_0x56[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDCD5FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* (*)(::JGHGCOMJODN*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDCD5EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* Create(::JGHGCOMJODN* a1, ::OBJANKHLNGO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleInfoViewModel* (*)(::JGHGCOMJODN*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Init { static constexpr ::std::uintptr_t rva = 0xDCD6010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Init"; using Fn = Fn_m_Init; };
    ::System::Void m_Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickRestart = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickRestart { static constexpr ::std::uintptr_t rva = 0xDCD7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickRestart"; using Fn = Fn_m_OnClickRestart; };
    ::System::Void m_OnClickRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_ONCLICKRESTART_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_ONCLICKRESTART_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClickClose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClickClose { static constexpr ::std::uintptr_t rva = 0xDCD7B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClickClose"; using Fn = Fn_m_OnClickClose; };
    ::System::Void m_OnClickClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_ONCLICKCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_ONCLICKCLOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecordItems = ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecordItems { static constexpr ::std::uintptr_t rva = 0xDCD7C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecordItems"; using Fn = Fn_get_RecordItems; };
    ::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*>* get_RecordItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_RECORDITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_RECORDITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalRecordItem = ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalRecordItem { static constexpr ::std::uintptr_t rva = 0xDCD7C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalRecordItem"; using Fn = Fn_get_TotalRecordItem; };
    ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* get_TotalRecordItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALRECORDITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALRECORDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TotalRecordItem = ::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*);
    struct Hook_set_TotalRecordItem { static constexpr ::std::uintptr_t rva = 0xDCD7C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TotalRecordItem"; using Fn = Fn_set_TotalRecordItem; };
    ::System::Void set_TotalRecordItem(::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_TOTALRECORDITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::ChenLingFes::ChenLingFesGameSettleRecordItemViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_TOTALRECORDITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurStarCount { static constexpr ::std::uintptr_t rva = 0xDCD7CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurStarCount"; using Fn = Fn_get_CurStarCount; };
    ::System::Int32 get_CurStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CURSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CURSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStarCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarCount { static constexpr ::std::uintptr_t rva = 0xDCD7CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarCount"; using Fn = Fn_get_TotalStarCount; };
    ::System::Int32 get_TotalStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALSTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ClickRestartCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickRestartCommand { static constexpr ::std::uintptr_t rva = 0xDCD7D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickRestartCommand"; using Fn = Fn_get_ClickRestartCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickRestartCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CLICKRESTARTCOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CLICKRESTARTCOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickRestartCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickRestartCommand { static constexpr ::std::uintptr_t rva = 0xDCD7D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickRestartCommand"; using Fn = Fn_set_ClickRestartCommand; };
    ::System::Void set_ClickRestartCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_CLICKRESTARTCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_CLICKRESTARTCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ClickCloseCommand = ::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClickCloseCommand { static constexpr ::std::uintptr_t rva = 0xDCD7D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClickCloseCommand"; using Fn = Fn_get_ClickCloseCommand; };
    ::Sofa::Core::SimpleCommand* get_ClickCloseCommand(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CLICKCLOSECOMMAND_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Sofa::Core::SimpleCommand* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CLICKCLOSECOMMAND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ClickCloseCommand = ::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*);
    struct Hook_set_ClickCloseCommand { static constexpr ::std::uintptr_t rva = 0xDCD7D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClickCloseCommand"; using Fn = Fn_set_ClickCloseCommand; };
    ::System::Void set_ClickCloseCommand(::Sofa::Core::SimpleCommand* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_CLICKCLOSECOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Sofa::Core::SimpleCommand*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_CLICKCLOSECOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CanRestart = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanRestart { static constexpr ::std::uintptr_t rva = 0xDCD7D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanRestart"; using Fn = Fn_get_CanRestart; };
    ::System::Boolean get_CanRestart(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CANRESTART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_CANRESTART_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsWin { static constexpr ::std::uintptr_t rva = 0xDCD7E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWin"; using Fn = Fn_get_IsWin; };
    ::System::Boolean get_IsWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsWin { static constexpr ::std::uintptr_t rva = 0xDCD7E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsWin"; using Fn = Fn_set_IsWin; };
    ::System::Void set_IsWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ISWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ISWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessWin = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessWin { static constexpr ::std::uintptr_t rva = 0xDCD7E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessWin"; using Fn = Fn_get_IsEndlessWin; };
    ::System::Boolean get_IsEndlessWin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISENDLESSWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISENDLESSWIN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsEndlessWin = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsEndlessWin { static constexpr ::std::uintptr_t rva = 0xDCD7E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsEndlessWin"; using Fn = Fn_set_IsEndlessWin; };
    ::System::Void set_IsEndlessWin(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ISENDLESSWIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ISENDLESSWIN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsEndlessMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsEndlessMode { static constexpr ::std::uintptr_t rva = 0xDCD76E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsEndlessMode"; using Fn = Fn_get_IsEndlessMode; };
    ::System::Boolean get_IsEndlessMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISENDLESSMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndlessTotalScore = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessTotalScore { static constexpr ::std::uintptr_t rva = 0xDCD7E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessTotalScore"; using Fn = Fn_get_EndlessTotalScore; };
    ::System::Int32 get_EndlessTotalScore(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ENDLESSTOTALSCORE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ENDLESSTOTALSCORE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EndlessTotalScore = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_EndlessTotalScore { static constexpr ::std::uintptr_t rva = 0xDCD7E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EndlessTotalScore"; using Fn = Fn_set_EndlessTotalScore; };
    ::System::Void set_EndlessTotalScore(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ENDLESSTOTALSCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_SET_ENDLESSTOTALSCORE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsOverrideQuitBtnText = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOverrideQuitBtnText { static constexpr ::std::uintptr_t rva = 0xDCD7E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOverrideQuitBtnText"; using Fn = Fn_get_IsOverrideQuitBtnText; };
    ::System::Boolean get_IsOverrideQuitBtnText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISOVERRIDEQUITBTNTEXT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ISOVERRIDEQUITBTNTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_QuitBtnText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_QuitBtnText { static constexpr ::std::uintptr_t rva = 0xDCD7F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_QuitBtnText"; using Fn = Fn_get_QuitBtnText; };
    ::System::String* get_QuitBtnText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_QUITBTNTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_QUITBTNTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EndlessTitleStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EndlessTitleStr { static constexpr ::std::uintptr_t rva = 0xDCD7FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EndlessTitleStr"; using Fn = Fn_get_EndlessTitleStr; };
    ::System::String* get_EndlessTitleStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ENDLESSTITLESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_ENDLESSTITLESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FirstSubTitleStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FirstSubTitleStr { static constexpr ::std::uintptr_t rva = 0xDCD80D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FirstSubTitleStr"; using Fn = Fn_get_FirstSubTitleStr; };
    ::System::String* get_FirstSubTitleStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_FIRSTSUBTITLESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_FIRSTSUBTITLESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TotalStarOrScoreStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TotalStarOrScoreStr { static constexpr ::std::uintptr_t rva = 0xDCD8220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TotalStarOrScoreStr"; using Fn = Fn_get_TotalStarOrScoreStr; };
    ::System::String* get_TotalStarOrScoreStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALSTARORSCORESTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TOTALSTARORSCORESTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TalkStr = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalkStr { static constexpr ::std::uintptr_t rva = 0xDCD83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalkStr"; using Fn = Fn_get_TalkStr; };
    ::System::String* get_TalkStr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TALKSTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GET_TALKSTR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetRequiredStarCountByPhaseIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetRequiredStarCountByPhaseIndex { static constexpr ::std::uintptr_t rva = 0xDCD79A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRequiredStarCountByPhaseIndex"; using Fn = Fn_m_GetRequiredStarCountByPhaseIndex; };
    ::System::Int32 m_GetRequiredStarCountByPhaseIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GETREQUIREDSTARCOUNTBYPHASEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GETREQUIREDSTARCOUNTBYPHASEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTotalStarCountByPhaseIndex = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_GetTotalStarCountByPhaseIndex { static constexpr ::std::uintptr_t rva = 0xDCD79F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTotalStarCountByPhaseIndex"; using Fn = Fn_m_GetTotalStarCountByPhaseIndex; };
    ::System::Int32 m_GetTotalStarCountByPhaseIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GETTOTALSTARCOUNTBYPHASEINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_GETTOTALSTARCOUNTBYPHASEINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CalcEndlessIsWin = ::System::Boolean (*)(void*, ::DMHADFNOIGP*, const ::MethodInfo*);
    struct Hook_m_CalcEndlessIsWin { static constexpr ::std::uintptr_t rva = 0xDCD7740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CalcEndlessIsWin"; using Fn = Fn_m_CalcEndlessIsWin; };
    ::System::Boolean m_CalcEndlessIsWin(::DMHADFNOIGP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CALCENDLESSISWIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::DMHADFNOIGP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CHENLINGFES_CHENLINGFESGAMESETTLEINFOVIEWMODEL_CALCENDLESSISWIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesGameSettleInfoViewModel) == 0x58, "ChenLingFesGameSettleInfoViewModel size mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_ClickRestartCommand_k_u_BackingField) == 0x20, "ChenLingFesGameSettleInfoViewModel.m_ClickRestartCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_Context) == 0x28, "ChenLingFesGameSettleInfoViewModel.m_Context offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_ClickCloseCommand_k_u_BackingField) == 0x30, "ChenLingFesGameSettleInfoViewModel.m_ClickCloseCommand_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_RecordItems_k_u_BackingField) == 0x38, "ChenLingFesGameSettleInfoViewModel.m_RecordItems_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_Messenger) == 0x40, "ChenLingFesGameSettleInfoViewModel.m_Messenger offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_TotalRecordItem_k_u_BackingField) == 0x48, "ChenLingFesGameSettleInfoViewModel.m_TotalRecordItem_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_EndlessTotalScore_k_u_BackingField) == 0x50, "ChenLingFesGameSettleInfoViewModel.m_EndlessTotalScore_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_IsEndlessWin_k_u_BackingField) == 0x54, "ChenLingFesGameSettleInfoViewModel.m_IsEndlessWin_k_u_BackingField offset mismatch");
static_assert(offsetof(ChenLingFesGameSettleInfoViewModel, m_IsWin_k_u_BackingField) == 0x55, "ChenLingFesGameSettleInfoViewModel.m_IsWin_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ChenLingFes
