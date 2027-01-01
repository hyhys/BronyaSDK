#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/GridLayoutGroup__Axis.h"
#include "unitysdk/types/UnityEngine_UI_EF1910/gr/GridLayoutGroup__Constraint.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CTOR_OFFSET UNITYSDK_OFFSET(0xDFBB3D0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REFRESH_OFFSET UNITYSDK_OFFSET(0xDFB7810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0xDFB8030)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERRESOLVINGLAYOUTASYNC_OFFSET UNITYSDK_OFFSET(0xDFB80E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFB8190)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_FREEZE_OFFSET UNITYSDK_OFFSET(0xDFB8500)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UNFREEZE_OFFSET UNITYSDK_OFFSET(0xDFB8550)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENABLEDYNAMICSPACING_OFFSET UNITYSDK_OFFSET(0xDFB85A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GETITEM_OFFSET UNITYSDK_OFFSET(0xDFB85F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB86A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFB88C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_LISTRECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0xDFB8C10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_ACTIONS_OFFSET UNITYSDK_OFFSET(0xDFB8C50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB8CC0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFB8D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREPLAYERENTRY_OFFSET UNITYSDK_OFFSET(0xDFB8DB0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPLAYERENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFB8E30)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPLAYERENTRY_OFFSET UNITYSDK_OFFSET(0xDFB9000)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_QUEUEENEMYENTRY_OFFSET UNITYSDK_OFFSET(0xDFB90A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYQUEUEDENEMYENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFB92B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYENEMYENTRYASYNC_OFFSET UNITYSDK_OFFSET(0xDFB9380)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYBATTLEENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFB94E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_HIDEPREPAREENTRANCEITEMS_OFFSET UNITYSDK_OFFSET(0xDFB95C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREENTRYITEMS_OFFSET UNITYSDK_OFFSET(0xDFB9700)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPREPAREENTRANCEASYNC_OFFSET UNITYSDK_OFFSET(0xDFB9D90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPREPAREENTRANCE_OFFSET UNITYSDK_OFFSET(0xDFB9B60)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET_2 UNITYSDK_OFFSET(0xDFB8B40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFB9E40)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFB9F90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFBA050)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONGETITEM_OFFSET UNITYSDK_OFFSET(0xDFBA160)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REBUILD_OFFSET UNITYSDK_OFFSET(0xDFB78C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UPDATEDYNAMICSPACING_OFFSET UNITYSDK_OFFSET(0xDFBA6C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMPOSITIONS_OFFSET UNITYSDK_OFFSET(0xDFBAE00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERARCLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFBB140)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_APPLYARCLAYOUT_OFFSET UNITYSDK_OFFSET(0xDFBA8F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUTINTERNAL_OFFSET UNITYSDK_OFFSET(0xDFB81E0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonPendingActionList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86350u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Items = 0x40u;
    static constexpr ::std::size_t kField_m_State = 0x48u;
    static constexpr ::std::size_t kField_m_PendingEntryItemIDs = 0x50u;
    static constexpr ::std::size_t kField_m_List = 0x58u;
    static constexpr ::std::size_t kField_m_ListRectTransform = 0x60u;
    static constexpr ::std::size_t kField_m_ArcLayout = 0x68u;
    static constexpr ::std::size_t kField_m_ArcRectsBuffer = 0x70u;
    static constexpr ::std::size_t kField_m_ArcLayoutCount = 0x78u;
    static constexpr ::std::size_t kField_m_ArcStep = 0x7Cu;
    static constexpr ::std::size_t kField_m_GridLayout = 0x80u;
    static constexpr ::std::size_t kField_m_PreviewStartAxis = 0x88u;
    static constexpr ::std::size_t kField_m_PreviewConstraint = 0x8Cu;
    static constexpr ::std::size_t kField_m_PreviewConstraintCount = 0x90u;
    static constexpr ::std::size_t kField_m_PreviewLayoutEnabled = 0x94u;
    static constexpr ::std::size_t kField_m_ResolvingLayout = 0x95u;
    static constexpr ::std::size_t kField_m_PrepareGeneration = 0x98u;
    static constexpr ::std::size_t kField_m_EntryGeneration = 0x9Cu;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0xA0u;
    static constexpr ::std::size_t kField_m_DynamicSpacingMaxCount = 0xA8u;
    static constexpr ::std::size_t kField_m_PresetSpacing = 0xACu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFBB3D0u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xDFB7810u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xDFB8030u;
    static constexpr ::std::uintptr_t kRva_EnterResolvingLayoutAsync = 0xDFB80E0u;
    static constexpr ::std::uintptr_t kRva_RestorePreviewLayout = 0xDFB8190u;
    static constexpr ::std::uintptr_t kRva_Freeze = 0xDFB8500u;
    static constexpr ::std::uintptr_t kRva_Unfreeze = 0xDFB8550u;
    static constexpr ::std::uintptr_t kRva_EnableDynamicSpacing = 0xDFB85A0u;
    static constexpr ::std::uintptr_t kRva_GetItem = 0xDFB85F0u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFB86A0u;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDFB88C0u;
    static constexpr ::std::uintptr_t kRva_get_ListRectTransform = 0xDFB8C10u;
    static constexpr ::std::uintptr_t kRva_get_Actions = 0xDFB8C50u;
    static constexpr ::std::uintptr_t kRva_IsItemVisible = 0xDFB8CC0u;
    static constexpr ::std::uintptr_t kRva_SetItemVisible = 0xDFB8D10u;
    static constexpr ::std::uintptr_t kRva_PreparePlayerEntry = 0xDFB8DB0u;
    static constexpr ::std::uintptr_t kRva_PlayPlayerEntryAsync = 0xDFB8E30u;
    static constexpr ::std::uintptr_t kRva_CancelPlayerEntry = 0xDFB9000u;
    static constexpr ::std::uintptr_t kRva_QueueEnemyEntry = 0xDFB90A0u;
    static constexpr ::std::uintptr_t kRva_m_PlayQueuedEnemyEntryAsync = 0xDFB92B0u;
    static constexpr ::std::uintptr_t kRva_m_PlayEnemyEntryAsync = 0xDFB9380u;
    static constexpr ::std::uintptr_t kRva_PlayBattleEntranceAsync = 0xDFB94E0u;
    static constexpr ::std::uintptr_t kRva_HidePrepareEntranceItems = 0xDFB95C0u;
    static constexpr ::std::uintptr_t kRva_PrepareEntryItems = 0xDFB9700u;
    static constexpr ::std::uintptr_t kRva_PlayPrepareEntranceAsync = 0xDFB9D90u;
    static constexpr ::std::uintptr_t kRva_CancelPrepareEntrance = 0xDFB9B60u;
    static constexpr ::std::uintptr_t kRva_m_IsItemVisible = 0xDFB8B40u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFB9E40u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFB9F90u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFBA050u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnGetItem = 0xDFBA160u;
    static constexpr ::std::uintptr_t kRva_m_Rebuild = 0xDFB78C0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateDynamicSpacing = 0xDFBA6C0u;
    static constexpr ::std::uintptr_t kRva_m_SetItemPositions = 0xDFBAE00u;
    static constexpr ::std::uintptr_t kRva_m_EnterArcLayout = 0xDFBB140u;
    static constexpr ::std::uintptr_t kRva_m_ApplyArcLayout = 0xDFBA8F0u;
    static constexpr ::std::uintptr_t kRva_m_RestorePreviewLayoutInternal = 0xDFB81E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonPendingActionList_TypeDefinitionIndex = 86350u;
