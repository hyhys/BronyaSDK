#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CTOR_OFFSET UNITYSDK_OFFSET(0xD954140)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GET_TARGETAVATAR_OFFSET UNITYSDK_OFFSET(0xD953FA0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GET_COUNTOFSLOTS_OFFSET UNITYSDK_OFFSET(0xD953FB0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CREATE_OFFSET UNITYSDK_OFFSET(0xD954030)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CHECKISEQUIPPED_OFFSET UNITYSDK_OFFSET(0xD9541E0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETEQUIPPEDUNIT_OFFSET UNITYSDK_OFFSET(0xD9546F0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITBYID_OFFSET UNITYSDK_OFFSET(0xD954BB0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITBYITEMID_OFFSET UNITYSDK_OFFSET(0xD954C10)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETSLOTTYPEBYINDEX_OFFSET UNITYSDK_OFFSET(0xD954C70)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETSLOTBYINDEX_OFFSET UNITYSDK_OFFSET(0xD954D20)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETICONPATH_OFFSET UNITYSDK_OFFSET(0xD954D80)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETVIRTUALCAMERAPATH_OFFSET UNITYSDK_OFFSET(0xD954EB0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETRARITYFRAMEICONPATH_OFFSET UNITYSDK_OFFSET(0xD955050)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITSBYSLOT_OFFSET UNITYSDK_OFFSET(0xD9551B0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_SORTUNITS_OFFSET UNITYSDK_OFFSET(0xD9554A0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETPREVIEWAVATARMODELS_OFFSET UNITYSDK_OFFSET(0xD9555E0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_EQUIP_OFFSET UNITYSDK_OFFSET(0xD955670)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CHECKSLOTISEMPTY_OFFSET UNITYSDK_OFFSET(0xD9543F0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_NORMALCOMPARISON_OFFSET UNITYSDK_OFFSET(0xD955AE0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_IGNOREEQUIPPEDCOMPARISON_OFFSET UNITYSDK_OFFSET(0xD955D40)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_STATECOMPARE_OFFSET UNITYSDK_OFFSET(0xD955BC0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITSORTPRIORITY_OFFSET UNITYSDK_OFFSET(0xD955EE0)
#define RPG_CLIENT_AVATAROUTFITEDITCONTEXT_FIXEDCOMPARE_OFFSET UNITYSDK_OFFSET(0xD955C50)

