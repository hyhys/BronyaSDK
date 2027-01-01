#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE5001D0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE5001E0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE500230)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_TRYREFRESHLINKEFFECT_OFFSET UNITYSDK_OFFSET(0xE500350)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_HIDEMEMBERLINKEFFECTIMMEDIATE_OFFSET UNITYSDK_OFFSET(0xE500630)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_TRYREFRESHLINKEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE500540)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_PLAYROLETRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE500BE0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANSHOWMEMBERLINKEFFECT_OFFSET UNITYSDK_OFFSET(0xE5006A0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE500E80)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE501000)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE501200)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE501C90)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE501CF0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE501E70)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETMEMBERSONBOARDAFFECTED_OFFSET UNITYSDK_OFFSET(0xE5013C0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE5023E0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_LINKUIDS_OFFSET UNITYSDK_OFFSET(0xE500480)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_LINKROLES_OFFSET UNITYSDK_OFFSET(0xE502420)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETCURACTIVATEDREMARKDESC_OFFSET UNITYSDK_OFFSET(0xE502840)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETFRONTREMARKTEXT_OFFSET UNITYSDK_OFFSET(0xE502AE0)
#define RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_ISROWRELATEDTOROLEOREQUIP_OFFSET UNITYSDK_OFFSET(0xE503540)

