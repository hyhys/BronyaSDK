#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE679690)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE679B80)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE679BD0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_SUBTRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE679C10)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE679CA0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_ONTRAITCHANGE_OFFSET UNITYSDK_OFFSET(0xE67A430)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE67A750)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE67A7A0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE67A7F0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE67AA20)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCURRENTMEMBERLIST_OFFSET UNITYSDK_OFFSET(0xE67AA60)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCHOOSEDMEMBER_OFFSET UNITYSDK_OFFSET(0xE67AAB0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SELECTMEMBER_OFFSET UNITYSDK_OFFSET(0xE67ABE0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_REGISTERACTION_OFFSET UNITYSDK_OFFSET(0xE67AE60)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYUID_OFFSET UNITYSDK_OFFSET(0xE67AEB0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITDESCBYROLEID_OFFSET UNITYSDK_OFFSET(0xE67B1C0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_HANDLEEVENT_OFFSET UNITYSDK_OFFSET(0xE67A180)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_INITEMBLEMEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE679880)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_HANDLEINACTIVE_OFFSET UNITYSDK_OFFSET(0xE67A500)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYROLE_OFFSET UNITYSDK_OFFSET(0xE67B0E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYNPC_OFFSET UNITYSDK_OFFSET(0xE67B160)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYROLETYPE_OFFSET UNITYSDK_OFFSET(0xE67B330)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYEQUIPMENT_OFFSET UNITYSDK_OFFSET(0xE67B550)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CREATESUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE67B740)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE67B860)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE67B8D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ISCHOOSED_OFFSET UNITYSDK_OFFSET(0xE67B980)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_CHOOSEDUID_OFFSET UNITYSDK_OFFSET(0xE66BBA0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_CHOOSEDUID_OFFSET UNITYSDK_OFFSET(0xE67A0F0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_LASTCHOOSEDUID_OFFSET UNITYSDK_OFFSET(0xE66BBE0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_LASTCHOOSEDUID_OFFSET UNITYSDK_OFFSET(0xE67A060)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_EMBLEMEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE67B9D0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_EMBLEMEQUIPIDS_OFFSET UNITYSDK_OFFSET(0xE67B9E0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0xE67B9F0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0xE67BA00)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ISSUBTRAITACTIVE_OFFSET UNITYSDK_OFFSET(0xE67BA10)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE67BAC0)
#define RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCHOOSEDMEMBER_B_14_0_OFFSET UNITYSDK_OFFSET(0xE67BB40)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitCoreRoleChooseEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68428u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_EffectRow = 0x30u;
    static constexpr ::std::size_t kField_m_CoreMemberUIDs = 0x38u;
    static constexpr ::std::size_t kField_m_EmblemEquipIDs_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_Action_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_GainFrontAvatarID = 0x50u;
    static constexpr ::std::size_t kField_m_LastChoosedUID = 0x54u;
    static constexpr ::std::size_t kField_m_ChoosedUID = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE679690u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE679B80u;
    static constexpr int kSlot_get_EffType = 21;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE679BD0u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 20;
    static constexpr ::std::uintptr_t kRva_get_SubTraitEffects = 0xE679C10u;
    static constexpr int kSlot_get_SubTraitEffects = 28;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE679CA0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_OnTraitChange = 0xE67A430u;
    static constexpr int kSlot_OnTraitChange = 17;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE67A750u;
    static constexpr int kSlot_GetShowIcon = 18;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE67A7A0u;
    static constexpr int kSlot_GetEditIcon = 24;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE67A7F0u;
    static constexpr int kSlot_StartEdit = 23;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE67AA20u;
    static constexpr int kSlot_GetShowMemberUIDs = 19;
    static constexpr ::std::uintptr_t kRva_GetCurrentMemberList = 0xE67AA60u;
    static constexpr ::std::uintptr_t kRva_GetChoosedMember = 0xE67AAB0u;
    static constexpr ::std::uintptr_t kRva_SelectMember = 0xE67ABE0u;
    static constexpr ::std::uintptr_t kRva_RegisterAction = 0xE67AE60u;
    static constexpr ::std::uintptr_t kRva_GetSubTraitConfigByUID = 0xE67AEB0u;
    static constexpr ::std::uintptr_t kRva_GetSubTraitDescByRoleID = 0xE67B1C0u;
    static constexpr ::std::uintptr_t kRva_m_HandleEvent = 0xE67A180u;
    static constexpr ::std::uintptr_t kRva_m_InitEmblemEquipIDs = 0xE679880u;
    static constexpr ::std::uintptr_t kRva_m_HandleInActive = 0xE67A500u;
    static constexpr ::std::uintptr_t kRva_m_GetSubTraitConfigByRole = 0xE67B0E0u;
    static constexpr ::std::uintptr_t kRva_m_GetSubTraitConfigByNpc = 0xE67B160u;
    static constexpr ::std::uintptr_t kRva_m_GetSubTraitConfigByRoleType = 0xE67B330u;
    static constexpr ::std::uintptr_t kRva_m_GetSubTraitConfigByEquipment = 0xE67B550u;
    static constexpr ::std::uintptr_t kRva_m_CreateSubTraitConfig = 0xE67B740u;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE67B860u;
    static constexpr int kSlot_CanEdit = 22;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE67B8D0u;
    static constexpr int kSlot_CanEditInPreparationState = 25;
    static constexpr ::std::uintptr_t kRva_get_IsChoosed = 0xE67B980u;
    static constexpr ::std::uintptr_t kRva_get_ChoosedUID = 0xE66BBA0u;
    static constexpr ::std::uintptr_t kRva_set_ChoosedUID = 0xE67A0F0u;
    static constexpr ::std::uintptr_t kRva_get_LastChoosedUID = 0xE66BBE0u;
    static constexpr ::std::uintptr_t kRva_set_LastChoosedUID = 0xE67A060u;
    static constexpr ::std::uintptr_t kRva_get_EmblemEquipIDs = 0xE67B9D0u;
    static constexpr ::std::uintptr_t kRva_set_EmblemEquipIDs = 0xE67B9E0u;
    static constexpr ::std::uintptr_t kRva_get_Action = 0xE67B9F0u;
    static constexpr ::std::uintptr_t kRva_set_Action = 0xE67BA00u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitActive = 0xE67BA10u;
    static constexpr int kSlot_get_IsSubTraitActive = 26;
    static constexpr ::std::uintptr_t kRva_get_CurrentSubTraitConfig = 0xE67BAC0u;
    static constexpr int kSlot_get_CurrentSubTraitConfig = 27;
    static constexpr ::std::uintptr_t kRva_m_GetChoosedMember_b_u_14_0 = 0xE67BB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitCoreRoleChooseEffect_TypeDefinitionIndex = 68428u;