#pragma pack(push, 1)
class MonoDiceyDungeonPendingActionList : public ::Sofa::BaseSofaControl {
public:
    using u_u_c_u_DisplayClass19_0 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList__u_u_c_u_DisplayClass19_0;
    using m_EnterResolvingLayoutAsync_d_u_2 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList__m_EnterResolvingLayoutAsync_d_u_2;
    using m_PlayBattleEntranceAsync_d_u_22 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList__m_PlayBattleEntranceAsync_d_u_22;
    using m_PlayPrepareEntranceAsync_d_u_25 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList__m_PlayPrepareEntranceAsync_d_u_25;
    using u_u_PlayQueuedEnemyEntryAsync_d_u_20 = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionList__u_u_PlayQueuedEnemyEntryAsync_d_u_20;
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem*>* m_Items; // 0x40
    ::LNAPPMLPEMO* m_State; // 0x48
    ::Il2CppObject* m_PendingEntryItemIDs; // 0x50
    ::RPG::Client::StaticListView* m_List; // 0x58
    ::UnityEngine::RectTransform* m_ListRectTransform; // 0x60
    ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitArcLayout* m_ArcLayout; // 0x68
    ::Il2CppList<::UnityEngine::RectTransform*>* m_ArcRectsBuffer; // 0x70
    ::System::Int32 m_ArcLayoutCount; // 0x78
    ::System::Single m_ArcStep; // 0x7C
    ::UnityEngine::UI::GridLayoutGroup* m_GridLayout; // 0x80
    ::UnityEngine::UI::GridLayoutGroup__Axis m_PreviewStartAxis; // 0x88
    ::UnityEngine::UI::GridLayoutGroup__Constraint m_PreviewConstraint; // 0x8C
    ::System::Int32 m_PreviewConstraintCount; // 0x90
    ::System::Boolean m_PreviewLayoutEnabled; // 0x94
    ::System::Boolean m_ResolvingLayout; // 0x95
    ::std::uint8_t _pad_0x96[0x2];
    ::System::Int32 m_PrepareGeneration; // 0x98
    ::System::Int32 m_EntryGeneration; // 0x9C
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0xA0
    ::System::Int32 m_DynamicSpacingMaxCount; // 0xA8
    ::UnityEngine::Vector2 m_PresetSpacing; // 0xAC
    ::std::uint8_t _tail_pad_0xB4[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFBB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xDFB7810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xDFB8030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnterResolvingLayoutAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_EnterResolvingLayoutAsync { static constexpr ::std::uintptr_t rva = 0xDFB80E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnterResolvingLayoutAsync"; using Fn = Fn_EnterResolvingLayoutAsync; };
    ::Cysharp::Threading::Tasks::UniTask EnterResolvingLayoutAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERRESOLVINGLAYOUTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERRESOLVINGLAYOUTASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RestorePreviewLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RestorePreviewLayout { static constexpr ::std::uintptr_t rva = 0xDFB8190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RestorePreviewLayout"; using Fn = Fn_RestorePreviewLayout; };
    ::System::Void RestorePreviewLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Freeze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Freeze { static constexpr ::std::uintptr_t rva = 0xDFB8500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Freeze"; using Fn = Fn_Freeze; };
    ::System::Void Freeze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_FREEZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_FREEZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Unfreeze = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Unfreeze { static constexpr ::std::uintptr_t rva = 0xDFB8550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Unfreeze"; using Fn = Fn_Unfreeze; };
    ::System::Void Unfreeze(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UNFREEZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UNFREEZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EnableDynamicSpacing = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EnableDynamicSpacing { static constexpr ::std::uintptr_t rva = 0xDFB85A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableDynamicSpacing"; using Fn = Fn_EnableDynamicSpacing; };
    ::System::Void EnableDynamicSpacing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENABLEDYNAMICSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENABLEDYNAMICSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetItem = ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetItem { static constexpr ::std::uintptr_t rva = 0xDFB85F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetItem"; using Fn = Fn_GetItem; };
    ::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* GetItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::MonoDiceyDungeonPendingActionItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFB86A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDFB88C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ListRectTransform = ::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ListRectTransform { static constexpr ::std::uintptr_t rva = 0xDFB8C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ListRectTransform"; using Fn = Fn_get_ListRectTransform; };
    ::UnityEngine::RectTransform* get_ListRectTransform(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_LISTRECTTRANSFORM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::RectTransform* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_LISTRECTTRANSFORM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Actions = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Actions { static constexpr ::std::uintptr_t rva = 0xDFB8C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Actions"; using Fn = Fn_get_Actions; };
    ::Il2CppObject* get_Actions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_ACTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_GET_ACTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsItemVisible = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsItemVisible { static constexpr ::std::uintptr_t rva = 0xDFB8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsItemVisible"; using Fn = Fn_IsItemVisible; };
    ::System::Boolean IsItemVisible(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetItemVisible = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetItemVisible { static constexpr ::std::uintptr_t rva = 0xDFB8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetItemVisible"; using Fn = Fn_SetItemVisible; };
    ::System::Void SetItemVisible(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMVISIBLE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PreparePlayerEntry = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_PreparePlayerEntry { static constexpr ::std::uintptr_t rva = 0xDFB8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PreparePlayerEntry"; using Fn = Fn_PreparePlayerEntry; };
    ::System::Void PreparePlayerEntry(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREPLAYERENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREPLAYERENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPlayerEntryAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPlayerEntryAsync { static constexpr ::std::uintptr_t rva = 0xDFB8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPlayerEntryAsync"; using Fn = Fn_PlayPlayerEntryAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPlayerEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPLAYERENTRYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPLAYERENTRYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_CancelPlayerEntry = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CancelPlayerEntry { static constexpr ::std::uintptr_t rva = 0xDFB9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPlayerEntry"; using Fn = Fn_CancelPlayerEntry; };
    ::System::Void CancelPlayerEntry(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPLAYERENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPLAYERENTRY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_QueueEnemyEntry = ::System::Void (*)(void*, ::JPJLBAEHNAM*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_QueueEnemyEntry { static constexpr ::std::uintptr_t rva = 0xDFB90A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "QueueEnemyEntry"; using Fn = Fn_QueueEnemyEntry; };
    ::System::Void QueueEnemyEntry(::JPJLBAEHNAM* a1, ::System::Int32 a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_QUEUEENEMYENTRY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JPJLBAEHNAM*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_QUEUEENEMYENTRY_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayQueuedEnemyEntryAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, ::DCHMIMANDOP*, const ::MethodInfo*);
    struct Hook_m_PlayQueuedEnemyEntryAsync { static constexpr ::std::uintptr_t rva = 0xDFB92B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayQueuedEnemyEntryAsync"; using Fn = Fn_m_PlayQueuedEnemyEntryAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayQueuedEnemyEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, ::DCHMIMANDOP* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYQUEUEDENEMYENTRYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, ::DCHMIMANDOP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYQUEUEDENEMYENTRYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_PlayEnemyEntryAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_m_PlayEnemyEntryAsync { static constexpr ::std::uintptr_t rva = 0xDFB9380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_PlayEnemyEntryAsync"; using Fn = Fn_m_PlayEnemyEntryAsync; };
    ::Cysharp::Threading::Tasks::UniTask m_PlayEnemyEntryAsync(::System::Int32 a1, ::System::Threading::CancellationToken a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYENEMYENTRYASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Int32, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYENEMYENTRYASYNC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayBattleEntranceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Boolean, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayBattleEntranceAsync { static constexpr ::std::uintptr_t rva = 0xDFB94E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayBattleEntranceAsync"; using Fn = Fn_PlayBattleEntranceAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayBattleEntranceAsync(::System::Boolean a1, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig* a2, ::System::Threading::CancellationToken a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYBATTLEENTRANCEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Boolean, ::RPG::Client::DiceyDungeon::DiceyDungeonSkillHitEntranceConfig*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYBATTLEENTRANCEASYNC_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HidePrepareEntranceItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HidePrepareEntranceItems { static constexpr ::std::uintptr_t rva = 0xDFB95C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HidePrepareEntranceItems"; using Fn = Fn_HidePrepareEntranceItems; };
    ::System::Void HidePrepareEntranceItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_HIDEPREPAREENTRANCEITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_HIDEPREPAREENTRANCEITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PrepareEntryItems = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PrepareEntryItems { static constexpr ::std::uintptr_t rva = 0xDFB9700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PrepareEntryItems"; using Fn = Fn_PrepareEntryItems; };
    ::System::Void PrepareEntryItems(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREENTRYITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PREPAREENTRYITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PlayPrepareEntranceAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*);
    struct Hook_PlayPrepareEntranceAsync { static constexpr ::std::uintptr_t rva = 0xDFB9D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayPrepareEntranceAsync"; using Fn = Fn_PlayPrepareEntranceAsync; };
    ::Cysharp::Threading::Tasks::UniTask PlayPrepareEntranceAsync(::System::Threading::CancellationToken a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPREPAREENTRANCEASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::System::Threading::CancellationToken, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_PLAYPREPAREENTRANCEASYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CancelPrepareEntrance = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CancelPrepareEntrance { static constexpr ::std::uintptr_t rva = 0xDFB9B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CancelPrepareEntrance"; using Fn = Fn_CancelPrepareEntrance; };
    ::System::Void CancelPrepareEntrance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPREPAREENTRANCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_CANCELPREPAREENTRANCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsItemVisible = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsItemVisible { static constexpr ::std::uintptr_t rva = 0xDFB8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsItemVisible"; using Fn = Fn_m_IsItemVisible; };
    ::System::Boolean m_IsItemVisible(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ISITEMVISIBLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFB9E40u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFB9F90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFBA050u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnGetItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetItem { static constexpr ::std::uintptr_t rva = 0xDFBA160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetItem"; using Fn = Fn_m_OnGetItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONGETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ONGETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_Rebuild = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_Rebuild { static constexpr ::std::uintptr_t rva = 0xDFB78C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_Rebuild"; using Fn = Fn_m_Rebuild; };
    ::System::Void m_Rebuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_REBUILD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateDynamicSpacing = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_UpdateDynamicSpacing { static constexpr ::std::uintptr_t rva = 0xDFBA6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateDynamicSpacing"; using Fn = Fn_m_UpdateDynamicSpacing; };
    ::System::Void m_UpdateDynamicSpacing(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UPDATEDYNAMICSPACING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_UPDATEDYNAMICSPACING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_SetItemPositions = ::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector2>*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*);
    struct Hook_m_SetItemPositions { static constexpr ::std::uintptr_t rva = 0xDFBAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetItemPositions"; using Fn = Fn_m_SetItemPositions; };
    ::System::Void m_SetItemPositions(::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector2>* a1, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector2>* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector2>*, ::Il2CppDictionary<::System::Int32, ::UnityEngine::Vector2>*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_SETITEMPOSITIONS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EnterArcLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnterArcLayout { static constexpr ::std::uintptr_t rva = 0xDFBB140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnterArcLayout"; using Fn = Fn_m_EnterArcLayout; };
    ::System::Void m_EnterArcLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERARCLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_ENTERARCLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_ApplyArcLayout = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_ApplyArcLayout { static constexpr ::std::uintptr_t rva = 0xDFBA8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ApplyArcLayout"; using Fn = Fn_m_ApplyArcLayout; };
    ::System::Void m_ApplyArcLayout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_APPLYARCLAYOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_APPLYARCLAYOUT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RestorePreviewLayoutInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RestorePreviewLayoutInternal { static constexpr ::std::uintptr_t rva = 0xDFB81E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RestorePreviewLayoutInternal"; using Fn = Fn_m_RestorePreviewLayoutInternal; };
    ::System::Void m_RestorePreviewLayoutInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUTINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONPENDINGACTIONLIST_RESTOREPREVIEWLAYOUTINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonPendingActionList) == 0xB8, "MonoDiceyDungeonPendingActionList size mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_Items) == 0x40, "MonoDiceyDungeonPendingActionList.m_Items offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_State) == 0x48, "MonoDiceyDungeonPendingActionList.m_State offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PendingEntryItemIDs) == 0x50, "MonoDiceyDungeonPendingActionList.m_PendingEntryItemIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_List) == 0x58, "MonoDiceyDungeonPendingActionList.m_List offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_ListRectTransform) == 0x60, "MonoDiceyDungeonPendingActionList.m_ListRectTransform offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_ArcLayout) == 0x68, "MonoDiceyDungeonPendingActionList.m_ArcLayout offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_ArcRectsBuffer) == 0x70, "MonoDiceyDungeonPendingActionList.m_ArcRectsBuffer offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_ArcLayoutCount) == 0x78, "MonoDiceyDungeonPendingActionList.m_ArcLayoutCount offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_ArcStep) == 0x7C, "MonoDiceyDungeonPendingActionList.m_ArcStep offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_GridLayout) == 0x80, "MonoDiceyDungeonPendingActionList.m_GridLayout offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PreviewStartAxis) == 0x88, "MonoDiceyDungeonPendingActionList.m_PreviewStartAxis offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PreviewConstraint) == 0x8C, "MonoDiceyDungeonPendingActionList.m_PreviewConstraint offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PreviewConstraintCount) == 0x90, "MonoDiceyDungeonPendingActionList.m_PreviewConstraintCount offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PreviewLayoutEnabled) == 0x94, "MonoDiceyDungeonPendingActionList.m_PreviewLayoutEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_ResolvingLayout) == 0x95, "MonoDiceyDungeonPendingActionList.m_ResolvingLayout offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PrepareGeneration) == 0x98, "MonoDiceyDungeonPendingActionList.m_PrepareGeneration offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_EntryGeneration) == 0x9C, "MonoDiceyDungeonPendingActionList.m_EntryGeneration offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_AssignmentPresentation) == 0xA0, "MonoDiceyDungeonPendingActionList.m_AssignmentPresentation offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_DynamicSpacingMaxCount) == 0xA8, "MonoDiceyDungeonPendingActionList.m_DynamicSpacingMaxCount offset mismatch");
static_assert(offsetof(MonoDiceyDungeonPendingActionList, m_PresetSpacing) == 0xAC, "MonoDiceyDungeonPendingActionList.m_PresetSpacing offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
