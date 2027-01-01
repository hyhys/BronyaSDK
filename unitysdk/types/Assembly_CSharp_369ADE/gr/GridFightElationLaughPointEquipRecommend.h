#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE443660)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET UNITYSDK_OFFSET(0xE444980)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET UNITYSDK_OFFSET(0xE4449E0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET UNITYSDK_OFFSET(0xE444A40)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_CANTRACK_OFFSET UNITYSDK_OFFSET(0xE444A50)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_ISTRACKED_OFFSET UNITYSDK_OFFSET(0xE444A60)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET UNITYSDK_OFFSET(0xE444C30)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE444C80)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE444C90)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE444CA0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE444D30)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xE445090)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANDRESS_OFFSET UNITYSDK_OFFSET(0xE4451F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPREADYFORQUICKDRESS_OFFSET UNITYSDK_OFFSET(0xE445690)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETNEXTQUICKOPEQUIPID_OFFSET UNITYSDK_OFFSET(0xE4458C0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISSAMETRACKEQUIPLIST_OFFSET UNITYSDK_OFFSET(0xE4459F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_DRESS_OFFSET UNITYSDK_OFFSET(0xE445DC0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANCRAFT_OFFSET UNITYSDK_OFFSET(0xE445E70)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CRAFT_OFFSET UNITYSDK_OFFSET(0xE4462A0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_OFFSET UNITYSDK_OFFSET(0xE446550)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_OFFSET UNITYSDK_OFFSET(0xE446710)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISVALIDRECOMMENDINDEX_OFFSET UNITYSDK_OFFSET(0xE445370)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETQUICKCRAFT_OFFSET UNITYSDK_OFFSET(0xE445F50)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_FINDUNDRESSEDLAUGHPOINTEQUIP_OFFSET UNITYSDK_OFFSET(0xE4453F0)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CREATERECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE444790)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKDATA_OFFSET UNITYSDK_OFFSET(0xE444B10)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_B_30_0_OFFSET UNITYSDK_OFFSET(0xE446880)
#define RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_B_31_0_OFFSET UNITYSDK_OFFSET(0xE4468A0)