#pragma pack(push, 1)
class GridFightTraitCoreRoleChooseEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c_u_DisplayClass15_0 = ::RPG::Client::GridFightTraitCoreRoleChooseEffect__u_u_c_u_DisplayClass15_0;
    using u_u_c_u_DisplayClass17_0 = ::RPG::Client::GridFightTraitCoreRoleChooseEffect__u_u_c_u_DisplayClass17_0;
    ::RPG::GameCore::GridFightTraitEffectIdConfigRow* m_EffectRow; // 0x30
    ::Il2CppList<::System::UInt32>* m_CoreMemberUIDs; // 0x38
    ::Il2CppList<::System::UInt32>* m_EmblemEquipIDs_k_u_BackingField; // 0x40
    ::RPG::Client::GridFightTraitCoreRoleChooseAction* m_Action_k_u_BackingField; // 0x48
    ::System::UInt32 m_GainFrontAvatarID; // 0x50
    ::System::UInt32 m_LastChoosedUID; // 0x54
    ::System::UInt32 m_ChoosedUID; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE679690u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE679B80u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE679BD0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_SubTraitEffects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitEffects { static constexpr ::std::uintptr_t rva = 0xE679C10u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_SubTraitEffects"; using Fn = Fn_get_SubTraitEffects; };
    ::Il2CppObject* get_SubTraitEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_SUBTRAITEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_SUBTRAITEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubTraitEffects() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE679CA0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_OnTraitChange = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OnTraitChange { static constexpr ::std::uintptr_t rva = 0xE67A430u; static constexpr int slot = 17; static constexpr ::std::string_view name = "OnTraitChange"; using Fn = Fn_OnTraitChange; };
    ::System::Void OnTraitChange(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_ONTRAITCHANGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_ONTRAITCHANGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTraitChange(::System::UInt32 a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE67A750u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE67A7A0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE67A7F0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE67AA20u; static constexpr int slot = 19; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_GetCurrentMemberList = ::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentMemberList { static constexpr ::std::uintptr_t rva = 0xE67AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentMemberList"; using Fn = Fn_GetCurrentMemberList; };
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* GetCurrentMemberList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCURRENTMEMBERLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCURRENTMEMBERLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChoosedMember = ::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*);
    struct Hook_GetChoosedMember { static constexpr ::std::uintptr_t rva = 0xE67AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChoosedMember"; using Fn = Fn_GetChoosedMember; };
    ::RPG::Client::GridFightGridMember* GetChoosedMember(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCHOOSEDMEMBER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGridMember* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCHOOSEDMEMBER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectMember = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SelectMember { static constexpr ::std::uintptr_t rva = 0xE67ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectMember"; using Fn = Fn_SelectMember; };
    ::System::Void SelectMember(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SELECTMEMBER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SELECTMEMBER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterAction = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitCoreRoleChooseAction*, const ::MethodInfo*);
    struct Hook_RegisterAction { static constexpr ::std::uintptr_t rva = 0xE67AE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterAction"; using Fn = Fn_RegisterAction; };
    ::System::Void RegisterAction(::RPG::Client::GridFightTraitCoreRoleChooseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_REGISTERACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitCoreRoleChooseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_REGISTERACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubTraitConfigByUID = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTraitConfigByUID { static constexpr ::std::uintptr_t rva = 0xE67AEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTraitConfigByUID"; using Fn = Fn_GetSubTraitConfigByUID; };
    ::RPG::Client::GridFightTraitSubTraitConfig* GetSubTraitConfigByUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYUID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYUID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSubTraitDescByRoleID = ::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetSubTraitDescByRoleID { static constexpr ::std::uintptr_t rva = 0xE67B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSubTraitDescByRoleID"; using Fn = Fn_GetSubTraitDescByRoleID; };
    ::RPG::Client::TextID GetSubTraitDescByRoleID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITDESCBYROLEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITDESCBYROLEID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HandleEvent = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleEvent { static constexpr ::std::uintptr_t rva = 0xE67A180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleEvent"; using Fn = Fn_m_HandleEvent; };
    ::System::Void m_HandleEvent(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_HANDLEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_HANDLEEVENT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitEmblemEquipIDs = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitEmblemEquipIDs { static constexpr ::std::uintptr_t rva = 0xE679880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitEmblemEquipIDs"; using Fn = Fn_m_InitEmblemEquipIDs; };
    ::System::Void m_InitEmblemEquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_INITEMBLEMEQUIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_INITEMBLEMEQUIPIDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_HandleInActive = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_HandleInActive { static constexpr ::std::uintptr_t rva = 0xE67A500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HandleInActive"; using Fn = Fn_m_HandleInActive; };
    ::System::Void m_HandleInActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_HANDLEINACTIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_HANDLEINACTIVE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetSubTraitConfigByRole = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetSubTraitConfigByRole { static constexpr ::std::uintptr_t rva = 0xE67B0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubTraitConfigByRole"; using Fn = Fn_m_GetSubTraitConfigByRole; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_GetSubTraitConfigByRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSubTraitConfigByNpc = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*);
    struct Hook_m_GetSubTraitConfigByNpc { static constexpr ::std::uintptr_t rva = 0xE67B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubTraitConfigByNpc"; using Fn = Fn_m_GetSubTraitConfigByNpc; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_GetSubTraitConfigByNpc(::RPG::Client::GridFightNPC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYNPC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightNPC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYNPC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSubTraitConfigByRoleType = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_m_GetSubTraitConfigByRoleType { static constexpr ::std::uintptr_t rva = 0xE67B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubTraitConfigByRoleType"; using Fn = Fn_m_GetSubTraitConfigByRoleType; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_GetSubTraitConfigByRoleType(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYROLETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYROLETYPE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetSubTraitConfigByEquipment = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightEquipComponent*, const ::MethodInfo*);
    struct Hook_m_GetSubTraitConfigByEquipment { static constexpr ::std::uintptr_t rva = 0xE67B550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetSubTraitConfigByEquipment"; using Fn = Fn_m_GetSubTraitConfigByEquipment; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_GetSubTraitConfigByEquipment(::RPG::Client::GridFightEquipComponent* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYEQUIPMENT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::RPG::Client::GridFightEquipComponent*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETSUBTRAITCONFIGBYEQUIPMENT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CreateSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_CreateSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE67B740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSubTraitConfig"; using Fn = Fn_m_CreateSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_CreateSubTraitConfig(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CREATESUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CREATESUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE67B860u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE67B8D0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1);
    }
    using Fn_get_IsChoosed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsChoosed { static constexpr ::std::uintptr_t rva = 0xE67B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsChoosed"; using Fn = Fn_get_IsChoosed; };
    ::System::Boolean get_IsChoosed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ISCHOOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ISCHOOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ChoosedUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChoosedUID { static constexpr ::std::uintptr_t rva = 0xE66BBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChoosedUID"; using Fn = Fn_get_ChoosedUID; };
    ::System::UInt32 get_ChoosedUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_CHOOSEDUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_CHOOSEDUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChoosedUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChoosedUID { static constexpr ::std::uintptr_t rva = 0xE67A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChoosedUID"; using Fn = Fn_set_ChoosedUID; };
    ::System::Void set_ChoosedUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_CHOOSEDUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_CHOOSEDUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastChoosedUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastChoosedUID { static constexpr ::std::uintptr_t rva = 0xE66BBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastChoosedUID"; using Fn = Fn_get_LastChoosedUID; };
    ::System::UInt32 get_LastChoosedUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_LASTCHOOSEDUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_LASTCHOOSEDUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastChoosedUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastChoosedUID { static constexpr ::std::uintptr_t rva = 0xE67A060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastChoosedUID"; using Fn = Fn_set_LastChoosedUID; };
    ::System::Void set_LastChoosedUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_LASTCHOOSEDUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_LASTCHOOSEDUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_EmblemEquipIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmblemEquipIDs { static constexpr ::std::uintptr_t rva = 0xE67B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmblemEquipIDs"; using Fn = Fn_get_EmblemEquipIDs; };
    ::Il2CppList<::System::UInt32>* get_EmblemEquipIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_EMBLEMEQUIPIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_EMBLEMEQUIPIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_EmblemEquipIDs = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_set_EmblemEquipIDs { static constexpr ::std::uintptr_t rva = 0xE67B9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EmblemEquipIDs"; using Fn = Fn_set_EmblemEquipIDs; };
    ::System::Void set_EmblemEquipIDs(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_EMBLEMEQUIPIDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_EMBLEMEQUIPIDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Action = ::RPG::Client::GridFightTraitCoreRoleChooseAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Action { static constexpr ::std::uintptr_t rva = 0xE67B9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Action"; using Fn = Fn_get_Action; };
    ::RPG::Client::GridFightTraitCoreRoleChooseAction* get_Action(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitCoreRoleChooseAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Action = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitCoreRoleChooseAction*, const ::MethodInfo*);
    struct Hook_set_Action { static constexpr ::std::uintptr_t rva = 0xE67BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Action"; using Fn = Fn_set_Action; };
    ::System::Void set_Action(::RPG::Client::GridFightTraitCoreRoleChooseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_ACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitCoreRoleChooseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_SET_ACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsSubTraitActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitActive { static constexpr ::std::uintptr_t rva = 0xE67BA10u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_IsSubTraitActive"; using Fn = Fn_get_IsSubTraitActive; };
    ::System::Boolean get_IsSubTraitActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ISSUBTRAITACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_ISSUBTRAITACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSubTraitActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_CurrentSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE67BAC0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_CurrentSubTraitConfig"; using Fn = Fn_get_CurrentSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* get_CurrentSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitSubTraitConfig* CallVirtual_get_CurrentSubTraitConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitSubTraitConfig*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_m_GetChoosedMember_b_u_14_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*);
    struct Hook_m_GetChoosedMember_b_u_14_0 { static constexpr ::std::uintptr_t rva = 0xE67BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<GetChoosedMember>b__14_0"; using Fn = Fn_m_GetChoosedMember_b_u_14_0; };
    ::System::Boolean m_GetChoosedMember_b_u_14_0(::RPG::Client::GridFightGridMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCHOOSEDMEMBER_B_14_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGridMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITCOREROLECHOOSEEFFECT_GETCHOOSEDMEMBER_B_14_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitCoreRoleChooseEffect) == 0x60, "GridFightTraitCoreRoleChooseEffect size mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_EffectRow) == 0x30, "GridFightTraitCoreRoleChooseEffect.m_EffectRow offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_CoreMemberUIDs) == 0x38, "GridFightTraitCoreRoleChooseEffect.m_CoreMemberUIDs offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_EmblemEquipIDs_k_u_BackingField) == 0x40, "GridFightTraitCoreRoleChooseEffect.m_EmblemEquipIDs_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_Action_k_u_BackingField) == 0x48, "GridFightTraitCoreRoleChooseEffect.m_Action_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_GainFrontAvatarID) == 0x50, "GridFightTraitCoreRoleChooseEffect.m_GainFrontAvatarID offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_LastChoosedUID) == 0x54, "GridFightTraitCoreRoleChooseEffect.m_LastChoosedUID offset mismatch");
static_assert(offsetof(GridFightTraitCoreRoleChooseEffect, m_ChoosedUID) == 0x58, "GridFightTraitCoreRoleChooseEffect.m_ChoosedUID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
