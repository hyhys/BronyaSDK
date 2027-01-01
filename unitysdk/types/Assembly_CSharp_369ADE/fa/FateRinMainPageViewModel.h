#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseViewModel_D7A8D34F.h"

#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xE273560)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWDECKEDITPAGE_OFFSET UNITYSDK_OFFSET(0xE273B90)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWCASEBOARD_OFFSET UNITYSDK_OFFSET(0xE273C10)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWTALENTVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xE273C80)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWHANDBOOK_OFFSET UNITYSDK_OFFSET(0xE273D00)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_TRYSHOWHOUGUREWARD_OFFSET UNITYSDK_OFFSET(0xE273D80)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_LEVELENTRANCE_OFFSET UNITYSDK_OFFSET(0xE273DE0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_LEVELENTRANCE_OFFSET UNITYSDK_OFFSET(0xE273DF0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_RESIDENTREWARDBTN_OFFSET UNITYSDK_OFFSET(0xE273E00)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_RESIDENTREWARDBTN_OFFSET UNITYSDK_OFFSET(0xE273E10)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_UI3D_OFFSET UNITYSDK_OFFSET(0xE273E20)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_UI3D_OFFSET UNITYSDK_OFFSET(0xE273E30)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_HOUGUPROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0xE273E40)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_HOUGUPROGRESSPERCENT_OFFSET UNITYSDK_OFFSET(0xE273E50)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_TALENTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE273E60)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_TALENTUNLOCKED_OFFSET UNITYSDK_OFFSET(0xE273E70)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWDECKEDITPAGE_OFFSET UNITYSDK_OFFSET(0xE273E80)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWDECKEDITPAGE_OFFSET UNITYSDK_OFFSET(0xE273E90)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWCASEBOARD_OFFSET UNITYSDK_OFFSET(0xE273EA0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWCASEBOARD_OFFSET UNITYSDK_OFFSET(0xE273EB0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWTALENTVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xE273EC0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWTALENTVIEWDIALOG_OFFSET UNITYSDK_OFFSET(0xE273ED0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWHANDBOOK_OFFSET UNITYSDK_OFFSET(0xE273EE0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWHANDBOOK_OFFSET UNITYSDK_OFFSET(0xE273EF0)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_TRYSHOWHOUGUREWARD_OFFSET UNITYSDK_OFFSET(0xE273F00)
#define RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_TRYSHOWHOUGUREWARD_OFFSET UNITYSDK_OFFSET(0xE273F10)

