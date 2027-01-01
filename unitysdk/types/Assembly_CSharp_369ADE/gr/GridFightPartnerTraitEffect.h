#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTraitEffectBase.h"

#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xE53CDD0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CCTOR_OFFSET UNITYSDK_OFFSET(0xE53F600)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_EFFTYPE_OFFSET UNITYSDK_OFFSET(0xE53D210)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_COPYEFFECTWITHOVERRIDEEQUIPID_OFFSET UNITYSDK_OFFSET(0xE53D260)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET UNITYSDK_OFFSET(0xE53D3F0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_SUBTRAITEFFECTS_OFFSET UNITYSDK_OFFSET(0xE53D430)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_ONUPDATE_OFFSET UNITYSDK_OFFSET(0xE53D4C0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET UNITYSDK_OFFSET(0xE53DB10)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ISSUBTRAITACTIVE_OFFSET UNITYSDK_OFFSET(0xE53DC10)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE53DC90)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CHOOSEROLEUID_OFFSET UNITYSDK_OFFSET(0xE53E060)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_CHOOSEROLEUID_OFFSET UNITYSDK_OFFSET(0xE53E070)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_LASTCHOOSEROLEUID_OFFSET UNITYSDK_OFFSET(0xE53E080)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_LASTCHOOSEROLEUID_OFFSET UNITYSDK_OFFSET(0xE53E090)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CHOOSEDROLE_OFFSET UNITYSDK_OFFSET(0xE53D860)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITCONFIGS_OFFSET UNITYSDK_OFFSET(0xE53E0A0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITS_OFFSET UNITYSDK_OFFSET(0xE53E2A0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_EQUIPCONFIG_OFFSET UNITYSDK_OFFSET(0xE53E500)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE53E5C0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE53E790)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE53E820)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETSHOWICON_OFFSET UNITYSDK_OFFSET(0xE53E8A0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET UNITYSDK_OFFSET(0xE53E970)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCOPYEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xE53EB10)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCOPYEQUIPDATA_OFFSET_2 UNITYSDK_OFFSET(0xE53C5C0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCURRENTSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE53DCE0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCHOOSEROWBYROLE_OFFSET UNITYSDK_OFFSET(0xE53C740)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_REGISTERPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE53EBA0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_INITROLECHOOSECONFIGCACHE_OFFSET UNITYSDK_OFFSET(0xE53CE50)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CURPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE53EBF0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_CURPENDINGACTION_OFFSET UNITYSDK_OFFSET(0xE53EC00)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_INPENDING_OFFSET UNITYSDK_OFFSET(0xE53EC10)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ROLEOPTIONS_OFFSET UNITYSDK_OFFSET(0xE53E620)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_STARTEDIT_OFFSET UNITYSDK_OFFSET(0xE53F070)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ENHANCETRAITID_OFFSET UNITYSDK_OFFSET(0xE53F2A0)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SELECTPARTNER_OFFSET UNITYSDK_OFFSET(0xE53F340)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCURROLEOPTIONSFROMTEAM_OFFSET UNITYSDK_OFFSET(0xE53EC70)
#define RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITS_B_27_1_OFFSET UNITYSDK_OFFSET(0xE53F720)