namespace RPG::Client {
namespace offsets {
struct GridFightElationLaughPointEquipRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68377u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnChange = 0x10u;
    static constexpr ::std::size_t kField_m_RecommendEquipIDs_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_RecommendSlotIndices = 0x20u;
    static constexpr ::std::size_t kField_m_EquipComponent = 0x28u;
    static constexpr ::std::size_t kField_m_RecommendEquipItemDatas_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Effect = 0x38u;
    static constexpr ::std::size_t kField_m_RecommendTitle_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CanTrack_k_u_BackingField = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE443660u;
    static constexpr ::std::uintptr_t kRva_add_OnChange = 0xE444980u;
    static constexpr int kSlot_add_OnChange = 4;
    static constexpr ::std::uintptr_t kRva_remove_OnChange = 0xE4449E0u;
    static constexpr int kSlot_remove_OnChange = 5;
    static constexpr ::std::uintptr_t kRva_get_RecommendTitle = 0xE444A40u;
    static constexpr int kSlot_get_RecommendTitle = 6;
    static constexpr ::std::uintptr_t kRva_get_CanTrack = 0xE444A50u;
    static constexpr int kSlot_get_CanTrack = 7;
    static constexpr ::std::uintptr_t kRva_get_IsTracked = 0xE444A60u;
    static constexpr int kSlot_get_IsTracked = 8;
    static constexpr ::std::uintptr_t kRva_get_TrackSource = 0xE444C30u;
    static constexpr int kSlot_get_TrackSource = 9;
    static constexpr ::std::uintptr_t kRva_get_RecommendEquipIDs = 0xE444C80u;
    static constexpr int kSlot_get_RecommendEquipIDs = 10;
    static constexpr ::std::uintptr_t kRva_get_RecommendEquipItemDatas = 0xE444C90u;
    static constexpr int kSlot_get_RecommendEquipItemDatas = 11;
    static constexpr ::std::uintptr_t kRva_GetRecommendEquipItemData = 0xE444CA0u;
    static constexpr int kSlot_GetRecommendEquipItemData = 12;
    static constexpr ::std::uintptr_t kRva_GetCraftCostEquipItemDatas = 0xE444D30u;
    static constexpr int kSlot_GetCraftCostEquipItemDatas = 13;
    static constexpr ::std::uintptr_t kRva_IsEquipped = 0xE445090u;
    static constexpr int kSlot_IsEquipped = 14;
    static constexpr ::std::uintptr_t kRva_CanDress = 0xE4451F0u;
    static constexpr int kSlot_CanDress = 17;
    static constexpr ::std::uintptr_t kRva_IsEquipReadyForQuickDress = 0xE445690u;
    static constexpr ::std::uintptr_t kRva_TryGetNextQuickOpEquipID = 0xE4458C0u;
    static constexpr ::std::uintptr_t kRva_IsSameTrackEquipList = 0xE4459F0u;
    static constexpr ::std::uintptr_t kRva_Dress = 0xE445DC0u;
    static constexpr int kSlot_Dress = 18;
    static constexpr ::std::uintptr_t kRva_CanCraft = 0xE445E70u;
    static constexpr int kSlot_CanCraft = 15;
    static constexpr ::std::uintptr_t kRva_Craft = 0xE4462A0u;
    static constexpr int kSlot_Craft = 16;
    static constexpr ::std::uintptr_t kRva_Track = 0xE446550u;
    static constexpr int kSlot_Track = 19;
    static constexpr ::std::uintptr_t kRva_UnTrack = 0xE446710u;
    static constexpr int kSlot_UnTrack = 20;
    static constexpr ::std::uintptr_t kRva_m_IsValidRecommendIndex = 0xE445370u;
    static constexpr ::std::uintptr_t kRva_m_TryGetQuickCraft = 0xE445F50u;
    static constexpr ::std::uintptr_t kRva_m_FindUndressedLaughPointEquip = 0xE4453F0u;
    static constexpr ::std::uintptr_t kRva_m_CreateRecommendEquipItemDatas = 0xE444790u;
    static constexpr ::std::uintptr_t kRva_get_u_TrackData = 0xE444B10u;
    static constexpr ::std::uintptr_t kRva_m_Track_b_u_30_0 = 0xE446880u;
    static constexpr ::std::uintptr_t kRva_m_UnTrack_b_u_31_0 = 0xE4468A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationLaughPointEquipRecommend_TypeDefinitionIndex = 68377u;
#pragma pack(push, 1)
class GridFightElationLaughPointEquipRecommend : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightElationLaughPointEquipRecommend__u_u_c;
    ::System::Action* OnChange; // 0x10
    ::Il2CppList<::System::UInt32>* m_RecommendEquipIDs_k_u_BackingField; // 0x18
    ::Il2CppList<::System::Int32>* m_RecommendSlotIndices; // 0x20
    ::RPG::Client::GridFightElationLaughPointEquipComponent* m_EquipComponent; // 0x28
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_RecommendEquipItemDatas_k_u_BackingField; // 0x30
    ::RPG::Client::GridFightTraitElationLaughPointEffect* m_Effect; // 0x38
    ::RPG::Client::TextID m_RecommendTitle_k_u_BackingField; // 0x40
    ::System::Boolean m_CanTrack_k_u_BackingField; // 0x50
    ::std::uint8_t _tail_pad_0x51[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE443660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::GridFightTraitElationLaughPointEffect* a1, ::RPG::Client::GridFightElationLaughPointEquipComponent* a2, ::Il2CppList<::System::UInt32>* a3, ::Il2CppList<::System::Int32>* a4, ::RPG::Client::TextID a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitElationLaughPointEffect*, ::RPG::Client::GridFightElationLaughPointEquipComponent*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::Int32>*, ::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_add_OnChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChange { static constexpr ::std::uintptr_t rva = 0xE444980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_OnChange"; using Fn = Fn_add_OnChange; };
    ::System::Void add_OnChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnChange(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_OnChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChange { static constexpr ::std::uintptr_t rva = 0xE4449E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_OnChange"; using Fn = Fn_remove_OnChange; };
    ::System::Void remove_OnChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnChange(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_RecommendTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendTitle { static constexpr ::std::uintptr_t rva = 0xE444A40u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RecommendTitle"; using Fn = Fn_get_RecommendTitle; };
    ::RPG::Client::TextID get_RecommendTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RecommendTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_CanTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTrack { static constexpr ::std::uintptr_t rva = 0xE444A50u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanTrack"; using Fn = Fn_get_CanTrack; };
    ::System::Boolean get_CanTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_CANTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_CANTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTrack() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsTracked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTracked { static constexpr ::std::uintptr_t rva = 0xE444A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsTracked"; using Fn = Fn_get_IsTracked; };
    ::System::Boolean get_IsTracked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_ISTRACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_ISTRACKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTracked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_TrackSource = ::IHMJHLGKLHP (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackSource { static constexpr ::std::uintptr_t rva = 0xE444C30u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TrackSource"; using Fn = Fn_get_TrackSource; };
    ::IHMJHLGKLHP get_TrackSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IHMJHLGKLHP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IHMJHLGKLHP CallVirtual_get_TrackSource() {
        return ::unitysdk::invoke_virtual<::IHMJHLGKLHP>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_RecommendEquipIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendEquipIDs { static constexpr ::std::uintptr_t rva = 0xE444C80u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RecommendEquipIDs"; using Fn = Fn_get_RecommendEquipIDs; };
    ::Il2CppList<::System::UInt32>* get_RecommendEquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_RecommendEquipIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_RecommendEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE444C90u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RecommendEquipItemDatas"; using Fn = Fn_get_RecommendEquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_RecommendEquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_get_RecommendEquipItemDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_GetRecommendEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendEquipItemData { static constexpr ::std::uintptr_t rva = 0xE444CA0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRecommendEquipItemData"; using Fn = Fn_GetRecommendEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* GetRecommendEquipItemData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_GetRecommendEquipItemData(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetCraftCostEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCraftCostEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE444D30u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCraftCostEquipItemDatas"; using Fn = Fn_GetCraftCostEquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetCraftCostEquipItemDatas(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_GetCraftCostEquipItemDatas(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_IsEquipped = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsEquipped { static constexpr ::std::uintptr_t rva = 0xE445090u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsEquipped"; using Fn = Fn_IsEquipped; };
    ::System::Boolean IsEquipped(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPPED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquipped(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CanDress = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanDress { static constexpr ::std::uintptr_t rva = 0xE4451F0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CanDress"; using Fn = Fn_CanDress; };
    ::System::Boolean CanDress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANDRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanDress(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_IsEquipReadyForQuickDress = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsEquipReadyForQuickDress { static constexpr ::std::uintptr_t rva = 0xE445690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEquipReadyForQuickDress"; using Fn = Fn_IsEquipReadyForQuickDress; };
    ::System::Boolean IsEquipReadyForQuickDress(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPREADYFORQUICKDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISEQUIPREADYFORQUICKDRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetNextQuickOpEquipID = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_TryGetNextQuickOpEquipID { static constexpr ::std::uintptr_t rva = 0xE4458C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNextQuickOpEquipID"; using Fn = Fn_TryGetNextQuickOpEquipID; };
    ::System::Boolean TryGetNextQuickOpEquipID(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETNEXTQUICKOPEQUIPID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETNEXTQUICKOPEQUIPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSameTrackEquipList = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IsSameTrackEquipList { static constexpr ::std::uintptr_t rva = 0xE4459F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameTrackEquipList"; using Fn = Fn_IsSameTrackEquipList; };
    ::System::Boolean IsSameTrackEquipList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISSAMETRACKEQUIPLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISSAMETRACKEQUIPLIST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dress = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Dress { static constexpr ::std::uintptr_t rva = 0xE445DC0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dress"; using Fn = Fn_Dress; };
    ::System::Void Dress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_DRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_DRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dress(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CanCraft = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanCraft { static constexpr ::std::uintptr_t rva = 0xE445E70u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CanCraft"; using Fn = Fn_CanCraft; };
    ::System::Boolean CanCraft(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CANCRAFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCraft(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Craft = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Craft { static constexpr ::std::uintptr_t rva = 0xE4462A0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Craft"; using Fn = Fn_Craft; };
    ::System::Void Craft(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CRAFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CRAFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Craft(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_Track = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Track { static constexpr ::std::uintptr_t rva = 0xE446550u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Track"; using Fn = Fn_Track; };
    ::System::Void Track(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Track() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_UnTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnTrack { static constexpr ::std::uintptr_t rva = 0xE446710u; static constexpr int slot = 20; static constexpr ::std::string_view name = "UnTrack"; using Fn = Fn_UnTrack; };
    ::System::Void UnTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnTrack() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_IsValidRecommendIndex = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_m_IsValidRecommendIndex { static constexpr ::std::uintptr_t rva = 0xE445370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsValidRecommendIndex"; using Fn = Fn_m_IsValidRecommendIndex; };
    ::System::Boolean m_IsValidRecommendIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISVALIDRECOMMENDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_ISVALIDRECOMMENDINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryGetQuickCraft = ::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::GridFightEquipQuickCraft**, const ::MethodInfo*);
    struct Hook_m_TryGetQuickCraft { static constexpr ::std::uintptr_t rva = 0xE445F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetQuickCraft"; using Fn = Fn_m_TryGetQuickCraft; };
    ::System::Boolean m_TryGetQuickCraft(::System::Int32 a1, ::RPG::Client::GridFightEquipQuickCraft** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETQUICKCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::RPG::Client::GridFightEquipQuickCraft**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRYGETQUICKCRAFT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FindUndressedLaughPointEquip = ::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_FindUndressedLaughPointEquip { static constexpr ::std::uintptr_t rva = 0xE4453F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindUndressedLaughPointEquip"; using Fn = Fn_m_FindUndressedLaughPointEquip; };
    static ::RPG::Client::GridFightEquipItemData* m_FindUndressedLaughPointEquip(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_FINDUNDRESSEDLAUGHPOINTEQUIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_FINDUNDRESSEDLAUGHPOINTEQUIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_CreateRecommendEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CreateRecommendEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE444790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRecommendEquipItemDatas"; using Fn = Fn_m_CreateRecommendEquipItemDatas; };
    static ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_CreateRecommendEquipItemDatas(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CREATERECOMMENDEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_CREATERECOMMENDEQUIPITEMDATAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_TrackData = ::RPG::Client::GridFightEquipTrackData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TrackData { static constexpr ::std::uintptr_t rva = 0xE444B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TrackData"; using Fn = Fn_get_u_TrackData; };
    ::RPG::Client::GridFightEquipTrackData* get_u_TrackData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrackData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_GET_TRACKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Track_b_u_30_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Track_b_u_30_0 { static constexpr ::std::uintptr_t rva = 0xE446880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Track>b__30_0"; using Fn = Fn_m_Track_b_u_30_0; };
    ::System::Void m_Track_b_u_30_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_B_30_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_TRACK_B_30_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnTrack_b_u_31_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UnTrack_b_u_31_0 { static constexpr ::std::uintptr_t rva = 0xE4468A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnTrack>b__31_0"; using Fn = Fn_m_UnTrack_b_u_31_0; };
    ::System::Void m_UnTrack_b_u_31_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_B_31_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONLAUGHPOINTEQUIPRECOMMEND_UNTRACK_B_31_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationLaughPointEquipRecommend) == 0x58, "GridFightElationLaughPointEquipRecommend size mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, OnChange) == 0x10, "GridFightElationLaughPointEquipRecommend.OnChange offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_RecommendEquipIDs_k_u_BackingField) == 0x18, "GridFightElationLaughPointEquipRecommend.m_RecommendEquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_RecommendSlotIndices) == 0x20, "GridFightElationLaughPointEquipRecommend.m_RecommendSlotIndices offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_EquipComponent) == 0x28, "GridFightElationLaughPointEquipRecommend.m_EquipComponent offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_RecommendEquipItemDatas_k_u_BackingField) == 0x30, "GridFightElationLaughPointEquipRecommend.m_RecommendEquipItemDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_Effect) == 0x38, "GridFightElationLaughPointEquipRecommend.m_Effect offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_RecommendTitle_k_u_BackingField) == 0x40, "GridFightElationLaughPointEquipRecommend.m_RecommendTitle_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationLaughPointEquipRecommend, m_CanTrack_k_u_BackingField) == 0x50, "GridFightElationLaughPointEquipRecommend.m_CanTrack_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