namespace RPG::Client {
namespace offsets {
struct AvatarOutfitEditContext_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65089u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Repository = 0x10u;
    static constexpr ::std::size_t kField_m_TargetAvatar_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD954140u;
    static constexpr ::std::uintptr_t kRva_get_TargetAvatar = 0xD953FA0u;
    static constexpr ::std::uintptr_t kRva_get_CountOfSlots = 0xD953FB0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xD954030u;
    static constexpr ::std::uintptr_t kRva_CheckIsEquipped = 0xD9541E0u;
    static constexpr ::std::uintptr_t kRva_GetEquippedUnit = 0xD9546F0u;
    static constexpr ::std::uintptr_t kRva_GetUnitByID = 0xD954BB0u;
    static constexpr ::std::uintptr_t kRva_GetUnitByItemID = 0xD954C10u;
    static constexpr ::std::uintptr_t kRva_GetSlotTypeByIndex = 0xD954C70u;
    static constexpr ::std::uintptr_t kRva_GetSlotByIndex = 0xD954D20u;
    static constexpr ::std::uintptr_t kRva_GetIconPath = 0xD954D80u;
    static constexpr ::std::uintptr_t kRva_GetVirtualCameraPath = 0xD954EB0u;
    static constexpr ::std::uintptr_t kRva_GetRarityFrameIconPath = 0xD955050u;
    static constexpr ::std::uintptr_t kRva_GetUnitsBySlot = 0xD9551B0u;
    static constexpr ::std::uintptr_t kRva_SortUnits = 0xD9554A0u;
    static constexpr ::std::uintptr_t kRva_GetPreviewAvatarModels = 0xD9555E0u;
    static constexpr ::std::uintptr_t kRva_Equip = 0xD955670u;
    static constexpr ::std::uintptr_t kRva_m_CheckSlotIsEmpty = 0xD9543F0u;
    static constexpr ::std::uintptr_t kRva_m_NormalComparison = 0xD955AE0u;
    static constexpr ::std::uintptr_t kRva_m_IgnoreEquippedComparison = 0xD955D40u;
    static constexpr ::std::uintptr_t kRva_m_StateCompare = 0xD955BC0u;
    static constexpr ::std::uintptr_t kRva_m_GetUnitSortPriority = 0xD955EE0u;
    static constexpr ::std::uintptr_t kRva_m_FixedCompare = 0xD955C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarOutfitEditContext_TypeDefinitionIndex = 65089u;
#pragma pack(push, 1)
class AvatarOutfitEditContext : public ::Il2CppObject {
public:
    ::AGELKCPKEPJ* m_Repository; // 0x10
    ::RPG::AvatarSystem::IAvatar* m_TargetAvatar_k_u_BackingField; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD954140u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TargetAvatar = ::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TargetAvatar { static constexpr ::std::uintptr_t rva = 0xD953FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TargetAvatar"; using Fn = Fn_get_TargetAvatar; };
    ::RPG::AvatarSystem::IAvatar* get_TargetAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GET_TARGETAVATAR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::IAvatar* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GET_TARGETAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CountOfSlots = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CountOfSlots { static constexpr ::std::uintptr_t rva = 0xD953FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CountOfSlots"; using Fn = Fn_get_CountOfSlots; };
    ::System::Int32 get_CountOfSlots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GET_COUNTOFSLOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GET_COUNTOFSLOTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::AvatarOutfitEditContext* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xD954030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::AvatarOutfitEditContext* Create(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitEditContext* (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CheckIsEquipped = ::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_CheckIsEquipped { static constexpr ::std::uintptr_t rva = 0xD9541E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckIsEquipped"; using Fn = Fn_CheckIsEquipped; };
    ::System::Boolean CheckIsEquipped(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CHECKISEQUIPPED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CHECKISEQUIPPED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEquippedUnit = ::RPG::Client::AvatarOutfitUnit* (*)(void*, ::RPG::Client::AvatarOutfitSlot*, const ::MethodInfo*);
    struct Hook_GetEquippedUnit { static constexpr ::std::uintptr_t rva = 0xD9546F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEquippedUnit"; using Fn = Fn_GetEquippedUnit; };
    ::RPG::Client::AvatarOutfitUnit* GetEquippedUnit(::RPG::Client::AvatarOutfitSlot* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETEQUIPPEDUNIT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(void*, ::RPG::Client::AvatarOutfitSlot*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETEQUIPPEDUNIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnitByID = ::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnitByID { static constexpr ::std::uintptr_t rva = 0xD954BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitByID"; using Fn = Fn_GetUnitByID; };
    ::RPG::Client::AvatarOutfitUnit* GetUnitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnitByItemID = ::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetUnitByItemID { static constexpr ::std::uintptr_t rva = 0xD954C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitByItemID"; using Fn = Fn_GetUnitByItemID; };
    ::RPG::Client::AvatarOutfitUnit* GetUnitByItemID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITBYITEMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitUnit* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITBYITEMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotTypeByIndex = ::RPG::GameCore::PlayerOutfitSlotType (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlotTypeByIndex { static constexpr ::std::uintptr_t rva = 0xD954C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotTypeByIndex"; using Fn = Fn_GetSlotTypeByIndex; };
    ::RPG::GameCore::PlayerOutfitSlotType GetSlotTypeByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETSLOTTYPEBYINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PlayerOutfitSlotType (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETSLOTTYPEBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSlotByIndex = ::RPG::Client::AvatarOutfitSlot* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetSlotByIndex { static constexpr ::std::uintptr_t rva = 0xD954D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSlotByIndex"; using Fn = Fn_GetSlotByIndex; };
    ::RPG::Client::AvatarOutfitSlot* GetSlotByIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETSLOTBYINDEX_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AvatarOutfitSlot* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETSLOTBYINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetIconPath = ::System::String* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_GetIconPath { static constexpr ::std::uintptr_t rva = 0xD954D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetIconPath"; using Fn = Fn_GetIconPath; };
    ::System::String* GetIconPath(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetVirtualCameraPath = ::System::String* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_GetVirtualCameraPath { static constexpr ::std::uintptr_t rva = 0xD954EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVirtualCameraPath"; using Fn = Fn_GetVirtualCameraPath; };
    ::System::String* GetVirtualCameraPath(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETVIRTUALCAMERAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETVIRTUALCAMERAPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRarityFrameIconPath = ::System::String* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_GetRarityFrameIconPath { static constexpr ::std::uintptr_t rva = 0xD955050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRarityFrameIconPath"; using Fn = Fn_GetRarityFrameIconPath; };
    ::System::String* GetRarityFrameIconPath(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETRARITYFRAMEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETRARITYFRAMEICONPATH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUnitsBySlot = ::Il2CppList<::RPG::Client::AvatarOutfitUnit*>* (*)(void*, ::RPG::Client::AvatarOutfitSlot*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetUnitsBySlot { static constexpr ::std::uintptr_t rva = 0xD9551B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUnitsBySlot"; using Fn = Fn_GetUnitsBySlot; };
    ::Il2CppList<::RPG::Client::AvatarOutfitUnit*>* GetUnitsBySlot(::RPG::Client::AvatarOutfitSlot* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITSBYSLOT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::AvatarOutfitUnit*>* (*)(void*, ::RPG::Client::AvatarOutfitSlot*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITSBYSLOT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SortUnits = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarOutfitUnit*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SortUnits { static constexpr ::std::uintptr_t rva = 0xD9554A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortUnits"; using Fn = Fn_SortUnits; };
    ::System::Void SortUnits(::Il2CppList<::RPG::Client::AvatarOutfitUnit*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_SORTUNITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::AvatarOutfitUnit*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_SORTUNITS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetPreviewAvatarModels = ::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_GetPreviewAvatarModels { static constexpr ::std::uintptr_t rva = 0xD9555E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPreviewAvatarModels"; using Fn = Fn_GetPreviewAvatarModels; };
    ::Il2CppList<::FJEOAPBLMKG*>* GetPreviewAvatarModels(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETPREVIEWAVATARMODELS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FJEOAPBLMKG*>* (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETPREVIEWAVATARMODELS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Equip = ::System::Void (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_Equip { static constexpr ::std::uintptr_t rva = 0xD955670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Equip"; using Fn = Fn_Equip; };
    ::System::Void Equip(::RPG::Client::AvatarOutfitUnit* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_EQUIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_EQUIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CheckSlotIsEmpty = ::System::Boolean (*)(void*, ::RPG::GameCore::PlayerOutfitSlotType, const ::MethodInfo*);
    struct Hook_m_CheckSlotIsEmpty { static constexpr ::std::uintptr_t rva = 0xD9543F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckSlotIsEmpty"; using Fn = Fn_m_CheckSlotIsEmpty; };
    ::System::Boolean m_CheckSlotIsEmpty(::RPG::GameCore::PlayerOutfitSlotType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CHECKSLOTISEMPTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PlayerOutfitSlotType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_CHECKSLOTISEMPTY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_NormalComparison = ::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_m_NormalComparison { static constexpr ::std::uintptr_t rva = 0xD955AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_NormalComparison"; using Fn = Fn_m_NormalComparison; };
    ::System::Int32 m_NormalComparison(::RPG::Client::AvatarOutfitUnit* a1, ::RPG::Client::AvatarOutfitUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_NORMALCOMPARISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_NORMALCOMPARISON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_IgnoreEquippedComparison = ::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_m_IgnoreEquippedComparison { static constexpr ::std::uintptr_t rva = 0xD955D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IgnoreEquippedComparison"; using Fn = Fn_m_IgnoreEquippedComparison; };
    ::System::Int32 m_IgnoreEquippedComparison(::RPG::Client::AvatarOutfitUnit* a1, ::RPG::Client::AvatarOutfitUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_IGNOREEQUIPPEDCOMPARISON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_IGNOREEQUIPPEDCOMPARISON_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_StateCompare = ::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_StateCompare { static constexpr ::std::uintptr_t rva = 0xD955BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StateCompare"; using Fn = Fn_m_StateCompare; };
    ::System::Int32 m_StateCompare(::RPG::Client::AvatarOutfitUnit* a1, ::RPG::Client::AvatarOutfitUnit* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_STATECOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_STATECOMPARE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_GetUnitSortPriority = ::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_m_GetUnitSortPriority { static constexpr ::std::uintptr_t rva = 0xD955EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetUnitSortPriority"; using Fn = Fn_m_GetUnitSortPriority; };
    ::System::Int32 m_GetUnitSortPriority(::RPG::Client::AvatarOutfitUnit* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITSORTPRIORITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_GETUNITSORTPRIORITY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_FixedCompare = ::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*);
    struct Hook_m_FixedCompare { static constexpr ::std::uintptr_t rva = 0xD955C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_FixedCompare"; using Fn = Fn_m_FixedCompare; };
    ::System::Int32 m_FixedCompare(::RPG::Client::AvatarOutfitUnit* a1, ::RPG::Client::AvatarOutfitUnit* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATAROUTFITEDITCONTEXT_FIXEDCOMPARE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::AvatarOutfitUnit*, ::RPG::Client::AvatarOutfitUnit*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATAROUTFITEDITCONTEXT_FIXEDCOMPARE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarOutfitEditContext) == 0x20, "AvatarOutfitEditContext size mismatch");
static_assert(offsetof(AvatarOutfitEditContext, m_Repository) == 0x10, "AvatarOutfitEditContext.m_Repository offset mismatch");
static_assert(offsetof(AvatarOutfitEditContext, m_TargetAvatar_k_u_BackingField) == 0x18, "AvatarOutfitEditContext.m_TargetAvatar_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
