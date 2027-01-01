#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CTOR_OFFSET UNITYSDK_OFFSET(0xD637C40)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATE_OFFSET UNITYSDK_OFFSET(0xD637C90)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_INIT_OFFSET UNITYSDK_OFFSET(0xD637D30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD638810)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_LOADMAINAREA_OFFSET UNITYSDK_OFFSET(0xD625010)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_OVERRIDEHIPPLENSCALE_OFFSET UNITYSDK_OFFSET(0xD638F30)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_RESETHIPPLENSCALE_OFFSET UNITYSDK_OFFSET(0xD633C50)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_REQUIRE_OFFSET UNITYSDK_OFFSET(0xD638FB0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_TRYRELEASE_OFFSET UNITYSDK_OFFSET(0xD638FF0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD639050)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONEXITMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD630030)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERROUTINEPAGE_OFFSET UNITYSDK_OFFSET(0xD639980)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERSETTLEPAGE_OFFSET UNITYSDK_OFFSET(0xD639B60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTEREXAMPAGE_OFFSET UNITYSDK_OFFSET(0xD639D00)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTEROUTFITPAGE_OFFSET UNITYSDK_OFFSET(0xD639E60)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SETAIONPAGE_OFFSET UNITYSDK_OFFSET(0xD639700)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SWITCHCHANGECLOTHESPAGECAMERA_OFFSET UNITYSDK_OFFSET(0xD639ED0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_HIDEGAMEAREA_OFFSET UNITYSDK_OFFSET(0xD639FD0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_RESUMEGAMEAREA_OFFSET UNITYSDK_OFFSET(0xD63A110)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETMINIGAMEMANAGER_OFFSET UNITYSDK_OFFSET(0xD63A1D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETINTERACTGAMEINSTANCE_OFFSET UNITYSDK_OFFSET(0xD63A300)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_PLAYHIPPLENTALK_OFFSET UNITYSDK_OFFSET(0xD63A430)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATEGAMEREPORTER_OFFSET UNITYSDK_OFFSET(0xD633D10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SETISFIRSTENTERMAINPAGE_OFFSET UNITYSDK_OFFSET(0xD63A5F0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_TRYENDGAME_OFFSET UNITYSDK_OFFSET(0xD6305A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERGAMEAREA_OFFSET UNITYSDK_OFFSET(0xD638110)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONEXITGAMEAREA_OFFSET UNITYSDK_OFFSET(0xD6388A0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATEHOYOTAG_OFFSET UNITYSDK_OFFSET(0xD63A640)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONMAINPAGETASKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD639610)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONROUTINEPAGETASKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD639A70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETBEFOREEXAMTASKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD639D70)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONSETTLEPAGETASKSEQUENCE_OFFSET UNITYSDK_OFFSET(0xD639C10)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GET_GAMEAREA_OFFSET UNITYSDK_OFFSET(0xD63A7B0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SET_GAMEAREA_OFFSET UNITYSDK_OFFSET(0xD63A7C0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GET_CONFIGREF_OFFSET UNITYSDK_OFFSET(0xD63A7D0)
#define RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SET_CONFIGREF_OFFSET UNITYSDK_OFFSET(0xD63A7E0)

