#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD987620)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD986230)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD9862D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMINPUT_OFFSET UNITYSDK_OFFSET(0xD9869E0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMDELETE_OFFSET UNITYSDK_OFFSET(0xD986BE0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMCLEAR_OFFSET UNITYSDK_OFFSET(0xD986D10)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETCARNUMBER_OFFSET UNITYSDK_OFFSET(0xD986E40)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDKEYPADVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xD986390)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_INITKEYPADLIST_OFFSET UNITYSDK_OFFSET(0xD9865D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONGETKEYPADITEM_OFFSET UNITYSDK_OFFSET(0xD986F80)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETDISPLAYSLOTCOUNT_OFFSET UNITYSDK_OFFSET(0xD987140)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_REFRESHINPUTDISPLAY_OFFSET UNITYSDK_OFFSET(0xD986720)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDINPUTVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xD9871B0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONGETINPUTITEM_OFFSET UNITYSDK_OFFSET(0xD987370)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_SETNAVIGATIONTARGET_OFFSET UNITYSDK_OFFSET(0xD986950)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_NOTIFYCHANGED_OFFSET UNITYSDK_OFFSET(0xD986B70)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD987530)
#define RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDKEYPADVIEWMODELS_B_10_1_OFFSET UNITYSDK_OFFSET(0xD987650)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYNumPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87229u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_InputListView = 0x40u;
    static constexpr ::std::size_t kField_m_KeypadListView = 0x48u;
    static constexpr ::std::size_t kField_OnCarNumberChanged = 0x50u;
    static constexpr ::std::size_t kField_m_KeypadItems = 0x58u;
    static constexpr ::std::size_t kField_m_InputItems = 0x60u;
    static constexpr ::std::size_t kField_m_KeypadListInitialized = 0x68u;
    static constexpr ::std::size_t kField_m_InputListInitialized = 0x69u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD987620u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD986230u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD9862D0u;
    static constexpr ::std::uintptr_t kRva_OnNumInput = 0xD9869E0u;
    static constexpr ::std::uintptr_t kRva_OnNumDelete = 0xD986BE0u;
    static constexpr ::std::uintptr_t kRva_OnNumClear = 0xD986D10u;
    static constexpr ::std::uintptr_t kRva_GetCarNumber = 0xD986E40u;
    static constexpr ::std::uintptr_t kRva_m_BuildKeypadViewModels = 0xD986390u;
    static constexpr ::std::uintptr_t kRva_m_InitKeypadList = 0xD9865D0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetKeypadItem = 0xD986F80u;
    static constexpr ::std::uintptr_t kRva_m_GetDisplaySlotCount = 0xD987140u;
    static constexpr ::std::uintptr_t kRva_m_RefreshInputDisplay = 0xD986720u;
    static constexpr ::std::uintptr_t kRva_m_BuildInputViewModels = 0xD9871B0u;
    static constexpr ::std::uintptr_t kRva_m_OnGetInputItem = 0xD987370u;
    static constexpr ::std::uintptr_t kRva_m_SetNavigationTarget = 0xD986950u;
    static constexpr ::std::uintptr_t kRva_m_NotifyChanged = 0xD986B70u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD987530u;
    static constexpr ::std::uintptr_t kRva_u_u_BuildKeypadViewModels_b_u_10_1 = 0xD987650u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYNumPanelControl_TypeDefinitionIndex = 87229u;
