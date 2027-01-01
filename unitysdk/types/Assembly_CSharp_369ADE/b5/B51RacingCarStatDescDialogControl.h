#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD97F440)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD97DE30)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD97DED0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD97E290)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONBLANKCLOSEANDEXIT_OFFSET UNITYSDK_OFFSET(0xD97EDE0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_BUILDDISPLAYLIST_OFFSET UNITYSDK_OFFSET(0xD97E340)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_REFRESHSTATLIST_OFFSET UNITYSDK_OFFSET(0xD97EBA0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONGETSTATITEM_OFFSET UNITYSDK_OFFSET(0xD97EFA0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD97E100)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD97E1A0)
#define RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETCONFIGREPO_OFFSET UNITYSDK_OFFSET(0xD97EED0)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingCarStatDescDialogControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87269u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_StatListView = 0x40u;
    static constexpr ::std::size_t kField_m_BtnEmptyClose = 0x48u;
    static constexpr ::std::size_t kField_m_ConfigRepo = 0x50u;
    static constexpr ::std::size_t kField_m_DisplayItems = 0x58u;
    static constexpr ::std::size_t kField_m_ListInitialized = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD97F440u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD97DE30u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD97DED0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD97E290u;
    static constexpr ::std::uintptr_t kRva_OnBlankCloseAndExit = 0xD97EDE0u;
    static constexpr ::std::uintptr_t kRva_m_BuildDisplayList = 0xD97E340u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStatList = 0xD97EBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetStatItem = 0xD97EFA0u;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD97E100u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD97E1A0u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRepo = 0xD97EED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingCarStatDescDialogControl_TypeDefinitionIndex = 87269u;
#pragma pack(push, 1)
class B51RacingCarStatDescDialogControl : public ::Sofa::BaseSofaControl {
public:
    ::RPG::Client::StaticListView* m_StatListView; // 0x40
    ::RPG::Client::AnimatorButton* m_BtnEmptyClose; // 0x48
    ::BDHINPLKOPK* m_ConfigRepo; // 0x50
    ::Il2CppList<::RPG::Client::B51Racing::B51RacingCarStatDescItemViewModel*>* m_DisplayItems; // 0x58
    ::System::Boolean m_ListInitialized; // 0x60
    ::std::uint8_t _tail_pad_0x61[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD97F440u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD97DE30u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD97DED0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD97E290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnBlankCloseAndExit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnBlankCloseAndExit { static constexpr ::std::uintptr_t rva = 0xD97EDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnBlankCloseAndExit"; using Fn = Fn_OnBlankCloseAndExit; };
    ::System::Void OnBlankCloseAndExit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONBLANKCLOSEANDEXIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONBLANKCLOSEANDEXIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildDisplayList = ::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarStatDescDialogViewModel*, const ::MethodInfo*);
    struct Hook_m_BuildDisplayList { static constexpr ::std::uintptr_t rva = 0xD97E340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildDisplayList"; using Fn = Fn_m_BuildDisplayList; };
    ::System::Void m_BuildDisplayList(::RPG::Client::B51Racing::B51RacingCarStatDescDialogViewModel* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_BUILDDISPLAYLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::B51Racing::B51RacingCarStatDescDialogViewModel*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_BUILDDISPLAYLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshStatList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshStatList { static constexpr ::std::uintptr_t rva = 0xD97EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStatList"; using Fn = Fn_m_RefreshStatList; };
    ::System::Void m_RefreshStatList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_REFRESHSTATLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_REFRESHSTATLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetStatItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetStatItem { static constexpr ::std::uintptr_t rva = 0xD97EFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetStatItem"; using Fn = Fn_m_OnGetStatItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetStatItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONGETSTATITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_ONGETSTATITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD97E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD97E1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetConfigRepo = ::BDHINPLKOPK* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetConfigRepo { static constexpr ::std::uintptr_t rva = 0xD97EED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRepo"; using Fn = Fn_m_GetConfigRepo; };
    ::BDHINPLKOPK* m_GetConfigRepo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETCONFIGREPO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BDHINPLKOPK* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGCARSTATDESCDIALOGCONTROL_GETCONFIGREPO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingCarStatDescDialogControl) == 0x68, "B51RacingCarStatDescDialogControl size mismatch");
static_assert(offsetof(B51RacingCarStatDescDialogControl, m_StatListView) == 0x40, "B51RacingCarStatDescDialogControl.m_StatListView offset mismatch");
static_assert(offsetof(B51RacingCarStatDescDialogControl, m_BtnEmptyClose) == 0x48, "B51RacingCarStatDescDialogControl.m_BtnEmptyClose offset mismatch");
static_assert(offsetof(B51RacingCarStatDescDialogControl, m_ConfigRepo) == 0x50, "B51RacingCarStatDescDialogControl.m_ConfigRepo offset mismatch");
static_assert(offsetof(B51RacingCarStatDescDialogControl, m_DisplayItems) == 0x58, "B51RacingCarStatDescDialogControl.m_DisplayItems offset mismatch");
static_assert(offsetof(B51RacingCarStatDescDialogControl, m_ListInitialized) == 0x60, "B51RacingCarStatDescDialogControl.m_ListInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
