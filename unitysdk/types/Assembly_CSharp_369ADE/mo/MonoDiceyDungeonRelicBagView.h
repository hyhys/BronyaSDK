#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC3D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_PLAYMIRACLEHINTASYNC_OFFSET UNITYSDK_OFFSET(0xDFC0EF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CANCELMIRACLEHINTS_OFFSET UNITYSDK_OFFSET(0xDFC0FD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ADD_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC10C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC1120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETUP_OFFSET UNITYSDK_OFFSET(0xDFC1180)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHBUFFSTACKS_OFFSET UNITYSDK_OFFSET(0xDFC17A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFC1B50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFC1BC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_HANDLEBACKPRESSED_OFFSET UNITYSDK_OFFSET(0xDFC2030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_EXITRELICZONE_OFFSET UNITYSDK_OFFSET(0xDFC20C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFC2120)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFC2C50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFC2F60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GROUPRELICS_OFFSET UNITYSDK_OFFSET(0xDFC3030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHCONTENT_OFFSET UNITYSDK_OFFSET(0xDFC1360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RESOLVEMAXPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFC34D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHSLOTPROGRESS_OFFSET UNITYSDK_OFFSET(0xDFC1A40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RESETSLOT_OFFSET UNITYSDK_OFFSET(0xDFC29A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONRELICCLICK_OFFSET UNITYSDK_OFFSET(0xDFC3610)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONTIPGLOSSARYCLICK_OFFSET UNITYSDK_OFFSET(0xDFC3BC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET_CANREQUESTTIPGLOSSARY_OFFSET UNITYSDK_OFFSET(0xDFC3C30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHTIPGLOSSARYBUTTON_OFFSET UNITYSDK_OFFSET(0xDFC1DB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CLOSETIP_OFFSET UNITYSDK_OFFSET(0xDFC1C40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET_CANSHOW_OFFSET UNITYSDK_OFFSET(0xDFC3A10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHVISIBILITY_OFFSET UNITYSDK_OFFSET(0xDFC12D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ENTERRELICZONE_OFFSET UNITYSDK_OFFSET(0xDFC3CF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHNAVIGATION_OFFSET UNITYSDK_OFFSET(0xDFC1E30)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonRelicBagView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86305u;
    static constexpr ::std::size_t kSize = 0xD8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlossaryRequested = 0x40u;
    static constexpr ::std::size_t kField_m_TipGlossaryButton = 0x48u;
    static constexpr ::std::size_t kField_m_RelicZone = 0x50u;
    static constexpr ::std::size_t kField_m_TipZone = 0x58u;
    static constexpr ::std::size_t kField_m_EntryButton = 0x60u;
    static constexpr ::std::size_t kField_m_EntryShortcut = 0x68u;
    static constexpr ::std::size_t kField_m_RelicNavigation1 = 0x70u;
    static constexpr ::std::size_t kField_m_RelicNavigation2 = 0x78u;
    static constexpr ::std::size_t kField_m_RelicNavigation3 = 0x80u;
    static constexpr ::std::size_t kField_m_InputEnabled = 0x88u;
    static constexpr ::std::size_t kField_m_CurrentTipGlossaryID = 0x8Cu;
    static constexpr ::std::size_t kField_m_RelicAssetLoader = 0x90u;
    static constexpr ::std::size_t kField_m_RelicSlots = 0x98u;
    static constexpr ::std::size_t kField_m_TipPanel = 0xA0u;
    static constexpr ::std::size_t kField_m_TipTitle = 0xA8u;
    static constexpr ::std::size_t kField_m_TipDescription = 0xB0u;
    static constexpr ::std::size_t kField_m_TipScroll = 0xB8u;
    static constexpr ::std::size_t kField_m_TipCloseButton = 0xC0u;
    static constexpr ::std::size_t kField_m_BridgeHandle = 0xC8u;
    static constexpr ::std::size_t kField_m_DataReady = 0xD0u;
    static constexpr ::std::size_t kField_m_VisibilityRequested = 0xD1u;
    static constexpr ::std::size_t kField_m_ViewDisposed = 0xD2u;
    static constexpr ::std::size_t kField_m_CallbacksBound = 0xD3u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC3D90u;
    static constexpr ::std::uintptr_t kRva_PlayMiracleHintAsync = 0xDFC0EF0u;
    static constexpr ::std::uintptr_t kRva_m_CancelMiracleHints = 0xDFC0FD0u;
    static constexpr ::std::uintptr_t kRva_add_GlossaryRequested = 0xDFC10C0u;
    static constexpr ::std::uintptr_t kRva_remove_GlossaryRequested = 0xDFC1120u;
    static constexpr ::std::uintptr_t kRva_Setup = 0xDFC1180u;
    static constexpr ::std::uintptr_t kRva_RefreshBuffStacks = 0xDFC17A0u;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xDFC1B50u;
    static constexpr ::std::uintptr_t kRva_SetInputEnabled = 0xDFC1BC0u;
    static constexpr ::std::uintptr_t kRva_HandleBackPressed = 0xDFC2030u;
    static constexpr ::std::uintptr_t kRva_ExitRelicZone = 0xDFC20C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFC2120u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFC2C50u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFC2F60u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_GroupRelics = 0xDFC3030u;
    static constexpr ::std::uintptr_t kRva_m_RefreshContent = 0xDFC1360u;
    static constexpr ::std::uintptr_t kRva_m_ResolveMaxProgress = 0xDFC34D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSlotProgress = 0xDFC1A40u;
    static constexpr ::std::uintptr_t kRva_m_ResetSlot = 0xDFC29A0u;
    static constexpr ::std::uintptr_t kRva_m_OnRelicClick = 0xDFC3610u;
    static constexpr ::std::uintptr_t kRva_m_OnTipGlossaryClick = 0xDFC3BC0u;
    static constexpr ::std::uintptr_t kRva_get_u_CanRequestTipGlossary = 0xDFC3C30u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTipGlossaryButton = 0xDFC1DB0u;
    static constexpr ::std::uintptr_t kRva_m_CloseTip = 0xDFC1C40u;
    static constexpr ::std::uintptr_t kRva_get_u_CanShow = 0xDFC3A10u;
    static constexpr ::std::uintptr_t kRva_m_RefreshVisibility = 0xDFC12D0u;
    static constexpr ::std::uintptr_t kRva_m_EnterRelicZone = 0xDFC3CF0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshNavigation = 0xDFC1E30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonRelicBagView_TypeDefinitionIndex = 86305u;