namespace RPG::Client {
namespace offsets {
struct GridFightPartnerTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68454u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_OverrideEquipItemConfig = 0x30u;
    static constexpr ::std::size_t kField_m_CurPendingAction_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_LastChooseRoleUID_k_u_BackingField = 0x40u;
    static constexpr ::std::size_t kField_m_ChooseRoleUID_k_u_BackingField = 0x44u;
    static constexpr ::std::uint32_t kStatic_m_RoleChooseRowByRoleID = 0x12E30u;
    static constexpr ::std::uint32_t kStatic_m_RoleChooseRowByEquipID = 0x12E38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE53CDD0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE53F600u;
    static constexpr ::std::uintptr_t kRva_get_EffType = 0xE53D210u;
    static constexpr int kSlot_get_EffType = 28;
    static constexpr ::std::uintptr_t kRva_CopyEffectWithOverrideEquipID = 0xE53D260u;
    static constexpr ::std::uintptr_t kRva_get_NeedPlayActiveEffect = 0xE53D3F0u;
    static constexpr int kSlot_get_NeedPlayActiveEffect = 27;
    static constexpr ::std::uintptr_t kRva_get_SubTraitEffects = 0xE53D430u;
    static constexpr int kSlot_get_SubTraitEffects = 20;
    static constexpr ::std::uintptr_t kRva_OnUpdate = 0xE53D4C0u;
    static constexpr int kSlot_OnUpdate = 15;
    static constexpr ::std::uintptr_t kRva_m_OnEquipComponentCollectionChanged = 0xE53DB10u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitActive = 0xE53DC10u;
    static constexpr int kSlot_get_IsSubTraitActive = 18;
    static constexpr ::std::uintptr_t kRva_get_CurrentSubTraitConfig = 0xE53DC90u;
    static constexpr int kSlot_get_CurrentSubTraitConfig = 19;
    static constexpr ::std::uintptr_t kRva_get_ChooseRoleUID = 0xE53E060u;
    static constexpr ::std::uintptr_t kRva_set_ChooseRoleUID = 0xE53E070u;
    static constexpr ::std::uintptr_t kRva_get_LastChooseRoleUID = 0xE53E080u;
    static constexpr ::std::uintptr_t kRva_set_LastChooseRoleUID = 0xE53E090u;
    static constexpr ::std::uintptr_t kRva_get_ChoosedRole = 0xE53D860u;
    static constexpr ::std::uintptr_t kRva_get_BonusTraitConfigs = 0xE53E0A0u;
    static constexpr ::std::uintptr_t kRva_get_BonusTraits = 0xE53E2A0u;
    static constexpr ::std::uintptr_t kRva_get_EquipConfig = 0xE53E500u;
    static constexpr ::std::uintptr_t kRva_CanEdit = 0xE53E5C0u;
    static constexpr int kSlot_CanEdit = 21;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE53E790u;
    static constexpr int kSlot_CanEditInPreparationState = 24;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE53E820u;
    static constexpr int kSlot_GetEditIcon = 23;
    static constexpr ::std::uintptr_t kRva_GetShowIcon = 0xE53E8A0u;
    static constexpr int kSlot_GetShowIcon = 25;
    static constexpr ::std::uintptr_t kRva_GetShowMemberUIDs = 0xE53E970u;
    static constexpr int kSlot_GetShowMemberUIDs = 26;
    static constexpr ::std::uintptr_t kRva_GetCopyEquipData = 0xE53EB10u;
    static constexpr ::std::uintptr_t kRva_GetCopyEquipData_2 = 0xE53C5C0u;
    static constexpr ::std::uintptr_t kRva_m_GetCurrentSubTraitConfig = 0xE53DCE0u;
    static constexpr ::std::uintptr_t kRva_GetChooseRowByRole = 0xE53C740u;
    static constexpr ::std::uintptr_t kRva_RegisterPendingAction = 0xE53EBA0u;
    static constexpr ::std::uintptr_t kRva_m_InitRoleChooseConfigCache = 0xE53CE50u;
    static constexpr ::std::uintptr_t kRva_get_CurPendingAction = 0xE53EBF0u;
    static constexpr ::std::uintptr_t kRva_set_CurPendingAction = 0xE53EC00u;
    static constexpr ::std::uintptr_t kRva_get_InPending = 0xE53EC10u;
    static constexpr ::std::uintptr_t kRva_get_RoleOptions = 0xE53E620u;
    static constexpr ::std::uintptr_t kRva_StartEdit = 0xE53F070u;
    static constexpr int kSlot_StartEdit = 22;
    static constexpr ::std::uintptr_t kRva_get_EnhanceTraitID = 0xE53F2A0u;
    static constexpr ::std::uintptr_t kRva_SelectPartner = 0xE53F340u;
    static constexpr ::std::uintptr_t kRva_m_GetCurRoleOptionsFromTeam = 0xE53EC70u;
    static constexpr ::std::uintptr_t kRva__get_BonusTraits_b_u_27_1 = 0xE53F720u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightPartnerTraitEffect_TypeDefinitionIndex = 68454u;
#pragma pack(push, 1)
class GridFightPartnerTraitEffect : public ::RPG::Client::GridFightTraitEffectBase {
public:
    using u_u_c = ::RPG::Client::GridFightPartnerTraitEffect__u_u_c;
    using u_u_c_u_DisplayClass53_0 = ::RPG::Client::GridFightPartnerTraitEffect__u_u_c_u_DisplayClass53_0;
    ::RPG::Client::GridFightEquipItemConfig* m_OverrideEquipItemConfig; // 0x30
    ::RPG::Client::GridFightPartnerChooseAction* m_CurPendingAction_k_u_BackingField; // 0x38
    ::System::UInt32 m_LastChooseRoleUID_k_u_BackingField; // 0x40
    ::System::UInt32 m_ChooseRoleUID_k_u_BackingField; // 0x44
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightRoleChooseRow*>** StaticGet_m_RoleChooseRowByRoleID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightRoleChooseRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect_TypeDefinitionIndex, 0x12E30u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightRoleChooseRow*>** StaticGet_m_RoleChooseRowByEquipID() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::RPG::GameCore::GridFightRoleChooseRow*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightPartnerTraitEffect_TypeDefinitionIndex, 0x12E38u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE53CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::RPG::Client::GridFightTrait* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE53F600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_EffType = ::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffType { static constexpr ::std::uintptr_t rva = 0xE53D210u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_EffType"; using Fn = Fn_get_EffType; };
    ::RPG::Client::GridFightTraitEffectEffType get_EffType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_EFFTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitEffectEffType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_EFFTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitEffectEffType CallVirtual_get_EffType() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitEffectEffType>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_CopyEffectWithOverrideEquipID = ::RPG::Client::GridFightPartnerTraitEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CopyEffectWithOverrideEquipID { static constexpr ::std::uintptr_t rva = 0xE53D260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CopyEffectWithOverrideEquipID"; using Fn = Fn_CopyEffectWithOverrideEquipID; };
    ::RPG::Client::GridFightPartnerTraitEffect* CopyEffectWithOverrideEquipID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_COPYEFFECTWITHOVERRIDEEQUIPID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPartnerTraitEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_COPYEFFECTWITHOVERRIDEEQUIPID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_NeedPlayActiveEffect = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_NeedPlayActiveEffect { static constexpr ::std::uintptr_t rva = 0xE53D3F0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_NeedPlayActiveEffect"; using Fn = Fn_get_NeedPlayActiveEffect; };
    ::System::Boolean get_NeedPlayActiveEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_NEEDPLAYACTIVEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_NeedPlayActiveEffect() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_SubTraitEffects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitEffects { static constexpr ::std::uintptr_t rva = 0xE53D430u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_SubTraitEffects"; using Fn = Fn_get_SubTraitEffects; };
    ::Il2CppObject* get_SubTraitEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_SUBTRAITEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_SUBTRAITEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_get_SubTraitEffects() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_OnUpdate = ::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*);
    struct Hook_OnUpdate { static constexpr ::std::uintptr_t rva = 0xE53D4C0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "OnUpdate"; using Fn = Fn_OnUpdate; };
    ::System::Void OnUpdate(::MGBHKCMHDOK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_ONUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MGBHKCMHDOK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_ONUPDATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnUpdate(::MGBHKCMHDOK* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_m_OnEquipComponentCollectionChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnEquipComponentCollectionChanged { static constexpr ::std::uintptr_t rva = 0xE53DB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnEquipComponentCollectionChanged"; using Fn = Fn_m_OnEquipComponentCollectionChanged; };
    ::System::Void m_OnEquipComponentCollectionChanged(::Il2CppObject* a1, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::Collections::Specialized::NotifyCollectionChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_ONEQUIPCOMPONENTCOLLECTIONCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IsSubTraitActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitActive { static constexpr ::std::uintptr_t rva = 0xE53DC10u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_IsSubTraitActive"; using Fn = Fn_get_IsSubTraitActive; };
    ::System::Boolean get_IsSubTraitActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ISSUBTRAITACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ISSUBTRAITACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsSubTraitActive() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_CurrentSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE53DC90u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_CurrentSubTraitConfig"; using Fn = Fn_get_CurrentSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* get_CurrentSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CURRENTSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::GridFightTraitSubTraitConfig* CallVirtual_get_CurrentSubTraitConfig() {
        return ::unitysdk::invoke_virtual<::RPG::Client::GridFightTraitSubTraitConfig*>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_ChooseRoleUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChooseRoleUID { static constexpr ::std::uintptr_t rva = 0xE53E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChooseRoleUID"; using Fn = Fn_get_ChooseRoleUID; };
    ::System::UInt32 get_ChooseRoleUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CHOOSEROLEUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CHOOSEROLEUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ChooseRoleUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ChooseRoleUID { static constexpr ::std::uintptr_t rva = 0xE53E070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChooseRoleUID"; using Fn = Fn_set_ChooseRoleUID; };
    ::System::Void set_ChooseRoleUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_CHOOSEROLEUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_CHOOSEROLEUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LastChooseRoleUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastChooseRoleUID { static constexpr ::std::uintptr_t rva = 0xE53E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastChooseRoleUID"; using Fn = Fn_get_LastChooseRoleUID; };
    ::System::UInt32 get_LastChooseRoleUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_LASTCHOOSEROLEUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_LASTCHOOSEROLEUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastChooseRoleUID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LastChooseRoleUID { static constexpr ::std::uintptr_t rva = 0xE53E090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastChooseRoleUID"; using Fn = Fn_set_LastChooseRoleUID; };
    ::System::Void set_LastChooseRoleUID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_LASTCHOOSEROLEUID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_LASTCHOOSEROLEUID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ChoosedRole = ::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ChoosedRole { static constexpr ::std::uintptr_t rva = 0xE53D860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChoosedRole"; using Fn = Fn_get_ChoosedRole; };
    ::RPG::Client::GridFightRole* get_ChoosedRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CHOOSEDROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CHOOSEDROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusTraitConfigs = ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusTraitConfigs { static constexpr ::std::uintptr_t rva = 0xE53E0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusTraitConfigs"; using Fn = Fn_get_BonusTraitConfigs; };
    ::Il2CppList<::RPG::Client::GridFightTraitConfig*>* get_BonusTraitConfigs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITCONFIGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BonusTraits = ::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BonusTraits { static constexpr ::std::uintptr_t rva = 0xE53E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BonusTraits"; using Fn = Fn_get_BonusTraits; };
    ::Il2CppList<::RPG::Client::GridFightTrait*>* get_BonusTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipConfig = ::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipConfig { static constexpr ::std::uintptr_t rva = 0xE53E500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipConfig"; using Fn = Fn_get_EquipConfig; };
    ::RPG::Client::GridFightEquipItemConfig* get_EquipConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_EQUIPCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_EQUIPCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CanEdit { static constexpr ::std::uintptr_t rva = 0xE53E5C0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CanEdit"; using Fn = Fn_CanEdit; };
    ::System::Boolean CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEdit() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE53E790u; static constexpr int slot = 24; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE53E820u; static constexpr int slot = 23; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetEditIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_GetShowIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowIcon { static constexpr ::std::uintptr_t rva = 0xE53E8A0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "GetShowIcon"; using Fn = Fn_GetShowIcon; };
    ::System::String* GetShowIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETSHOWICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETSHOWICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetShowIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_GetShowMemberUIDs = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShowMemberUIDs { static constexpr ::std::uintptr_t rva = 0xE53E970u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetShowMemberUIDs"; using Fn = Fn_GetShowMemberUIDs; };
    ::Il2CppList<::System::UInt32>* GetShowMemberUIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETSHOWMEMBERUIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::UInt32>* CallVirtual_GetShowMemberUIDs() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetCopyEquipData = ::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCopyEquipData { static constexpr ::std::uintptr_t rva = 0xE53EB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCopyEquipData"; using Fn = Fn_GetCopyEquipData; };
    ::RPG::Client::GridFightEquipItemData* GetCopyEquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCOPYEQUIPDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCOPYEQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCopyEquipData_2 = ::RPG::Client::GridFightEquipItemData* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GetCopyEquipData_2 { static constexpr ::std::uintptr_t rva = 0xE53C5C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCopyEquipData"; using Fn = Fn_GetCopyEquipData_2; };
    static ::RPG::Client::GridFightEquipItemData* GetCopyEquipData_2(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCOPYEQUIPDATA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightEquipItemData* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCOPYEQUIPDATA_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetCurrentSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurrentSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE53DCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurrentSubTraitConfig"; using Fn = Fn_m_GetCurrentSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* m_GetCurrentSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCURRENTSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCURRENTSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetChooseRowByRole = ::RPG::GameCore::GridFightRoleChooseRow* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*);
    struct Hook_GetChooseRowByRole { static constexpr ::std::uintptr_t rva = 0xE53C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetChooseRowByRole"; using Fn = Fn_GetChooseRowByRole; };
    static ::RPG::GameCore::GridFightRoleChooseRow* GetChooseRowByRole(::RPG::Client::GridFightRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCHOOSEROWBYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightRoleChooseRow* (*)(::RPG::Client::GridFightRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCHOOSEROWBYROLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_RegisterPendingAction = ::System::Void (*)(void*, ::RPG::Client::GridFightPartnerChooseAction*, const ::MethodInfo*);
    struct Hook_RegisterPendingAction { static constexpr ::std::uintptr_t rva = 0xE53EBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterPendingAction"; using Fn = Fn_RegisterPendingAction; };
    ::System::Void RegisterPendingAction(::RPG::Client::GridFightPartnerChooseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_REGISTERPENDINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPartnerChooseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_REGISTERPENDINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_InitRoleChooseConfigCache = ::System::Void (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_InitRoleChooseConfigCache { static constexpr ::std::uintptr_t rva = 0xE53CE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRoleChooseConfigCache"; using Fn = Fn_m_InitRoleChooseConfigCache; };
    static ::System::Void m_InitRoleChooseConfigCache(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_INITROLECHOOSECONFIGCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_INITROLECHOOSECONFIGCACHE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurPendingAction = ::RPG::Client::GridFightPartnerChooseAction* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurPendingAction { static constexpr ::std::uintptr_t rva = 0xE53EBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurPendingAction"; using Fn = Fn_get_CurPendingAction; };
    ::RPG::Client::GridFightPartnerChooseAction* get_CurPendingAction(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CURPENDINGACTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightPartnerChooseAction* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_CURPENDINGACTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CurPendingAction = ::System::Void (*)(void*, ::RPG::Client::GridFightPartnerChooseAction*, const ::MethodInfo*);
    struct Hook_set_CurPendingAction { static constexpr ::std::uintptr_t rva = 0xE53EC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CurPendingAction"; using Fn = Fn_set_CurPendingAction; };
    ::System::Void set_CurPendingAction(::RPG::Client::GridFightPartnerChooseAction* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_CURPENDINGACTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightPartnerChooseAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SET_CURPENDINGACTION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InPending { static constexpr ::std::uintptr_t rva = 0xE53EC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InPending"; using Fn = Fn_get_InPending; };
    ::System::Boolean get_InPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_INPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_INPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleOptions = ::Il2CppList<::RPG::Client::GridFightPartnerOption*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleOptions { static constexpr ::std::uintptr_t rva = 0xE53E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleOptions"; using Fn = Fn_get_RoleOptions; };
    ::Il2CppList<::RPG::Client::GridFightPartnerOption*>* get_RoleOptions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ROLEOPTIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightPartnerOption*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ROLEOPTIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_StartEdit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_StartEdit { static constexpr ::std::uintptr_t rva = 0xE53F070u; static constexpr int slot = 22; static constexpr ::std::string_view name = "StartEdit"; using Fn = Fn_StartEdit; };
    ::System::Void StartEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_STARTEDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_STARTEDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_StartEdit() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_EnhanceTraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EnhanceTraitID { static constexpr ::std::uintptr_t rva = 0xE53F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnhanceTraitID"; using Fn = Fn_get_EnhanceTraitID; };
    ::System::UInt32 get_EnhanceTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ENHANCETRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_ENHANCETRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SelectPartner = ::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SelectPartner { static constexpr ::std::uintptr_t rva = 0xE53F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SelectPartner"; using Fn = Fn_SelectPartner; };
    ::System::Void SelectPartner(::System::Int32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SELECTPARTNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_SELECTPARTNER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_GetCurRoleOptionsFromTeam = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetCurRoleOptionsFromTeam { static constexpr ::std::uintptr_t rva = 0xE53EC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetCurRoleOptionsFromTeam"; using Fn = Fn_m_GetCurRoleOptionsFromTeam; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_GetCurRoleOptionsFromTeam(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCURROLEOPTIONSFROMTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GETCURROLEOPTIONSFROMTEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_BonusTraits_b_u_27_1 = ::RPG::Client::GridFightTrait* (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*);
    struct Hook__get_BonusTraits_b_u_27_1 { static constexpr ::std::uintptr_t rva = 0xE53F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_BonusTraits>b__27_1"; using Fn = Fn__get_BonusTraits_b_u_27_1; };
    ::RPG::Client::GridFightTrait* _get_BonusTraits_b_u_27_1(::RPG::Client::GridFightTraitConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITS_B_27_1_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(void*, ::RPG::Client::GridFightTraitConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTPARTNERTRAITEFFECT_GET_BONUSTRAITS_B_27_1_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightPartnerTraitEffect) == 0x48, "GridFightPartnerTraitEffect size mismatch");
static_assert(offsetof(GridFightPartnerTraitEffect, m_OverrideEquipItemConfig) == 0x30, "GridFightPartnerTraitEffect.m_OverrideEquipItemConfig offset mismatch");
static_assert(offsetof(GridFightPartnerTraitEffect, m_CurPendingAction_k_u_BackingField) == 0x38, "GridFightPartnerTraitEffect.m_CurPendingAction_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPartnerTraitEffect, m_LastChooseRoleUID_k_u_BackingField) == 0x40, "GridFightPartnerTraitEffect.m_LastChooseRoleUID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightPartnerTraitEffect, m_ChooseRoleUID_k_u_BackingField) == 0x44, "GridFightPartnerTraitEffect.m_ChooseRoleUID_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
