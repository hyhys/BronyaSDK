#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ba/BaseSofaControl.h"

#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_CTOR_OFFSET UNITYSDK_OFFSET(0xD992820)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_CCTOR_OFFSET UNITYSDK_OFFSET(0xD992850)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET UNITYSDK_OFFSET(0xD990240)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONBINDVIEWMODEL_OFFSET UNITYSDK_OFFSET(0xD9905F0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETBRIDGEHANDLE_OFFSET UNITYSDK_OFFSET(0xD990850)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETUPVIEW_OFFSET UNITYSDK_OFFSET(0xD98BB90)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETCONTENTVISIBLE_OFFSET UNITYSDK_OFFSET(0xD98B7F0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETSELECTEDPARTIDS_OFFSET UNITYSDK_OFFSET(0xD98B1D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_HASSELECTIONCOMPLETED_OFFSET UNITYSDK_OFFSET(0xD98B3B0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_BUILDSLOTITEMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xD9908F0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHSLOTLIST_OFFSET UNITYSDK_OFFSET(0xD990C50)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONGETSLOTITEM_OFFSET UNITYSDK_OFFSET(0xD9914C0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETSLOTCHECKED_OFFSET UNITYSDK_OFFSET(0xD991090)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONSLOTITEMCLICKED_OFFSET UNITYSDK_OFFSET(0xD991700)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHPARTLIST_OFFSET UNITYSDK_OFFSET(0xD990DE0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETSELECTEDITEMINDEX_OFFSET UNITYSDK_OFFSET(0xD991C00)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_BUILDPARTITEMVIEWMODELS_OFFSET UNITYSDK_OFFSET(0xD991800)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONGETPARTITEM_OFFSET UNITYSDK_OFFSET(0xD991E50)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONPARTITEMCLICKED_OFFSET UNITYSDK_OFFSET(0xD992020)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_UPDATEPARTSELECTIONSTATE_OFFSET UNITYSDK_OFFSET(0xD9921A0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_UPDATESLOTEQUIPSTATE_OFFSET UNITYSDK_OFFSET(0xD9922D0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHTEXTS_OFFSET UNITYSDK_OFFSET(0xD9911C0)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_FINDPARTICONPATH_OFFSET UNITYSDK_OFFSET(0xD991370)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONPRESLOT_OFFSET UNITYSDK_OFFSET(0xD992440)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONNEXTSLOT_OFFSET UNITYSDK_OFFSET(0xD992630)
#define RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET UNITYSDK_OFFSET(0xD991D60)

