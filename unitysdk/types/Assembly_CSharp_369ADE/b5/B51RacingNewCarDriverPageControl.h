#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD9B1E20)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD9B11A0)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD9B1240)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9B1330)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONSTARTEXIT_OFFSET UNITYSDK_OFFSET(0xD9B1680)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD9B1730)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9B1850)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHAVATAR_OFFSET UNITYSDK_OFFSET(0xD9B1960)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHTEXTS_OFFSET UNITYSDK_OFFSET(0xD9B1A50)
#define RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHBONUSICONLIST_OFFSET UNITYSDK_OFFSET(0xD9B1DA0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingNewCarDriverPageControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87288u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AvatarImgCtrl = 0x40u;
    static constexpr ::std::size_t kField_m_NameText1 = 0x48u;
    static constexpr ::std::size_t kField_m_NameText2 = 0x50u;
    static constexpr ::std::size_t kField_m_IndexText = 0x58u;
    static constexpr ::std::size_t kField_m_DescrText = 0x60u;
    static constexpr ::std::size_t kField_m_SkillNameText = 0x68u;
    static constexpr ::std::size_t kField_m_BonusIconListControl = 0x70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD9B1E20u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD9B11A0u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD9B1240u;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9B1330u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnStartExit = 0xD9B1680u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD9B1730u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9B1850u;
    static constexpr ::std::uintptr_t kRva_m_RefreshAvatar = 0xD9B1960u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTexts = 0xD9B1A50u;
    static constexpr ::std::uintptr_t kRva_m_RefreshBonusIconList = 0xD9B1DA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingNewCarDriverPageControl_TypeDefinitionIndex = 87288u;
#pragma pack(push, 1)
class B51RacingNewCarDriverPageControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::UIStateCtrl* m_AvatarImgCtrl; // 0x40
    ::RPG::Client::LocalizedText* m_NameText1; // 0x48
    ::RPG::Client::LocalizedText* m_NameText2; // 0x50
    ::RPG::Client::LocalizedText* m_IndexText; // 0x58
    ::RPG::Client::LocalizedText* m_DescrText; // 0x60
    ::RPG::Client::LocalizedText* m_SkillNameText; // 0x68
    ::RPG::Client::B51Racing::B51RacingDevelopValueIconListControl* m_BonusIconListControl; // 0x70
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD9B1E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD9B11A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD9B1240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9B1330u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnStartExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnStartExit { static constexpr ::std::uintptr_t rva = 0xD9B1680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnStartExit"; using Fn = Fn_m_OnStartExit; };
    ::System::Void m_OnStartExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONSTARTEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONSTARTEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD9B1730u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9B1850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshAvatar = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshAvatar { static constexpr ::std::uintptr_t rva = 0xD9B1960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshAvatar"; using Fn = Fn_m_RefreshAvatar; };
    ::System::Void m_RefreshAvatar(::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHAVATAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHAVATAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTexts = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshTexts { static constexpr ::std::uintptr_t rva = 0xD9B1A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTexts"; using Fn = Fn_m_RefreshTexts; };
    ::System::Void m_RefreshTexts(::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshBonusIconList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel*, const ::MethodInfo*);
    struct Hook_m_RefreshBonusIconList { static constexpr ::std::uintptr_t rva = 0xD9B1DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshBonusIconList"; using Fn = Fn_m_RefreshBonusIconList; };
    ::System::Void m_RefreshBonusIconList(::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHBONUSICONLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingNewCarDriverPageViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGNEWCARDRIVERPAGECONTROL_REFRESHBONUSICONLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingNewCarDriverPageControl) == 0x78, "B51RacingNewCarDriverPageControl size mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_AvatarImgCtrl) == 0x40, "B51RacingNewCarDriverPageControl.m_AvatarImgCtrl offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_NameText1) == 0x48, "B51RacingNewCarDriverPageControl.m_NameText1 offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_NameText2) == 0x50, "B51RacingNewCarDriverPageControl.m_NameText2 offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_IndexText) == 0x58, "B51RacingNewCarDriverPageControl.m_IndexText offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_DescrText) == 0x60, "B51RacingNewCarDriverPageControl.m_DescrText offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_SkillNameText) == 0x68, "B51RacingNewCarDriverPageControl.m_SkillNameText offset mismatch");
static_assert(offsetof(B51RacingNewCarDriverPageControl, m_BonusIconListControl) == 0x70, "B51RacingNewCarDriverPageControl.m_BonusIconListControl offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
