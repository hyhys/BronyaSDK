#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CTOR_OFFSET UNITYSDK_OFFSET(0xE44C4F0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET UNITYSDK_OFFSET(0xE44FF50)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET UNITYSDK_OFFSET(0xE44FFB0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET UNITYSDK_OFFSET(0xE450010)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDTITLE_OFFSET UNITYSDK_OFFSET(0xE450020)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_ISTRACKED_OFFSET UNITYSDK_OFFSET(0xE450030)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_CANTRACK_OFFSET UNITYSDK_OFFSET(0xE450260)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_CANTRACK_OFFSET UNITYSDK_OFFSET(0xE450270)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE450280)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE450290)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE4502A0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE4502B0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET UNITYSDK_OFFSET(0xE4502C0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE450350)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_DRESS_OFFSET UNITYSDK_OFFSET(0xE4506B0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CANDRESS_OFFSET UNITYSDK_OFFSET(0xE450700)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_ISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xE450750)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CANCRAFT_OFFSET UNITYSDK_OFFSET(0xE450920)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CRAFT_OFFSET UNITYSDK_OFFSET(0xE450A10)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET UNITYSDK_OFFSET(0xE450210)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SETTRAITEFFECT_OFFSET UNITYSDK_OFFSET(0xE44C570)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_TRACK_OFFSET UNITYSDK_OFFSET(0xE450CF0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_UNTRACK_OFFSET UNITYSDK_OFFSET(0xE450F80)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CREATERECOMMENDEQUIPITEMDATAS_OFFSET UNITYSDK_OFFSET(0xE450B00)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_TRACKDATA_OFFSET UNITYSDK_OFFSET(0xE4500F0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_EQUIPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xE4508C0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_TRACK_B_32_0_OFFSET UNITYSDK_OFFSET(0xE4512C0)
#define RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_UNTRACK_B_33_0_OFFSET UNITYSDK_OFFSET(0xE4512E0)

