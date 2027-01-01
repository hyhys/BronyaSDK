#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE24A630)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_DISPOSE_OFFSET UNITYSDK_OFFSET(0xE24B7C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_TRYSAVEDECKSANDEXIT_OFFSET UNITYSDK_OFFSET(0xE24BAB0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_DOSAVEDECKSANDEXIT_OFFSET UNITYSDK_OFFSET(0xE24C760)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ONCURRENTDECKCHANGE_OFFSET UNITYSDK_OFFSET(0xE24D350)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GETCURRENTDECKINDEX_OFFSET UNITYSDK_OFFSET(0xE24B660)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_DECKS_OFFSET UNITYSDK_OFFSET(0xE24C310)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_CURRENTDECKINDEX_OFFSET UNITYSDK_OFFSET(0xE24D3C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_SET_CURRENTDECKINDEX_OFFSET UNITYSDK_OFFSET(0xE24D3D0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_ISINPLOTMODE_OFFSET UNITYSDK_OFFSET(0xE24D3E0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_SET_ISINPLOTMODE_OFFSET UNITYSDK_OFFSET(0xE24D3F0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ADD_ONCURRENTDECKREFRESH_OFFSET UNITYSDK_OFFSET(0xE24D400)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_REMOVE_ONCURRENTDECKREFRESH_OFFSET UNITYSDK_OFFSET(0xE24D460)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ADD_ONPAGEEXITCONFIRMED_OFFSET UNITYSDK_OFFSET(0xE24D4C0)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_REMOVE_ONPAGEEXITCONFIRMED_OFFSET UNITYSDK_OFFSET(0xE24D520)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_TRYSAVEDECKSANDEXIT_OFFSET UNITYSDK_OFFSET(0xE24D580)
#define RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_TRYSAVEDECKSANDEXIT_B_2_0_OFFSET UNITYSDK_OFFSET(0xE24D590)

