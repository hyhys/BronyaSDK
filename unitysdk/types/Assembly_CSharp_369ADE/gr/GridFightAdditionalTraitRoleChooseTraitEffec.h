#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE3E0520)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE3E0530)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE3E0580)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_UPDATESELECTEDROLETRAITIDS_OFFSET UNITYSDK_OFFSET(0xE3E0710)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE3E1650)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE3E16E0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE3E1860)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ADDTRAITOWNER_OFFSET UNITYSDK_OFFSET(0xE3E2840)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ISBASETRAITOWNER_OFFSET UNITYSDK_OFFSET(0xE3E2F70)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_SELECTEDROLEIDS_OFFSET UNITYSDK_OFFSET(0xE3E15B0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE3E3010)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE3E3050)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_HASONBOARDTHREESTARTRAITOWNER_OFFSET UNITYSDK_OFFSET(0xE3E27F0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_HASONBOARDNONTHREESTARTRAITOWNER_OFFSET UNITYSDK_OFFSET(0xE3E39D0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_HASONBOARDTHREESTARTRAITOWNER_OFFSET UNITYSDK_OFFSET(0xE3E3110)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_HASONBOARDNONTHREESTARTRAITOWNER_OFFSET UNITYSDK_OFFSET(0xE3E3A20)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE3E42E0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE3E4340)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE3E44C0)
#define RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETCANDIDATEROLES_OFFSET UNITYSDK_OFFSET(0xE3E49A0)