#pragma pack(push, 1)
class MonoDiceyDungeonRelicBagView : public ::Sofa::BaseSofaControl {
public:
    using RelicSlot = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot;
    using u_u_c = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__u_u_c;
    using u_u_c_u_DisplayClass0_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass0_0;
    using u_u_c_u_DisplayClass12_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__u_u_c_u_DisplayClass12_0;
    using m_PlayMiracleHintAsync_d_u_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__m_PlayMiracleHintAsync_d_u_0;
    ::Il2CppObject* GlossaryRequested; // 0x40
    ::RPG::Client::AnimatorButton* m_TipGlossaryButton; // 0x48
    ::RPG::UINavigation::UINavigationZone* m_RelicZone; // 0x50
    ::RPG::UINavigation::UINavigationZone* m_TipZone; // 0x58
    ::RPG::Client::AnimatorButton* m_EntryButton; // 0x60
    ::RPG::UINavigation::UINavigationShortcut* m_EntryShortcut; // 0x68
    ::RPG::UINavigation::UINavigationButton* m_RelicNavigation1; // 0x70
    ::RPG::UINavigation::UINavigationButton* m_RelicNavigation2; // 0x78
    ::RPG::UINavigation::UINavigationButton* m_RelicNavigation3; // 0x80
    ::System::Boolean m_InputEnabled; // 0x88
    ::std::uint8_t _pad_0x89[0x3];
    ::System::UInt32 m_CurrentTipGlossaryID; // 0x8C
    ::EKOGCACGADH* m_RelicAssetLoader; // 0x90
    ::Il2CppArray<::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*>* m_RelicSlots; // 0x98
    ::UnityEngine::Transform* m_TipPanel; // 0xA0
    ::RPG::Client::LocalizedText* m_TipTitle; // 0xA8
    ::RPG::Client::LocalizedText* m_TipDescription; // 0xB0
    ::UnityEngine::UI::ScrollRect* m_TipScroll; // 0xB8
    ::RPG::Client::AnimatorButton* m_TipCloseButton; // 0xC0
    ::RPG::Client::DiceyDungeon::LuaControllerHandle* m_BridgeHandle; // 0xC8
    ::System::Boolean m_DataReady; // 0xD0
    ::System::Boolean m_VisibilityRequested; // 0xD1
    ::System::Boolean m_ViewDisposed; // 0xD2
    ::System::Boolean m_CallbacksBound; // 0xD3
    ::std::uint8_t _tail_pad_0xD4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC3D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PlayMiracleHintAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayMiracleHintAsync { static constexpr ::std::uintptr_t rva = 0xDFC0EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayMiracleHintAsync"; using Fn = Fn_PlayMiracleHintAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayMiracleHintAsync(::System::UInt32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_PLAYMIRACLEHINTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::UInt32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_PLAYMIRACLEHINTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_CancelMiracleHints = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelMiracleHints { static constexpr ::std::uintptr_t rva = 0xDFC0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelMiracleHints"; using Fn = Fn_m_CancelMiracleHints; };
    ::System::Void m_CancelMiracleHints(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CANCELMIRACLEHINTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CANCELMIRACLEHINTS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_GlossaryRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDFC10C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GlossaryRequested"; using Fn = Fn_add_GlossaryRequested; };
    ::System::Void add_GlossaryRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ADD_GLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ADD_GLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GlossaryRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDFC1120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GlossaryRequested"; using Fn = Fn_remove_GlossaryRequested; };
    ::System::Void remove_GlossaryRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Setup = ::System::Void (*)(void*, ::Il2CppObject*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_Setup { static constexpr ::std::uintptr_t rva = 0xDFC1180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Setup"; using Fn = Fn_Setup; };
    ::System::Void Setup(::Il2CppObject* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshBuffStacks = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshBuffStacks { static constexpr ::std::uintptr_t rva = 0xDFC17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshBuffStacks"; using Fn = Fn_RefreshBuffStacks; };
    ::System::Void RefreshBuffStacks(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHBUFFSTACKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHBUFFSTACKS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xDFC1B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFC1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputEnabled"; using Fn = Fn_SetInputEnabled; };
    ::System::Void SetInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_SETINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HandleBackPressed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HandleBackPressed { static constexpr ::std::uintptr_t rva = 0xDFC2030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HandleBackPressed"; using Fn = Fn_HandleBackPressed; };
    ::System::Boolean HandleBackPressed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_HANDLEBACKPRESSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_HANDLEBACKPRESSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ExitRelicZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ExitRelicZone { static constexpr ::std::uintptr_t rva = 0xDFC20C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExitRelicZone"; using Fn = Fn_ExitRelicZone; };
    ::System::Void ExitRelicZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_EXITRELICZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_EXITRELICZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFC2120u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFC2C50u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFC2F60u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_GroupRelics = ::Il2CppList<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_GroupRelics { static constexpr ::std::uintptr_t rva = 0xDFC3030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GroupRelics"; using Fn = Fn_m_GroupRelics; };
    static ::Il2CppList<::Il2CppObject*>* m_GroupRelics(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GROUPRELICS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GROUPRELICS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_RefreshContent = ::System::Void (*)(void*, ::Il2CppObject*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_m_RefreshContent { static constexpr ::std::uintptr_t rva = 0xDFC1360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshContent"; using Fn = Fn_m_RefreshContent; };
    ::System::Void m_RefreshContent(::Il2CppObject* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHCONTENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHCONTENT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_ResolveMaxProgress = ::System::Int32 (*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, ::BGIOALBOEEE*, const ::MethodInfo*);
    struct Hook_m_ResolveMaxProgress { static constexpr ::std::uintptr_t rva = 0xDFC34D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolveMaxProgress"; using Fn = Fn_m_ResolveMaxProgress; };
    static ::System::Int32 m_ResolveMaxProgress(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot* a1, ::BGIOALBOEEE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RESOLVEMAXPROGRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, ::BGIOALBOEEE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RESOLVEMAXPROGRESS_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_RefreshSlotProgress = ::System::Void (*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_RefreshSlotProgress { static constexpr ::std::uintptr_t rva = 0xDFC1A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSlotProgress"; using Fn = Fn_m_RefreshSlotProgress; };
    static ::System::Void m_RefreshSlotProgress(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHSLOTPROGRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHSLOTPROGRESS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ResetSlot = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, const ::MethodInfo*);
    struct Hook_m_ResetSlot { static constexpr ::std::uintptr_t rva = 0xDFC29A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResetSlot"; using Fn = Fn_m_ResetSlot; };
    ::System::Void m_ResetSlot(::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RESETSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonRelicBagView__RelicSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_RESETSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRelicClick = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnRelicClick { static constexpr ::std::uintptr_t rva = 0xDFC3610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRelicClick"; using Fn = Fn_m_OnRelicClick; };
    ::System::Void m_OnRelicClick(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONRELICCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONRELICCLICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnTipGlossaryClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnTipGlossaryClick { static constexpr ::std::uintptr_t rva = 0xDFC3BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnTipGlossaryClick"; using Fn = Fn_m_OnTipGlossaryClick; };
    ::System::Void m_OnTipGlossaryClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONTIPGLOSSARYCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ONTIPGLOSSARYCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CanRequestTipGlossary = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanRequestTipGlossary { static constexpr ::std::uintptr_t rva = 0xDFC3C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanRequestTipGlossary"; using Fn = Fn_get_u_CanRequestTipGlossary; };
    ::System::Boolean get_u_CanRequestTipGlossary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET_CANREQUESTTIPGLOSSARY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET_CANREQUESTTIPGLOSSARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshTipGlossaryButton = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTipGlossaryButton { static constexpr ::std::uintptr_t rva = 0xDFC1DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTipGlossaryButton"; using Fn = Fn_m_RefreshTipGlossaryButton; };
    ::System::Void m_RefreshTipGlossaryButton(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHTIPGLOSSARYBUTTON_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHTIPGLOSSARYBUTTON_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CloseTip = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CloseTip { static constexpr ::std::uintptr_t rva = 0xDFC1C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CloseTip"; using Fn = Fn_m_CloseTip; };
    ::System::Void m_CloseTip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CLOSETIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_CLOSETIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_CanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanShow { static constexpr ::std::uintptr_t rva = 0xDFC3A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanShow"; using Fn = Fn_get_u_CanShow; };
    ::System::Boolean get_u_CanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_GET_CANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshVisibility = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshVisibility { static constexpr ::std::uintptr_t rva = 0xDFC12D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshVisibility"; using Fn = Fn_m_RefreshVisibility; };
    ::System::Void m_RefreshVisibility(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHVISIBILITY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHVISIBILITY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnterRelicZone = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterRelicZone { static constexpr ::std::uintptr_t rva = 0xDFC3CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterRelicZone"; using Fn = Fn_m_EnterRelicZone; };
    ::System::Void m_EnterRelicZone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ENTERRELICZONE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_ENTERRELICZONE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshNavigation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshNavigation { static constexpr ::std::uintptr_t rva = 0xDFC1E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshNavigation"; using Fn = Fn_m_RefreshNavigation; };
    ::System::Void m_RefreshNavigation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHNAVIGATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONRELICBAGVIEW_REFRESHNAVIGATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonRelicBagView) == 0xD8, "MonoDiceyDungeonRelicBagView size mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, GlossaryRequested) == 0x40, "MonoDiceyDungeonRelicBagView.GlossaryRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipGlossaryButton) == 0x48, "MonoDiceyDungeonRelicBagView.m_TipGlossaryButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_RelicZone) == 0x50, "MonoDiceyDungeonRelicBagView.m_RelicZone offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipZone) == 0x58, "MonoDiceyDungeonRelicBagView.m_TipZone offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_EntryButton) == 0x60, "MonoDiceyDungeonRelicBagView.m_EntryButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_EntryShortcut) == 0x68, "MonoDiceyDungeonRelicBagView.m_EntryShortcut offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_RelicNavigation1) == 0x70, "MonoDiceyDungeonRelicBagView.m_RelicNavigation1 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_RelicNavigation2) == 0x78, "MonoDiceyDungeonRelicBagView.m_RelicNavigation2 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_RelicNavigation3) == 0x80, "MonoDiceyDungeonRelicBagView.m_RelicNavigation3 offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_InputEnabled) == 0x88, "MonoDiceyDungeonRelicBagView.m_InputEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_CurrentTipGlossaryID) == 0x8C, "MonoDiceyDungeonRelicBagView.m_CurrentTipGlossaryID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_RelicAssetLoader) == 0x90, "MonoDiceyDungeonRelicBagView.m_RelicAssetLoader offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_RelicSlots) == 0x98, "MonoDiceyDungeonRelicBagView.m_RelicSlots offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipPanel) == 0xA0, "MonoDiceyDungeonRelicBagView.m_TipPanel offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipTitle) == 0xA8, "MonoDiceyDungeonRelicBagView.m_TipTitle offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipDescription) == 0xB0, "MonoDiceyDungeonRelicBagView.m_TipDescription offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipScroll) == 0xB8, "MonoDiceyDungeonRelicBagView.m_TipScroll offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_TipCloseButton) == 0xC0, "MonoDiceyDungeonRelicBagView.m_TipCloseButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_BridgeHandle) == 0xC8, "MonoDiceyDungeonRelicBagView.m_BridgeHandle offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_DataReady) == 0xD0, "MonoDiceyDungeonRelicBagView.m_DataReady offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_VisibilityRequested) == 0xD1, "MonoDiceyDungeonRelicBagView.m_VisibilityRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_ViewDisposed) == 0xD2, "MonoDiceyDungeonRelicBagView.m_ViewDisposed offset mismatch");
static_assert(offsetof(MonoDiceyDungeonRelicBagView, m_CallbacksBound) == 0xD3, "MonoDiceyDungeonRelicBagView.m_CallbacksBound offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
