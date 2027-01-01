#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDF877E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REFRESHBATTLESTATE_OFFSET UNITYSDK_OFFSET(0xDF86E70)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYBATTLEFINISHEDASYNC_OFFSET UNITYSDK_OFFSET(0xDF87190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERINPUTENABLEDCHANGED_OFFSET UNITYSDK_OFFSET(0xDF81CB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERSKILLBOARDVISIBLECHANGED_OFFSET UNITYSDK_OFFSET(0xDF81D00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERPLAYEROPERATINGCHANGED_OFFSET UNITYSDK_OFFSET(0xDF81D50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYSTARTBATTLEHINT_OFFSET UNITYSDK_OFFSET(0xDF86A10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_RESETSTARTBATTLEHINT_OFFSET UNITYSDK_OFFSET(0xDF7BC90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF87230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDF873F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF875C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONPROGRESSBUTTONCLICKED_OFFSET UNITYSDK_OFFSET(0xDF87630)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBattleStateView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86363u;
    static constexpr ::std::size_t kSize = 0xA0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_DragSession = 0x40u;
    static constexpr ::std::size_t kField_m_StartBattleButton = 0x48u;
    static constexpr ::std::size_t kField_m_StartBattleHintAnimation = 0x50u;
    static constexpr ::std::size_t kField_m_IsStartBattleHintActive = 0x58u;
    static constexpr ::std::size_t kField_m_InputEnabledChanged = 0x60u;
    static constexpr ::std::size_t kField_m_SkillBoardVisibleChanged = 0x68u;
    static constexpr ::std::size_t kField_m_PlayerOperatingChanged = 0x70u;
    static constexpr ::std::size_t kField_m_ProgressButton = 0x78u;
    static constexpr ::std::size_t kField_m_ProgressCheckButton = 0x80u;
    static constexpr ::std::size_t kField_m_CurrentNodeOrderText = 0x88u;
    static constexpr ::std::size_t kField_m_TotalNodeCountText = 0x90u;
    static constexpr ::std::size_t kField_m_BridgeHandle = 0x98u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF877E0u;
    static constexpr ::std::uintptr_t kRva_RefreshBattleState = 0xDF86E70u;
    static constexpr int kSlot_RefreshBattleState = 16;
    static constexpr ::std::uintptr_t kRva_PlayBattleFinishedAsync = 0xDF87190u;
    static constexpr int kSlot_PlayBattleFinishedAsync = 17;
    static constexpr ::std::uintptr_t kRva_RegisterInputEnabledChanged = 0xDF81CB0u;
    static constexpr ::std::uintptr_t kRva_RegisterSkillBoardVisibleChanged = 0xDF81D00u;
    static constexpr ::std::uintptr_t kRva_RegisterPlayerOperatingChanged = 0xDF81D50u;
    static constexpr ::std::uintptr_t kRva_PlayStartBattleHint = 0xDF86A10u;
    static constexpr ::std::uintptr_t kRva_ResetStartBattleHint = 0xDF7BC90u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF87230u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDF873F0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF875C0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnProgressButtonClicked = 0xDF87630u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBattleStateView_TypeDefinitionIndex = 86363u;
