#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTaskVoid.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xDF8DB10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDF8B2D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETCLICKCALLBACK_OFFSET UNITYSDK_OFFSET(0xDF8B320)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xDF8B370)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYPURIFYHINTASYNC_OFFSET UNITYSDK_OFFSET(0xDF8BF90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVINGASYNC_OFFSET UNITYSDK_OFFSET(0xDF8C5A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESETVIEW_OFFSET UNITYSDK_OFFSET(0xDF8CA40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDF8CD20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDF8CED0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xDF8CF40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_UPDATE_OFFSET UNITYSDK_OFFSET(0xDF8D090)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PREPAREBUFFREFRESH_OFFSET UNITYSDK_OFFSET(0xDF8B7E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYENTRANCE_OFFSET UNITYSDK_OFFSET(0xDF8B950)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_REFRESHSTACKCOUNT_OFFSET UNITYSDK_OFFSET(0xDF8BC50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PREPAREPURIFY_OFFSET UNITYSDK_OFFSET(0xDF8C260)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHTIMEDPLAYASYNC_OFFSET UNITYSDK_OFFSET(0xDF8C510)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHPURIFY_OFFSET UNITYSDK_OFFSET(0xDF8D410)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVALASYNC_OFFSET UNITYSDK_OFFSET(0xDF8C9B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHREMOVAL_OFFSET UNITYSDK_OFFSET(0xDF8D5E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONPURIFYCOMMITCANCELLED_OFFSET UNITYSDK_OFFSET(0xDF8D6C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_HIDEBUFFAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xDF8D540)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESTORESCALE_OFFSET UNITYSDK_OFFSET(0xDF8D760)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESTOREBUFFAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xDF8CBD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYCLIP_OFFSET UNITYSDK_OFFSET(0xDF8C450)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_QUEUESTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D1D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_STARTSTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D7F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ADVANCESTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D100)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CANCELSTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8C930)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHSTACKANIMATION_OFFSET UNITYSDK_OFFSET(0xDF8D890)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETSTACKTEXT_OFFSET UNITYSDK_OFFSET(0xDF8D370)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPTUTORIALDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0xDF8BBA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONCLICK_OFFSET UNITYSDK_OFFSET(0xDF8DA00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xDF8B770)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVING_OFFSET UNITYSDK_OFFSET(0xDF8DAB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVING_OFFSET UNITYSDK_OFFSET(0xDF8DAC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVALCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF8DAD0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVALCOMPLETED_OFFSET UNITYSDK_OFFSET(0xDF8DAE0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISPURIFYING_OFFSET UNITYSDK_OFFSET(0xDF8DAF0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISPURIFYING_OFFSET UNITYSDK_OFFSET(0xDF8DB00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0xDF8BF30)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonBuffItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86251u;
    static constexpr ::std::size_t kSize = 0x110u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsRemoving_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_IsRemovalCompleted_k_u_BackingField = 0x41u;
    static constexpr ::std::size_t kField_m_IsPurifying_k_u_BackingField = 0x42u;
    static constexpr ::std::size_t kField_m_PendingStackCounts = 0x48u;
    static constexpr ::std::size_t kField_m_StackAnimationPlay = 0x50u;
    static constexpr ::std::size_t kField_m_StackAnimationElapsed = 0x58u;
    static constexpr ::std::size_t kField_m_StackAnimationLength = 0x5Cu;
    static constexpr ::std::size_t kField_m_StackAnimationLastTime = 0x60u;
    static constexpr ::std::size_t kField_m_ClipVersion = 0x64u;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0x68u;
    static constexpr ::std::size_t kField_m_Animation = 0x70u;
    static constexpr ::std::size_t kField_m_RootCanvasGroup = 0x78u;
    static constexpr ::std::size_t kField_m_PurifyEffect = 0x80u;
    static constexpr ::std::size_t kField_m_RemovalCancellation = 0x88u;
    static constexpr ::std::size_t kField_m_RemovalTask = 0x90u;
    static constexpr ::std::size_t kField_m_PurifyCommitCancellation = 0xA0u;
    static constexpr ::std::size_t kField_m_AwaitingPurifyStackRefresh = 0xB8u;
    static constexpr ::std::size_t kField_m_PurifyCancellation = 0xC0u;
    static constexpr ::std::size_t kField_m_PurifyTask = 0xC8u;
    static constexpr ::std::size_t kField_m_Data = 0xD8u;
    static constexpr ::std::size_t kField_m_ClickCallback = 0xE0u;
    static constexpr ::std::size_t kField_m_UnsubscribeClick = 0xE8u;
    static constexpr ::std::size_t kField_m_IconImage = 0xF0u;
    static constexpr ::std::size_t kField_m_StackText = 0xF8u;
    static constexpr ::std::size_t kField_m_TutorialNode = 0x100u;
    static constexpr ::std::size_t kField_m_Button = 0x108u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDF8DB10u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDF8B2D0u;
    static constexpr ::std::uintptr_t kRva_SetClickCallback = 0xDF8B320u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xDF8B370u;
    static constexpr ::std::uintptr_t kRva_PlayPurifyHintAsync = 0xDF8BF90u;
    static constexpr ::std::uintptr_t kRva_PlayRemovingAsync = 0xDF8C5A0u;
    static constexpr ::std::uintptr_t kRva_ResetView = 0xDF8CA40u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDF8CD20u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDF8CED0u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0xDF8CF40u;
    static constexpr ::std::uintptr_t kRva_Update = 0xDF8D090u;
    static constexpr ::std::uintptr_t kRva_m_PrepareBuffRefresh = 0xDF8B7E0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEntrance = 0xDF8B950u;
    static constexpr ::std::uintptr_t kRva_m_RefreshStackCount = 0xDF8BC50u;
    static constexpr ::std::uintptr_t kRva_m_PreparePurify = 0xDF8C260u;
    static constexpr ::std::uintptr_t kRva_m_FinishTimedPlayAsync = 0xDF8C510u;
    static constexpr ::std::uintptr_t kRva_m_FinishPurify = 0xDF8D410u;
    static constexpr ::std::uintptr_t kRva_m_PlayRemovalAsync = 0xDF8C9B0u;
    static constexpr ::std::uintptr_t kRva_m_FinishRemoval = 0xDF8D5E0u;
    static constexpr ::std::uintptr_t kRva_m_OnPurifyCommitCancelled = 0xDF8D6C0u;
    static constexpr ::std::uintptr_t kRva_m_HideBuffAppearance = 0xDF8D540u;
    static constexpr ::std::uintptr_t kRva_m_RestoreScale = 0xDF8D760u;
    static constexpr ::std::uintptr_t kRva_m_RestoreBuffAppearance = 0xDF8CBD0u;
    static constexpr ::std::uintptr_t kRva_m_PlayClip = 0xDF8C450u;
    static constexpr ::std::uintptr_t kRva_m_QueueStackAnimation = 0xDF8D1D0u;
    static constexpr ::std::uintptr_t kRva_m_StartStackAnimation = 0xDF8D7F0u;
    static constexpr ::std::uintptr_t kRva_m_AdvanceStackAnimation = 0xDF8D100u;
    static constexpr ::std::uintptr_t kRva_m_CancelStackAnimation = 0xDF8C930u;
    static constexpr ::std::uintptr_t kRva_m_FinishStackAnimation = 0xDF8D890u;
    static constexpr ::std::uintptr_t kRva_m_SetStackText = 0xDF8D370u;
    static constexpr ::std::uintptr_t kRva_m_SetupTutorialDynamicKey = 0xDF8BBA0u;
    static constexpr ::std::uintptr_t kRva_m_OnClick = 0xDF8DA00u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xDF8B770u;
    static constexpr ::std::uintptr_t kRva_get_IsRemoving = 0xDF8DAB0u;
    static constexpr ::std::uintptr_t kRva_set_IsRemoving = 0xDF8DAC0u;
    static constexpr ::std::uintptr_t kRva_get_IsRemovalCompleted = 0xDF8DAD0u;
    static constexpr ::std::uintptr_t kRva_set_IsRemovalCompleted = 0xDF8DAE0u;
    static constexpr ::std::uintptr_t kRva_get_IsPurifying = 0xDF8DAF0u;
    static constexpr ::std::uintptr_t kRva_set_IsPurifying = 0xDF8DB00u;
    static constexpr ::std::uintptr_t kRva_get_u_CanInteract = 0xDF8BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonBuffItem_TypeDefinitionIndex = 86251u;