namespace RPG::Client {
namespace offsets {
struct GridFightElationTraitEquipRecommend_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68352u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_RecommendEquipIDs_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_OnChange = 0x18u;
    static constexpr ::std::size_t kField_m_TraitEffect = 0x20u;
    static constexpr ::std::size_t kField_m_RecommendEquipItemDatas_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_CanTrack_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_RecommendTitle_k_u_BackingField = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE44C4F0u;
    static constexpr ::std::uintptr_t kRva_add_OnChange = 0xE44FF50u;
    static constexpr int kSlot_add_OnChange = 4;
    static constexpr ::std::uintptr_t kRva_remove_OnChange = 0xE44FFB0u;
    static constexpr int kSlot_remove_OnChange = 5;
    static constexpr ::std::uintptr_t kRva_get_RecommendTitle = 0xE450010u;
    static constexpr int kSlot_get_RecommendTitle = 6;
    static constexpr ::std::uintptr_t kRva_set_RecommendTitle = 0xE450020u;
    static constexpr ::std::uintptr_t kRva_get_IsTracked = 0xE450030u;
    static constexpr int kSlot_get_IsTracked = 8;
    static constexpr ::std::uintptr_t kRva_get_CanTrack = 0xE450260u;
    static constexpr int kSlot_get_CanTrack = 7;
    static constexpr ::std::uintptr_t kRva_set_CanTrack = 0xE450270u;
    static constexpr ::std::uintptr_t kRva_get_RecommendEquipIDs = 0xE450280u;
    static constexpr int kSlot_get_RecommendEquipIDs = 10;
    static constexpr ::std::uintptr_t kRva_set_RecommendEquipIDs = 0xE450290u;
    static constexpr ::std::uintptr_t kRva_get_RecommendEquipItemDatas = 0xE4502A0u;
    static constexpr int kSlot_get_RecommendEquipItemDatas = 11;
    static constexpr ::std::uintptr_t kRva_set_RecommendEquipItemDatas = 0xE4502B0u;
    static constexpr ::std::uintptr_t kRva_GetRecommendEquipItemData = 0xE4502C0u;
    static constexpr int kSlot_GetRecommendEquipItemData = 12;
    static constexpr ::std::uintptr_t kRva_GetCraftCostEquipItemDatas = 0xE450350u;
    static constexpr int kSlot_GetCraftCostEquipItemDatas = 13;
    static constexpr ::std::uintptr_t kRva_Dress = 0xE4506B0u;
    static constexpr int kSlot_Dress = 18;
    static constexpr ::std::uintptr_t kRva_CanDress = 0xE450700u;
    static constexpr int kSlot_CanDress = 17;
    static constexpr ::std::uintptr_t kRva_IsEquipped = 0xE450750u;
    static constexpr int kSlot_IsEquipped = 14;
    static constexpr ::std::uintptr_t kRva_CanCraft = 0xE450920u;
    static constexpr int kSlot_CanCraft = 15;
    static constexpr ::std::uintptr_t kRva_Craft = 0xE450A10u;
    static constexpr int kSlot_Craft = 16;
    static constexpr ::std::uintptr_t kRva_get_TrackSource = 0xE450210u;
    static constexpr int kSlot_get_TrackSource = 9;
    static constexpr ::std::uintptr_t kRva_SetTraitEffect = 0xE44C570u;
    static constexpr ::std::uintptr_t kRva_Track = 0xE450CF0u;
    static constexpr int kSlot_Track = 19;
    static constexpr ::std::uintptr_t kRva_UnTrack = 0xE450F80u;
    static constexpr int kSlot_UnTrack = 20;
    static constexpr ::std::uintptr_t kRva_m_CreateRecommendEquipItemDatas = 0xE450B00u;
    static constexpr ::std::uintptr_t kRva_get_u_TrackData = 0xE4500F0u;
    static constexpr ::std::uintptr_t kRva_get_u_EquipComponent = 0xE4508C0u;
    static constexpr ::std::uintptr_t kRva_m_Track_b_u_32_0 = 0xE4512C0u;
    static constexpr ::std::uintptr_t kRva_m_UnTrack_b_u_33_0 = 0xE4512E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightElationTraitEquipRecommend_TypeDefinitionIndex = 68352u;
#pragma pack(push, 1)
class GridFightElationTraitEquipRecommend : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* m_RecommendEquipIDs_k_u_BackingField; // 0x10
    ::System::Action* OnChange; // 0x18
    ::RPG::Client::GridFightTraitElationEffect* m_TraitEffect; // 0x20
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_RecommendEquipItemDatas_k_u_BackingField; // 0x28
    ::System::Boolean m_CanTrack_k_u_BackingField; // 0x30
    ::std::uint8_t _pad_0x31[0x7];
    ::RPG::Client::TextID m_RecommendTitle_k_u_BackingField; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE44C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppObject* a1, ::RPG::Client::TextID a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::TextID, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_add_OnChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_add_OnChange { static constexpr ::std::uintptr_t rva = 0xE44FF50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "add_OnChange"; using Fn = Fn_add_OnChange; };
    ::System::Void add_OnChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_ADD_ONCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_add_OnChange(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_remove_OnChange = ::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*);
    struct Hook_remove_OnChange { static constexpr ::std::uintptr_t rva = 0xE44FFB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "remove_OnChange"; using Fn = Fn_remove_OnChange; };
    ::System::Void remove_OnChange(::System::Action* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_REMOVE_ONCHANGE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_remove_OnChange(::System::Action* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_RecommendTitle = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendTitle { static constexpr ::std::uintptr_t rva = 0xE450010u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_RecommendTitle"; using Fn = Fn_get_RecommendTitle; };
    ::RPG::Client::TextID get_RecommendTitle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDTITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_RecommendTitle() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_RecommendTitle = ::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*);
    struct Hook_set_RecommendTitle { static constexpr ::std::uintptr_t rva = 0xE450020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendTitle"; using Fn = Fn_set_RecommendTitle; };
    ::System::Void set_RecommendTitle(::RPG::Client::TextID a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDTITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TextID, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDTITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTracked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTracked { static constexpr ::std::uintptr_t rva = 0xE450030u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IsTracked"; using Fn = Fn_get_IsTracked; };
    ::System::Boolean get_IsTracked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_ISTRACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_ISTRACKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTracked() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_CanTrack = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanTrack { static constexpr ::std::uintptr_t rva = 0xE450260u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_CanTrack"; using Fn = Fn_get_CanTrack; };
    ::System::Boolean get_CanTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_CANTRACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_CANTRACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_CanTrack() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_set_CanTrack = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CanTrack { static constexpr ::std::uintptr_t rva = 0xE450270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CanTrack"; using Fn = Fn_set_CanTrack; };
    ::System::Void set_CanTrack(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_CANTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_CANTRACK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendEquipIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendEquipIDs { static constexpr ::std::uintptr_t rva = 0xE450280u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_RecommendEquipIDs"; using Fn = Fn_get_RecommendEquipIDs; };
    ::Il2CppList<::System::UInt32>* get_RecommendEquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDEQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_get_RecommendEquipIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_set_RecommendEquipIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_RecommendEquipIDs { static constexpr ::std::uintptr_t rva = 0xE450290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendEquipIDs"; using Fn = Fn_set_RecommendEquipIDs; };
    ::System::Void set_RecommendEquipIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDEQUIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDEQUIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecommendEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecommendEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE4502A0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_RecommendEquipItemDatas"; using Fn = Fn_get_RecommendEquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_RecommendEquipItemDatas(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_RECOMMENDEQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_get_RecommendEquipItemDatas() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_set_RecommendEquipItemDatas = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*);
    struct Hook_set_RecommendEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE4502B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecommendEquipItemDatas"; using Fn = Fn_set_RecommendEquipItemDatas; };
    ::System::Void set_RecommendEquipItemDatas(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDEQUIPITEMDATAS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SET_RECOMMENDEQUIPITEMDATAS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendEquipItemData = ::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRecommendEquipItemData { static constexpr ::std::uintptr_t rva = 0xE4502C0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetRecommendEquipItemData"; using Fn = Fn_GetRecommendEquipItemData; };
    ::RPG::Client::GridFightEquipItemData* GetRecommendEquipItemData(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GETRECOMMENDEQUIPITEMDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::Client::GridFightEquipItemData* CallVirtual_GetRecommendEquipItemData(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightEquipItemData*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetCraftCostEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCraftCostEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE450350u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetCraftCostEquipItemDatas"; using Fn = Fn_GetCraftCostEquipItemDatas; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetCraftCostEquipItemDatas(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GETCRAFTCOSTEQUIPITEMDATAS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* CallVirtual_GetCraftCostEquipItemDatas(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::GridFightEquipItemData*>*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_Dress = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Dress { static constexpr ::std::uintptr_t rva = 0xE4506B0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "Dress"; using Fn = Fn_Dress; };
    ::System::Void Dress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_DRESS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_DRESS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dress(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18, a1);
    }
    using Fn_CanDress = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanDress { static constexpr ::std::uintptr_t rva = 0xE450700u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CanDress"; using Fn = Fn_CanDress; };
    ::System::Boolean CanDress(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CANDRESS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CANDRESS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanDress(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_IsEquipped = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsEquipped { static constexpr ::std::uintptr_t rva = 0xE450750u; static constexpr int slot = 14; static constexpr ::std::string_view name = "IsEquipped"; using Fn = Fn_IsEquipped; };
    ::System::Boolean IsEquipped(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_ISEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_ISEQUIPPED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquipped(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_CanCraft = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CanCraft { static constexpr ::std::uintptr_t rva = 0xE450920u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CanCraft"; using Fn = Fn_CanCraft; };
    ::System::Boolean CanCraft(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CANCRAFT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CANCRAFT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanCraft(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_Craft = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_Craft { static constexpr ::std::uintptr_t rva = 0xE450A10u; static constexpr int slot = 16; static constexpr ::std::string_view name = "Craft"; using Fn = Fn_Craft; };
    ::System::Void Craft(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CRAFT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CRAFT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Craft(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_get_TrackSource = ::IHMJHLGKLHP (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrackSource { static constexpr ::std::uintptr_t rva = 0xE450210u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_TrackSource"; using Fn = Fn_get_TrackSource; };
    ::IHMJHLGKLHP get_TrackSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::IHMJHLGKLHP (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_TRACKSOURCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::IHMJHLGKLHP CallVirtual_get_TrackSource() {
        return ::unitysdk::invoke_virtual<::IHMJHLGKLHP>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_SetTraitEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectBase*, const ::MethodInfo*);
    struct Hook_SetTraitEffect { static constexpr ::std::uintptr_t rva = 0xE44C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTraitEffect"; using Fn = Fn_SetTraitEffect; };
    ::System::Void SetTraitEffect(::RPG::Client::GridFightTraitEffectBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SETTRAITEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitEffectBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_SETTRAITEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Track = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Track { static constexpr ::std::uintptr_t rva = 0xE450CF0u; static constexpr int slot = 19; static constexpr ::std::string_view name = "Track"; using Fn = Fn_Track; };
    ::System::Void Track(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_TRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_TRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Track() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_UnTrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UnTrack { static constexpr ::std::uintptr_t rva = 0xE450F80u; static constexpr int slot = 20; static constexpr ::std::string_view name = "UnTrack"; using Fn = Fn_UnTrack; };
    ::System::Void UnTrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_UNTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_UNTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_UnTrack() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_m_CreateRecommendEquipItemDatas = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CreateRecommendEquipItemDatas { static constexpr ::std::uintptr_t rva = 0xE450B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateRecommendEquipItemDatas"; using Fn = Fn_m_CreateRecommendEquipItemDatas; };
    static ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_CreateRecommendEquipItemDatas(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CREATERECOMMENDEQUIPITEMDATAS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_CREATERECOMMENDEQUIPITEMDATAS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_u_TrackData = ::RPG::Client::GridFightEquipTrackData* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_TrackData { static constexpr ::std::uintptr_t rva = 0xE4500F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TrackData"; using Fn = Fn_get_u_TrackData; };
    ::RPG::Client::GridFightEquipTrackData* get_u_TrackData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_TRACKDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipTrackData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_TRACKDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_EquipComponent = ::RPG::Client::GridFightElationTraitEquipComponent* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_EquipComponent { static constexpr ::std::uintptr_t rva = 0xE4508C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__EquipComponent"; using Fn = Fn_get_u_EquipComponent; };
    ::RPG::Client::GridFightElationTraitEquipComponent* get_u_EquipComponent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_EQUIPCOMPONENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightElationTraitEquipComponent* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_GET_EQUIPCOMPONENT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_Track_b_u_32_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_Track_b_u_32_0 { static constexpr ::std::uintptr_t rva = 0xE4512C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<Track>b__32_0"; using Fn = Fn_m_Track_b_u_32_0; };
    ::System::Void m_Track_b_u_32_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_TRACK_B_32_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_TRACK_B_32_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UnTrack_b_u_33_0 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_UnTrack_b_u_33_0 { static constexpr ::std::uintptr_t rva = 0xE4512E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<UnTrack>b__33_0"; using Fn = Fn_m_UnTrack_b_u_33_0; };
    ::System::Void m_UnTrack_b_u_33_0(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_UNTRACK_B_33_0_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTELATIONTRAITEQUIPRECOMMEND_UNTRACK_B_33_0_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightElationTraitEquipRecommend) == 0x48, "GridFightElationTraitEquipRecommend size mismatch");
static_assert(offsetof(GridFightElationTraitEquipRecommend, m_RecommendEquipIDs_k_u_BackingField) == 0x10, "GridFightElationTraitEquipRecommend.m_RecommendEquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipRecommend, OnChange) == 0x18, "GridFightElationTraitEquipRecommend.OnChange offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipRecommend, m_TraitEffect) == 0x20, "GridFightElationTraitEquipRecommend.m_TraitEffect offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipRecommend, m_RecommendEquipItemDatas_k_u_BackingField) == 0x28, "GridFightElationTraitEquipRecommend.m_RecommendEquipItemDatas_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipRecommend, m_CanTrack_k_u_BackingField) == 0x30, "GridFightElationTraitEquipRecommend.m_CanTrack_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightElationTraitEquipRecommend, m_RecommendTitle_k_u_BackingField) == 0x38, "GridFightElationTraitEquipRecommend.m_RecommendTitle_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
