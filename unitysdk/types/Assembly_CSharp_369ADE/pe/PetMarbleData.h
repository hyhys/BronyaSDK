#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/pe/PetRarity.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xEEE32F0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xEEE35E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SETTIMELIMITEDTRIAL_OFFSET UNITYSDK_OFFSET(0xEEE3640)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_REFRESHPETINS_OFFSET UNITYSDK_OFFSET(0xEEE3690)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETCURAPPEARANCE_OFFSET UNITYSDK_OFFSET(0xEEE3720)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETOWNEDAPPEARANCEIDLIST_OFFSET UNITYSDK_OFFSET(0xEEE3AE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_ALLOWPLAYUI3DIDLESHOW_OFFSET UNITYSDK_OFFSET(0xEEE4290)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETUI3DIDLESHOWANIMATIONNAME_OFFSET UNITYSDK_OFFSET(0xEEDE7E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_COMPARETO_OFFSET UNITYSDK_OFFSET(0xEEE4400)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_COMPAREPET_OFFSET UNITYSDK_OFFSET(0xEEE4990)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_REFRESHVIEW_OFFSET UNITYSDK_OFFSET(0xEEE5180)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xEEE46C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETID_OFFSET UNITYSDK_OFFSET(0xEEE3A50)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xEEE5320)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISTRIAL_OFFSET UNITYSDK_OFFSET(0xEEE5370)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISUNLOCK_OFFSET UNITYSDK_OFFSET(0xEEE5470)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISCANTRIAL_OFFSET UNITYSDK_OFFSET(0xEEE5410)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_COMMONTALKIDLIST_OFFSET UNITYSDK_OFFSET(0xEEE5650)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_COMMONTALKIDLIST_OFFSET UNITYSDK_OFFSET(0xEEE5660)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xEEE5670)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISCHROMA_OFFSET UNITYSDK_OFFSET(0xEEE56C0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SKILLINFO_OFFSET UNITYSDK_OFFSET(0xEEE5DA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PREFABPATH_OFFSET UNITYSDK_OFFSET(0xEEE5E90)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0xEEE5F00)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xEEE5F70)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xEEE5FE0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xEEE60A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_HP_OFFSET UNITYSDK_OFFSET(0xEEE6100)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ATTACK_OFFSET UNITYSDK_OFFSET(0xEEE6150)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xEEE61A0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETINSLIST_OFFSET UNITYSDK_OFFSET(0xEEE6380)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_CURPETINS_OFFSET UNITYSDK_OFFSET(0xEEE6680)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_NORMALPET_OFFSET UNITYSDK_OFFSET(0xEEE6CD0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_DISPLAYPET_OFFSET UNITYSDK_OFFSET(0xEEE4710)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_TRIALENDTIME_OFFSET UNITYSDK_OFFSET(0xEEE6D20)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_TRIALENDTIME_OFFSET UNITYSDK_OFFSET(0xEEE6D30)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISTIMELIMITED_OFFSET UNITYSDK_OFFSET(0xEEE6D40)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_CURAPPEARANCEID_OFFSET UNITYSDK_OFFSET(0xEEE3AA0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_CURAPPEARANCEID_OFFSET UNITYSDK_OFFSET(0xEEE34E0)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_VIEWID_OFFSET UNITYSDK_OFFSET(0xEEE3540)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PROPERTYID_OFFSET UNITYSDK_OFFSET(0xEEE3590)
#define RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETINSLIST_B_50_0_OFFSET UNITYSDK_OFFSET(0xEEE6D90)

