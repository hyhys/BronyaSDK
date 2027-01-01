#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoDiceyDungeonExitConfirmDialog__ExitInten.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xDFB38D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CCTOR_OFFSET UNITYSDK_OFFSET(0xDFB39A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUP_OFFSET UNITYSDK_OFFSET(0xDFB2A00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDFB2AF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB2EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFB3100)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_DISMISS_OFFSET UNITYSDK_OFFSET(0xDFB3430)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONLEFTCLICK_OFFSET UNITYSDK_OFFSET(0xDFB3550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONRIGHTCLICK_OFFSET UNITYSDK_OFFSET(0xDFB3610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONDISMISSCLICK_OFFSET UNITYSDK_OFFSET(0xDFB36D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITWITH_OFFSET UNITYSDK_OFFSET(0xDFB34D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONDIALOGEXITED_OFFSET UNITYSDK_OFFSET(0xDFB3720)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPTARGETINFOROW_OFFSET UNITYSDK_OFFSET(0xDFB2D70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xDFB3390)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonExitConfirmDialog_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86257u;
    static constexpr ::std::size_t kSize = 0xF0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DialogTitleTextID = 0x40u;
    static constexpr ::std::size_t kField_m_GameInstance = 0x50u;
    static constexpr ::std::size_t kField_m_CommandService = 0x58u;
    static constexpr ::std::size_t kField_m_BridgeHandle = 0x60u;
    static constexpr ::std::size_t kField_m_LeftButton = 0x68u;
    static constexpr ::std::size_t kField_m_RightButton = 0x70u;
    static constexpr ::std::size_t kField_m_BackgroundCloseButton = 0x78u;
    static constexpr ::std::size_t kField_m_CloseButton = 0x80u;
    static constexpr ::std::size_t kField_m_SettingButtonList = 0x88u;
    static constexpr ::std::size_t kField_m_DialogTitle = 0x90u;
    static constexpr ::std::size_t kField_m_DescTest = 0x98u;
    static constexpr ::std::size_t kField_m_TextDesc = 0xA0u;
    static constexpr ::std::size_t kField_m_TitleRow = 0xA8u;
    static constexpr ::std::size_t kField_m_LeftButtonText = 0xB0u;
    static constexpr ::std::size_t kField_m_RightButtonText = 0xB8u;
    static constexpr ::std::size_t kField_m_TargetList = 0xC0u;
    static constexpr ::std::size_t kField_m_TargetListPrefabLoadMeta = 0xC8u;
    static constexpr ::std::size_t kField_m_TargetInfoRow = 0xD0u;
    static constexpr ::std::size_t kField_m_TargetInfoRowControl = 0xD8u;
    static constexpr ::std::size_t kField_m_Layout = 0xE0u;
    static constexpr ::std::size_t kField_m_Intent = 0xE8u;
    static constexpr ::std::size_t kField_m_IsExiting = 0xECu;
    static constexpr ::std::uint32_t kStatic_s_ChallengeLayout = 0x3AC30u;
    static constexpr ::std::uint32_t kStatic_s_StoryLayout = 0x3AC38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFB38D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xDFB39A0u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xDFB2A00u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDFB2AF0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFB2EF0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFB3100u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_Dismiss = 0xDFB3430u;
    static constexpr ::std::uintptr_t kRva_m_OnLeftClick = 0xDFB3550u;
    static constexpr ::std::uintptr_t kRva_m_OnRightClick = 0xDFB3610u;
    static constexpr ::std::uintptr_t kRva_m_OnDismissClick = 0xDFB36D0u;
    static constexpr ::std::uintptr_t kRva_m_ExitWith = 0xDFB34D0u;
    static constexpr ::std::uintptr_t kRva_m_OnDialogExited = 0xDFB3720u;
    static constexpr ::std::uintptr_t kRva_m_SetupTargetInfoRow = 0xDFB2D70u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xDFB3390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonExitConfirmDialog_TypeDefinitionIndex = 86257u;
