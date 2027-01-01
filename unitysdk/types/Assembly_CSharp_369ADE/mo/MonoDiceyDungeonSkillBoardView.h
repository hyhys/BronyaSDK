#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ag/AGNDOBLEOLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"
#include "unitysdk/types/UniTask_A34B19/un/UniTask.h"
#include "unitysdk/types/mscorlib_137265/ca/CancellationToken.h"

#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CTOR_OFFSET UNITYSDK_OFFSET(0xDFC7B80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ADD_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC47B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET UNITYSDK_OFFSET(0xDFC4810)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COLLECTGLOSSARYIDS_OFFSET UNITYSDK_OFFSET(0xDFC4870)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_GETGLOSSARYID_OFFSET UNITYSDK_OFFSET(0xDFC4B80)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSKILLBOARDS_OFFSET UNITYSDK_OFFSET(0xDFC4CA0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ISSTRUCTURECHANGED_OFFSET UNITYSDK_OFFSET(0xDFC5230)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSINGLEITEM_OFFSET UNITYSDK_OFFSET(0xDFC5400)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOWASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFC5B50)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CLEARASSIGNPREVIEW_OFFSET UNITYSDK_OFFSET(0xDFC5E90)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_UPDATESKILLBOARDDESCRIPTION_OFFSET UNITYSDK_OFFSET(0xDFC60B0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_WAITTRIGGERHINTASYNC_OFFSET UNITYSDK_OFFSET(0xDFC61C0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESOLVEPREVIEWROLE_OFFSET UNITYSDK_OFFSET(0xDFC5E20)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CONTAINSSKILL_OFFSET UNITYSDK_OFFSET(0xDFC6220)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFC64A0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFC6690)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COMPLETEPRESENTATION_OFFSET UNITYSDK_OFFSET(0xDFC66E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETINPUTENABLED_OFFSET UNITYSDK_OFFSET(0xDFC6910)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESETPRESENTATIONS_OFFSET UNITYSDK_OFFSET(0xDFC6B00)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETVISIBLE_OFFSET UNITYSDK_OFFSET(0xDFC6D10)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGSESSION_OFFSET UNITYSDK_OFFSET(0xDFC6ED0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGGABLEMANAGER_OFFSET UNITYSDK_OFFSET(0xDFC70F0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xDFC72E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xDFC7360)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xDFC7420)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONCARDGLOSSARYCLICKED_OFFSET UNITYSDK_OFFSET(0xDFC7760)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONGETITEM_OFFSET UNITYSDK_OFFSET(0xDFC77E0)
#define RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOULDANIMATESLOT_OFFSET UNITYSDK_OFFSET(0xDFC58B0)