namespace RPG::Client::ActivityHipplen {
namespace offsets {
struct ActivityHipplenMainController_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79047u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OnSettlePageTaskSequence = 0x10u;
    static constexpr ::std::size_t kField_m_BubbleUI = 0x18u;
    static constexpr ::std::size_t kField_m_BeforeExamTaskSequence = 0x20u;
    static constexpr ::std::size_t kField_m_OnMainPageTaskSequence = 0x28u;
    static constexpr ::std::size_t kField_m_PetShowSuppressor = 0x30u;
    static constexpr ::std::size_t kField_m_OnRoutinePageTaskSequence = 0x38u;
    static constexpr ::std::size_t kField_m_GameArea_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ConfigRef_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_IsFirstEnterMainPage = 0x50u;
    static constexpr ::std::size_t kField_m_MainCtrlUsageCount = 0x54u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD637C40u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD637C90u;
    static constexpr ::std::uintptr_t kRva_Init = 0xD637D30u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xD638810u;
    static constexpr ::std::uintptr_t kRva_LoadMainArea = 0xD625010u;
    static constexpr ::std::uintptr_t kRva_OverrideHipplenScale = 0xD638F30u;
    static constexpr ::std::uintptr_t kRva_ResetHipplenScale = 0xD633C50u;
    static constexpr ::std::uintptr_t kRva_Require = 0xD638FB0u;
    static constexpr ::std::uintptr_t kRva_TryRelease = 0xD638FF0u;
    static constexpr ::std::uintptr_t kRva_OnEnterMainPage = 0xD639050u;
    static constexpr ::std::uintptr_t kRva_OnExitMainPage = 0xD630030u;
    static constexpr ::std::uintptr_t kRva_OnEnterRoutinePage = 0xD639980u;
    static constexpr ::std::uintptr_t kRva_OnEnterSettlePage = 0xD639B60u;
    static constexpr ::std::uintptr_t kRva_OnEnterExamPage = 0xD639D00u;
    static constexpr ::std::uintptr_t kRva_OnEnterOutfitPage = 0xD639E60u;
    static constexpr ::std::uintptr_t kRva_SetAIOnPage = 0xD639700u;
    static constexpr ::std::uintptr_t kRva_SwitchChangeClothesPageCamera = 0xD639ED0u;
    static constexpr ::std::uintptr_t kRva_HideGameArea = 0xD639FD0u;
    static constexpr ::std::uintptr_t kRva_ResumeGameArea = 0xD63A110u;
    static constexpr ::std::uintptr_t kRva_GetMiniGameManager = 0xD63A1D0u;
    static constexpr ::std::uintptr_t kRva_GetInteractGameInstance = 0xD63A300u;
    static constexpr ::std::uintptr_t kRva_PlayHipplenTalk = 0xD63A430u;
    static constexpr ::std::uintptr_t kRva_CreateGameReporter = 0xD633D10u;
    static constexpr ::std::uintptr_t kRva_SetIsFirstEnterMainPage = 0xD63A5F0u;
    static constexpr ::std::uintptr_t kRva_TryEndGame = 0xD6305A0u;
    static constexpr ::std::uintptr_t kRva_m_OnEnterGameArea = 0xD638110u;
    static constexpr ::std::uintptr_t kRva_m_OnExitGameArea = 0xD6388A0u;
    static constexpr ::std::uintptr_t kRva_m_CreateHoyoTag = 0xD63A640u;
    static constexpr ::std::uintptr_t kRva_m_GetOnMainPageTaskSequence = 0xD639610u;
    static constexpr ::std::uintptr_t kRva_m_GetOnRoutinePageTaskSequence = 0xD639A70u;
    static constexpr ::std::uintptr_t kRva_m_GetBeforeExamTaskSequence = 0xD639D70u;
    static constexpr ::std::uintptr_t kRva_m_GetOnSettlePageTaskSequence = 0xD639C10u;
    static constexpr ::std::uintptr_t kRva_get_GameArea = 0xD63A7B0u;
    static constexpr ::std::uintptr_t kRva_set_GameArea = 0xD63A7C0u;
    static constexpr ::std::uintptr_t kRva_get_ConfigRef = 0xD63A7D0u;
    static constexpr ::std::uintptr_t kRva_set_ConfigRef = 0xD63A7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityHipplenMainController_TypeDefinitionIndex = 79047u;
#pragma pack(push, 1)
class ActivityHipplenMainController : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass9_0 = ::RPG::Client::ActivityHipplen::ActivityHipplenMainController__u_u_c_u_DisplayClass9_0;
    ::KFELGAIGHAP* m_OnSettlePageTaskSequence; // 0x10
    ::RPG::Client::LuaUIController* m_BubbleUI; // 0x18
    ::KFELGAIGHAP* m_BeforeExamTaskSequence; // 0x20
    ::KFELGAIGHAP* m_OnMainPageTaskSequence; // 0x28
    ::System::IDisposable* m_PetShowSuppressor; // 0x30
    ::KFELGAIGHAP* m_OnRoutinePageTaskSequence; // 0x38
    ::NMMNJLDKJMD* m_GameArea_k_u_BackingField; // 0x40
    ::RPG::GameCore::HipplenGameMainConfig* m_ConfigRef_k_u_BackingField; // 0x48
    ::System::Boolean m_IsFirstEnterMainPage; // 0x50
    ::std::uint8_t _pad_0x51[0x3];
    ::System::UInt32 m_MainCtrlUsageCount; // 0x54
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD637C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* (*)(const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD637C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::ActivityHipplen::ActivityHipplenMainController* Create(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenMainController* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_Init = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0xD637D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_INIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xD638810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LoadMainArea = ::System::Void (*)(void*, ::System::Action*, ::NMMNJLDKJMD__JEJJKOLHFCI*, const ::MethodInfo*);
    struct Hook_LoadMainArea { static constexpr ::std::uintptr_t rva = 0xD625010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LoadMainArea"; using Fn = Fn_LoadMainArea; };
    ::System::Void LoadMainArea(::System::Action* a1, ::NMMNJLDKJMD__JEJJKOLHFCI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_LOADMAINAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, ::NMMNJLDKJMD__JEJJKOLHFCI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_LOADMAINAREA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OverrideHipplenScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OverrideHipplenScale { static constexpr ::std::uintptr_t rva = 0xD638F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OverrideHipplenScale"; using Fn = Fn_OverrideHipplenScale; };
    ::System::Void OverrideHipplenScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_OVERRIDEHIPPLENSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_OVERRIDEHIPPLENSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetHipplenScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetHipplenScale { static constexpr ::std::uintptr_t rva = 0xD633C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetHipplenScale"; using Fn = Fn_ResetHipplenScale; };
    ::System::Void ResetHipplenScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_RESETHIPPLENSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_RESETHIPPLENSCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Require = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Require { static constexpr ::std::uintptr_t rva = 0xD638FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Require"; using Fn = Fn_Require; };
    ::System::Void Require(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_REQUIRE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_REQUIRE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryRelease = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryRelease { static constexpr ::std::uintptr_t rva = 0xD638FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRelease"; using Fn = Fn_TryRelease; };
    ::System::Boolean TryRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_TRYRELEASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_TRYRELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterMainPage { static constexpr ::std::uintptr_t rva = 0xD639050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterMainPage"; using Fn = Fn_OnEnterMainPage; };
    ::System::Void OnEnterMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnExitMainPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExitMainPage { static constexpr ::std::uintptr_t rva = 0xD630030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnExitMainPage"; using Fn = Fn_OnExitMainPage; };
    ::System::Void OnExitMainPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONEXITMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONEXITMAINPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterRoutinePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterRoutinePage { static constexpr ::std::uintptr_t rva = 0xD639980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterRoutinePage"; using Fn = Fn_OnEnterRoutinePage; };
    ::System::Void OnEnterRoutinePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERROUTINEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERROUTINEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterSettlePage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterSettlePage { static constexpr ::std::uintptr_t rva = 0xD639B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterSettlePage"; using Fn = Fn_OnEnterSettlePage; };
    ::System::Void OnEnterSettlePage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERSETTLEPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERSETTLEPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterExamPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterExamPage { static constexpr ::std::uintptr_t rva = 0xD639D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterExamPage"; using Fn = Fn_OnEnterExamPage; };
    ::System::Void OnEnterExamPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTEREXAMPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTEREXAMPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnterOutfitPage = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnterOutfitPage { static constexpr ::std::uintptr_t rva = 0xD639E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnterOutfitPage"; using Fn = Fn_OnEnterOutfitPage; };
    ::System::Void OnEnterOutfitPage(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTEROUTFITPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTEROUTFITPAGE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAIOnPage = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetAIOnPage { static constexpr ::std::uintptr_t rva = 0xD639700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAIOnPage"; using Fn = Fn_SetAIOnPage; };
    ::System::Void SetAIOnPage(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SETAIONPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SETAIONPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SwitchChangeClothesPageCamera = ::System::Void (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*);
    struct Hook_SwitchChangeClothesPageCamera { static constexpr ::std::uintptr_t rva = 0xD639ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwitchChangeClothesPageCamera"; using Fn = Fn_SwitchChangeClothesPageCamera; };
    ::System::Void SwitchChangeClothesPageCamera(::RPG::GameCore::HipplenOutfitType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SWITCHCHANGECLOTHESPAGECAMERA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenOutfitType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SWITCHCHANGECLOTHESPAGECAMERA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideGameArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HideGameArea { static constexpr ::std::uintptr_t rva = 0xD639FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideGameArea"; using Fn = Fn_HideGameArea; };
    ::System::Void HideGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_HIDEGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_HIDEGAMEAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResumeGameArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResumeGameArea { static constexpr ::std::uintptr_t rva = 0xD63A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResumeGameArea"; using Fn = Fn_ResumeGameArea; };
    ::System::Void ResumeGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_RESUMEGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_RESUMEGAMEAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetMiniGameManager = ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMiniGameManager { static constexpr ::std::uintptr_t rva = 0xD63A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMiniGameManager"; using Fn = Fn_GetMiniGameManager; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* GetMiniGameManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETMINIGAMEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenMiniGameManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETMINIGAMEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetInteractGameInstance = ::RPG::Client::ActivityHipplen::ActivityHipplenInteractController* (*)(void*, const ::MethodInfo*);
    struct Hook_GetInteractGameInstance { static constexpr ::std::uintptr_t rva = 0xD63A300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInteractGameInstance"; using Fn = Fn_GetInteractGameInstance; };
    ::RPG::Client::ActivityHipplen::ActivityHipplenInteractController* GetInteractGameInstance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETINTERACTGAMEINSTANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityHipplen::ActivityHipplenInteractController* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETINTERACTGAMEINSTANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayHipplenTalk = ::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook_PlayHipplenTalk { static constexpr ::std::uintptr_t rva = 0xD63A430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayHipplenTalk"; using Fn = Fn_PlayHipplenTalk; };
    ::System::Void PlayHipplenTalk(::System::String* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_PLAYHIPPLENTALK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_PLAYHIPPLENTALK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CreateGameReporter = ::ELMBLCNMADI* (*)(void*, const ::MethodInfo*);
    struct Hook_CreateGameReporter { static constexpr ::std::uintptr_t rva = 0xD633D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateGameReporter"; using Fn = Fn_CreateGameReporter; };
    ::ELMBLCNMADI* CreateGameReporter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATEGAMEREPORTER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ELMBLCNMADI* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATEGAMEREPORTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetIsFirstEnterMainPage = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIsFirstEnterMainPage { static constexpr ::std::uintptr_t rva = 0xD63A5F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetIsFirstEnterMainPage"; using Fn = Fn_SetIsFirstEnterMainPage; };
    ::System::Void SetIsFirstEnterMainPage(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SETISFIRSTENTERMAINPAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SETISFIRSTENTERMAINPAGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryEndGame = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryEndGame { static constexpr ::std::uintptr_t rva = 0xD6305A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryEndGame"; using Fn = Fn_TryEndGame; };
    ::System::Void TryEndGame(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_TRYENDGAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_TRYENDGAME_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnEnterGameArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnEnterGameArea { static constexpr ::std::uintptr_t rva = 0xD638110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEnterGameArea"; using Fn = Fn_m_OnEnterGameArea; };
    ::System::Void m_OnEnterGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONENTERGAMEAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnExitGameArea = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnExitGameArea { static constexpr ::std::uintptr_t rva = 0xD6388A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnExitGameArea"; using Fn = Fn_m_OnExitGameArea; };
    ::System::Void m_OnExitGameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONEXITGAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_ONEXITGAMEAREA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CreateHoyoTag = ::RPG::GameCore::HoyoTag* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateHoyoTag { static constexpr ::std::uintptr_t rva = 0xD63A640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateHoyoTag"; using Fn = Fn_m_CreateHoyoTag; };
    ::RPG::GameCore::HoyoTag* m_CreateHoyoTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATEHOYOTAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HoyoTag* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_CREATEHOYOTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOnMainPageTaskSequence = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOnMainPageTaskSequence { static constexpr ::std::uintptr_t rva = 0xD639610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOnMainPageTaskSequence"; using Fn = Fn_m_GetOnMainPageTaskSequence; };
    ::KFELGAIGHAP* m_GetOnMainPageTaskSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONMAINPAGETASKSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONMAINPAGETASKSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOnRoutinePageTaskSequence = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOnRoutinePageTaskSequence { static constexpr ::std::uintptr_t rva = 0xD639A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOnRoutinePageTaskSequence"; using Fn = Fn_m_GetOnRoutinePageTaskSequence; };
    ::KFELGAIGHAP* m_GetOnRoutinePageTaskSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONROUTINEPAGETASKSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONROUTINEPAGETASKSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetBeforeExamTaskSequence = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBeforeExamTaskSequence { static constexpr ::std::uintptr_t rva = 0xD639D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBeforeExamTaskSequence"; using Fn = Fn_m_GetBeforeExamTaskSequence; };
    ::KFELGAIGHAP* m_GetBeforeExamTaskSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETBEFOREEXAMTASKSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETBEFOREEXAMTASKSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetOnSettlePageTaskSequence = ::KFELGAIGHAP* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetOnSettlePageTaskSequence { static constexpr ::std::uintptr_t rva = 0xD639C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetOnSettlePageTaskSequence"; using Fn = Fn_m_GetOnSettlePageTaskSequence; };
    ::KFELGAIGHAP* m_GetOnSettlePageTaskSequence(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONSETTLEPAGETASKSEQUENCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KFELGAIGHAP* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GETONSETTLEPAGETASKSEQUENCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_GameArea = ::NMMNJLDKJMD* (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameArea { static constexpr ::std::uintptr_t rva = 0xD63A7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameArea"; using Fn = Fn_get_GameArea; };
    ::NMMNJLDKJMD* get_GameArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GET_GAMEAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NMMNJLDKJMD* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GET_GAMEAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameArea = ::System::Void (*)(void*, ::NMMNJLDKJMD*, const ::MethodInfo*);
    struct Hook_set_GameArea { static constexpr ::std::uintptr_t rva = 0xD63A7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameArea"; using Fn = Fn_set_GameArea; };
    ::System::Void set_GameArea(::NMMNJLDKJMD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SET_GAMEAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NMMNJLDKJMD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SET_GAMEAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConfigRef = ::RPG::GameCore::HipplenGameMainConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConfigRef { static constexpr ::std::uintptr_t rva = 0xD63A7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConfigRef"; using Fn = Fn_get_ConfigRef; };
    ::RPG::GameCore::HipplenGameMainConfig* get_ConfigRef(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GET_CONFIGREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::HipplenGameMainConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_GET_CONFIGREF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConfigRef = ::System::Void (*)(void*, ::RPG::GameCore::HipplenGameMainConfig*, const ::MethodInfo*);
    struct Hook_set_ConfigRef { static constexpr ::std::uintptr_t rva = 0xD63A7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConfigRef"; using Fn = Fn_set_ConfigRef; };
    ::System::Void set_ConfigRef(::RPG::GameCore::HipplenGameMainConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SET_CONFIGREF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::HipplenGameMainConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ACTIVITYHIPPLEN_ACTIVITYHIPPLENMAINCONTROLLER_SET_CONFIGREF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityHipplenMainController) == 0x58, "ActivityHipplenMainController size mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_OnSettlePageTaskSequence) == 0x10, "ActivityHipplenMainController.m_OnSettlePageTaskSequence offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_BubbleUI) == 0x18, "ActivityHipplenMainController.m_BubbleUI offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_BeforeExamTaskSequence) == 0x20, "ActivityHipplenMainController.m_BeforeExamTaskSequence offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_OnMainPageTaskSequence) == 0x28, "ActivityHipplenMainController.m_OnMainPageTaskSequence offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_PetShowSuppressor) == 0x30, "ActivityHipplenMainController.m_PetShowSuppressor offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_OnRoutinePageTaskSequence) == 0x38, "ActivityHipplenMainController.m_OnRoutinePageTaskSequence offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_GameArea_k_u_BackingField) == 0x40, "ActivityHipplenMainController.m_GameArea_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_ConfigRef_k_u_BackingField) == 0x48, "ActivityHipplenMainController.m_ConfigRef_k_u_BackingField offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_IsFirstEnterMainPage) == 0x50, "ActivityHipplenMainController.m_IsFirstEnterMainPage offset mismatch");
static_assert(offsetof(ActivityHipplenMainController, m_MainCtrlUsageCount) == 0x54, "ActivityHipplenMainController.m_MainCtrlUsageCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ActivityHipplen