#pragma pack(push, 1)
class MonoDiceyDungeonExitConfirmDialog : public ::Sofa::BaseSofaControl {
public:
    using ExitIntent = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent;
    using ExitDialogLayout = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout;
    ::RPG::Client::TextID m_DialogTitleTextID; // 0x40
    ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* m_GameInstance; // 0x50
    ::CBMMPGOFJCJ* m_CommandService; // 0x58
    ::RPG::Client::DiceyDungeon::LuaControllerHandle* m_BridgeHandle; // 0x60
    ::RPG::Client::AnimatorButton* m_LeftButton; // 0x68
    ::RPG::Client::AnimatorButton* m_RightButton; // 0x70
    ::RPG::Client::AnimatorButton* m_BackgroundCloseButton; // 0x78
    ::RPG::Client::AnimatorButton* m_CloseButton; // 0x80
    ::UnityEngine::RectTransform* m_SettingButtonList; // 0x88
    ::UnityEngine::UI::Text* m_DialogTitle; // 0x90
    ::UnityEngine::UI::Text* m_DescTest; // 0x98
    ::UnityEngine::UI::Text* m_TextDesc; // 0xA0
    ::UnityEngine::UI::Text* m_TitleRow; // 0xA8
    ::UnityEngine::UI::Text* m_LeftButtonText; // 0xB0
    ::UnityEngine::UI::Text* m_RightButtonText; // 0xB8
    ::UnityEngine::RectTransform* m_TargetList; // 0xC0
    ::RPG::Client::PrefabLoadMeta* m_TargetListPrefabLoadMeta; // 0xC8
    ::UnityEngine::GameObject* m_TargetInfoRow; // 0xD0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitTargetInfoRow* m_TargetInfoRowControl; // 0xD8
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout* m_Layout; // 0xE0
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent m_Intent; // 0xE8
    ::System::Boolean m_IsExiting; // 0xEC
    ::std::uint8_t _tail_pad_0xED[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout** StaticGet_s_ChallengeLayout() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonExitConfirmDialog_TypeDefinitionIndex, 0x3AC30u));
    }
    [[nodiscard]] static ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout** StaticGet_s_StoryLayout() noexcept {
        return reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitDialogLayout**>(::Il2CppClass::GetStaticFieldFromIndex(MonoDiceyDungeonExitConfirmDialog_TypeDefinitionIndex, 0x3AC38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFB38D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xDFB39A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::CBMMPGOFJCJ*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xDFB2A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance* a1, ::CBMMPGOFJCJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonGameInstance*, ::CBMMPGOFJCJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDFB2AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFB2EF0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFB3100u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_Dismiss = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dismiss { static constexpr ::std::uintptr_t rva = 0xDFB3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dismiss"; using Fn = Fn_Dismiss; };
    ::System::Void Dismiss(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_DISMISS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_DISMISS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnLeftClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnLeftClick { static constexpr ::std::uintptr_t rva = 0xDFB3550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnLeftClick"; using Fn = Fn_m_OnLeftClick; };
    ::System::Void m_OnLeftClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONLEFTCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONLEFTCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnRightClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnRightClick { static constexpr ::std::uintptr_t rva = 0xDFB3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRightClick"; using Fn = Fn_m_OnRightClick; };
    ::System::Void m_OnRightClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONRIGHTCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONRIGHTCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnDismissClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDismissClick { static constexpr ::std::uintptr_t rva = 0xDFB36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDismissClick"; using Fn = Fn_m_OnDismissClick; };
    ::System::Void m_OnDismissClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONDISMISSCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONDISMISSCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ExitWith = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent, const ::MethodInfo*);
    struct Hook_m_ExitWith { static constexpr ::std::uintptr_t rva = 0xDFB34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ExitWith"; using Fn = Fn_m_ExitWith; };
    ::System::Void m_ExitWith(::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITWITH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonExitConfirmDialog__ExitIntent, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_EXITWITH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnDialogExited = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDialogExited { static constexpr ::std::uintptr_t rva = 0xDFB3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnDialogExited"; using Fn = Fn_m_OnDialogExited; };
    ::System::Void m_OnDialogExited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONDIALOGEXITED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_ONDIALOGEXITED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetupTargetInfoRow = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTargetInfoRow { static constexpr ::std::uintptr_t rva = 0xDFB2D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTargetInfoRow"; using Fn = Fn_m_SetupTargetInfoRow; };
    ::System::Void m_SetupTargetInfoRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPTARGETINFOROW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_SETUPTARGETINFOROW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::DiceyDungeon::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xDFB3390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::DiceyDungeon::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONEXITCONFIRMDIALOG_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonExitConfirmDialog) == 0xF0, "MonoDiceyDungeonExitConfirmDialog size mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_DialogTitleTextID) == 0x40, "MonoDiceyDungeonExitConfirmDialog.m_DialogTitleTextID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_GameInstance) == 0x50, "MonoDiceyDungeonExitConfirmDialog.m_GameInstance offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_CommandService) == 0x58, "MonoDiceyDungeonExitConfirmDialog.m_CommandService offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_BridgeHandle) == 0x60, "MonoDiceyDungeonExitConfirmDialog.m_BridgeHandle offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_LeftButton) == 0x68, "MonoDiceyDungeonExitConfirmDialog.m_LeftButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_RightButton) == 0x70, "MonoDiceyDungeonExitConfirmDialog.m_RightButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_BackgroundCloseButton) == 0x78, "MonoDiceyDungeonExitConfirmDialog.m_BackgroundCloseButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_CloseButton) == 0x80, "MonoDiceyDungeonExitConfirmDialog.m_CloseButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_SettingButtonList) == 0x88, "MonoDiceyDungeonExitConfirmDialog.m_SettingButtonList offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_DialogTitle) == 0x90, "MonoDiceyDungeonExitConfirmDialog.m_DialogTitle offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_DescTest) == 0x98, "MonoDiceyDungeonExitConfirmDialog.m_DescTest offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_TextDesc) == 0xA0, "MonoDiceyDungeonExitConfirmDialog.m_TextDesc offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_TitleRow) == 0xA8, "MonoDiceyDungeonExitConfirmDialog.m_TitleRow offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_LeftButtonText) == 0xB0, "MonoDiceyDungeonExitConfirmDialog.m_LeftButtonText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_RightButtonText) == 0xB8, "MonoDiceyDungeonExitConfirmDialog.m_RightButtonText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_TargetList) == 0xC0, "MonoDiceyDungeonExitConfirmDialog.m_TargetList offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_TargetListPrefabLoadMeta) == 0xC8, "MonoDiceyDungeonExitConfirmDialog.m_TargetListPrefabLoadMeta offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_TargetInfoRow) == 0xD0, "MonoDiceyDungeonExitConfirmDialog.m_TargetInfoRow offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_TargetInfoRowControl) == 0xD8, "MonoDiceyDungeonExitConfirmDialog.m_TargetInfoRowControl offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_Layout) == 0xE0, "MonoDiceyDungeonExitConfirmDialog.m_Layout offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_Intent) == 0xE8, "MonoDiceyDungeonExitConfirmDialog.m_Intent offset mismatch");
static_assert(offsetof(MonoDiceyDungeonExitConfirmDialog, m_IsExiting) == 0xEC, "MonoDiceyDungeonExitConfirmDialog.m_IsExiting offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
