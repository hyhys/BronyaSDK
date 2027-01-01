#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xF736900)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CCTOR_OFFSET UNITYSDK_OFFSET(0xF737AE0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xF736870)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SYNCCURRENTDIYITEMREFS_OFFSET UNITYSDK_OFFSET(0xF7369C0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_FINDMATCHINGITEM_OFFSET UNITYSDK_OFFSET(0xF736CA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_REFRESHCURRENTDIYITEMS_OFFSET UNITYSDK_OFFSET(0xF736E60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SORTCURRENTDIYITEMS_OFFSET UNITYSDK_OFFSET(0xF736FA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GETDEFAULTSUBAREA_OFFSET UNITYSDK_OFFSET(0xF737700)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CREATECOMPOSITECOMPARER_OFFSET UNITYSDK_OFFSET(0xF737030)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_SUBAREALIST_OFFSET UNITYSDK_OFFSET(0xF737A60)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_SUBAREALIST_OFFSET UNITYSDK_OFFSET(0xF737A70)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTSUBAREA_OFFSET UNITYSDK_OFFSET(0xF737A80)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTSUBAREA_OFFSET UNITYSDK_OFFSET(0xF737A90)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTSLOT_OFFSET UNITYSDK_OFFSET(0xF737AA0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTSLOT_OFFSET UNITYSDK_OFFSET(0xF737AB0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTDIYITEMS_OFFSET UNITYSDK_OFFSET(0xF737AC0)
#define RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTDIYITEMS_OFFSET UNITYSDK_OFFSET(0xF737AD0)