#pragma pack(push, 1)
class B51RacingDIYNumPanelControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass10_0 = ::RPG::Client::B51Racing::B51RacingDIYNumPanelControl__u_u_c_u_DisplayClass10_0;
    ::RPG::Client::StaticListView* m_InputListView; // 0x40
    ::RPG::Client::StaticListView* m_KeypadListView; // 0x48
    ::Il2CppObject* OnCarNumberChanged; // 0x50
    ::Il2CppArray<::EPLKHKBBIDK*>* m_KeypadItems; // 0x58
    ::Il2CppArray<::CJENPNIKBAA*>* m_InputItems; // 0x60
    ::System::Boolean m_KeypadListInitialized; // 0x68
    ::System::Boolean m_InputListInitialized; // 0x69
    ::std::uint8_t _tail_pad_0x6A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD987620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD986230u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD9862D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNumInput = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OnNumInput { static constexpr ::std::uintptr_t rva = 0xD9869E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNumInput"; using Fn = Fn_OnNumInput; };
    ::System::Void OnNumInput(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMINPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMINPUT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnNumDelete = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNumDelete { static constexpr ::std::uintptr_t rva = 0xD986BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNumDelete"; using Fn = Fn_OnNumDelete; };
    ::System::Void OnNumDelete(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMDELETE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMDELETE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnNumClear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnNumClear { static constexpr ::std::uintptr_t rva = 0xD986D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnNumClear"; using Fn = Fn_OnNumClear; };
    ::System::Void OnNumClear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMCLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONNUMCLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCarNumber = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetCarNumber { static constexpr ::std::uintptr_t rva = 0xD986E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCarNumber"; using Fn = Fn_GetCarNumber; };
    ::System::UInt32 GetCarNumber(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETCARNUMBER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETCARNUMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildKeypadViewModels = ::System::Void (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*);
    struct Hook_m_BuildKeypadViewModels { static constexpr ::std::uintptr_t rva = 0xD986390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildKeypadViewModels"; using Fn = Fn_m_BuildKeypadViewModels; };
    ::System::Void m_BuildKeypadViewModels(::CPGEJLFBDNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDKEYPADVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDKEYPADVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitKeypadList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitKeypadList { static constexpr ::std::uintptr_t rva = 0xD9865D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitKeypadList"; using Fn = Fn_m_InitKeypadList; };
    ::System::Void m_InitKeypadList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_INITKEYPADLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_INITKEYPADLIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnGetKeypadItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetKeypadItem { static constexpr ::std::uintptr_t rva = 0xD986F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetKeypadItem"; using Fn = Fn_m_OnGetKeypadItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetKeypadItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONGETKEYPADITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONGETKEYPADITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetDisplaySlotCount = ::System::Int32 (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*);
    struct Hook_m_GetDisplaySlotCount { static constexpr ::std::uintptr_t rva = 0xD987140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDisplaySlotCount"; using Fn = Fn_m_GetDisplaySlotCount; };
    ::System::Int32 m_GetDisplaySlotCount(::CPGEJLFBDNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETDISPLAYSLOTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETDISPLAYSLOTCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshInputDisplay = ::System::Void (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*);
    struct Hook_m_RefreshInputDisplay { static constexpr ::std::uintptr_t rva = 0xD986720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshInputDisplay"; using Fn = Fn_m_RefreshInputDisplay; };
    ::System::Void m_RefreshInputDisplay(::CPGEJLFBDNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_REFRESHINPUTDISPLAY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_REFRESHINPUTDISPLAY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildInputViewModels = ::System::Void (*)(void*, ::CPGEJLFBDNP*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_BuildInputViewModels { static constexpr ::std::uintptr_t rva = 0xD9871B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildInputViewModels"; using Fn = Fn_m_BuildInputViewModels; };
    ::System::Void m_BuildInputViewModels(::CPGEJLFBDNP* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDINPUTVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGEJLFBDNP*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDINPUTVIEWMODELS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetInputItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetInputItem { static constexpr ::std::uintptr_t rva = 0xD987370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetInputItem"; using Fn = Fn_m_OnGetInputItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetInputItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONGETINPUTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_ONGETINPUTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetNavigationTarget = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetNavigationTarget { static constexpr ::std::uintptr_t rva = 0xD986950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetNavigationTarget"; using Fn = Fn_m_SetNavigationTarget; };
    ::System::Void m_SetNavigationTarget(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_SETNAVIGATIONTARGET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_SETNAVIGATIONTARGET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_NotifyChanged = ::System::Void (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*);
    struct Hook_m_NotifyChanged { static constexpr ::std::uintptr_t rva = 0xD986B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NotifyChanged"; using Fn = Fn_m_NotifyChanged; };
    ::System::Void m_NotifyChanged(::CPGEJLFBDNP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_NOTIFYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CPGEJLFBDNP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_NOTIFYCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD987530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_u_u_BuildKeypadViewModels_b_u_10_1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_u_u_BuildKeypadViewModels_b_u_10_1 { static constexpr ::std::uintptr_t rva = 0xD987650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_BuildKeypadViewModels>b__10_1"; using Fn = Fn_u_u_BuildKeypadViewModels_b_u_10_1; };
    ::System::Void u_u_BuildKeypadViewModels_b_u_10_1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDKEYPADVIEWMODELS_B_10_1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYNUMPANELCONTROL_BUILDKEYPADVIEWMODELS_B_10_1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYNumPanelControl) == 0x70, "B51RacingDIYNumPanelControl size mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, m_InputListView) == 0x40, "B51RacingDIYNumPanelControl.m_InputListView offset mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, m_KeypadListView) == 0x48, "B51RacingDIYNumPanelControl.m_KeypadListView offset mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, OnCarNumberChanged) == 0x50, "B51RacingDIYNumPanelControl.OnCarNumberChanged offset mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, m_KeypadItems) == 0x58, "B51RacingDIYNumPanelControl.m_KeypadItems offset mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, m_InputItems) == 0x60, "B51RacingDIYNumPanelControl.m_InputItems offset mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, m_KeypadListInitialized) == 0x68, "B51RacingDIYNumPanelControl.m_KeypadListInitialized offset mismatch");
static_assert(offsetof(B51RacingDIYNumPanelControl, m_InputListInitialized) == 0x69, "B51RacingDIYNumPanelControl.m_InputListInitialized offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