namespace RPG::Client {
namespace offsets {
struct GridFightMemberLinkTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68449u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Proto = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE5001D0u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE5001E0u;
    static constexpr int kSlot_get_EffType = 21;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE500230u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_TryRefreshLinkEffect = 0xE500350u;
    static constexpr ::std::uintptr_t kRva_HideMemberLinkEffectImmediate = 0xE500630u;
    static constexpr ::std::uintptr_t kRva_m_TryRefreshLinkEffect = 0xE500540u;
    static constexpr ::std::uintptr_t kRva_PlayRoleTraitEffects = 0xE500BE0u;
    static constexpr ::std::uintptr_t kRva_m_CanShowMemberLinkEffect = 0xE5006A0u;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE500E80u;
    static constexpr int kSlot_GetShowIcon = 18;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE501000u;
    static constexpr int kSlot_GetShowMemberUIDs = 19;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE501200u;
    static constexpr int kSlot_CanEdit = 22;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE501C90u;
    static constexpr int kSlot_CanEditInPreparationState = 25;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE501CF0u;
    static constexpr int kSlot_GetEditIcon = 24;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE501E70u;
    static constexpr int kSlot_StartEdit = 23;
    static constexpr ::std::uintptr_t kRva_m_GetMembersOnBoardAffected = 0xE5013C0u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE5023E0u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 20;
    static constexpr ::std::uintptr_t kRva_get_LinkUIDs = 0xE500480u;
    static constexpr ::std::uintptr_t kRva_get_LinkRoles = 0xE502420u;
    static constexpr ::std::uintptr_t kRva_GetCurActivatedRemarkDesc = 0xE502840u;
    static constexpr ::std::uintptr_t kRva_GetFrontRemarkText = 0xE502AE0u;
    static constexpr ::std::uintptr_t kRva_m_IsRowRelatedToRoleOrEquip = 0xE503540u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightMemberLinkTraitEffect_TypeDefinitionIndex = 68449u;
#pragma pack(push, 1)
class GridFightMemberLinkTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightMemberLinkTraitEffect__u_u_c;
    using u_u_c_u_DisplayClass7_0 = ::RPG::Client::GridFightMemberLinkTraitEffect__u_u_c_u_DisplayClass7_0;
    ::MGBHKCMHDOK* m_Proto; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE5001D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE5001E0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE500230u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_TryRefreshLinkEffect = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_TryRefreshLinkEffect { static constexpr ::std::uintptr_t rva = 0xE500350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryRefreshLinkEffect"; using Fn = Fn_TryRefreshLinkEffect; };
    ::System::Void TryRefreshLinkEffect(::RPG::Client::GridFightEffectController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_TRYREFRESHLINKEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_TRYREFRESHLINKEFFECT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HideMemberLinkEffectImmediate = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_HideMemberLinkEffectImmediate { static constexpr ::std::uintptr_t rva = 0xE500630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HideMemberLinkEffectImmediate"; using Fn = Fn_HideMemberLinkEffectImmediate; };
    ::System::Void HideMemberLinkEffectImmediate(::RPG::Client::GridFightEffectController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_HIDEMEMBERLINKEFFECTIMMEDIATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_HIDEMEMBERLINKEFFECTIMMEDIATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_TryRefreshLinkEffect = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_m_TryRefreshLinkEffect { static constexpr ::std::uintptr_t rva = 0xE500540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryRefreshLinkEffect"; using Fn = Fn_m_TryRefreshLinkEffect; };
    ::System::Void m_TryRefreshLinkEffect(::Il2CppList<::System::UInt32>* a1, ::RPG::Client::GridFightEffectController* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_TRYREFRESHLINKEFFECT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_TRYREFRESHLINKEFFECT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_PlayRoleTraitEffects = ::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*);
    struct Hook_PlayRoleTraitEffects { static constexpr ::std::uintptr_t rva = 0xE500BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PlayRoleTraitEffects"; using Fn = Fn_PlayRoleTraitEffects; };
    ::System::Void PlayRoleTraitEffects(::RPG::Client::GridFightEffectController* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_PLAYROLETRAITEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightEffectController*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_PLAYROLETRAITEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanShowMemberLinkEffect = ::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CanShowMemberLinkEffect { static constexpr ::std::uintptr_t rva = 0xE5006A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanShowMemberLinkEffect"; using Fn = Fn_m_CanShowMemberLinkEffect; };
    ::System::Boolean m_CanShowMemberLinkEffect(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANSHOWMEMBERLINKEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANSHOWMEMBERLINKEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE500E80u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE501000u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE501200u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE501C90u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE501CF0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE501E70u; static constexpr int slot = 23; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_m_GetMembersOnBoardAffected = ::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetMembersOnBoardAffected { static constexpr ::std::uintptr_t rva = 0xE5013C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMembersOnBoardAffected"; using Fn = Fn_m_GetMembersOnBoardAffected; };
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* m_GetMembersOnBoardAffected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETMEMBERSONBOARDAFFECTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETMEMBERSONBOARDAFFECTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE5023E0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_LinkUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkUIDs { static constexpr ::std::uintptr_t rva = 0xE500480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkUIDs"; using Fn = Fn_get_LinkUIDs; };
    ::Il2CppList<::System::UInt32>* get_LinkUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_LINKUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_LINKUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LinkRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LinkRoles { static constexpr ::std::uintptr_t rva = 0xE502420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LinkRoles"; using Fn = Fn_get_LinkRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_LinkRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_LINKROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GET_LINKROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurActivatedRemarkDesc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurActivatedRemarkDesc { static constexpr ::std::uintptr_t rva = 0xE502840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurActivatedRemarkDesc"; using Fn = Fn_GetCurActivatedRemarkDesc; };
    ::System::String* GetCurActivatedRemarkDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETCURACTIVATEDREMARKDESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETCURACTIVATEDREMARKDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetFrontRemarkText = ::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetFrontRemarkText { static constexpr ::std::uintptr_t rva = 0xE502AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFrontRemarkText"; using Fn = Fn_GetFrontRemarkText; };
    ::System::String* GetFrontRemarkText(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETFRONTREMARKTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_GETFRONTREMARKTEXT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsRowRelatedToRoleOrEquip = ::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitRemarkRow*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_IsRowRelatedToRoleOrEquip { static constexpr ::std::uintptr_t rva = 0xE503540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRowRelatedToRoleOrEquip"; using Fn = Fn_m_IsRowRelatedToRoleOrEquip; };
    ::System::Boolean m_IsRowRelatedToRoleOrEquip(::RPG::GameCore::GridFightTraitRemarkRow* a1, ::System::UInt32 a2, ::Il2CppList<::System::UInt32>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_ISROWRELATEDTOROLEOREQUIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GridFightTraitRemarkRow*, ::System::UInt32, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTMEMBERLINKTRAITEFFECT_ISROWRELATEDTOROLEOREQUIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightMemberLinkTraitEffect) == 0x38, "GridFightMemberLinkTraitEffect size mismatch");
static_assert(offsetof(GridFightMemberLinkTraitEffect, m_Proto) == 0x30, "GridFightMemberLinkTraitEffect.m_Proto offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