#pragma pack(push, 1)
class MonoDiceyDungeonBattleStateView : public ::Sofa::BaseSofaControl {
public:
    using u_u_O = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBattleStateView__u_u_O;
    ::PPCIAAHMFPJ* m_DragSession; // 0x40
    ::RPG::Client::AnimatorButton* m_StartBattleButton; // 0x48
    ::UnityEngine::Animation* m_StartBattleHintAnimation; // 0x50
    ::System::Boolean m_IsStartBattleHintActive; // 0x58
    ::std::uint8_t _pad_0x59[0x7];
    ::Il2CppObject* m_InputEnabledChanged; // 0x60
    ::Il2CppObject* m_SkillBoardVisibleChanged; // 0x68
    ::Il2CppObject* m_PlayerOperatingChanged; // 0x70
    ::RPG::Client::AnimatorButton* m_ProgressButton; // 0x78
    ::RPG::Client::AnimatorButton* m_ProgressCheckButton; // 0x80
    ::RPG::Client::LocalizedText* m_CurrentNodeOrderText; // 0x88
    ::RPG::Client::LocalizedText* m_TotalNodeCountText; // 0x90
    ::RPG::Client::DiceyDungeon::LuaControllerHandle* m_BridgeHandle; // 0x98
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF877E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshBattleState = ::System::Void (*)(void*, ::MMPJHLINGHK*, const ::MethodInfo*);
    struct Hook_RefreshBattleState { static constexpr ::std::uintptr_t rva = 0xDF86E70u; static constexpr int slot = 16; static constexpr ::std::string_view name = "RefreshBattleState"; using Fn = Fn_RefreshBattleState; };
    ::System::Void RefreshBattleState(::MMPJHLINGHK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REFRESHBATTLESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MMPJHLINGHK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REFRESHBATTLESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RefreshBattleState(::MMPJHLINGHK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_PlayBattleFinishedAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::MMPJHLINGHK*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayBattleFinishedAsync { static constexpr ::std::uintptr_t rva = 0xDF87190u; static constexpr int slot = 17; static constexpr ::std::string_view name = "PlayBattleFinishedAsync"; using Fn = Fn_PlayBattleFinishedAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayBattleFinishedAsync(::MMPJHLINGHK* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYBATTLEFINISHEDASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::MMPJHLINGHK*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYBATTLEFINISHEDASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_PlayBattleFinishedAsync(::MMPJHLINGHK* a1, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a2, ::System::Threading::CancellationToken a3) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3);
    }
    using Fn_RegisterInputEnabledChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterInputEnabledChanged { static constexpr ::std::uintptr_t rva = 0xDF81CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterInputEnabledChanged"; using Fn = Fn_RegisterInputEnabledChanged; };
    ::System::Void RegisterInputEnabledChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERINPUTENABLEDCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERINPUTENABLEDCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterSkillBoardVisibleChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterSkillBoardVisibleChanged { static constexpr ::std::uintptr_t rva = 0xDF81D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterSkillBoardVisibleChanged"; using Fn = Fn_RegisterSkillBoardVisibleChanged; };
    ::System::Void RegisterSkillBoardVisibleChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERSKILLBOARDVISIBLECHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERSKILLBOARDVISIBLECHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterPlayerOperatingChanged = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RegisterPlayerOperatingChanged { static constexpr ::std::uintptr_t rva = 0xDF81D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPlayerOperatingChanged"; using Fn = Fn_RegisterPlayerOperatingChanged; };
    ::System::Void RegisterPlayerOperatingChanged(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERPLAYEROPERATINGCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_REGISTERPLAYEROPERATINGCHANGED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayStartBattleHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PlayStartBattleHint { static constexpr ::std::uintptr_t rva = 0xDF86A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayStartBattleHint"; using Fn = Fn_PlayStartBattleHint; };
    ::System::Void PlayStartBattleHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYSTARTBATTLEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_PLAYSTARTBATTLEHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetStartBattleHint = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetStartBattleHint { static constexpr ::std::uintptr_t rva = 0xDF7BC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetStartBattleHint"; using Fn = Fn_ResetStartBattleHint; };
    ::System::Void ResetStartBattleHint(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_RESETSTARTBATTLEHINT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_RESETSTARTBATTLEHINT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF87230u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDF873F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF875C0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnProgressButtonClicked = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_OnProgressButtonClicked { static constexpr ::std::uintptr_t rva = 0xDF87630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnProgressButtonClicked"; using Fn = Fn_m_OnProgressButtonClicked; };
    static ::System::Void m_OnProgressButtonClicked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONPROGRESSBUTTONCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBATTLESTATEVIEW_ONPROGRESSBUTTONCLICKED_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBattleStateView) == 0xA0, "MonoDiceyDungeonBattleStateView size mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_DragSession) == 0x40, "MonoDiceyDungeonBattleStateView.m_DragSession offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_StartBattleButton) == 0x48, "MonoDiceyDungeonBattleStateView.m_StartBattleButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_StartBattleHintAnimation) == 0x50, "MonoDiceyDungeonBattleStateView.m_StartBattleHintAnimation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_IsStartBattleHintActive) == 0x58, "MonoDiceyDungeonBattleStateView.m_IsStartBattleHintActive offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_InputEnabledChanged) == 0x60, "MonoDiceyDungeonBattleStateView.m_InputEnabledChanged offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_SkillBoardVisibleChanged) == 0x68, "MonoDiceyDungeonBattleStateView.m_SkillBoardVisibleChanged offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_PlayerOperatingChanged) == 0x70, "MonoDiceyDungeonBattleStateView.m_PlayerOperatingChanged offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_ProgressButton) == 0x78, "MonoDiceyDungeonBattleStateView.m_ProgressButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_ProgressCheckButton) == 0x80, "MonoDiceyDungeonBattleStateView.m_ProgressCheckButton offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_CurrentNodeOrderText) == 0x88, "MonoDiceyDungeonBattleStateView.m_CurrentNodeOrderText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_TotalNodeCountText) == 0x90, "MonoDiceyDungeonBattleStateView.m_TotalNodeCountText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBattleStateView, m_BridgeHandle) == 0x98, "MonoDiceyDungeonBattleStateView.m_BridgeHandle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