namespace RPG::Client::PetMarble {
namespace offsets {
struct PetMarbleData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78087u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_ViewRow = 0x10u;
    static constexpr ::std::size_t kField_m_CommonTalkIDList_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_BattleRow = 0x20u;
    static constexpr ::std::size_t kField_m_PetInsList = 0x28u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_m_SkillInfo = 0x38u;
    static constexpr ::std::size_t kField_m_TrialEndTime_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_CurAppearanceId = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEEE32F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xEEE35E0u;
    static constexpr ::std::uintptr_t kRva_SetTimeLimitedTrial = 0xEEE3640u;
    static constexpr ::std::uintptr_t kRva_RefreshPetIns = 0xEEE3690u;
    static constexpr ::std::uintptr_t kRva_GetCurAppearance = 0xEEE3720u;
    static constexpr ::std::uintptr_t kRva_GetOwnedAppearanceIdList = 0xEEE3AE0u;
    static constexpr ::std::uintptr_t kRva_AllowPlayUI3DIdleShow = 0xEEE4290u;
    static constexpr ::std::uintptr_t kRva_GetUI3DIdleShowAnimationName = 0xEEDE7E0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xEEE4400u;
    static constexpr int kSlot_CompareTo = 17;
    static constexpr ::std::uintptr_t kRva_ComparePet = 0xEEE4990u;
    static constexpr ::std::uintptr_t kRva_m_RefreshView = 0xEEE5180u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xEEE46C0u;
    static constexpr int kSlot_get_ID = 13;
    static constexpr ::std::uintptr_t kRva_get_PetID = 0xEEE3A50u;
    static constexpr int kSlot_get_PetID = 4;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xEEE5320u;
    static constexpr int kSlot_get_IsShow = 5;
    static constexpr ::std::uintptr_t kRva_get_IsTrial = 0xEEE5370u;
    static constexpr int kSlot_get_IsTrial = 6;
    static constexpr ::std::uintptr_t kRva_get_IsUnlock = 0xEEE5470u;
    static constexpr int kSlot_get_IsUnlock = 15;
    static constexpr ::std::uintptr_t kRva_get_IsCanTrial = 0xEEE5410u;
    static constexpr ::std::uintptr_t kRva_get_CommonTalkIDList = 0xEEE5650u;
    static constexpr int kSlot_get_CommonTalkIDList = 16;
    static constexpr ::std::uintptr_t kRva_set_CommonTalkIDList = 0xEEE5660u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xEEE5670u;
    static constexpr ::std::uintptr_t kRva_get_IsChroma = 0xEEE56C0u;
    static constexpr ::std::uintptr_t kRva_get_SkillInfo = 0xEEE5DA0u;
    static constexpr int kSlot_get_SkillInfo = 7;
    static constexpr ::std::uintptr_t kRva_get_PrefabPath = 0xEEE5E90u;
    static constexpr int kSlot_get_PrefabPath = 14;
    static constexpr ::std::uintptr_t kRva_get_IconPath = 0xEEE5F00u;
    static constexpr int kSlot_get_IconPath = 8;
    static constexpr ::std::uintptr_t kRva_get_SmallIconPath = 0xEEE5F70u;
    static constexpr int kSlot_get_SmallIconPath = 9;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xEEE5FE0u;
    static constexpr int kSlot_get_Name = 12;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xEEE60A0u;
    static constexpr ::std::uintptr_t kRva_get_HP = 0xEEE6100u;
    static constexpr int kSlot_get_HP = 10;
    static constexpr ::std::uintptr_t kRva_get_Attack = 0xEEE6150u;
    static constexpr int kSlot_get_Attack = 11;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xEEE61A0u;
    static constexpr ::std::uintptr_t kRva_get_PetInsList = 0xEEE6380u;
    static constexpr int kSlot_get_PetInsList = 18;
    static constexpr ::std::uintptr_t kRva_get_CurPetIns = 0xEEE6680u;
    static constexpr int kSlot_get_CurPetIns = 19;
    static constexpr ::std::uintptr_t kRva_get_NormalPet = 0xEEE6CD0u;
    static constexpr int kSlot_get_NormalPet = 20;
    static constexpr ::std::uintptr_t kRva_get_DisplayPet = 0xEEE4710u;
    static constexpr ::std::uintptr_t kRva_get_TrialEndTime = 0xEEE6D20u;
    static constexpr ::std::uintptr_t kRva_set_TrialEndTime = 0xEEE6D30u;
    static constexpr ::std::uintptr_t kRva_get_IsTimeLimited = 0xEEE6D40u;
    static constexpr ::std::uintptr_t kRva_get_CurAppearanceId = 0xEEE3AA0u;
    static constexpr ::std::uintptr_t kRva_set_CurAppearanceId = 0xEEE34E0u;
    static constexpr ::std::uintptr_t kRva_get_u_ViewID = 0xEEE3540u;
    static constexpr ::std::uintptr_t kRva_get_u_PropertyID = 0xEEE3590u;
    static constexpr ::std::uintptr_t kRva__get_PetInsList_b_u_50_0 = 0xEEE6D90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PetMarbleData_TypeDefinitionIndex = 78087u;
#pragma pack(push, 1)
class PetMarbleData : public ::Il2CppObject {
public:
    ::EMGLNOILCAJ* m_ViewRow; // 0x10
    ::Il2CppObject* m_CommonTalkIDList_k_u_BackingField; // 0x18
    ::NLLIHHODIMJ* m_BattleRow; // 0x20
    ::Il2CppObject* m_PetInsList; // 0x28
    ::AGLKOAMDEFB* m_Row; // 0x30
    ::RPG::Client::ActivityMarble::PetMarbleSkillInfo* m_SkillInfo; // 0x38
    ::System::Int64 m_TrialEndTime_k_u_BackingField; // 0x40
    ::System::UInt32 m_CurAppearanceId; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEEE32F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::PetMarble::PetMarbleData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xEEE35E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::PetMarble::PetMarbleData* Create(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::PetMarble::PetMarbleData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetTimeLimitedTrial = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_SetTimeLimitedTrial { static constexpr ::std::uintptr_t rva = 0xEEE3640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTimeLimitedTrial"; using Fn = Fn_SetTimeLimitedTrial; };
    ::System::Void SetTimeLimitedTrial(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SETTIMELIMITEDTRIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SETTIMELIMITEDTRIAL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RefreshPetIns = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshPetIns { static constexpr ::std::uintptr_t rva = 0xEEE3690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshPetIns"; using Fn = Fn_RefreshPetIns; };
    ::System::Void RefreshPetIns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_REFRESHPETINS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_REFRESHPETINS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurAppearance = ::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurAppearance { static constexpr ::std::uintptr_t rva = 0xEEE3720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurAppearance"; using Fn = Fn_GetCurAppearance; };
    ::RPG::Client::Pet::IPetAppearance* GetCurAppearance(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETCURAPPEARANCE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetAppearance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETCURAPPEARANCE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetOwnedAppearanceIdList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetOwnedAppearanceIdList { static constexpr ::std::uintptr_t rva = 0xEEE3AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOwnedAppearanceIdList"; using Fn = Fn_GetOwnedAppearanceIdList; };
    ::Il2CppList<::System::UInt32>* GetOwnedAppearanceIdList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETOWNEDAPPEARANCEIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETOWNEDAPPEARANCEIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AllowPlayUI3DIdleShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AllowPlayUI3DIdleShow { static constexpr ::std::uintptr_t rva = 0xEEE4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AllowPlayUI3DIdleShow"; using Fn = Fn_AllowPlayUI3DIdleShow; };
    ::System::Boolean AllowPlayUI3DIdleShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_ALLOWPLAYUI3DIDLESHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_ALLOWPLAYUI3DIDLESHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetUI3DIdleShowAnimationName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetUI3DIdleShowAnimationName { static constexpr ::std::uintptr_t rva = 0xEEDE7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUI3DIdleShowAnimationName"; using Fn = Fn_GetUI3DIdleShowAnimationName; };
    ::System::String* GetUI3DIdleShowAnimationName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETUI3DIDLESHOWANIMATIONNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GETUI3DIDLESHOWANIMATIONNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::PetMarble::IPetMarbleData*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xEEE4400u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::PetMarble::IPetMarbleData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::PetMarble::IPetMarbleData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::PetMarble::IPetMarbleData* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ComparePet = ::System::Int32 (*)(::RPG::Client::Pet::IPet*, ::RPG::Client::Pet::IPet*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ComparePet { static constexpr ::std::uintptr_t rva = 0xEEE4990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ComparePet"; using Fn = Fn_ComparePet; };
    static ::System::Int32 ComparePet(::RPG::Client::Pet::IPet* a1, ::RPG::Client::Pet::IPet* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_COMPAREPET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::Client::Pet::IPet*, ::RPG::Client::Pet::IPet*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_COMPAREPET_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_m_RefreshView = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshView { static constexpr ::std::uintptr_t rva = 0xEEE5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshView"; using Fn = Fn_m_RefreshView; };
    ::System::Void m_RefreshView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_REFRESHVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_REFRESHVIEW_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xEEE46C0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_PetID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetID { static constexpr ::std::uintptr_t rva = 0xEEE3A50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_PetID"; using Fn = Fn_get_PetID; };
    ::System::UInt32 get_PetID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PetID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xEEE5320u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsShow() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_IsTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrial { static constexpr ::std::uintptr_t rva = 0xEEE5370u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_IsTrial"; using Fn = Fn_get_IsTrial; };
    ::System::Boolean get_IsTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTrial() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_IsUnlock = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUnlock { static constexpr ::std::uintptr_t rva = 0xEEE5470u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_IsUnlock"; using Fn = Fn_get_IsUnlock; };
    ::System::Boolean get_IsUnlock(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISUNLOCK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUnlock() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_IsCanTrial = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCanTrial { static constexpr ::std::uintptr_t rva = 0xEEE5410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCanTrial"; using Fn = Fn_get_IsCanTrial; };
    ::System::Boolean get_IsCanTrial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISCANTRIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISCANTRIAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CommonTalkIDList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CommonTalkIDList { static constexpr ::std::uintptr_t rva = 0xEEE5650u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_CommonTalkIDList"; using Fn = Fn_get_CommonTalkIDList; };
    ::Il2CppObject* get_CommonTalkIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_COMMONTALKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_COMMONTALKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_CommonTalkIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_set_CommonTalkIDList = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_set_CommonTalkIDList { static constexpr ::std::uintptr_t rva = 0xEEE5660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CommonTalkIDList"; using Fn = Fn_set_CommonTalkIDList; };
    ::System::Void set_CommonTalkIDList(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_COMMONTALKIDLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_COMMONTALKIDLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xEEE5670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsChroma = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChroma { static constexpr ::std::uintptr_t rva = 0xEEE56C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChroma"; using Fn = Fn_get_IsChroma; };
    ::System::Boolean get_IsChroma(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISCHROMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISCHROMA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SkillInfo = ::RPG::Client::ActivityMarble::PetMarbleSkillInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillInfo { static constexpr ::std::uintptr_t rva = 0xEEE5DA0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillInfo"; using Fn = Fn_get_SkillInfo; };
    ::RPG::Client::ActivityMarble::PetMarbleSkillInfo* get_SkillInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SKILLINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityMarble::PetMarbleSkillInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SKILLINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::ActivityMarble::PetMarbleSkillInfo* CallVirtual_get_SkillInfo() {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityMarble::PetMarbleSkillInfo*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_PrefabPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrefabPath { static constexpr ::std::uintptr_t rva = 0xEEE5E90u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_PrefabPath"; using Fn = Fn_get_PrefabPath; };
    ::System::String* get_PrefabPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PREFABPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PREFABPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_PrefabPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_IconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconPath { static constexpr ::std::uintptr_t rva = 0xEEE5F00u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_IconPath"; using Fn = Fn_get_IconPath; };
    ::System::String* get_IconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_IconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SmallIconPath { static constexpr ::std::uintptr_t rva = 0xEEE5F70u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SmallIconPath"; using Fn = Fn_get_SmallIconPath; };
    ::System::String* get_SmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_SMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SmallIconPath() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xEEE5FE0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_Name() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xEEE60A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HP = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_HP { static constexpr ::std::uintptr_t rva = 0xEEE6100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_HP"; using Fn = Fn_get_HP; };
    ::System::Int32 get_HP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_HP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_HP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_HP() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_Attack = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Attack { static constexpr ::std::uintptr_t rva = 0xEEE6150u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_Attack"; using Fn = Fn_get_Attack; };
    ::System::Int32 get_Attack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ATTACK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ATTACK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_Attack() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_Rarity = ::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xEEE61A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::RPG::Client::Pet::PetRarity get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::PetRarity (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PetInsList = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PetInsList { static constexpr ::std::uintptr_t rva = 0xEEE6380u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_PetInsList"; using Fn = Fn_get_PetInsList; };
    ::Il2CppObject* get_PetInsList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETINSLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETINSLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_PetInsList() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_CurPetIns = ::RPG::Client::Pet::IPetInstance* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPetIns { static constexpr ::std::uintptr_t rva = 0xEEE6680u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_CurPetIns"; using Fn = Fn_get_CurPetIns; };
    ::RPG::Client::Pet::IPetInstance* get_CurPetIns(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_CURPETINS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPetInstance* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_CURPETINS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPetInstance* CallVirtual_get_CurPetIns() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPetInstance*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_NormalPet = ::RPG::Client::Pet::IPet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_NormalPet { static constexpr ::std::uintptr_t rva = 0xEEE6CD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NormalPet"; using Fn = Fn_get_NormalPet; };
    ::RPG::Client::Pet::IPet* get_NormalPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_NORMALPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_NORMALPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::Pet::IPet* CallVirtual_get_NormalPet() {
        return ::unitysdk::invoke_virtual<::RPG::Client::Pet::IPet*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_DisplayPet = ::RPG::Client::Pet::IPet* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayPet { static constexpr ::std::uintptr_t rva = 0xEEE4710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayPet"; using Fn = Fn_get_DisplayPet; };
    ::RPG::Client::Pet::IPet* get_DisplayPet(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_DISPLAYPET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::Pet::IPet* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_DISPLAYPET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TrialEndTime = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TrialEndTime { static constexpr ::std::uintptr_t rva = 0xEEE6D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TrialEndTime"; using Fn = Fn_get_TrialEndTime; };
    ::System::Int64 get_TrialEndTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_TRIALENDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_TRIALENDTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TrialEndTime = ::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_set_TrialEndTime { static constexpr ::std::uintptr_t rva = 0xEEE6D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TrialEndTime"; using Fn = Fn_set_TrialEndTime; };
    ::System::Void set_TrialEndTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_TRIALENDTIME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_TRIALENDTIME_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsTimeLimited = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTimeLimited { static constexpr ::std::uintptr_t rva = 0xEEE6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTimeLimited"; using Fn = Fn_get_IsTimeLimited; };
    ::System::Boolean get_IsTimeLimited(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISTIMELIMITED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_ISTIMELIMITED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurAppearanceId = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurAppearanceId { static constexpr ::std::uintptr_t rva = 0xEEE3AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurAppearanceId"; using Fn = Fn_get_CurAppearanceId; };
    ::System::UInt32 get_CurAppearanceId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_CURAPPEARANCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_CURAPPEARANCEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurAppearanceId = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_CurAppearanceId { static constexpr ::std::uintptr_t rva = 0xEEE34E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurAppearanceId"; using Fn = Fn_set_CurAppearanceId; };
    ::System::Void set_CurAppearanceId(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_CURAPPEARANCEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_SET_CURAPPEARANCEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_ViewID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_ViewID { static constexpr ::std::uintptr_t rva = 0xEEE3540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__ViewID"; using Fn = Fn_get_u_ViewID; };
    ::System::UInt32 get_u_ViewID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_VIEWID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_VIEWID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_PropertyID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_PropertyID { static constexpr ::std::uintptr_t rva = 0xEEE3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__PropertyID"; using Fn = Fn_get_u_PropertyID; };
    ::System::UInt32 get_u_PropertyID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PROPERTYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PROPERTYID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_PetInsList_b_u_50_0 = ::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*);
    struct Hook__get_PetInsList_b_u_50_0 { static constexpr ::std::uintptr_t rva = 0xEEE6D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_PetInsList>b__50_0"; using Fn = Fn__get_PetInsList_b_u_50_0; };
    ::System::Boolean _get_PetInsList_b_u_50_0(::RPG::Client::Pet::IPetInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETINSLIST_B_50_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::Pet::IPetInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PETMARBLE_PETMARBLEDATA_GET_PETINSLIST_B_50_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PetMarbleData) == 0x50, "PetMarbleData size mismatch");
static_assert(offsetof(PetMarbleData, m_ViewRow) == 0x10, "PetMarbleData.m_ViewRow offset mismatch");
static_assert(offsetof(PetMarbleData, m_CommonTalkIDList_k_u_BackingField) == 0x18, "PetMarbleData.m_CommonTalkIDList_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleData, m_BattleRow) == 0x20, "PetMarbleData.m_BattleRow offset mismatch");
static_assert(offsetof(PetMarbleData, m_PetInsList) == 0x28, "PetMarbleData.m_PetInsList offset mismatch");
static_assert(offsetof(PetMarbleData, m_Row) == 0x30, "PetMarbleData.m_Row offset mismatch");
static_assert(offsetof(PetMarbleData, m_SkillInfo) == 0x38, "PetMarbleData.m_SkillInfo offset mismatch");
static_assert(offsetof(PetMarbleData, m_TrialEndTime_k_u_BackingField) == 0x40, "PetMarbleData.m_TrialEndTime_k_u_BackingField offset mismatch");
static_assert(offsetof(PetMarbleData, m_CurAppearanceId) == 0x48, "PetMarbleData.m_CurAppearanceId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::PetMarble