namespace RPG::Client::FateRin::Card {
namespace offsets {
struct FateRinDeckEditViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85868u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DeckService = 0x20u;
    static constexpr ::std::size_t kField_m_RedDotService = 0x28u;
    static constexpr ::std::size_t kField_OnPageExitConfirmed = 0x30u;
    static constexpr ::std::size_t kField_m_Decks = 0x38u;
    static constexpr ::std::size_t kField_m_Messenger = 0x40u;
    static constexpr ::std::size_t kField_m_TrySaveDecksAndExit_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_OnCurrentDeckRefresh = 0x50u;
    static constexpr ::std::size_t kField_m_IsInPlotMode_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_CurrentDeckIndex_k_u_BackingField = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE24A630u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xE24B7C0u;
    static constexpr int kSlot_Dispose = 6;
    static constexpr ::std::uintptr_t kRva_m_TrySaveDecksAndExit = 0xE24BAB0u;
    static constexpr ::std::uintptr_t kRva_m_DoSaveDecksAndExit = 0xE24C760u;
    static constexpr ::std::uintptr_t kRva_m_OnCurrentDeckChange = 0xE24D350u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentDeckIndex = 0xE24B660u;
    static constexpr ::std::uintptr_t kRva_get_Decks = 0xE24C310u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDeckIndex = 0xE24D3C0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDeckIndex = 0xE24D3D0u;
    static constexpr ::std::uintptr_t kRva_get_IsInPlotMode = 0xE24D3E0u;
    static constexpr ::std::uintptr_t kRva_set_IsInPlotMode = 0xE24D3F0u;
    static constexpr ::std::uintptr_t kRva_add_OnCurrentDeckRefresh = 0xE24D400u;
    static constexpr ::std::uintptr_t kRva_remove_OnCurrentDeckRefresh = 0xE24D460u;
    static constexpr ::std::uintptr_t kRva_add_OnPageExitConfirmed = 0xE24D4C0u;
    static constexpr ::std::uintptr_t kRva_remove_OnPageExitConfirmed = 0xE24D520u;
    static constexpr ::std::uintptr_t kRva_get_TrySaveDecksAndExit = 0xE24D580u;
    static constexpr ::std::uintptr_t kRva_u_u_TrySaveDecksAndExit_b_u_2_0 = 0xE24D590u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinDeckEditViewModel_TypeDefinitionIndex = 85868u;
#pragma pack(push, 1)
class FateRinDeckEditViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::FateRin::Card::FateRinDeckEditViewModel__u_u_c_u_DisplayClass3_0;
    ::LNKGMFCMGPN* m_DeckService; // 0x20
    ::PEAFBFCPFCC* m_RedDotService; // 0x28
    ::RPG::Client::FateRin::ViewModelEventHandler* OnPageExitConfirmed; // 0x30
    ::Il2CppList<::RPG::Client::FateRin::Card::FateRinSingleDeckEditViewModel*>* m_Decks; // 0x38
    ::OBJANKHLNGO* m_Messenger; // 0x40
    ::CEEGMMCFCBG* m_TrySaveDecksAndExit_k_u_BackingField; // 0x48
    ::RPG::Client::FateRin::ViewModelEventHandler* OnCurrentDeckRefresh; // 0x50
    ::System::Boolean m_IsInPlotMode_k_u_BackingField; // 0x58
    ::std::uint8_t _pad_0x59[0x3];
    ::System::UInt32 m_CurrentDeckIndex_k_u_BackingField; // 0x5C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KKHBPFEMLKM*, ::FNMDEKMKEKH*, ::LNKGMFCMGPN*, ::IFMNCLKDLDC*, ::PFLDDDHEAJO*, ::ELDKPCBCIIO*, ::PEAFBFCPFCC*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE24A630u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKHBPFEMLKM* a1, ::FNMDEKMKEKH* a2, ::LNKGMFCMGPN* a3, ::IFMNCLKDLDC* a4, ::PFLDDDHEAJO* a5, ::ELDKPCBCIIO* a6, ::PEAFBFCPFCC* a7, ::KIEIGGGKJOD* a8, ::DEGELHCLDJB* a9, ::OBJANKHLNGO* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKHBPFEMLKM*, ::FNMDEKMKEKH*, ::LNKGMFCMGPN*, ::IFMNCLKDLDC*, ::PFLDDDHEAJO*, ::ELDKPCBCIIO*, ::PEAFBFCPFCC*, ::KIEIGGGKJOD*, ::DEGELHCLDJB*, ::OBJANKHLNGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xE24B7C0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_m_TrySaveDecksAndExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TrySaveDecksAndExit { static constexpr ::std::uintptr_t rva = 0xE24BAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TrySaveDecksAndExit"; using Fn = Fn_m_TrySaveDecksAndExit; };
    ::System::Void m_TrySaveDecksAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_TRYSAVEDECKSANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_TRYSAVEDECKSANDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_DoSaveDecksAndExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_DoSaveDecksAndExit { static constexpr ::std::uintptr_t rva = 0xE24C760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_DoSaveDecksAndExit"; using Fn = Fn_m_DoSaveDecksAndExit; };
    ::System::Void m_DoSaveDecksAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_DOSAVEDECKSANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_DOSAVEDECKSANDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnCurrentDeckChange = ::System::Void (*)(void*, ::BFELIBKIOKE*, const ::MethodInfo*);
    struct Hook_m_OnCurrentDeckChange { static constexpr ::std::uintptr_t rva = 0xE24D350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCurrentDeckChange"; using Fn = Fn_m_OnCurrentDeckChange; };
    ::System::Void m_OnCurrentDeckChange(::BFELIBKIOKE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ONCURRENTDECKCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BFELIBKIOKE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ONCURRENTDECKCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetCurrentDeckIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentDeckIndex { static constexpr ::std::uintptr_t rva = 0xE24B660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentDeckIndex"; using Fn = Fn_m_GetCurrentDeckIndex; };
    ::System::UInt32 m_GetCurrentDeckIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GETCURRENTDECKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GETCURRENTDECKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Decks = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Decks { static constexpr ::std::uintptr_t rva = 0xE24C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Decks"; using Fn = Fn_get_Decks; };
    ::Il2CppObject* get_Decks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_DECKS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_DECKS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDeckIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDeckIndex { static constexpr ::std::uintptr_t rva = 0xE24D3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDeckIndex"; using Fn = Fn_get_CurrentDeckIndex; };
    ::System::UInt32 get_CurrentDeckIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_CURRENTDECKINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_CURRENTDECKINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentDeckIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurrentDeckIndex { static constexpr ::std::uintptr_t rva = 0xE24D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDeckIndex"; using Fn = Fn_set_CurrentDeckIndex; };
    ::System::Void set_CurrentDeckIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_SET_CURRENTDECKINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_SET_CURRENTDECKINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsInPlotMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInPlotMode { static constexpr ::std::uintptr_t rva = 0xE24D3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsInPlotMode"; using Fn = Fn_get_IsInPlotMode; };
    ::System::Boolean get_IsInPlotMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_ISINPLOTMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_ISINPLOTMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsInPlotMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsInPlotMode { static constexpr ::std::uintptr_t rva = 0xE24D3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsInPlotMode"; using Fn = Fn_set_IsInPlotMode; };
    ::System::Void set_IsInPlotMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_SET_ISINPLOTMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_SET_ISINPLOTMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnCurrentDeckRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnCurrentDeckRefresh { static constexpr ::std::uintptr_t rva = 0xE24D400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnCurrentDeckRefresh"; using Fn = Fn_add_OnCurrentDeckRefresh; };
    ::System::Void add_OnCurrentDeckRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ADD_ONCURRENTDECKREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ADD_ONCURRENTDECKREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnCurrentDeckRefresh = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnCurrentDeckRefresh { static constexpr ::std::uintptr_t rva = 0xE24D460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnCurrentDeckRefresh"; using Fn = Fn_remove_OnCurrentDeckRefresh; };
    ::System::Void remove_OnCurrentDeckRefresh(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_REMOVE_ONCURRENTDECKREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_REMOVE_ONCURRENTDECKREFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_add_OnPageExitConfirmed = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_add_OnPageExitConfirmed { static constexpr ::std::uintptr_t rva = 0xE24D4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_OnPageExitConfirmed"; using Fn = Fn_add_OnPageExitConfirmed; };
    ::System::Void add_OnPageExitConfirmed(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ADD_ONPAGEEXITCONFIRMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_ADD_ONPAGEEXITCONFIRMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_OnPageExitConfirmed = ::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*);
    struct Hook_remove_OnPageExitConfirmed { static constexpr ::std::uintptr_t rva = 0xE24D520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_OnPageExitConfirmed"; using Fn = Fn_remove_OnPageExitConfirmed; };
    ::System::Void remove_OnPageExitConfirmed(::RPG::Client::FateRin::ViewModelEventHandler* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_REMOVE_ONPAGEEXITCONFIRMED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::ViewModelEventHandler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_REMOVE_ONPAGEEXITCONFIRMED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TrySaveDecksAndExit = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrySaveDecksAndExit { static constexpr ::std::uintptr_t rva = 0xE24D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrySaveDecksAndExit"; using Fn = Fn_get_TrySaveDecksAndExit; };
    ::CEEGMMCFCBG* get_TrySaveDecksAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_TRYSAVEDECKSANDEXIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_GET_TRYSAVEDECKSANDEXIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_TrySaveDecksAndExit_b_u_2_0 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_TrySaveDecksAndExit_b_u_2_0 { static constexpr ::std::uintptr_t rva = 0xE24D590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_TrySaveDecksAndExit>b__2_0"; using Fn = Fn_u_u_TrySaveDecksAndExit_b_u_2_0; };
    ::System::Void u_u_TrySaveDecksAndExit_b_u_2_0(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_TRYSAVEDECKSANDEXIT_B_2_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_CARD_FATERINDECKEDITVIEWMODEL_TRYSAVEDECKSANDEXIT_B_2_0_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinDeckEditViewModel) == 0x60, "FateRinDeckEditViewModel size mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_DeckService) == 0x20, "FateRinDeckEditViewModel.m_DeckService offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_RedDotService) == 0x28, "FateRinDeckEditViewModel.m_RedDotService offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, OnPageExitConfirmed) == 0x30, "FateRinDeckEditViewModel.OnPageExitConfirmed offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_Decks) == 0x38, "FateRinDeckEditViewModel.m_Decks offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_Messenger) == 0x40, "FateRinDeckEditViewModel.m_Messenger offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_TrySaveDecksAndExit_k_u_BackingField) == 0x48, "FateRinDeckEditViewModel.m_TrySaveDecksAndExit_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, OnCurrentDeckRefresh) == 0x50, "FateRinDeckEditViewModel.OnCurrentDeckRefresh offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_IsInPlotMode_k_u_BackingField) == 0x58, "FateRinDeckEditViewModel.m_IsInPlotMode_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinDeckEditViewModel, m_CurrentDeckIndex_k_u_BackingField) == 0x5C, "FateRinDeckEditViewModel.m_CurrentDeckIndex_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::Card