namespace RPG::Client::B51Racing {
namespace offsets {
struct B51RacingDIYSubSkillPanelControl_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87237u;
    static constexpr ::std::size_t kSize = 0xB8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AccessoriesTrailListView = 0x40u;
    static constexpr ::std::size_t kField_m_AccessoriesTrailListNode = 0x48u;
    static constexpr ::std::size_t kField_m_AccessoriesSlotListView = 0x50u;
    static constexpr ::std::size_t kField_m_SlotListNode = 0x58u;
    static constexpr ::std::size_t kField_m_SelectStatusText = 0x60u;
    static constexpr ::std::size_t kField_m_BtnGamePadPreSlot = 0x68u;
    static constexpr ::std::size_t kField_m_BtnGamePadNextSlot = 0x70u;
    static constexpr ::std::size_t kField_m_CurrentSelectSlotTypeIconNode = 0x78u;
    static constexpr ::std::size_t kField_m_CurrentSelectSlotTypeIcon = 0x80u;
    static constexpr ::std::size_t kField_m_TitleText = 0x88u;
    static constexpr ::std::size_t kField_OnPartSelected = 0x90u;
    static constexpr ::std::size_t kField_OnSlotSelected = 0x98u;
    static constexpr ::std::size_t kField_m_TrailListInitialized = 0xA0u;
    static constexpr ::std::size_t kField_m_SlotListInitialized = 0xA1u;
    static constexpr ::std::size_t kField_m_SlotItemVMs = 0xA8u;
    static constexpr ::std::size_t kField_m_CurrentPartItems = 0xB0u;
    static constexpr ::std::uint32_t kStatic_m_SLOT_PART_TYPES = 0x5EB20u;
    static constexpr ::std::uint32_t kStatic_m_SLOT_TYPE_NAME_MAP = 0x5EB28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD992820u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD992850u;
    static constexpr ::std::uintptr_t kRva_m_OnInitializeComponent = 0xD990240u;
    static constexpr int kSlot_m_OnInitializeComponent = 12;
    static constexpr ::std::uintptr_t kRva_m_OnBindViewModel = 0xD9905F0u;
    static constexpr int kSlot_m_OnBindViewModel = 13;
    static constexpr ::std::uintptr_t kRva_m_GetBridgeHandle = 0xD990850u;
    static constexpr ::std::uintptr_t kRva_SetupView = 0xD98BB90u;
    static constexpr ::std::uintptr_t kRva_SetContentVisible = 0xD98B7F0u;
    static constexpr ::std::uintptr_t kRva_GetSelectedPartIDs = 0xD98B1D0u;
    static constexpr ::std::uintptr_t kRva_HasSelectionCompleted = 0xD98B3B0u;
    static constexpr ::std::uintptr_t kRva_m_BuildSlotItemViewModels = 0xD9908F0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSlotList = 0xD990C50u;
    static constexpr ::std::uintptr_t kRva_m_OnGetSlotItem = 0xD9914C0u;
    static constexpr ::std::uintptr_t kRva_m_SetSlotChecked = 0xD991090u;
    static constexpr ::std::uintptr_t kRva_m_OnSlotItemClicked = 0xD991700u;
    static constexpr ::std::uintptr_t kRva_m_RefreshPartList = 0xD990DE0u;
    static constexpr ::std::uintptr_t kRva_m_GetSelectedItemIndex = 0xD991C00u;
    static constexpr ::std::uintptr_t kRva_m_BuildPartItemViewModels = 0xD991800u;
    static constexpr ::std::uintptr_t kRva_m_OnGetPartItem = 0xD991E50u;
    static constexpr ::std::uintptr_t kRva_m_OnPartItemClicked = 0xD992020u;
    static constexpr ::std::uintptr_t kRva_m_UpdatePartSelectionState = 0xD9921A0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateSlotEquipState = 0xD9922D0u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTexts = 0xD9911C0u;
    static constexpr ::std::uintptr_t kRva_m_FindPartIconPath = 0xD991370u;
    static constexpr ::std::uintptr_t kRva_m_OnPreSlot = 0xD992440u;
    static constexpr ::std::uintptr_t kRva_m_OnNextSlot = 0xD992630u;
    static constexpr ::std::uintptr_t kRva_m_GetUINavigationZoneManager = 0xD991D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t B51RacingDIYSubSkillPanelControl_TypeDefinitionIndex = 87237u;
#pragma pack(push, 1)
class B51RacingDIYSubSkillPanelControl : public ::Sofa::BaseSofaControl {
public:
    using u_u_c = ::RPG::Client::B51Racing::B51RacingDIYSubSkillPanelControl__u_u_c;
    ::RPG::Client::StaticListView* m_AccessoriesTrailListView; // 0x40
    ::UnityEngine::Transform* m_AccessoriesTrailListNode; // 0x48
    ::RPG::Client::StaticListView* m_AccessoriesSlotListView; // 0x50
    ::UnityEngine::Transform* m_SlotListNode; // 0x58
    ::RPG::Client::LocalizedText* m_SelectStatusText; // 0x60
    ::RPG::Client::AnimatorButton* m_BtnGamePadPreSlot; // 0x68
    ::RPG::Client::AnimatorButton* m_BtnGamePadNextSlot; // 0x70
    ::UnityEngine::Transform* m_CurrentSelectSlotTypeIconNode; // 0x78
    ::RPG::Client::B51Racing::B51RacingCarTargetPartIconLiteControl* m_CurrentSelectSlotTypeIcon; // 0x80
    ::RPG::Client::LocalizedText* m_TitleText; // 0x88
    ::Il2CppObject* OnPartSelected; // 0x90
    ::Il2CppObject* OnSlotSelected; // 0x98
    ::System::Boolean m_TrailListInitialized; // 0xA0
    ::System::Boolean m_SlotListInitialized; // 0xA1
    ::std::uint8_t _pad_0xA2[0x6];
    ::Il2CppArray<::KMLBOMOHEDN*>* m_SlotItemVMs; // 0xA8
    ::Il2CppArray<::PJELEGLGHCN*>* m_CurrentPartItems; // 0xB0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::RPG::GameCore::B51RacingPartType>** StaticGet_m_SLOT_PART_TYPES() noexcept {
        return reinterpret_cast<::Il2CppArray<::RPG::GameCore::B51RacingPartType>**>(::Il2CppClass::GetStaticFieldFromIndex(B51RacingDIYSubSkillPanelControl_TypeDefinitionIndex, 0x5EB20u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::RPG::Client::TextID>** StaticGet_m_SLOT_TYPE_NAME_MAP() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::B51RacingPartType, ::RPG::Client::TextID>**>(::Il2CppClass::GetStaticFieldFromIndex(B51RacingDIYSubSkillPanelControl_TypeDefinitionIndex, 0x5EB28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD992820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD992850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_OnInitializeComponent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnInitializeComponent { static constexpr ::std::uintptr_t rva = 0xD990240u; static constexpr int slot = 12; static constexpr ::std::string_view name = "_OnInitializeComponent"; using Fn = Fn_m_OnInitializeComponent; };
    ::System::Void m_OnInitializeComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONINITIALIZECOMPONENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitializeComponent() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_m_OnBindViewModel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBindViewModel { static constexpr ::std::uintptr_t rva = 0xD9905F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "_OnBindViewModel"; using Fn = Fn_m_OnBindViewModel; };
    ::System::Void m_OnBindViewModel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONBINDVIEWMODEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONBINDVIEWMODEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBindViewModel() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_m_GetBridgeHandle = ::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetBridgeHandle { static constexpr ::std::uintptr_t rva = 0xD990850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetBridgeHandle"; using Fn = Fn_m_GetBridgeHandle; };
    ::RPG::Client::B51Racing::LuaControllerHandle* m_GetBridgeHandle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETBRIDGEHANDLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::B51Racing::LuaControllerHandle* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETBRIDGEHANDLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupView { static constexpr ::std::uintptr_t rva = 0xD98BB90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupView"; using Fn = Fn_SetupView; };
    ::System::Void SetupView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETUPVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETUPVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetContentVisible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetContentVisible { static constexpr ::std::uintptr_t rva = 0xD98B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetContentVisible"; using Fn = Fn_SetContentVisible; };
    ::System::Void SetContentVisible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETCONTENTVISIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETCONTENTVISIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSelectedPartIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSelectedPartIDs { static constexpr ::std::uintptr_t rva = 0xD98B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSelectedPartIDs"; using Fn = Fn_GetSelectedPartIDs; };
    ::Il2CppList<::System::UInt32>* GetSelectedPartIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETSELECTEDPARTIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETSELECTEDPARTIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasSelectionCompleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasSelectionCompleted { static constexpr ::std::uintptr_t rva = 0xD98B3B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSelectionCompleted"; using Fn = Fn_HasSelectionCompleted; };
    ::System::Boolean HasSelectionCompleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_HASSELECTIONCOMPLETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_HASSELECTIONCOMPLETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildSlotItemViewModels = ::System::Void (*)(void*, ::NECPDLAEDMF*, const ::MethodInfo*);
    struct Hook_m_BuildSlotItemViewModels { static constexpr ::std::uintptr_t rva = 0xD9908F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSlotItemViewModels"; using Fn = Fn_m_BuildSlotItemViewModels; };
    ::System::Void m_BuildSlotItemViewModels(::NECPDLAEDMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_BUILDSLOTITEMVIEWMODELS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NECPDLAEDMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_BUILDSLOTITEMVIEWMODELS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshSlotList = ::System::Void (*)(void*, ::NECPDLAEDMF*, const ::MethodInfo*);
    struct Hook_m_RefreshSlotList { static constexpr ::std::uintptr_t rva = 0xD990C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSlotList"; using Fn = Fn_m_RefreshSlotList; };
    ::System::Void m_RefreshSlotList(::NECPDLAEDMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHSLOTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NECPDLAEDMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHSLOTLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnGetSlotItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetSlotItem { static constexpr ::std::uintptr_t rva = 0xD9914C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetSlotItem"; using Fn = Fn_m_OnGetSlotItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetSlotItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONGETSLOTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONGETSLOTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_SetSlotChecked = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_SetSlotChecked { static constexpr ::std::uintptr_t rva = 0xD991090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_SetSlotChecked"; using Fn = Fn_m_SetSlotChecked; };
    ::System::Void m_SetSlotChecked(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETSLOTCHECKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_SETSLOTCHECKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnSlotItemClicked = ::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_OnSlotItemClicked { static constexpr ::std::uintptr_t rva = 0xD991700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnSlotItemClicked"; using Fn = Fn_m_OnSlotItemClicked; };
    ::System::Void m_OnSlotItemClicked(::RPG::GameCore::B51RacingPartType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONSLOTITEMCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONSLOTITEMCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshPartList = ::System::Void (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_RefreshPartList { static constexpr ::std::uintptr_t rva = 0xD990DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshPartList"; using Fn = Fn_m_RefreshPartList; };
    ::System::Void m_RefreshPartList(::NECPDLAEDMF* a1, ::RPG::GameCore::B51RacingPartType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHPARTLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHPARTLIST_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetSelectedItemIndex = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetSelectedItemIndex { static constexpr ::std::uintptr_t rva = 0xD991C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSelectedItemIndex"; using Fn = Fn_m_GetSelectedItemIndex; };
    ::System::Int32 m_GetSelectedItemIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETSELECTEDITEMINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETSELECTEDITEMINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_BuildPartItemViewModels = ::Il2CppArray<::PJELEGLGHCN*>* (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*);
    struct Hook_m_BuildPartItemViewModels { static constexpr ::std::uintptr_t rva = 0xD991800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildPartItemViewModels"; using Fn = Fn_m_BuildPartItemViewModels; };
    ::Il2CppArray<::PJELEGLGHCN*>* m_BuildPartItemViewModels(::NECPDLAEDMF* a1, ::RPG::GameCore::B51RacingPartType a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_BUILDPARTITEMVIEWMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PJELEGLGHCN*>* (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_BUILDPARTITEMVIEWMODELS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_OnGetPartItem = ::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_OnGetPartItem { static constexpr ::std::uintptr_t rva = 0xD991E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnGetPartItem"; using Fn = Fn_m_OnGetPartItem; };
    ::RPG::Client::StaticListViewItem* m_OnGetPartItem(::XLua::LuaTable* a1, ::RPG::Client::StaticListView* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONGETPARTITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::StaticListViewItem* (*)(void*, ::XLua::LuaTable*, ::RPG::Client::StaticListView*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONGETPARTITEM_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnPartItemClicked = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_OnPartItemClicked { static constexpr ::std::uintptr_t rva = 0xD992020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPartItemClicked"; using Fn = Fn_m_OnPartItemClicked; };
    ::System::Void m_OnPartItemClicked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONPARTITEMCLICKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONPARTITEMCLICKED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdatePartSelectionState = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdatePartSelectionState { static constexpr ::std::uintptr_t rva = 0xD9921A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdatePartSelectionState"; using Fn = Fn_m_UpdatePartSelectionState; };
    ::System::Void m_UpdatePartSelectionState(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_UPDATEPARTSELECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_UPDATEPARTSELECTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateSlotEquipState = ::System::Void (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_UpdateSlotEquipState { static constexpr ::std::uintptr_t rva = 0xD9922D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSlotEquipState"; using Fn = Fn_m_UpdateSlotEquipState; };
    ::System::Void m_UpdateSlotEquipState(::NECPDLAEDMF* a1, ::RPG::GameCore::B51RacingPartType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_UPDATESLOTEQUIPSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_UPDATESLOTEQUIPSTATE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_RefreshTexts = ::System::Void (*)(void*, ::NECPDLAEDMF*, const ::MethodInfo*);
    struct Hook_m_RefreshTexts { static constexpr ::std::uintptr_t rva = 0xD9911C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTexts"; using Fn = Fn_m_RefreshTexts; };
    ::System::Void m_RefreshTexts(::NECPDLAEDMF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHTEXTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NECPDLAEDMF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_REFRESHTEXTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_FindPartIconPath = ::System::String* (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindPartIconPath { static constexpr ::std::uintptr_t rva = 0xD991370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindPartIconPath"; using Fn = Fn_m_FindPartIconPath; };
    ::System::String* m_FindPartIconPath(::NECPDLAEDMF* a1, ::RPG::GameCore::B51RacingPartType a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_FINDPARTICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::NECPDLAEDMF*, ::RPG::GameCore::B51RacingPartType, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_FINDPARTICONPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_OnPreSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnPreSlot { static constexpr ::std::uintptr_t rva = 0xD992440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnPreSlot"; using Fn = Fn_m_OnPreSlot; };
    ::System::Void m_OnPreSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONPRESLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONPRESLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnNextSlot = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnNextSlot { static constexpr ::std::uintptr_t rva = 0xD992630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnNextSlot"; using Fn = Fn_m_OnNextSlot; };
    ::System::Void m_OnNextSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONNEXTSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_ONNEXTSLOT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetUINavigationZoneManager = ::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetUINavigationZoneManager { static constexpr ::std::uintptr_t rva = 0xD991D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUINavigationZoneManager"; using Fn = Fn_m_GetUINavigationZoneManager; };
    ::RPG::UINavigation::UINavigationZoneManager* m_GetUINavigationZoneManager(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::UINavigation::UINavigationZoneManager* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_B51RACING_B51RACINGDIYSUBSKILLPANELCONTROL_GETUINAVIGATIONZONEMANAGER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(B51RacingDIYSubSkillPanelControl) == 0xB8, "B51RacingDIYSubSkillPanelControl size mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_AccessoriesTrailListView) == 0x40, "B51RacingDIYSubSkillPanelControl.m_AccessoriesTrailListView offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_AccessoriesTrailListNode) == 0x48, "B51RacingDIYSubSkillPanelControl.m_AccessoriesTrailListNode offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_AccessoriesSlotListView) == 0x50, "B51RacingDIYSubSkillPanelControl.m_AccessoriesSlotListView offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_SlotListNode) == 0x58, "B51RacingDIYSubSkillPanelControl.m_SlotListNode offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_SelectStatusText) == 0x60, "B51RacingDIYSubSkillPanelControl.m_SelectStatusText offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_BtnGamePadPreSlot) == 0x68, "B51RacingDIYSubSkillPanelControl.m_BtnGamePadPreSlot offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_BtnGamePadNextSlot) == 0x70, "B51RacingDIYSubSkillPanelControl.m_BtnGamePadNextSlot offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_CurrentSelectSlotTypeIconNode) == 0x78, "B51RacingDIYSubSkillPanelControl.m_CurrentSelectSlotTypeIconNode offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_CurrentSelectSlotTypeIcon) == 0x80, "B51RacingDIYSubSkillPanelControl.m_CurrentSelectSlotTypeIcon offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_TitleText) == 0x88, "B51RacingDIYSubSkillPanelControl.m_TitleText offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, OnPartSelected) == 0x90, "B51RacingDIYSubSkillPanelControl.OnPartSelected offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, OnSlotSelected) == 0x98, "B51RacingDIYSubSkillPanelControl.OnSlotSelected offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_TrailListInitialized) == 0xA0, "B51RacingDIYSubSkillPanelControl.m_TrailListInitialized offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_SlotListInitialized) == 0xA1, "B51RacingDIYSubSkillPanelControl.m_SlotListInitialized offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_SlotItemVMs) == 0xA8, "B51RacingDIYSubSkillPanelControl.m_SlotItemVMs offset mismatch");
static_assert(offsetof(B51RacingDIYSubSkillPanelControl, m_CurrentPartItems) == 0xB0, "B51RacingDIYSubSkillPanelControl.m_CurrentPartItems offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::B51Racing