#pragma pack(push, 1)
class MonoDiceyDungeonBuffItem : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass11_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem__u_u_c_u_DisplayClass11_0;
    using u_u_c_u_DisplayClass3_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem__u_u_c_u_DisplayClass3_0;
    using u_u_c_u_DisplayClass4_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem__u_u_c_u_DisplayClass4_0;
    using u_u_FinishTimedPlayAsync_d_u_14 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem__u_u_FinishTimedPlayAsync_d_u_14;
    using u_u_PlayRemovalAsync_d_u_16 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonBuffItem__u_u_PlayRemovalAsync_d_u_16;
    ::System::Boolean m_IsRemoving_k_u_BackingField; // 0x40
    ::System::Boolean m_IsRemovalCompleted_k_u_BackingField; // 0x41
    ::System::Boolean m_IsPurifying_k_u_BackingField; // 0x42
    ::std::uint8_t _pad_0x43[0x5];
    ::Il2CppObject* m_PendingStackCounts; // 0x48
    ::DCHMIMANDOP* m_StackAnimationPlay; // 0x50
    ::System::Single m_StackAnimationElapsed; // 0x58
    ::System::Single m_StackAnimationLength; // 0x5C
    ::System::Single m_StackAnimationLastTime; // 0x60
    ::System::Int32 m_ClipVersion; // 0x64
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0x68
    ::UnityEngine::Animation* m_Animation; // 0x70
    ::UnityEngine::CanvasGroup* m_RootCanvasGroup; // 0x78
    ::UnityEngine::Transform* m_PurifyEffect; // 0x80
    ::System::Threading::CancellationTokenSource* m_RemovalCancellation; // 0x88
    ::Cysharp::Threading::Tasks::UniTask m_RemovalTask; // 0x90
    ::std::uint8_t m_PurifyCommitCancellation[0x18]; // 0xA0 (opaque: System.Threading.CancellationTokenRegistration)
    ::System::Boolean m_AwaitingPurifyStackRefresh; // 0xB8
    ::std::uint8_t _pad_0xB9[0x7];
    ::System::Threading::CancellationTokenSource* m_PurifyCancellation; // 0xC0
    ::Cysharp::Threading::Tasks::UniTask m_PurifyTask; // 0xC8
    ::MAFLALFABEB* m_Data; // 0xD8
    ::Il2CppObject* m_ClickCallback; // 0xE0
    ::System::Action* m_UnsubscribeClick; // 0xE8
    ::UnityEngine::UI::Image* m_IconImage; // 0xF0
    ::RPG::Client::LocalizedText* m_StackText; // 0xF8
    ::TutorialNode* m_TutorialNode; // 0x100
    ::RPG::Client::AnimatorButton* m_Button; // 0x108
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDF8DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDF8B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetClickCallback = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SetClickCallback { static constexpr ::std::uintptr_t rva = 0xDF8B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetClickCallback"; using Fn = Fn_SetClickCallback; };
    ::System::Void SetClickCallback(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETCLICKCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETCLICKCALLBACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xDF8B370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(::MAFLALFABEB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAFLALFABEB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPurifyHintAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPurifyHintAsync { static constexpr ::std::uintptr_t rva = 0xDF8BF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPurifyHintAsync"; using Fn = Fn_PlayPurifyHintAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPurifyHintAsync(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYPURIFYHINTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYPURIFYHINTASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRemovingAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayRemovingAsync { static constexpr ::std::uintptr_t rva = 0xDF8C5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRemovingAsync"; using Fn = Fn_PlayRemovingAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayRemovingAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVINGASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVINGASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetView { static constexpr ::std::uintptr_t rva = 0xDF8CA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetView"; using Fn = Fn_ResetView; };
    ::System::Void ResetView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESETVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESETVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDF8CD20u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDF8CED0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0xDF8CF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0xDF8D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_UPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PrepareBuffRefresh = ::System::Void (*)(void*, ::MAFLALFABEB*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_PrepareBuffRefresh { static constexpr ::std::uintptr_t rva = 0xDF8B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PrepareBuffRefresh"; using Fn = Fn_m_PrepareBuffRefresh; };
    ::System::Void m_PrepareBuffRefresh(::MAFLALFABEB* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PREPAREBUFFREFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MAFLALFABEB*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PREPAREBUFFREFRESH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_PlayEntrance { static constexpr ::std::uintptr_t rva = 0xDF8B950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEntrance"; using Fn = Fn_m_PlayEntrance; };
    ::System::Void m_PlayEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshStackCount = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshStackCount { static constexpr ::std::uintptr_t rva = 0xDF8BC50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshStackCount"; using Fn = Fn_m_RefreshStackCount; };
    ::System::Void m_RefreshStackCount(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_REFRESHSTACKCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_REFRESHSTACKCOUNT_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PreparePurify = ::System::Void (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PreparePurify { static constexpr ::std::uintptr_t rva = 0xDF8C260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PreparePurify"; using Fn = Fn_m_PreparePurify; };
    ::System::Void m_PreparePurify(::System::Threading::CancellationToken a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PREPAREPURIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationToken, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PREPAREPURIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FinishTimedPlayAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Single, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_m_FinishTimedPlayAsync { static constexpr ::std::uintptr_t rva = 0xDF8C510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishTimedPlayAsync"; using Fn = Fn_m_FinishTimedPlayAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_FinishTimedPlayAsync(::DCHMIMANDOP* a1, ::System::Single a2, ::System::Threading::CancellationTokenSource* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHTIMEDPLAYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Single, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHTIMEDPLAYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_FinishPurify = ::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_FinishPurify { static constexpr ::std::uintptr_t rva = 0xDF8D410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishPurify"; using Fn = Fn_m_FinishPurify; };
    ::System::Void m_FinishPurify(::System::Threading::CancellationTokenSource* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHPURIFY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHPURIFY_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_PlayRemovalAsync = ::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_m_PlayRemovalAsync { static constexpr ::std::uintptr_t rva = 0xDF8C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayRemovalAsync"; using Fn = Fn_m_PlayRemovalAsync; };
    ::Cysharp::Threading::Tasks::UniTaskVoid m_PlayRemovalAsync(::DCHMIMANDOP* a1, ::System::Threading::CancellationTokenSource* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVALASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTaskVoid (*)(void*, ::DCHMIMANDOP*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYREMOVALASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FinishRemoval = ::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*);
    struct Hook_m_FinishRemoval { static constexpr ::std::uintptr_t rva = 0xDF8D5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishRemoval"; using Fn = Fn_m_FinishRemoval; };
    ::System::Void m_FinishRemoval(::System::Threading::CancellationTokenSource* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHREMOVAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Threading::CancellationTokenSource*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHREMOVAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnPurifyCommitCancelled = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPurifyCommitCancelled { static constexpr ::std::uintptr_t rva = 0xDF8D6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPurifyCommitCancelled"; using Fn = Fn_m_OnPurifyCommitCancelled; };
    ::System::Void m_OnPurifyCommitCancelled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONPURIFYCOMMITCANCELLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONPURIFYCOMMITCANCELLED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HideBuffAppearance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HideBuffAppearance { static constexpr ::std::uintptr_t rva = 0xDF8D540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HideBuffAppearance"; using Fn = Fn_m_HideBuffAppearance; };
    ::System::Void m_HideBuffAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_HIDEBUFFAPPEARANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_HIDEBUFFAPPEARANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestoreScale = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestoreScale { static constexpr ::std::uintptr_t rva = 0xDF8D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreScale"; using Fn = Fn_m_RestoreScale; };
    ::System::Void m_RestoreScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESTORESCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESTORESCALE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestoreBuffAppearance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestoreBuffAppearance { static constexpr ::std::uintptr_t rva = 0xDF8CBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestoreBuffAppearance"; using Fn = Fn_m_RestoreBuffAppearance; };
    ::System::Void m_RestoreBuffAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESTOREBUFFAPPEARANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_RESTOREBUFFAPPEARANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_PlayClip = ::System::Single (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_m_PlayClip { static constexpr ::std::uintptr_t rva = 0xDF8C450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayClip"; using Fn = Fn_m_PlayClip; };
    ::System::Single m_PlayClip(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_PLAYCLIP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_QueueStackAnimation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_QueueStackAnimation { static constexpr ::std::uintptr_t rva = 0xDF8D1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_QueueStackAnimation"; using Fn = Fn_m_QueueStackAnimation; };
    ::System::Void m_QueueStackAnimation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_QUEUESTACKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_QUEUESTACKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_StartStackAnimation = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_StartStackAnimation { static constexpr ::std::uintptr_t rva = 0xDF8D7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StartStackAnimation"; using Fn = Fn_m_StartStackAnimation; };
    ::System::Void m_StartStackAnimation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_STARTSTACKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_STARTSTACKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AdvanceStackAnimation = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_AdvanceStackAnimation { static constexpr ::std::uintptr_t rva = 0xDF8D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AdvanceStackAnimation"; using Fn = Fn_m_AdvanceStackAnimation; };
    ::System::Void m_AdvanceStackAnimation(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ADVANCESTACKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ADVANCESTACKANIMATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CancelStackAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CancelStackAnimation { static constexpr ::std::uintptr_t rva = 0xDF8C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CancelStackAnimation"; using Fn = Fn_m_CancelStackAnimation; };
    ::System::Void m_CancelStackAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CANCELSTACKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_CANCELSTACKANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FinishStackAnimation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_FinishStackAnimation { static constexpr ::std::uintptr_t rva = 0xDF8D890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FinishStackAnimation"; using Fn = Fn_m_FinishStackAnimation; };
    ::System::Void m_FinishStackAnimation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHSTACKANIMATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_FINISHSTACKANIMATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_SetStackText = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_SetStackText { static constexpr ::std::uintptr_t rva = 0xDF8D370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetStackText"; using Fn = Fn_m_SetStackText; };
    ::System::Void m_SetStackText(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETSTACKTEXT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETSTACKTEXT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetupTutorialDynamicKey = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_SetupTutorialDynamicKey { static constexpr ::std::uintptr_t rva = 0xDF8BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetupTutorialDynamicKey"; using Fn = Fn_m_SetupTutorialDynamicKey; };
    ::System::Void m_SetupTutorialDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPTUTORIALDYNAMICKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SETUPTUTORIALDYNAMICKEY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnClick = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnClick { static constexpr ::std::uintptr_t rva = 0xDF8DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnClick"; using Fn = Fn_m_OnClick; };
    ::System::Void m_OnClick(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONCLICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_ONCLICK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xDF8B770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::Int32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRemoving = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRemoving { static constexpr ::std::uintptr_t rva = 0xDF8DAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRemoving"; using Fn = Fn_get_IsRemoving; };
    ::System::Boolean get_IsRemoving(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRemoving = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRemoving { static constexpr ::std::uintptr_t rva = 0xDF8DAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRemoving"; using Fn = Fn_set_IsRemoving; };
    ::System::Void set_IsRemoving(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsRemovalCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRemovalCompleted { static constexpr ::std::uintptr_t rva = 0xDF8DAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRemovalCompleted"; using Fn = Fn_get_IsRemovalCompleted; };
    ::System::Boolean get_IsRemovalCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVALCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISREMOVALCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsRemovalCompleted = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsRemovalCompleted { static constexpr ::std::uintptr_t rva = 0xDF8DAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsRemovalCompleted"; using Fn = Fn_set_IsRemovalCompleted; };
    ::System::Void set_IsRemovalCompleted(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVALCOMPLETED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISREMOVALCOMPLETED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsPurifying = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPurifying { static constexpr ::std::uintptr_t rva = 0xDF8DAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPurifying"; using Fn = Fn_get_IsPurifying; };
    ::System::Boolean get_IsPurifying(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISPURIFYING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_ISPURIFYING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsPurifying = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsPurifying { static constexpr ::std::uintptr_t rva = 0xDF8DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsPurifying"; using Fn = Fn_set_IsPurifying; };
    ::System::Void set_IsPurifying(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISPURIFYING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_SET_ISPURIFYING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_CanInteract = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_CanInteract { static constexpr ::std::uintptr_t rva = 0xDF8BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__CanInteract"; using Fn = Fn_get_u_CanInteract; };
    ::System::Boolean get_u_CanInteract(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_CANINTERACT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONBUFFITEM_GET_CANINTERACT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonBuffItem) == 0x110, "MonoDiceyDungeonBuffItem size mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_IsRemoving_k_u_BackingField) == 0x40, "MonoDiceyDungeonBuffItem.m_IsRemoving_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_IsRemovalCompleted_k_u_BackingField) == 0x41, "MonoDiceyDungeonBuffItem.m_IsRemovalCompleted_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_IsPurifying_k_u_BackingField) == 0x42, "MonoDiceyDungeonBuffItem.m_IsPurifying_k_u_BackingField offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_PendingStackCounts) == 0x48, "MonoDiceyDungeonBuffItem.m_PendingStackCounts offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_StackAnimationPlay) == 0x50, "MonoDiceyDungeonBuffItem.m_StackAnimationPlay offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_StackAnimationElapsed) == 0x58, "MonoDiceyDungeonBuffItem.m_StackAnimationElapsed offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_StackAnimationLength) == 0x5C, "MonoDiceyDungeonBuffItem.m_StackAnimationLength offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_StackAnimationLastTime) == 0x60, "MonoDiceyDungeonBuffItem.m_StackAnimationLastTime offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_ClipVersion) == 0x64, "MonoDiceyDungeonBuffItem.m_ClipVersion offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_AssignmentPresentation) == 0x68, "MonoDiceyDungeonBuffItem.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_Animation) == 0x70, "MonoDiceyDungeonBuffItem.m_Animation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_RootCanvasGroup) == 0x78, "MonoDiceyDungeonBuffItem.m_RootCanvasGroup offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_PurifyEffect) == 0x80, "MonoDiceyDungeonBuffItem.m_PurifyEffect offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_RemovalCancellation) == 0x88, "MonoDiceyDungeonBuffItem.m_RemovalCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_RemovalTask) == 0x90, "MonoDiceyDungeonBuffItem.m_RemovalTask offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_PurifyCommitCancellation) == 0xA0, "MonoDiceyDungeonBuffItem.m_PurifyCommitCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_AwaitingPurifyStackRefresh) == 0xB8, "MonoDiceyDungeonBuffItem.m_AwaitingPurifyStackRefresh offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_PurifyCancellation) == 0xC0, "MonoDiceyDungeonBuffItem.m_PurifyCancellation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_PurifyTask) == 0xC8, "MonoDiceyDungeonBuffItem.m_PurifyTask offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_Data) == 0xD8, "MonoDiceyDungeonBuffItem.m_Data offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_ClickCallback) == 0xE0, "MonoDiceyDungeonBuffItem.m_ClickCallback offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_UnsubscribeClick) == 0xE8, "MonoDiceyDungeonBuffItem.m_UnsubscribeClick offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_IconImage) == 0xF0, "MonoDiceyDungeonBuffItem.m_IconImage offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_StackText) == 0xF8, "MonoDiceyDungeonBuffItem.m_StackText offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_TutorialNode) == 0x100, "MonoDiceyDungeonBuffItem.m_TutorialNode offset mismatch");
static_assert(offsetof(MonoDiceyDungeonBuffItem, m_Button) == 0x108, "MonoDiceyDungeonBuffItem.m_Button offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
