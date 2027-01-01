#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATAROUTFITUNIT_CTOR_OFFSET UNITYSDK_OFFSET(0xD956B60)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_ID_OFFSET UNITYSDK_OFFSET(0xD9566B0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0xD9566C0)
#define RPG_CLIENT_AVATAROUTFITUNIT_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0xD9566D0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_SLOTTYPES_OFFSET UNITYSDK_OFFSET(0xD9566E0)
#define RPG_CLIENT_AVATAROUTFITUNIT_SET_SLOTTYPES_OFFSET UNITYSDK_OFFSET(0xD9566F0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_SLOT_OFFSET UNITYSDK_OFFSET(0xD956700)
#define RPG_CLIENT_AVATAROUTFITUNIT_SET_SLOT_OFFSET UNITYSDK_OFFSET(0xD956710)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_HASITEMDISPLAY_OFFSET UNITYSDK_OFFSET(0xD956720)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_NAME_OFFSET UNITYSDK_OFFSET(0xD956800)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD9568C0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_BGDESC_OFFSET UNITYSDK_OFFSET(0xD956980)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xD956020)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_ISDEFAULT_OFFSET UNITYSDK_OFFSET(0xD954360)
#define RPG_CLIENT_AVATAROUTFITUNIT_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xD956A40)
#define RPG_CLIENT_AVATAROUTFITUNIT_COMPARETO_OFFSET UNITYSDK_OFFSET(0xD956B70)
#define RPG_CLIENT_AVATAROUTFITUNIT_FILLSLOTTYPESTO_OFFSET UNITYSDK_OFFSET(0xD9524E0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETMODEL_OFFSET UNITYSDK_OFFSET(0xD9526B0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xD954DF0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETVIRTUALCAMERAPATH_OFFSET UNITYSDK_OFFSET(0xD954F20)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETRARITYFRAMEICONPATH_OFFSET UNITYSDK_OFFSET(0xD9550C0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETFIGUREICONPATH_OFFSET UNITYSDK_OFFSET(0xD956DD0)
#define RPG_CLIENT_AVATAROUTFITUNIT_CHECKISOWNED_OFFSET UNITYSDK_OFFSET(0xD955F70)
#define RPG_CLIENT_AVATAROUTFITUNIT_BELONGSTOSLOT_OFFSET UNITYSDK_OFFSET(0xD954A90)
#define RPG_CLIENT_AVATAROUTFITUNIT_CONFLICTWITH_OFFSET UNITYSDK_OFFSET(0xD952440)
#define RPG_CLIENT_AVATAROUTFITUNIT_MARKHASSEEN_OFFSET UNITYSDK_OFFSET(0xD956E90)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETMODELBYTARGETGENDER_OFFSET UNITYSDK_OFFSET(0xD956C40)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETTARGETGENDER_OFFSET UNITYSDK_OFFSET(0xD956BE0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETDEFAULTDETAIL_OFFSET UNITYSDK_OFFSET(0xD9567B0)
#define RPG_CLIENT_AVATAROUTFITUNIT_GETDETAIL_OFFSET UNITYSDK_OFFSET(0xD956CB0)