namespace RPG::Client::FateRin::MainPage {
namespace offsets {
struct FateRinMainPageViewModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 85345u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ShowTalentViewDialog_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_TryShowHouguReward_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ShowCaseBoard_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_ShowDeckEditPage_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LevelEntrance_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_UIPresentService = 0x48u;
    static constexpr ::std::size_t kField_m_ResidentRewardBtn_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_ShowHandbook_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_UI3D_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_RedDotService = 0x68u;
    static constexpr ::std::size_t kField_m_HouguProgressPercent_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_m_TalentUnlocked_k_u_BackingField = 0x74u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE273560u;
    static constexpr ::std::uintptr_t kRva_m_ShowDeckEditPage = 0xE273B90u;
    static constexpr ::std::uintptr_t kRva_m_ShowCaseBoard = 0xE273C10u;
    static constexpr ::std::uintptr_t kRva_m_ShowTalentViewDialog = 0xE273C80u;
    static constexpr ::std::uintptr_t kRva_m_ShowHandbook = 0xE273D00u;
    static constexpr ::std::uintptr_t kRva_m_TryShowHouguReward = 0xE273D80u;
    static constexpr ::std::uintptr_t kRva_get_LevelEntrance = 0xE273DE0u;
    static constexpr ::std::uintptr_t kRva_set_LevelEntrance = 0xE273DF0u;
    static constexpr ::std::uintptr_t kRva_get_ResidentRewardBtn = 0xE273E00u;
    static constexpr ::std::uintptr_t kRva_set_ResidentRewardBtn = 0xE273E10u;
    static constexpr ::std::uintptr_t kRva_get_UI3D = 0xE273E20u;
    static constexpr ::std::uintptr_t kRva_set_UI3D = 0xE273E30u;
    static constexpr ::std::uintptr_t kRva_get_HouguProgressPercent = 0xE273E40u;
    static constexpr ::std::uintptr_t kRva_set_HouguProgressPercent = 0xE273E50u;
    static constexpr ::std::uintptr_t kRva_get_TalentUnlocked = 0xE273E60u;
    static constexpr ::std::uintptr_t kRva_set_TalentUnlocked = 0xE273E70u;
    static constexpr ::std::uintptr_t kRva_get_ShowDeckEditPage = 0xE273E80u;
    static constexpr ::std::uintptr_t kRva_set_ShowDeckEditPage = 0xE273E90u;
    static constexpr ::std::uintptr_t kRva_get_ShowCaseBoard = 0xE273EA0u;
    static constexpr ::std::uintptr_t kRva_set_ShowCaseBoard = 0xE273EB0u;
    static constexpr ::std::uintptr_t kRva_get_ShowTalentViewDialog = 0xE273EC0u;
    static constexpr ::std::uintptr_t kRva_set_ShowTalentViewDialog = 0xE273ED0u;
    static constexpr ::std::uintptr_t kRva_get_ShowHandbook = 0xE273EE0u;
    static constexpr ::std::uintptr_t kRva_set_ShowHandbook = 0xE273EF0u;
    static constexpr ::std::uintptr_t kRva_get_TryShowHouguReward = 0xE273F00u;
    static constexpr ::std::uintptr_t kRva_set_TryShowHouguReward = 0xE273F10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateRinMainPageViewModel_TypeDefinitionIndex = 85345u;
#pragma pack(push, 1)
class FateRinMainPageViewModel : public ::RPG::Client::FateRin::BaseViewModel {
public:
    ::CEEGMMCFCBG* m_ShowTalentViewDialog_k_u_BackingField; // 0x20
    ::CEEGMMCFCBG* m_TryShowHouguReward_k_u_BackingField; // 0x28
    ::CEEGMMCFCBG* m_ShowCaseBoard_k_u_BackingField; // 0x30
    ::CEEGMMCFCBG* m_ShowDeckEditPage_k_u_BackingField; // 0x38
    ::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel* m_LevelEntrance_k_u_BackingField; // 0x40
    ::ELDKPCBCIIO* m_UIPresentService; // 0x48
    ::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel* m_ResidentRewardBtn_k_u_BackingField; // 0x50
    ::CEEGMMCFCBG* m_ShowHandbook_k_u_BackingField; // 0x58
    ::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel* m_UI3D_k_u_BackingField; // 0x60
    ::PEAFBFCPFCC* m_RedDotService; // 0x68
    ::System::UInt32 m_HouguProgressPercent_k_u_BackingField; // 0x70
    ::System::Boolean m_TalentUnlocked_k_u_BackingField; // 0x74
    ::std::uint8_t _tail_pad_0x75[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ELDKPCBCIIO*, ::PFLDDDHEAJO*, ::MAMLJFHHHBN*, ::LMKIOMMDEJI*, ::PCCJNGOCLKD*, ::FNMDEKMKEKH*, ::AFBIFEGDJMM*, ::MCPENPHEEFF*, ::PPJFJOGLHGL*, ::PEAFBFCPFCC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE273560u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ELDKPCBCIIO* a1, ::PFLDDDHEAJO* a2, ::MAMLJFHHHBN* a3, ::LMKIOMMDEJI* a4, ::PCCJNGOCLKD* a5, ::FNMDEKMKEKH* a6, ::AFBIFEGDJMM* a7, ::MCPENPHEEFF* a8, ::PPJFJOGLHGL* a9, ::PEAFBFCPFCC* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ELDKPCBCIIO*, ::PFLDDDHEAJO*, ::MAMLJFHHHBN*, ::LMKIOMMDEJI*, ::PCCJNGOCLKD*, ::FNMDEKMKEKH*, ::AFBIFEGDJMM*, ::MCPENPHEEFF*, ::PPJFJOGLHGL*, ::PEAFBFCPFCC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_m_ShowDeckEditPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowDeckEditPage { static constexpr ::std::uintptr_t rva = 0xE273B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowDeckEditPage"; using Fn = Fn_m_ShowDeckEditPage; };
    ::System::Void m_ShowDeckEditPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWDECKEDITPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWDECKEDITPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowCaseBoard = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowCaseBoard { static constexpr ::std::uintptr_t rva = 0xE273C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowCaseBoard"; using Fn = Fn_m_ShowCaseBoard; };
    ::System::Void m_ShowCaseBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWCASEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWCASEBOARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowTalentViewDialog = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowTalentViewDialog { static constexpr ::std::uintptr_t rva = 0xE273C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowTalentViewDialog"; using Fn = Fn_m_ShowTalentViewDialog; };
    ::System::Void m_ShowTalentViewDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWTALENTVIEWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWTALENTVIEWDIALOG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ShowHandbook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ShowHandbook { static constexpr ::std::uintptr_t rva = 0xE273D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShowHandbook"; using Fn = Fn_m_ShowHandbook; };
    ::System::Void m_ShowHandbook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWHANDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SHOWHANDBOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_TryShowHouguReward = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_TryShowHouguReward { static constexpr ::std::uintptr_t rva = 0xE273D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryShowHouguReward"; using Fn = Fn_m_TryShowHouguReward; };
    ::System::Void m_TryShowHouguReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_TRYSHOWHOUGUREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_TRYSHOWHOUGUREWARD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LevelEntrance = ::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelEntrance { static constexpr ::std::uintptr_t rva = 0xE273DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LevelEntrance"; using Fn = Fn_get_LevelEntrance; };
    ::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel* get_LevelEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_LEVELENTRANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_LEVELENTRANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LevelEntrance = ::System::Void (*)(void*, ::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel*, const ::MethodInfo*);
    struct Hook_set_LevelEntrance { static constexpr ::std::uintptr_t rva = 0xE273DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LevelEntrance"; using Fn = Fn_set_LevelEntrance; };
    ::System::Void set_LevelEntrance(::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_LEVELENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::MainPage::FateRinMainPageLevelEntranceViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_LEVELENTRANCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ResidentRewardBtn = ::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ResidentRewardBtn { static constexpr ::std::uintptr_t rva = 0xE273E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ResidentRewardBtn"; using Fn = Fn_get_ResidentRewardBtn; };
    ::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel* get_ResidentRewardBtn(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_RESIDENTREWARDBTN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_RESIDENTREWARDBTN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ResidentRewardBtn = ::System::Void (*)(void*, ::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel*, const ::MethodInfo*);
    struct Hook_set_ResidentRewardBtn { static constexpr ::std::uintptr_t rva = 0xE273E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ResidentRewardBtn"; using Fn = Fn_set_ResidentRewardBtn; };
    ::System::Void set_ResidentRewardBtn(::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_RESIDENTREWARDBTN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::MainPage::FateRinMainPageResidentRewardViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_RESIDENTREWARDBTN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UI3D = ::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UI3D { static constexpr ::std::uintptr_t rva = 0xE273E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UI3D"; using Fn = Fn_get_UI3D; };
    ::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel* get_UI3D(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_UI3D_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_UI3D_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UI3D = ::System::Void (*)(void*, ::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel*, const ::MethodInfo*);
    struct Hook_set_UI3D { static constexpr ::std::uintptr_t rva = 0xE273E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UI3D"; using Fn = Fn_set_UI3D; };
    ::System::Void set_UI3D(::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_UI3D_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FateRin::MainPage::FateRinMainPageUI3DViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_UI3D_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HouguProgressPercent = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HouguProgressPercent { static constexpr ::std::uintptr_t rva = 0xE273E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HouguProgressPercent"; using Fn = Fn_get_HouguProgressPercent; };
    ::System::UInt32 get_HouguProgressPercent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_HOUGUPROGRESSPERCENT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_HOUGUPROGRESSPERCENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_HouguProgressPercent = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_HouguProgressPercent { static constexpr ::std::uintptr_t rva = 0xE273E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HouguProgressPercent"; using Fn = Fn_set_HouguProgressPercent; };
    ::System::Void set_HouguProgressPercent(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_HOUGUPROGRESSPERCENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_HOUGUPROGRESSPERCENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TalentUnlocked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_TalentUnlocked { static constexpr ::std::uintptr_t rva = 0xE273E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TalentUnlocked"; using Fn = Fn_get_TalentUnlocked; };
    ::System::Boolean get_TalentUnlocked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_TALENTUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_TALENTUNLOCKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TalentUnlocked = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TalentUnlocked { static constexpr ::std::uintptr_t rva = 0xE273E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TalentUnlocked"; using Fn = Fn_set_TalentUnlocked; };
    ::System::Void set_TalentUnlocked(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_TALENTUNLOCKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_TALENTUNLOCKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowDeckEditPage = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDeckEditPage { static constexpr ::std::uintptr_t rva = 0xE273E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowDeckEditPage"; using Fn = Fn_get_ShowDeckEditPage; };
    ::CEEGMMCFCBG* get_ShowDeckEditPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWDECKEDITPAGE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWDECKEDITPAGE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowDeckEditPage = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_ShowDeckEditPage { static constexpr ::std::uintptr_t rva = 0xE273E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowDeckEditPage"; using Fn = Fn_set_ShowDeckEditPage; };
    ::System::Void set_ShowDeckEditPage(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWDECKEDITPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWDECKEDITPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowCaseBoard = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowCaseBoard { static constexpr ::std::uintptr_t rva = 0xE273EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowCaseBoard"; using Fn = Fn_get_ShowCaseBoard; };
    ::CEEGMMCFCBG* get_ShowCaseBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWCASEBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWCASEBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowCaseBoard = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_ShowCaseBoard { static constexpr ::std::uintptr_t rva = 0xE273EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowCaseBoard"; using Fn = Fn_set_ShowCaseBoard; };
    ::System::Void set_ShowCaseBoard(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWCASEBOARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWCASEBOARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowTalentViewDialog = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowTalentViewDialog { static constexpr ::std::uintptr_t rva = 0xE273EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowTalentViewDialog"; using Fn = Fn_get_ShowTalentViewDialog; };
    ::CEEGMMCFCBG* get_ShowTalentViewDialog(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWTALENTVIEWDIALOG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWTALENTVIEWDIALOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowTalentViewDialog = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_ShowTalentViewDialog { static constexpr ::std::uintptr_t rva = 0xE273ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowTalentViewDialog"; using Fn = Fn_set_ShowTalentViewDialog; };
    ::System::Void set_ShowTalentViewDialog(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWTALENTVIEWDIALOG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWTALENTVIEWDIALOG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShowHandbook = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHandbook { static constexpr ::std::uintptr_t rva = 0xE273EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShowHandbook"; using Fn = Fn_get_ShowHandbook; };
    ::CEEGMMCFCBG* get_ShowHandbook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWHANDBOOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_SHOWHANDBOOK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShowHandbook = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_ShowHandbook { static constexpr ::std::uintptr_t rva = 0xE273EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShowHandbook"; using Fn = Fn_set_ShowHandbook; };
    ::System::Void set_ShowHandbook(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWHANDBOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_SHOWHANDBOOK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TryShowHouguReward = ::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TryShowHouguReward { static constexpr ::std::uintptr_t rva = 0xE273F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TryShowHouguReward"; using Fn = Fn_get_TryShowHouguReward; };
    ::CEEGMMCFCBG* get_TryShowHouguReward(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_TRYSHOWHOUGUREWARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CEEGMMCFCBG* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_GET_TRYSHOWHOUGUREWARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TryShowHouguReward = ::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*);
    struct Hook_set_TryShowHouguReward { static constexpr ::std::uintptr_t rva = 0xE273F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TryShowHouguReward"; using Fn = Fn_set_TryShowHouguReward; };
    ::System::Void set_TryShowHouguReward(::CEEGMMCFCBG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_TRYSHOWHOUGUREWARD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CEEGMMCFCBG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATERIN_MAINPAGE_FATERINMAINPAGEVIEWMODEL_SET_TRYSHOWHOUGUREWARD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateRinMainPageViewModel) == 0x78, "FateRinMainPageViewModel size mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_ShowTalentViewDialog_k_u_BackingField) == 0x20, "FateRinMainPageViewModel.m_ShowTalentViewDialog_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_TryShowHouguReward_k_u_BackingField) == 0x28, "FateRinMainPageViewModel.m_TryShowHouguReward_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_ShowCaseBoard_k_u_BackingField) == 0x30, "FateRinMainPageViewModel.m_ShowCaseBoard_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_ShowDeckEditPage_k_u_BackingField) == 0x38, "FateRinMainPageViewModel.m_ShowDeckEditPage_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_LevelEntrance_k_u_BackingField) == 0x40, "FateRinMainPageViewModel.m_LevelEntrance_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_UIPresentService) == 0x48, "FateRinMainPageViewModel.m_UIPresentService offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_ResidentRewardBtn_k_u_BackingField) == 0x50, "FateRinMainPageViewModel.m_ResidentRewardBtn_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_ShowHandbook_k_u_BackingField) == 0x58, "FateRinMainPageViewModel.m_ShowHandbook_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_UI3D_k_u_BackingField) == 0x60, "FateRinMainPageViewModel.m_UI3D_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_RedDotService) == 0x68, "FateRinMainPageViewModel.m_RedDotService offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_HouguProgressPercent_k_u_BackingField) == 0x70, "FateRinMainPageViewModel.m_HouguProgressPercent_k_u_BackingField offset mismatch");
static_assert(offsetof(FateRinMainPageViewModel, m_TalentUnlocked_k_u_BackingField) == 0x74, "FateRinMainPageViewModel.m_TalentUnlocked_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::FateRin::MainPage