namespace RPG::Client::TrainParty {
namespace offsets {
struct TrainPartyBuildDisplayWallContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77681u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubAreaList_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_CurrentSlot_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CurrentDIYItems_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_CurrentSubArea_k_u_BackingField = 0x28u;
    static constexpr ::std::uint32_t kStatic_m_SlotComparerSelector = 0x306E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF736900u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF737AE0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF736870u;
    static constexpr ::std::uintptr_t kRva_SyncCurrentDIYItemRefs = 0xF7369C0u;
    static constexpr ::std::uintptr_t kRva_m_FindMatchingItem = 0xF736CA0u;
    static constexpr ::std::uintptr_t kRva_RefreshCurrentDIYItems = 0xF736E60u;
    static constexpr ::std::uintptr_t kRva_SortCurrentDIYItems = 0xF736FA0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultSubArea = 0xF737700u;
    static constexpr ::std::uintptr_t kRva_m_CreateCompositeComparer = 0xF737030u;
    static constexpr ::std::uintptr_t kRva_get_SubAreaList = 0xF737A60u;
    static constexpr ::std::uintptr_t kRva_set_SubAreaList = 0xF737A70u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSubArea = 0xF737A80u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSubArea = 0xF737A90u;
    static constexpr ::std::uintptr_t kRva_get_CurrentSlot = 0xF737AA0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentSlot = 0xF737AB0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDIYItems = 0xF737AC0u;
    static constexpr ::std::uintptr_t kRva_set_CurrentDIYItems = 0xF737AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrainPartyBuildDisplayWallContext_TypeDefinitionIndex = 77681u;
#pragma pack(push, 1)
class TrainPartyBuildDisplayWallContext : public ::Il2CppObject {
public:
    using CompositeComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__CompositeComparer;
    using SlotComparerSelector = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__SlotComparerSelector;
    using BaseComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__BaseComparer;
    using NormalItemComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__NormalItemComparer;
    using BadgeComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__BadgeComparer;
    using AvatarPhotoComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__AvatarPhotoComparer;
    using LightConePhotoComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__LightConePhotoComparer;
    using MissionPhotoComparer = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__MissionPhotoComparer;
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>* m_SubAreaList_k_u_BackingField; // 0x10
    ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* m_CurrentSlot_k_u_BackingField; // 0x18
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* m_CurrentDIYItems_k_u_BackingField; // 0x20
    ::RPG::Client::TrainParty::TrainPartyBuildSubArea* m_CurrentSubArea_k_u_BackingField; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__SlotComparerSelector** StaticGet_m_SlotComparerSelector() noexcept {
        return reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext__SlotComparerSelector**>(::Il2CppClass::GetStaticFieldFromIndex(TrainPartyBuildDisplayWallContext_TypeDefinitionIndex, 0x306E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF736900u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF737AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF736870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext* Create(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDisplayWallContext* (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SyncCurrentDIYItemRefs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SyncCurrentDIYItemRefs { static constexpr ::std::uintptr_t rva = 0xF7369C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncCurrentDIYItemRefs"; using Fn = Fn_SyncCurrentDIYItemRefs; };
    ::System::Void SyncCurrentDIYItemRefs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SYNCCURRENTDIYITEMREFS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SYNCCURRENTDIYITEMREFS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_FindMatchingItem = ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*);
    struct Hook_m_FindMatchingItem { static constexpr ::std::uintptr_t rva = 0xF736CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FindMatchingItem"; using Fn = Fn_m_FindMatchingItem; };
    ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* m_FindMatchingItem(::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* a1, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_FINDMATCHINGITEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildDIYItem* (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, ::RPG::Client::TrainParty::TrainPartyBuildDIYItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_FINDMATCHINGITEM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshCurrentDIYItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshCurrentDIYItems { static constexpr ::std::uintptr_t rva = 0xF736E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshCurrentDIYItems"; using Fn = Fn_RefreshCurrentDIYItems; };
    ::System::Void RefreshCurrentDIYItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_REFRESHCURRENTDIYITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_REFRESHCURRENTDIYITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortCurrentDIYItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortCurrentDIYItems { static constexpr ::std::uintptr_t rva = 0xF736FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortCurrentDIYItems"; using Fn = Fn_SortCurrentDIYItems; };
    ::System::Void SortCurrentDIYItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SORTCURRENTDIYITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SORTCURRENTDIYITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDefaultSubArea = ::RPG::Client::TrainParty::TrainPartyBuildSubArea* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetDefaultSubArea { static constexpr ::std::uintptr_t rva = 0xF737700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultSubArea"; using Fn = Fn_m_GetDefaultSubArea; };
    ::RPG::Client::TrainParty::TrainPartyBuildSubArea* m_GetDefaultSubArea(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GETDEFAULTSUBAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildSubArea* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GETDEFAULTSUBAREA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateCompositeComparer = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_CreateCompositeComparer { static constexpr ::std::uintptr_t rva = 0xF737030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateCompositeComparer"; using Fn = Fn_m_CreateCompositeComparer; };
    ::Il2CppObject* m_CreateCompositeComparer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CREATECOMPOSITECOMPARER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_CREATECOMPOSITECOMPARER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SubAreaList = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubAreaList { static constexpr ::std::uintptr_t rva = 0xF737A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubAreaList"; using Fn = Fn_get_SubAreaList; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>* get_SubAreaList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_SUBAREALIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_SUBAREALIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubAreaList = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>*, const ::MethodInfo*);
    struct Hook_set_SubAreaList { static constexpr ::std::uintptr_t rva = 0xF737A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubAreaList"; using Fn = Fn_set_SubAreaList; };
    ::System::Void set_SubAreaList(::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_SUBAREALIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildSubArea*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_SUBAREALIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSubArea = ::RPG::Client::TrainParty::TrainPartyBuildSubArea* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSubArea { static constexpr ::std::uintptr_t rva = 0xF737A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSubArea"; using Fn = Fn_get_CurrentSubArea; };
    ::RPG::Client::TrainParty::TrainPartyBuildSubArea* get_CurrentSubArea(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTSUBAREA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildSubArea* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTSUBAREA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSubArea = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSubArea*, const ::MethodInfo*);
    struct Hook_set_CurrentSubArea { static constexpr ::std::uintptr_t rva = 0xF737A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSubArea"; using Fn = Fn_set_CurrentSubArea; };
    ::System::Void set_CurrentSubArea(::RPG::Client::TrainParty::TrainPartyBuildSubArea* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTSUBAREA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSubArea*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTSUBAREA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentSlot = ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSlot { static constexpr ::std::uintptr_t rva = 0xF737AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentSlot"; using Fn = Fn_get_CurrentSlot; };
    ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* get_CurrentSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentSlot = ::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*);
    struct Hook_set_CurrentSlot { static constexpr ::std::uintptr_t rva = 0xF737AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentSlot"; using Fn = Fn_set_CurrentSlot; };
    ::System::Void set_CurrentSlot(::RPG::Client::TrainParty::TrainPartyBuildSlotInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTSLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::TrainParty::TrainPartyBuildSlotInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTSLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CurrentDIYItems = ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDIYItems { static constexpr ::std::uintptr_t rva = 0xF737AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDIYItems"; using Fn = Fn_get_CurrentDIYItems; };
    ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* get_CurrentDIYItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTDIYITEMS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_GET_CURRENTDIYITEMS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurrentDIYItems = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, const ::MethodInfo*);
    struct Hook_set_CurrentDIYItems { static constexpr ::std::uintptr_t rva = 0xF737AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurrentDIYItems"; using Fn = Fn_set_CurrentDIYItems; };
    ::System::Void set_CurrentDIYItems(::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTDIYITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::TrainParty::TrainPartyBuildDIYItem*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TRAINPARTY_TRAINPARTYBUILDDISPLAYWALLCONTEXT_SET_CURRENTDIYITEMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrainPartyBuildDisplayWallContext) == 0x30, "TrainPartyBuildDisplayWallContext size mismatch");
static_assert(offsetof(TrainPartyBuildDisplayWallContext, m_SubAreaList_k_u_BackingField) == 0x10, "TrainPartyBuildDisplayWallContext.m_SubAreaList_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDisplayWallContext, m_CurrentSlot_k_u_BackingField) == 0x18, "TrainPartyBuildDisplayWallContext.m_CurrentSlot_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDisplayWallContext, m_CurrentDIYItems_k_u_BackingField) == 0x20, "TrainPartyBuildDisplayWallContext.m_CurrentDIYItems_k_u_BackingField offset mismatch");
static_assert(offsetof(TrainPartyBuildDisplayWallContext, m_CurrentSubArea_k_u_BackingField) == 0x28, "TrainPartyBuildDisplayWallContext.m_CurrentSubArea_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::TrainParty