namespace RPG::Client {
namespace offsets {
struct AvatarOutfitUnit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65093u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Slot_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_SlotTypes_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_Details = 0x20u;
    static constexpr ::std::size_t kField_m_ID_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_ItemID_k_u_BackingField = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD956B60u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xD9566B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemID = 0xD9566C0u;
    static constexpr ::std::uintptr_t kRva_set_ItemID = 0xD9566D0u;
    static constexpr ::std::uintptr_t kRva_get_SlotTypes = 0xD9566E0u;
    static constexpr ::std::uintptr_t kRva_set_SlotTypes = 0xD9566F0u;
    static constexpr ::std::uintptr_t kRva_get_Slot = 0xD956700u;
    static constexpr ::std::uintptr_t kRva_set_Slot = 0xD956710u;
    static constexpr ::std::uintptr_t kRva_get_HasItemDisplay = 0xD956720u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xD956800u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xD9568C0u;
    static constexpr ::std::uintptr_t kRva_get_BGDesc = 0xD956980u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xD956020u;
    static constexpr ::std::uintptr_t kRva_get_IsDefault = 0xD954360u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xD956A40u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xD956B70u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_FillSlotTypesTo = 0xD9524E0u;
    static constexpr ::std::uintptr_t kRva_GetModel = 0xD9526B0u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xD954DF0u;
    static constexpr ::std::uintptr_t kRva_GetVirtualCameraPath = 0xD954F20u;
    static constexpr ::std::uintptr_t kRva_GetRarityFrameIconPath = 0xD9550C0u;
    static constexpr ::std::uintptr_t kRva_GetFigureIconPath = 0xD956DD0u;
    static constexpr ::std::uintptr_t kRva_CheckIsOwned = 0xD955F70u;
    static constexpr ::std::uintptr_t kRva_BelongsToSlot = 0xD954A90u;
    static constexpr ::std::uintptr_t kRva_ConflictWith = 0xD952440u;
    static constexpr ::std::uintptr_t kRva_MarkHasSeen = 0xD956E90u;
    static constexpr ::std::uintptr_t kRva_m_GetModelByTargetGender = 0xD956C40u;
    static constexpr ::std::uintptr_t kRva_m_GetTargetGender = 0xD956BE0u;
    static constexpr ::std::uintptr_t kRva_m_GetDefaultDetail = 0xD9567B0u;
    static constexpr ::std::uintptr_t kRva_m_GetDetail = 0xD956CB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarOutfitUnit_TypeDefinitionIndex = 65093u;
#pragma pack(push, 1)
class AvatarOutfitUnit : public ::Il2CppObject {
public:
    ::RPG::Client::AvatarOutfitSlot* m_Slot_k_u_BackingField; // 0x10
    ::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>* m_SlotTypes_k_u_BackingField; // 0x18
    ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* m_Details; // 0x20
    ::System::UInt32 m_ID_k_u_BackingField; // 0x28
    ::System::UInt32 m_ItemID_k_u_BackingField; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD956B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppDictionary<::RPG::GameCore::TargetGenderType, ::DKJDEDPEMPJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xD9566B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ItemID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemID { static constexpr ::std::uintptr_t rva = 0xD9566C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemID"; using Fn = Fn_get_ItemID; };
    ::System::UInt32 get_ItemID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_ITEMID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_ITEMID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ItemID { static constexpr ::std::uintptr_t rva = 0xD9566D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemID"; using Fn = Fn_set_ItemID; };
    ::System::Void set_ItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_SET_ITEMID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_SET_ITEMID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SlotTypes = ::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SlotTypes { static constexpr ::std::uintptr_t rva = 0xD9566E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SlotTypes"; using Fn = Fn_get_SlotTypes; };
    ::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>* get_SlotTypes(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_SLOTTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_SLOTTYPES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SlotTypes = ::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>*, const ::MethodInfo*);
    struct Hook_set_SlotTypes { static constexpr ::std::uintptr_t rva = 0xD9566F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SlotTypes"; using Fn = Fn_set_SlotTypes; };
    ::System::Void set_SlotTypes(::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_SET_SLOTTYPES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::RPG::GameCore::PlayerOutfitSlotType>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_SET_SLOTTYPES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Slot = ::RPG::Client::AvatarOutfitSlot* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Slot { static constexpr ::std::uintptr_t rva = 0xD956700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Slot"; using Fn = Fn_get_Slot; };
    ::RPG::Client::AvatarOutfitSlot* get_Slot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_SLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitSlot* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_SLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Slot = ::System::Void (*)(void*, ::RPG::Client::AvatarOutfitSlot*, const ::MethodInfo*);
    struct Hook_set_Slot { static constexpr ::std::uintptr_t rva = 0xD956710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Slot"; using Fn = Fn_set_Slot; };
    ::System::Void set_Slot(::RPG::Client::AvatarOutfitSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_SET_SLOT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarOutfitSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_SET_SLOT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasItemDisplay = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasItemDisplay { static constexpr ::std::uintptr_t rva = 0xD956720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasItemDisplay"; using Fn = Fn_get_HasItemDisplay; };
    ::System::Boolean get_HasItemDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_HASITEMDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_HASITEMDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xD956800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xD9568C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::RPG::Client::TextID get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_DESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BGDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_BGDesc { static constexpr ::std::uintptr_t rva = 0xD956980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BGDesc"; using Fn = Fn_get_BGDesc; };
    ::RPG::Client::TextID get_BGDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_BGDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_BGDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xD956020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::GameCore::ItemRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::ItemRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDefault = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDefault { static constexpr ::std::uintptr_t rva = 0xD954360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDefault"; using Fn = Fn_get_IsDefault; };
    ::System::Boolean get_IsDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_ISDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_ISDEFAULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xD956A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xD956B70u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::AvatarOutfitUnit* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FillSlotTypesTo = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FillSlotTypesTo { static constexpr ::std::uintptr_t rva = 0xD9524E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillSlotTypesTo"; using Fn = Fn_FillSlotTypesTo; };
    ::System::Void FillSlotTypesTo(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_FILLSLOTTYPESTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_FILLSLOTTYPESTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetModel = ::FJEOAPBLMKG* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_GetModel { static constexpr ::std::uintptr_t rva = 0xD9526B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetModel"; using Fn = Fn_GetModel; };
    ::FJEOAPBLMKG* GetModel(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETMODEL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJEOAPBLMKG* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETMODEL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xD954DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVirtualCameraPath = ::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_GetVirtualCameraPath { static constexpr ::std::uintptr_t rva = 0xD954F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualCameraPath"; using Fn = Fn_GetVirtualCameraPath; };
    ::System::String* GetVirtualCameraPath(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETVIRTUALCAMERAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETVIRTUALCAMERAPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRarityFrameIconPath = ::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_GetRarityFrameIconPath { static constexpr ::std::uintptr_t rva = 0xD9550C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityFrameIconPath"; using Fn = Fn_GetRarityFrameIconPath; };
    ::System::String* GetRarityFrameIconPath(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETRARITYFRAMEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETRARITYFRAMEICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetFigureIconPath = ::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_GetFigureIconPath { static constexpr ::std::uintptr_t rva = 0xD956DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFigureIconPath"; using Fn = Fn_GetFigureIconPath; };
    ::System::String* GetFigureIconPath(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETFIGUREICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETFIGUREICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CheckIsOwned = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckIsOwned { static constexpr ::std::uintptr_t rva = 0xD955F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsOwned"; using Fn = Fn_CheckIsOwned; };
    ::System::Boolean CheckIsOwned(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_CHECKISOWNED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_CHECKISOWNED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BelongsToSlot = ::System::Boolean (*)(void*, ::RPG::GameCore::PlayerOutfitSlotType, const ::MethodInfo*);
    struct Hook_BelongsToSlot { static constexpr ::std::uintptr_t rva = 0xD954A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BelongsToSlot"; using Fn = Fn_BelongsToSlot; };
    ::System::Boolean BelongsToSlot(::RPG::GameCore::PlayerOutfitSlotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_BELONGSTOSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PlayerOutfitSlotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_BELONGSTOSLOT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConflictWith = ::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_ConflictWith { static constexpr ::std::uintptr_t rva = 0xD952440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConflictWith"; using Fn = Fn_ConflictWith; };
    ::System::Boolean ConflictWith(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_CONFLICTWITH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_CONFLICTWITH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkHasSeen = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MarkHasSeen { static constexpr ::std::uintptr_t rva = 0xD956E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkHasSeen"; using Fn = Fn_MarkHasSeen; };
    ::System::Void MarkHasSeen(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_MARKHASSEEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_MARKHASSEEN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetModelByTargetGender = ::FJEOAPBLMKG* (*)(void*, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*);
    struct Hook_m_GetModelByTargetGender { static constexpr ::std::uintptr_t rva = 0xD956C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetModelByTargetGender"; using Fn = Fn_m_GetModelByTargetGender; };
    ::FJEOAPBLMKG* m_GetModelByTargetGender(::RPG::GameCore::TargetGenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETMODELBYTARGETGENDER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FJEOAPBLMKG* (*)(void*, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETMODELBYTARGETGENDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetTargetGender = ::RPG::GameCore::TargetGenderType (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*);
    struct Hook_m_GetTargetGender { static constexpr ::std::uintptr_t rva = 0xD956BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTargetGender"; using Fn = Fn_m_GetTargetGender; };
    ::RPG::GameCore::TargetGenderType m_GetTargetGender(::RPG::GameCore::GenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETTARGETGENDER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::TargetGenderType (*)(void*, ::RPG::GameCore::GenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETTARGETGENDER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetDefaultDetail = ::DKJDEDPEMPJ* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetDefaultDetail { static constexpr ::std::uintptr_t rva = 0xD9567B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDefaultDetail"; using Fn = Fn_m_GetDefaultDetail; };
    ::DKJDEDPEMPJ* m_GetDefaultDetail(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETDEFAULTDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKJDEDPEMPJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETDEFAULTDETAIL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetDetail = ::DKJDEDPEMPJ* (*)(void*, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*);
    struct Hook_m_GetDetail { static constexpr ::std::uintptr_t rva = 0xD956CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetDetail"; using Fn = Fn_m_GetDetail; };
    ::DKJDEDPEMPJ* m_GetDetail(::RPG::GameCore::TargetGenderType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITUNIT_GETDETAIL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DKJDEDPEMPJ* (*)(void*, ::RPG::GameCore::TargetGenderType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITUNIT_GETDETAIL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarOutfitUnit) == 0x30, "AvatarOutfitUnit size mismatch");
static_assert(offsetof(AvatarOutfitUnit, m_Slot_k_u_BackingField) == 0x10, "AvatarOutfitUnit.m_Slot_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarOutfitUnit, m_SlotTypes_k_u_BackingField) == 0x18, "AvatarOutfitUnit.m_SlotTypes_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarOutfitUnit, m_Details) == 0x20, "AvatarOutfitUnit.m_Details offset mismatch");
static_assert(offsetof(AvatarOutfitUnit, m_ID_k_u_BackingField) == 0x28, "AvatarOutfitUnit.m_ID_k_u_BackingField offset mismatch");
static_assert(offsetof(AvatarOutfitUnit, m_ItemID_k_u_BackingField) == 0x2C, "AvatarOutfitUnit.m_ItemID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