namespace RPG::Client::DiceyDungeon {
namespace offsets {
struct MonoDiceyDungeonSkillBoardView_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86326u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GlossaryRequested = 0x40u;
    static constexpr ::std::size_t kField_m_SkillBoards = 0x48u;
    static constexpr ::std::size_t kField_m_Items = 0x50u;
    static constexpr ::std::size_t kField_m_ChangedDiceBoardItemIDs = 0x58u;
    static constexpr ::std::size_t kField_m_PendingAnimationTasks = 0x60u;
    static constexpr ::std::size_t kField_m_AnimationCancellationToken = 0x68u;
    static constexpr ::std::size_t kField_m_BuildTriggerBoardItemID = 0x70u;
    static constexpr ::std::size_t kField_m_TriggerHintTask = 0x78u;
    static constexpr ::std::size_t kField_m_List = 0x88u;
    static constexpr ::std::size_t kField_m_DragSession = 0x90u;
    static constexpr ::std::size_t kField_m_DraggableManager = 0x98u;
    static constexpr ::std::size_t kField_m_InputEnabled = 0xA0u;
    static constexpr ::std::size_t kField_m_AssignmentPresentation = 0xA8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDFC7B80u;
    static constexpr ::std::uintptr_t kRva_add_GlossaryRequested = 0xDFC47B0u;
    static constexpr ::std::uintptr_t kRva_remove_GlossaryRequested = 0xDFC4810u;
    static constexpr ::std::uintptr_t kRva_CollectGlossaryIDs = 0xDFC4870u;
    static constexpr ::std::uintptr_t kRva_GetGlossaryID = 0xDFC4B80u;
    static constexpr ::std::uintptr_t kRva_RefreshSkillBoards = 0xDFC4CA0u;
    static constexpr int kSlot_RefreshSkillBoards = 18;
    static constexpr ::std::uintptr_t kRva_m_IsStructureChanged = 0xDFC5230u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSingleItem = 0xDFC5400u;
    static constexpr ::std::uintptr_t kRva_ShowAssignPreview = 0xDFC5B50u;
    static constexpr int kSlot_ShowAssignPreview = 19;
    static constexpr ::std::uintptr_t kRva_ClearAssignPreview = 0xDFC5E90u;
    static constexpr int kSlot_ClearAssignPreview = 20;
    static constexpr ::std::uintptr_t kRva_UpdateSkillBoardDescription = 0xDFC60B0u;
    static constexpr int kSlot_UpdateSkillBoardDescription = 21;
    static constexpr ::std::uintptr_t kRva_WaitTriggerHintAsync = 0xDFC61C0u;
    static constexpr int kSlot_WaitTriggerHintAsync = 22;
    static constexpr ::std::uintptr_t kRva_m_ResolvePreviewRole = 0xDFC5E20u;
    static constexpr ::std::uintptr_t kRva_m_ContainsSkill = 0xDFC6220u;
    static constexpr ::std::uintptr_t kRva_SetAssignmentPresentation = 0xDFC64A0u;
    static constexpr int kSlot_SetAssignmentPresentation = 23;
    static constexpr ::std::uintptr_t kRva_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 0xDFC6690u;
    static constexpr int kSlot_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = 24;
    static constexpr ::std::uintptr_t kRva_CompletePresentation = 0xDFC66E0u;
    static constexpr int kSlot_CompletePresentation = 16;
    static constexpr ::std::uintptr_t kRva_SetInputEnabled = 0xDFC6910u;
    static constexpr ::std::uintptr_t kRva_ResetPresentations = 0xDFC6B00u;
    static constexpr int kSlot_ResetPresentations = 17;
    static constexpr ::std::uintptr_t kRva_SetVisible = 0xDFC6D10u;
    static constexpr ::std::uintptr_t kRva_SetDragSession = 0xDFC6ED0u;
    static constexpr ::std::uintptr_t kRva_SetDraggableManager = 0xDFC70F0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xDFC72E0u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xDFC7360u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_OnDestroy = 0xDFC7420u;
    static constexpr int kSlot_m_OnDestroy = 14;
    static constexpr ::std::uintptr_t kRva_m_OnCardGlossaryClicked = 0xDFC7760u;
    static constexpr ::std::uintptr_t kRva_m_OnGetItem = 0xDFC77E0u;
    static constexpr ::std::uintptr_t kRva_m_ShouldAnimateSlot = 0xDFC58B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoDiceyDungeonSkillBoardView_TypeDefinitionIndex = 86326u;
#pragma pack(push, 1)
class MonoDiceyDungeonSkillBoardView : public ::Sofa::BaseSofaControl {
public:
    ::Il2CppObject* GlossaryRequested; // 0x40
    ::Il2CppList<::HIBIKELKJGH*>* m_SkillBoards; // 0x48
    ::Il2CppDictionary<::System::Int32, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*>* m_Items; // 0x50
    ::Il2CppObject* m_ChangedDiceBoardItemIDs; // 0x58
    ::Il2CppList<::Cysharp::Threading::Tasks::UniTask>* m_PendingAnimationTasks; // 0x60
    ::System::Threading::CancellationToken m_AnimationCancellationToken; // 0x68
    ::std::uint8_t m_BuildTriggerBoardItemID[0x8]; // 0x70 (opaque: System.Nullable<System.Int32>)
    ::Cysharp::Threading::Tasks::UniTask m_TriggerHintTask; // 0x78
    ::RPG::Client::StaticListView* m_List; // 0x88
    ::PPCIAAHMFPJ* m_DragSession; // 0x90
    ::RPG::Client::UIDraggableManager* m_DraggableManager; // 0x98
    ::System::Boolean m_InputEnabled; // 0xA0
    ::std::uint8_t _pad_0xA1[0x7];
    ::CCPMBMBJFIB* m_AssignmentPresentation; // 0xA8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDFC7B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_add_GlossaryRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_add_GlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDFC47B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "add_GlossaryRequested"; using Fn = Fn_add_GlossaryRequested; };
    ::System::Void add_GlossaryRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ADD_GLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ADD_GLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_remove_GlossaryRequested = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_remove_GlossaryRequested { static constexpr ::std::uintptr_t rva = 0xDFC4810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "remove_GlossaryRequested"; using Fn = Fn_remove_GlossaryRequested; };
    ::System::Void remove_GlossaryRequested(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REMOVE_GLOSSARYREQUESTED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CollectGlossaryIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_CollectGlossaryIDs { static constexpr ::std::uintptr_t rva = 0xDFC4870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectGlossaryIDs"; using Fn = Fn_CollectGlossaryIDs; };
    ::System::Void CollectGlossaryIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COLLECTGLOSSARYIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COLLECTGLOSSARYIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetGlossaryID = ::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGlossaryID { static constexpr ::std::uintptr_t rva = 0xDFC4B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlossaryID"; using Fn = Fn_GetGlossaryID; };
    ::System::UInt32 GetGlossaryID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_GETGLOSSARYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_GETGLOSSARYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshSkillBoards = ::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_RefreshSkillBoards { static constexpr ::std::uintptr_t rva = 0xDFC4CA0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "RefreshSkillBoards"; using Fn = Fn_RefreshSkillBoards; };
    ::Cysharp::Threading::Tasks::UniTask RefreshSkillBoards(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::Il2CppObject* a4, ::Il2CppObject* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSKILLBOARDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::Il2CppObject*, ::System::Threading::CancellationToken, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSKILLBOARDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_RefreshSkillBoards(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::Il2CppObject* a2, ::System::Threading::CancellationToken a3, ::Il2CppObject* a4, ::Il2CppObject* a5) {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3, a4, a5);
    }
    using Fn_m_IsStructureChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsStructureChanged { static constexpr ::std::uintptr_t rva = 0xDFC5230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsStructureChanged"; using Fn = Fn_m_IsStructureChanged; };
    ::System::Boolean m_IsStructureChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ISSTRUCTURECHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ISSTRUCTURECHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSingleItem = ::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, ::HIBIKELKJGH*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_RefreshSingleItem { static constexpr ::std::uintptr_t rva = 0xDFC5400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSingleItem"; using Fn = Fn_m_RefreshSingleItem; };
    ::System::Void m_RefreshSingleItem(::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem* a1, ::HIBIKELKJGH* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSINGLEITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::DiceyDungeon::MonoDiceyDungeonCardItem*, ::HIBIKELKJGH*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_REFRESHSINGLEITEM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ShowAssignPreview = ::System::Void (*)(void*, ::FHNCFLJJCAA*, const ::MethodInfo*);
    struct Hook_ShowAssignPreview { static constexpr ::std::uintptr_t rva = 0xDFC5B50u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ShowAssignPreview"; using Fn = Fn_ShowAssignPreview; };
    ::System::Void ShowAssignPreview(::FHNCFLJJCAA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOWASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FHNCFLJJCAA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOWASSIGNPREVIEW_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ShowAssignPreview(::FHNCFLJJCAA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19, a1);
    }
    using Fn_ClearAssignPreview = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearAssignPreview { static constexpr ::std::uintptr_t rva = 0xDFC5E90u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ClearAssignPreview"; using Fn = Fn_ClearAssignPreview; };
    ::System::Void ClearAssignPreview(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CLEARASSIGNPREVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CLEARASSIGNPREVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearAssignPreview() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_UpdateSkillBoardDescription = ::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::AGNDOBLEOLK, const ::MethodInfo*);
    struct Hook_UpdateSkillBoardDescription { static constexpr ::std::uintptr_t rva = 0xDFC60B0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "UpdateSkillBoardDescription"; using Fn = Fn_UpdateSkillBoardDescription; };
    ::System::Void UpdateSkillBoardDescription(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::AGNDOBLEOLK a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_UPDATESKILLBOARDDESCRIPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp, ::System::Int32, ::AGNDOBLEOLK, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_UPDATESKILLBOARDDESCRIPTION_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_UpdateSkillBoardDescription(::RPG::Client::LittleGame::DiceyDungeon::DiceyDungeonCamp a1, ::System::Int32 a2, ::AGNDOBLEOLK a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_WaitTriggerHintAsync = ::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*);
    struct Hook_WaitTriggerHintAsync { static constexpr ::std::uintptr_t rva = 0xDFC61C0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "WaitTriggerHintAsync"; using Fn = Fn_WaitTriggerHintAsync; };
    ::Cysharp::Threading::Tasks::UniTask WaitTriggerHintAsync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_WAITTRIGGERHINTASYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cysharp::Threading::Tasks::UniTask (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_WAITTRIGGERHINTASYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Cysharp::Threading::Tasks::UniTask CallVirtual_WaitTriggerHintAsync() {
        return ::unitysdk::invoke_virtual<::Cysharp::Threading::Tasks::UniTask>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_m_ResolvePreviewRole = ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole (*)(::FHNCFLJJCAA*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ResolvePreviewRole { static constexpr ::std::uintptr_t rva = 0xDFC5E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ResolvePreviewRole"; using Fn = Fn_m_ResolvePreviewRole; };
    static ::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole m_ResolvePreviewRole(::FHNCFLJJCAA* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESOLVEPREVIEWROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::DiceyDungeon::DiceyDungeonCardPreviewRole (*)(::FHNCFLJJCAA*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESOLVEPREVIEWROLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_ContainsSkill = ::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_ContainsSkill { static constexpr ::std::uintptr_t rva = 0xDFC6220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ContainsSkill"; using Fn = Fn_m_ContainsSkill; };
    static ::System::Boolean m_ContainsSkill(::Il2CppObject* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CONTAINSSKILL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_CONTAINSSKILL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetAssignmentPresentation = ::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*);
    struct Hook_SetAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFC64A0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "SetAssignmentPresentation"; using Fn = Fn_SetAssignmentPresentation; };
    ::System::Void SetAssignmentPresentation(::CCPMBMBJFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCPMBMBJFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAssignmentPresentation(::CCPMBMBJFIB* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23, a1);
    }
    using Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation { static constexpr ::std::uintptr_t rva = 0xDFC6690u; static constexpr int slot = 24; static constexpr ::std::string_view name = "RPG.Client.DiceyDungeon.IDiceyDungeonAssignmentPresentationParticipant.CompleteAssignmentPresentation"; using Fn = Fn_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation; };
    ::System::Void RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RPG_CLIENT_DICEYDUNGEON_IDICEYDUNGEONASSIGNMENTPRESENTATIONPARTICIPANT_COMPLETEASSIGNMENTPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_RPG_Client_DiceyDungeon_IDiceyDungeonAssignmentPresentationParticipant_CompleteAssignmentPresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_CompletePresentation = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CompletePresentation { static constexpr ::std::uintptr_t rva = 0xDFC66E0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CompletePresentation"; using Fn = Fn_CompletePresentation; };
    ::System::Void CompletePresentation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COMPLETEPRESENTATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_COMPLETEPRESENTATION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CompletePresentation() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_SetInputEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInputEnabled { static constexpr ::std::uintptr_t rva = 0xDFC6910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInputEnabled"; using Fn = Fn_SetInputEnabled; };
    ::System::Void SetInputEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETINPUTENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETINPUTENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetPresentations = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetPresentations { static constexpr ::std::uintptr_t rva = 0xDFC6B00u; static constexpr int slot = 17; static constexpr ::std::string_view name = "ResetPresentations"; using Fn = Fn_ResetPresentations; };
    ::System::Void ResetPresentations(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESETPRESENTATIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_RESETPRESENTATIONS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ResetPresentations() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_SetVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetVisible { static constexpr ::std::uintptr_t rva = 0xDFC6D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetVisible"; using Fn = Fn_SetVisible; };
    ::System::Void SetVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDragSession = ::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*);
    struct Hook_SetDragSession { static constexpr ::std::uintptr_t rva = 0xDFC6ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDragSession"; using Fn = Fn_SetDragSession; };
    ::System::Void SetDragSession(::PPCIAAHMFPJ* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::PPCIAAHMFPJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGSESSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetDraggableManager = ::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*);
    struct Hook_SetDraggableManager { static constexpr ::std::uintptr_t rva = 0xDFC70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetDraggableManager"; using Fn = Fn_SetDraggableManager; };
    ::System::Void SetDraggableManager(::RPG::Client::UIDraggableManager* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGGABLEMANAGER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::UIDraggableManager*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SETDRAGGABLEMANAGER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xDFC72E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xDFC7360u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_OnDestroy = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnDestroy { static constexpr ::std::uintptr_t rva = 0xDFC7420u; static constexpr int slot = 14; static constexpr ::std::string_view name = "_OnDestroy"; using Fn = Fn_m_OnDestroy; };
    ::System::Void m_OnDestroy(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONDESTROY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONDESTROY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnDestroy() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_m_OnCardGlossaryClicked = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnCardGlossaryClicked { static constexpr ::std::uintptr_t rva = 0xDFC7760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnCardGlossaryClicked"; using Fn = Fn_m_OnCardGlossaryClicked; };
    ::System::Void m_OnCardGlossaryClicked(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONCARDGLOSSARYCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONCARDGLOSSARYCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetItem { static constexpr ::std::uintptr_t rva = 0xDFC77E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetItem"; using Fn = Fn_m_OnGetItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetItem(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONGETITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_ONGETITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_ShouldAnimateSlot = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_ShouldAnimateSlot { static constexpr ::std::uintptr_t rva = 0xDFC58B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_ShouldAnimateSlot"; using Fn = Fn_m_ShouldAnimateSlot; };
    ::System::Boolean m_ShouldAnimateSlot(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOULDANIMATESLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DICEYDUNGEON_MONODICEYDUNGEONSKILLBOARDVIEW_SHOULDANIMATESLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoDiceyDungeonSkillBoardView) == 0xB0, "MonoDiceyDungeonSkillBoardView size mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, GlossaryRequested) == 0x40, "MonoDiceyDungeonSkillBoardView.GlossaryRequested offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_SkillBoards) == 0x48, "MonoDiceyDungeonSkillBoardView.m_SkillBoards offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_Items) == 0x50, "MonoDiceyDungeonSkillBoardView.m_Items offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_ChangedDiceBoardItemIDs) == 0x58, "MonoDiceyDungeonSkillBoardView.m_ChangedDiceBoardItemIDs offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_PendingAnimationTasks) == 0x60, "MonoDiceyDungeonSkillBoardView.m_PendingAnimationTasks offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_AnimationCancellationToken) == 0x68, "MonoDiceyDungeonSkillBoardView.m_AnimationCancellationToken offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_BuildTriggerBoardItemID) == 0x70, "MonoDiceyDungeonSkillBoardView.m_BuildTriggerBoardItemID offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_TriggerHintTask) == 0x78, "MonoDiceyDungeonSkillBoardView.m_TriggerHintTask offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_List) == 0x88, "MonoDiceyDungeonSkillBoardView.m_List offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_DragSession) == 0x90, "MonoDiceyDungeonSkillBoardView.m_DragSession offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_DraggableManager) == 0x98, "MonoDiceyDungeonSkillBoardView.m_DraggableManager offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_InputEnabled) == 0xA0, "MonoDiceyDungeonSkillBoardView.m_InputEnabled offset mismatch");
static_assert(offsetof(MonoDiceyDungeonSkillBoardView, m_AssignmentPresentation) == 0xA8, "MonoDiceyDungeonSkillBoardView.m_AssignmentPresentation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::DiceyDungeon