namespace RPG::Client {
namespace offsets {
struct GridFightAdditionalTraitRoleChooseTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68334u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE3E0520u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE3E0530u;
    static constexpr int kSlot_get_EffType = 21;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE3E0580u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_m_UpdateSelectedRoleTraitIDs = 0xE3E0710u;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE3E1650u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE3E16E0u;
    static constexpr int kSlot_GetShowIcon = 18;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE3E1860u;
    static constexpr int kSlot_GetShowMemberUIDs = 19;
    static constexpr ::std::uintptr_t kRva_m_AddTraitOwner = 0xE3E2840u;
    static constexpr ::std::uintptr_t kRva_m_IsBaseTraitOwner = 0xE3E2F70u;
    static constexpr ::std::uintptr_t kRva_get_SelectedRoleIDs = 0xE3E15B0u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE3E3010u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 20;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE3E3050u;
    static constexpr int kSlot_CanEdit = 22;
    static constexpr ::std::uintptr_t kRva_get_HasOnBoardThreeStarTraitOwner = 0xE3E27F0u;
    static constexpr ::std::uintptr_t kRva_get_HasOnBoardNonThreeStarTraitOwner = 0xE3E39D0u;
    static constexpr ::std::uintptr_t kRva_m_HasOnBoardThreeStarTraitOwner = 0xE3E3110u;
    static constexpr ::std::uintptr_t kRva_m_HasOnBoardNonThreeStarTraitOwner = 0xE3E3A20u;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE3E42E0u;
    static constexpr int kSlot_CanEditInPreparationState = 25;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE3E4340u;
    static constexpr int kSlot_GetEditIcon = 24;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE3E44C0u;
    static constexpr int kSlot_StartEdit = 23;
    static constexpr ::std::uintptr_t kRva_m_GetCandidateRoles = 0xE3E49A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightAdditionalTraitRoleChooseTraitEffect_TypeDefinitionIndex = 68334u;
#pragma pack(push, 1)
class GridFightAdditionalTraitRoleChooseTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightAdditionalTraitRoleChooseTraitEffect__u_u_c;
    ::MGBHKCMHDOK* m_Proto; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE3E0520u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE3E0530u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE3E0580u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_UpdateSelectedRoleTraitIDs = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateSelectedRoleTraitIDs { static constexpr ::std::uintptr_t rva = 0xE3E0710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateSelectedRoleTraitIDs"; using Fn = Fn_m_UpdateSelectedRoleTraitIDs; };
    ::System::Void m_UpdateSelectedRoleTraitIDs(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_UPDATESELECTEDROLETRAITIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_UPDATESELECTEDROLETRAITIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE3E1650u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE3E16E0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE3E1860u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_m_AddTraitOwner = ::System::Void (*)(void*, ::HEJJDLPNKMH*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_AddTraitOwner { static constexpr ::std::uintptr_t rva = 0xE3E2840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTraitOwner"; using Fn = Fn_m_AddTraitOwner; };
    ::System::Void m_AddTraitOwner(::HEJJDLPNKMH* a1, ::Il2CppObject* a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ADDTRAITOWNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEJJDLPNKMH*, ::Il2CppObject*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ADDTRAITOWNER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_m_IsBaseTraitOwner = ::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_IsBaseTraitOwner { static constexpr ::std::uintptr_t rva = 0xE3E2F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBaseTraitOwner"; using Fn = Fn_m_IsBaseTraitOwner; };
    ::System::Boolean m_IsBaseTraitOwner(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ISBASETRAITOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_ISBASETRAITOWNER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SelectedRoleIDs = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelectedRoleIDs { static constexpr ::std::uintptr_t rva = 0xE3E15B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelectedRoleIDs"; using Fn = Fn_get_SelectedRoleIDs; };
    ::Il2CppObject* get_SelectedRoleIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_SELECTEDROLEIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_SELECTEDROLEIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE3E3010u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE3E3050u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_HasOnBoardThreeStarTraitOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOnBoardThreeStarTraitOwner { static constexpr ::std::uintptr_t rva = 0xE3E27F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOnBoardThreeStarTraitOwner"; using Fn = Fn_get_HasOnBoardThreeStarTraitOwner; };
    ::System::Boolean get_HasOnBoardThreeStarTraitOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_HASONBOARDTHREESTARTRAITOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_HASONBOARDTHREESTARTRAITOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOnBoardNonThreeStarTraitOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOnBoardNonThreeStarTraitOwner { static constexpr ::std::uintptr_t rva = 0xE3E39D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOnBoardNonThreeStarTraitOwner"; using Fn = Fn_get_HasOnBoardNonThreeStarTraitOwner; };
    ::System::Boolean get_HasOnBoardNonThreeStarTraitOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_HASONBOARDNONTHREESTARTRAITOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GET_HASONBOARDNONTHREESTARTRAITOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasOnBoardThreeStarTraitOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasOnBoardThreeStarTraitOwner { static constexpr ::std::uintptr_t rva = 0xE3E3110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasOnBoardThreeStarTraitOwner"; using Fn = Fn_m_HasOnBoardThreeStarTraitOwner; };
    ::System::Boolean m_HasOnBoardThreeStarTraitOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_HASONBOARDTHREESTARTRAITOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_HASONBOARDTHREESTARTRAITOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HasOnBoardNonThreeStarTraitOwner = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_HasOnBoardNonThreeStarTraitOwner { static constexpr ::std::uintptr_t rva = 0xE3E3A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasOnBoardNonThreeStarTraitOwner"; using Fn = Fn_m_HasOnBoardNonThreeStarTraitOwner; };
    ::System::Boolean m_HasOnBoardNonThreeStarTraitOwner(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_HASONBOARDNONTHREESTARTRAITOWNER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_HASONBOARDNONTHREESTARTRAITOWNER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE3E42E0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE3E4340u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE3E44C0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_GetCandidateRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCandidateRoles { static constexpr ::std::uintptr_t rva = 0xE3E49A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCandidateRoles"; using Fn = Fn_m_GetCandidateRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_GetCandidateRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETCANDIDATEROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTADDITIONALTRAITROLECHOOSETRAITEFFECT_GETCANDIDATEROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightAdditionalTraitRoleChooseTraitEffect) == 0x38, "GridFightAdditionalTraitRoleChooseTraitEffect size mismatch");
static_assert(offsetof(GridFightAdditionalTraitRoleChooseTraitEffect, m_Proto) == 0x30, "GridFightAdditionalTraitRoleChooseTraitEffect.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
