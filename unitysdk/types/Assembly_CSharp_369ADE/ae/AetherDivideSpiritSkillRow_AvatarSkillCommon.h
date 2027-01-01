#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"
#include "unitysdk/types/ReferencePool_EE24B7/AutoReleaseReferenceState.h"

#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_CTOR_OFFSET UNITYSDK_OFFSET(0xFA17D80)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_WRAPTYPE_OFFSET UNITYSDK_OFFSET(0xFA175E0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xFA175F0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_SET_REFERENCESTATE_OFFSET UNITYSDK_OFFSET(0xFA17600)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_ONALLOC_OFFSET UNITYSDK_OFFSET(0xFA17610)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0xFA17690)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_MARKMANUALRELEASE_OFFSET UNITYSDK_OFFSET(0xFA176E0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_CLEAR_OFFSET UNITYSDK_OFFSET(0xFA17730)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_RELEASETOPOOL_OFFSET UNITYSDK_OFFSET(0xFA17780)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_BIND_OFFSET UNITYSDK_OFFSET(0xFA177F0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLID_OFFSET UNITYSDK_OFFSET(0xFA17840)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xFA17860)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTRIGGERKEY_OFFSET UNITYSDK_OFFSET(0xFA17870)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_ATTACKTYPE_OFFSET UNITYSDK_OFFSET(0xFA17890)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPBASE_OFFSET UNITYSDK_OFFSET(0xFA178B0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPNEED_OFFSET UNITYSDK_OFFSET(0xFA178D0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPMULTIPLERATIO_OFFSET UNITYSDK_OFFSET(0xFA178F0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_BPADD_OFFSET UNITYSDK_OFFSET(0xFA17910)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_BPNEED_OFFSET UNITYSDK_OFFSET(0xFA17930)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLEPARAMLIST_OFFSET UNITYSDK_OFFSET(0xFA17950)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0xFA17970)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLCOMBOVALUEDELTA_OFFSET UNITYSDK_OFFSET(0xFA17990)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLEFFECT_OFFSET UNITYSDK_OFFSET(0xFA179B0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_EXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFA179D0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_STANCEDAMAGEDISPLAY_OFFSET UNITYSDK_OFFSET(0xFA179F0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLNAME_OFFSET UNITYSDK_OFFSET(0xFA17A00)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTAG_OFFSET UNITYSDK_OFFSET(0xFA17A30)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTYPEDESC_OFFSET UNITYSDK_OFFSET(0xFA17A60)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLICON_OFFSET UNITYSDK_OFFSET(0xFA17A90)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_ULTRASKILLICON_OFFSET UNITYSDK_OFFSET(0xFA17AB0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLDESC_OFFSET UNITYSDK_OFFSET(0xFA17AD0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLESKILLDESC_OFFSET UNITYSDK_OFFSET(0xFA17B00)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0xFA17B30)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_INITCOOLDOWN_OFFSET UNITYSDK_OFFSET(0xFA17B50)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_COOLDOWN_OFFSET UNITYSDK_OFFSET(0xFA17B60)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_DELAYRATIO_OFFSET UNITYSDK_OFFSET(0xFA17B70)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWSTANCELIST_OFFSET UNITYSDK_OFFSET(0xFA17BC0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_MAXLEVEL_OFFSET UNITYSDK_OFFSET(0xFA17C10)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPLEVELCOND_OFFSET UNITYSDK_OFFSET(0xFA17C20)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPRANKCOND_OFFSET UNITYSDK_OFFSET(0xFA17C30)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPCOSTLIST_OFFSET UNITYSDK_OFFSET(0xFA17C40)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWDAMAGELIST_OFFSET UNITYSDK_OFFSET(0xFA17C50)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWHEALLIST_OFFSET UNITYSDK_OFFSET(0xFA17C60)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPADD_OFFSET UNITYSDK_OFFSET(0xFA17C70)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_STANCEDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xFA17CB0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RATEDSKILLTREEID_OFFSET UNITYSDK_OFFSET(0xFA17CC0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RATEDRANKID_OFFSET UNITYSDK_OFFSET(0xFA17CD0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RELATEDEXRANKIDLIST_OFFSET UNITYSDK_OFFSET(0xFA17CE0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLCATEGORY_OFFSET UNITYSDK_OFFSET(0xFA17CF0)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLNEED_OFFSET UNITYSDK_OFFSET(0xFA17D10)
#define RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_HIDEINUI_OFFSET UNITYSDK_OFFSET(0xFA17D70)

namespace RPG::GameCore {
namespace offsets {
struct AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58906u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Row = 0x10u;
    static constexpr ::std::size_t kField_m_ReferenceState_k_u_BackingField = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFA17D80u;
    static constexpr ::std::uintptr_t kRva_get_WrapType = 0xFA175E0u;
    static constexpr int kSlot_get_WrapType = 4;
    static constexpr ::std::uintptr_t kRva_get_ReferenceState = 0xFA175F0u;
    static constexpr int kSlot_get_ReferenceState = 46;
    static constexpr ::std::uintptr_t kRva_set_ReferenceState = 0xFA17600u;
    static constexpr ::std::uintptr_t kRva_OnAlloc = 0xFA17610u;
    static constexpr int kSlot_OnAlloc = 47;
    static constexpr ::std::uintptr_t kRva_OnRecycle = 0xFA17690u;
    static constexpr int kSlot_OnRecycle = 48;
    static constexpr ::std::uintptr_t kRva_MarkManualRelease = 0xFA176E0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0xFA17730u;
    static constexpr int kSlot_Clear = 49;
    static constexpr ::std::uintptr_t kRva_ReleaseToPool = 0xFA17780u;
    static constexpr ::std::uintptr_t kRva_Bind = 0xFA177F0u;
    static constexpr ::std::uintptr_t kRva_get_SkillID = 0xFA17840u;
    static constexpr int kSlot_get_SkillID = 5;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xFA17860u;
    static constexpr int kSlot_get_Level = 10;
    static constexpr ::std::uintptr_t kRva_get_SkillTriggerKey = 0xFA17870u;
    static constexpr int kSlot_get_SkillTriggerKey = 12;
    static constexpr ::std::uintptr_t kRva_get_AttackType = 0xFA17890u;
    static constexpr int kSlot_get_AttackType = 42;
    static constexpr ::std::uintptr_t kRva_get_SPBase = 0xFA178B0u;
    static constexpr int kSlot_get_SPBase = 31;
    static constexpr ::std::uintptr_t kRva_get_SPNeed = 0xFA178D0u;
    static constexpr int kSlot_get_SPNeed = 32;
    static constexpr ::std::uintptr_t kRva_get_SPMultipleRatio = 0xFA178F0u;
    static constexpr int kSlot_get_SPMultipleRatio = 34;
    static constexpr ::std::uintptr_t kRva_get_BPAdd = 0xFA17910u;
    static constexpr int kSlot_get_BPAdd = 36;
    static constexpr ::std::uintptr_t kRva_get_BPNeed = 0xFA17930u;
    static constexpr int kSlot_get_BPNeed = 35;
    static constexpr ::std::uintptr_t kRva_get_SimpleParamList = 0xFA17950u;
    static constexpr int kSlot_get_SimpleParamList = 40;
    static constexpr ::std::uintptr_t kRva_get_ParamList = 0xFA17970u;
    static constexpr int kSlot_get_ParamList = 39;
    static constexpr ::std::uintptr_t kRva_get_SkillComboValueDelta = 0xFA17990u;
    static constexpr int kSlot_get_SkillComboValueDelta = 44;
    static constexpr ::std::uintptr_t kRva_get_SkillEffect = 0xFA179B0u;
    static constexpr int kSlot_get_SkillEffect = 43;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectIDList = 0xFA179D0u;
    static constexpr int kSlot_get_ExtraEffectIDList = 23;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageDisplay = 0xFA179F0u;
    static constexpr int kSlot_get_StanceDamageDisplay = 33;
    static constexpr ::std::uintptr_t kRva_get_SkillName = 0xFA17A00u;
    static constexpr int kSlot_get_SkillName = 6;
    static constexpr ::std::uintptr_t kRva_get_SkillTag = 0xFA17A30u;
    static constexpr int kSlot_get_SkillTag = 7;
    static constexpr ::std::uintptr_t kRva_get_SkillTypeDesc = 0xFA17A60u;
    static constexpr int kSlot_get_SkillTypeDesc = 8;
    static constexpr ::std::uintptr_t kRva_get_SkillIcon = 0xFA17A90u;
    static constexpr int kSlot_get_SkillIcon = 13;
    static constexpr ::std::uintptr_t kRva_get_UltraSkillIcon = 0xFA17AB0u;
    static constexpr int kSlot_get_UltraSkillIcon = 14;
    static constexpr ::std::uintptr_t kRva_get_SkillDesc = 0xFA17AD0u;
    static constexpr int kSlot_get_SkillDesc = 18;
    static constexpr ::std::uintptr_t kRva_get_SimpleSkillDesc = 0xFA17B00u;
    static constexpr int kSlot_get_SimpleSkillDesc = 19;
    static constexpr ::std::uintptr_t kRva_get_SimpleExtraEffectIDList = 0xFA17B30u;
    static constexpr int kSlot_get_SimpleExtraEffectIDList = 24;
    static constexpr ::std::uintptr_t kRva_get_InitCoolDown = 0xFA17B50u;
    static constexpr int kSlot_get_InitCoolDown = 28;
    static constexpr ::std::uintptr_t kRva_get_CoolDown = 0xFA17B60u;
    static constexpr int kSlot_get_CoolDown = 29;
    static constexpr ::std::uintptr_t kRva_get_DelayRatio = 0xFA17B70u;
    static constexpr int kSlot_get_DelayRatio = 38;
    static constexpr ::std::uintptr_t kRva_get_ShowStanceList = 0xFA17BC0u;
    static constexpr int kSlot_get_ShowStanceList = 25;
    static constexpr ::std::uintptr_t kRva_get_MaxLevel = 0xFA17C10u;
    static constexpr int kSlot_get_MaxLevel = 11;
    static constexpr ::std::uintptr_t kRva_get_LevelUpLevelCond = 0xFA17C20u;
    static constexpr int kSlot_get_LevelUpLevelCond = 15;
    static constexpr ::std::uintptr_t kRva_get_LevelUpRankCond = 0xFA17C30u;
    static constexpr int kSlot_get_LevelUpRankCond = 16;
    static constexpr ::std::uintptr_t kRva_get_LevelUpCostList = 0xFA17C40u;
    static constexpr int kSlot_get_LevelUpCostList = 17;
    static constexpr ::std::uintptr_t kRva_get_ShowDamageList = 0xFA17C50u;
    static constexpr int kSlot_get_ShowDamageList = 26;
    static constexpr ::std::uintptr_t kRva_get_ShowHealList = 0xFA17C60u;
    static constexpr int kSlot_get_ShowHealList = 27;
    static constexpr ::std::uintptr_t kRva_get_SPAdd = 0xFA17C70u;
    static constexpr int kSlot_get_SPAdd = 30;
    static constexpr ::std::uintptr_t kRva_get_StanceDamageType = 0xFA17CB0u;
    static constexpr int kSlot_get_StanceDamageType = 41;
    static constexpr ::std::uintptr_t kRva_get_RatedSkillTreeID = 0xFA17CC0u;
    static constexpr int kSlot_get_RatedSkillTreeID = 20;
    static constexpr ::std::uintptr_t kRva_get_RatedRankID = 0xFA17CD0u;
    static constexpr int kSlot_get_RatedRankID = 21;
    static constexpr ::std::uintptr_t kRva_get_RelatedExRankIDList = 0xFA17CE0u;
    static constexpr int kSlot_get_RelatedExRankIDList = 22;
    static constexpr ::std::uintptr_t kRva_get_SkillCategory = 0xFA17CF0u;
    static constexpr int kSlot_get_SkillCategory = 9;
    static constexpr ::std::uintptr_t kRva_get_SkillNeed = 0xFA17D10u;
    static constexpr int kSlot_get_SkillNeed = 37;
    static constexpr ::std::uintptr_t kRva_get_HideInUI = 0xFA17D70u;
    static constexpr int kSlot_get_HideInUI = 45;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap_TypeDefinitionIndex = 58906u;
#pragma pack(push, 1)
class AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap : public ::Il2CppObject {
public:
    ::RPG::GameCore::AetherDivideSpiritSkillRow* m_Row; // 0x10
    ::RPG::AutoReleaseReferenceState m_ReferenceState_k_u_BackingField; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFA17D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_WrapType = ::RPG::GameCore::EAvatarSkillCommonRowWrap (*)(void*, const ::MethodInfo*);
    struct Hook_get_WrapType { static constexpr ::std::uintptr_t rva = 0xFA175E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_WrapType"; using Fn = Fn_get_WrapType; };
    ::RPG::GameCore::EAvatarSkillCommonRowWrap get_WrapType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_WRAPTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::EAvatarSkillCommonRowWrap (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_WRAPTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::EAvatarSkillCommonRowWrap CallVirtual_get_WrapType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::EAvatarSkillCommonRowWrap>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ReferenceState = ::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ReferenceState { static constexpr ::std::uintptr_t rva = 0xFA175F0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "get_ReferenceState"; using Fn = Fn_get_ReferenceState; };
    ::RPG::AutoReleaseReferenceState get_ReferenceState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_REFERENCESTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::AutoReleaseReferenceState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_REFERENCESTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::AutoReleaseReferenceState CallVirtual_get_ReferenceState() {
        return ::unitysdk::invoke_virtual<::RPG::AutoReleaseReferenceState>(reinterpret_cast<::Il2CppObject*>(this), 46);
    }
    using Fn_set_ReferenceState = ::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*);
    struct Hook_set_ReferenceState { static constexpr ::std::uintptr_t rva = 0xFA17600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ReferenceState"; using Fn = Fn_set_ReferenceState; };
    ::System::Void set_ReferenceState(::RPG::AutoReleaseReferenceState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_SET_REFERENCESTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::AutoReleaseReferenceState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_SET_REFERENCESTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OnAlloc = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnAlloc { static constexpr ::std::uintptr_t rva = 0xFA17610u; static constexpr int slot = 47; static constexpr ::std::string_view name = "OnAlloc"; using Fn = Fn_OnAlloc; };
    ::System::Void OnAlloc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_ONALLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_ONALLOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnAlloc() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 47);
    }
    using Fn_OnRecycle = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnRecycle { static constexpr ::std::uintptr_t rva = 0xFA17690u; static constexpr int slot = 48; static constexpr ::std::string_view name = "OnRecycle"; using Fn = Fn_OnRecycle; };
    ::System::Void OnRecycle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_ONRECYCLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_ONRECYCLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnRecycle() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 48);
    }
    using Fn_MarkManualRelease = ::RPG::GameCore::IAvatarSkillCommonRowWrap* (*)(void*, const ::MethodInfo*);
    struct Hook_MarkManualRelease { static constexpr ::std::uintptr_t rva = 0xFA176E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkManualRelease"; using Fn = Fn_MarkManualRelease; };
    ::RPG::GameCore::IAvatarSkillCommonRowWrap* MarkManualRelease(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_MARKMANUALRELEASE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::IAvatarSkillCommonRowWrap* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_MARKMANUALRELEASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0xFA17730u; static constexpr int slot = 49; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 49);
    }
    using Fn_ReleaseToPool = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReleaseToPool { static constexpr ::std::uintptr_t rva = 0xFA17780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReleaseToPool"; using Fn = Fn_ReleaseToPool; };
    ::System::Void ReleaseToPool(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_RELEASETOPOOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_RELEASETOPOOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Bind = ::System::Void (*)(void*, ::RPG::GameCore::AetherDivideSpiritSkillRow*, const ::MethodInfo*);
    struct Hook_Bind { static constexpr ::std::uintptr_t rva = 0xFA177F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Bind"; using Fn = Fn_Bind; };
    ::System::Void Bind(::RPG::GameCore::AetherDivideSpiritSkillRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_BIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::AetherDivideSpiritSkillRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_BIND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SkillID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillID { static constexpr ::std::uintptr_t rva = 0xFA17840u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_SkillID"; using Fn = Fn_get_SkillID; };
    ::System::UInt32 get_SkillID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_SkillID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Level = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xFA17860u; static constexpr int slot = 10; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::UInt32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Level() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_get_SkillTriggerKey = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTriggerKey { static constexpr ::std::uintptr_t rva = 0xFA17870u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_SkillTriggerKey"; using Fn = Fn_get_SkillTriggerKey; };
    ::System::String* get_SkillTriggerKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTRIGGERKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTRIGGERKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillTriggerKey() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_AttackType = ::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*);
    struct Hook_get_AttackType { static constexpr ::std::uintptr_t rva = 0xFA17890u; static constexpr int slot = 42; static constexpr ::std::string_view name = "get_AttackType"; using Fn = Fn_get_AttackType; };
    ::RPG::GameCore::AttackType get_AttackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_ATTACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_ATTACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackType CallVirtual_get_AttackType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackType>(reinterpret_cast<::Il2CppObject*>(this), 42);
    }
    using Fn_get_SPBase = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPBase { static constexpr ::std::uintptr_t rva = 0xFA178B0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "get_SPBase"; using Fn = Fn_get_SPBase; };
    ::RPG::GameCore::FixPoint get_SPBase(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPBASE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPBASE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPBase() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 31);
    }
    using Fn_get_SPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPNeed { static constexpr ::std::uintptr_t rva = 0xFA178D0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "get_SPNeed"; using Fn = Fn_get_SPNeed; };
    ::RPG::GameCore::FixPoint get_SPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
    using Fn_get_SPMultipleRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPMultipleRatio { static constexpr ::std::uintptr_t rva = 0xFA178F0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "get_SPMultipleRatio"; using Fn = Fn_get_SPMultipleRatio; };
    ::RPG::GameCore::FixPoint get_SPMultipleRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPMULTIPLERATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPMULTIPLERATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPMultipleRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 34);
    }
    using Fn_get_BPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPAdd { static constexpr ::std::uintptr_t rva = 0xFA17910u; static constexpr int slot = 36; static constexpr ::std::string_view name = "get_BPAdd"; using Fn = Fn_get_BPAdd; };
    ::RPG::GameCore::FixPoint get_BPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_BPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_BPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 36);
    }
    using Fn_get_BPNeed = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_BPNeed { static constexpr ::std::uintptr_t rva = 0xFA17930u; static constexpr int slot = 35; static constexpr ::std::string_view name = "get_BPNeed"; using Fn = Fn_get_BPNeed; };
    ::RPG::GameCore::FixPoint get_BPNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_BPNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_BPNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_BPNeed() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 35);
    }
    using Fn_get_SimpleParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleParamList { static constexpr ::std::uintptr_t rva = 0xFA17950u; static constexpr int slot = 40; static constexpr ::std::string_view name = "get_SimpleParamList"; using Fn = Fn_get_SimpleParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_SimpleParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLEPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLEPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_SimpleParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 40);
    }
    using Fn_get_ParamList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParamList { static constexpr ::std::uintptr_t rva = 0xFA17970u; static constexpr int slot = 39; static constexpr ::std::string_view name = "get_ParamList"; using Fn = Fn_get_ParamList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_PARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_PARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ParamList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 39);
    }
    using Fn_get_SkillComboValueDelta = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillComboValueDelta { static constexpr ::std::uintptr_t rva = 0xFA17990u; static constexpr int slot = 44; static constexpr ::std::string_view name = "get_SkillComboValueDelta"; using Fn = Fn_get_SkillComboValueDelta; };
    ::RPG::GameCore::FixPoint get_SkillComboValueDelta(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLCOMBOVALUEDELTA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLCOMBOVALUEDELTA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SkillComboValueDelta() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 44);
    }
    using Fn_get_SkillEffect = ::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillEffect { static constexpr ::std::uintptr_t rva = 0xFA179B0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "get_SkillEffect"; using Fn = Fn_get_SkillEffect; };
    ::RPG::GameCore::SkillEffect get_SkillEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLEFFECT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillEffect (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillEffect CallVirtual_get_SkillEffect() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillEffect>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_get_ExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFA179D0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "get_ExtraEffectIDList"; using Fn = Fn_get_ExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_EXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_EXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_ExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_get_StanceDamageDisplay = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageDisplay { static constexpr ::std::uintptr_t rva = 0xFA179F0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_StanceDamageDisplay"; using Fn = Fn_get_StanceDamageDisplay; };
    ::System::Int32 get_StanceDamageDisplay(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_STANCEDAMAGEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_STANCEDAMAGEDISPLAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_StanceDamageDisplay() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_get_SkillName = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillName { static constexpr ::std::uintptr_t rva = 0xFA17A00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_SkillName"; using Fn = Fn_get_SkillName; };
    ::RPG::Client::TextID get_SkillName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillName() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_SkillTag = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTag { static constexpr ::std::uintptr_t rva = 0xFA17A30u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_SkillTag"; using Fn = Fn_get_SkillTag; };
    ::RPG::Client::TextID get_SkillTag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTAG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTag() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_SkillTypeDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillTypeDesc { static constexpr ::std::uintptr_t rva = 0xFA17A60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_SkillTypeDesc"; using Fn = Fn_get_SkillTypeDesc; };
    ::RPG::Client::TextID get_SkillTypeDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTYPEDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLTYPEDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillTypeDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_SkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillIcon { static constexpr ::std::uintptr_t rva = 0xFA17A90u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_SkillIcon"; using Fn = Fn_get_SkillIcon; };
    ::System::String* get_SkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_SkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_get_UltraSkillIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_UltraSkillIcon { static constexpr ::std::uintptr_t rva = 0xFA17AB0u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_UltraSkillIcon"; using Fn = Fn_get_UltraSkillIcon; };
    ::System::String* get_UltraSkillIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_ULTRASKILLICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_ULTRASKILLICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_get_UltraSkillIcon() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_get_SkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillDesc { static constexpr ::std::uintptr_t rva = 0xFA17AD0u; static constexpr int slot = 18; static constexpr ::std::string_view name = "get_SkillDesc"; using Fn = Fn_get_SkillDesc; };
    ::RPG::Client::TextID get_SkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
    using Fn_get_SimpleSkillDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleSkillDesc { static constexpr ::std::uintptr_t rva = 0xFA17B00u; static constexpr int slot = 19; static constexpr ::std::string_view name = "get_SimpleSkillDesc"; using Fn = Fn_get_SimpleSkillDesc; };
    ::RPG::Client::TextID get_SimpleSkillDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLESKILLDESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLESKILLDESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SimpleSkillDesc() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 19);
    }
    using Fn_get_SimpleExtraEffectIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleExtraEffectIDList { static constexpr ::std::uintptr_t rva = 0xFA17B30u; static constexpr int slot = 24; static constexpr ::std::string_view name = "get_SimpleExtraEffectIDList"; using Fn = Fn_get_SimpleExtraEffectIDList; };
    ::Il2CppArray<::System::UInt32>* get_SimpleExtraEffectIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SIMPLEEXTRAEFFECTIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_SimpleExtraEffectIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_get_InitCoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_InitCoolDown { static constexpr ::std::uintptr_t rva = 0xFA17B50u; static constexpr int slot = 28; static constexpr ::std::string_view name = "get_InitCoolDown"; using Fn = Fn_get_InitCoolDown; };
    ::System::Int32 get_InitCoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_INITCOOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_INITCOOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_InitCoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 28);
    }
    using Fn_get_CoolDown = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoolDown { static constexpr ::std::uintptr_t rva = 0xFA17B60u; static constexpr int slot = 29; static constexpr ::std::string_view name = "get_CoolDown"; using Fn = Fn_get_CoolDown; };
    ::System::Int32 get_CoolDown(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_COOLDOWN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_COOLDOWN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_CoolDown() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 29);
    }
    using Fn_get_DelayRatio = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_DelayRatio { static constexpr ::std::uintptr_t rva = 0xFA17B70u; static constexpr int slot = 38; static constexpr ::std::string_view name = "get_DelayRatio"; using Fn = Fn_get_DelayRatio; };
    ::RPG::GameCore::FixPoint get_DelayRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_DELAYRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_DELAYRATIO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_DelayRatio() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 38);
    }
    using Fn_get_ShowStanceList = ::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowStanceList { static constexpr ::std::uintptr_t rva = 0xFA17BC0u; static constexpr int slot = 25; static constexpr ::std::string_view name = "get_ShowStanceList"; using Fn = Fn_get_ShowStanceList; };
    ::Il2CppArray<::RPG::GameCore::FixPoint>* get_ShowStanceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWSTANCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::FixPoint>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWSTANCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::RPG::GameCore::FixPoint>* CallVirtual_get_ShowStanceList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::RPG::GameCore::FixPoint>*>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_get_MaxLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MaxLevel { static constexpr ::std::uintptr_t rva = 0xFA17C10u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_MaxLevel"; using Fn = Fn_get_MaxLevel; };
    ::System::UInt32 get_MaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_MAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_MAXLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_MaxLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_LevelUpLevelCond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpLevelCond { static constexpr ::std::uintptr_t rva = 0xFA17C20u; static constexpr int slot = 15; static constexpr ::std::string_view name = "get_LevelUpLevelCond"; using Fn = Fn_get_LevelUpLevelCond; };
    ::System::UInt32 get_LevelUpLevelCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPLEVELCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPLEVELCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelUpLevelCond() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_get_LevelUpRankCond = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpRankCond { static constexpr ::std::uintptr_t rva = 0xFA17C30u; static constexpr int slot = 16; static constexpr ::std::string_view name = "get_LevelUpRankCond"; using Fn = Fn_get_LevelUpRankCond; };
    ::System::UInt32 get_LevelUpRankCond(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPRANKCOND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPRANKCOND_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_LevelUpRankCond() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_get_LevelUpCostList = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_LevelUpCostList { static constexpr ::std::uintptr_t rva = 0xFA17C40u; static constexpr int slot = 17; static constexpr ::std::string_view name = "get_LevelUpCostList"; using Fn = Fn_get_LevelUpCostList; };
    ::Il2CppArray<::System::String*>* get_LevelUpCostList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPCOSTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_LEVELUPCOSTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::String*>* CallVirtual_get_LevelUpCostList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::String*>*>(reinterpret_cast<::Il2CppObject*>(this), 17);
    }
    using Fn_get_ShowDamageList = ::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowDamageList { static constexpr ::std::uintptr_t rva = 0xFA17C50u; static constexpr int slot = 26; static constexpr ::std::string_view name = "get_ShowDamageList"; using Fn = Fn_get_ShowDamageList; };
    ::Il2CppArray<::PMOFCNKNJCA*>* get_ShowDamageList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWDAMAGELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::PMOFCNKNJCA*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWDAMAGELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::PMOFCNKNJCA*>* CallVirtual_get_ShowDamageList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::PMOFCNKNJCA*>*>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_get_ShowHealList = ::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowHealList { static constexpr ::std::uintptr_t rva = 0xFA17C60u; static constexpr int slot = 27; static constexpr ::std::string_view name = "get_ShowHealList"; using Fn = Fn_get_ShowHealList; };
    ::Il2CppArray<::GHPFNOBNMAJ*>* get_ShowHealList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWHEALLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::GHPFNOBNMAJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SHOWHEALLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::GHPFNOBNMAJ*>* CallVirtual_get_ShowHealList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::GHPFNOBNMAJ*>*>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_get_SPAdd = ::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*);
    struct Hook_get_SPAdd { static constexpr ::std::uintptr_t rva = 0xFA17C70u; static constexpr int slot = 30; static constexpr ::std::string_view name = "get_SPAdd"; using Fn = Fn_get_SPAdd; };
    ::RPG::GameCore::FixPoint get_SPAdd(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPADD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SPADD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_get_SPAdd() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 30);
    }
    using Fn_get_StanceDamageType = ::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*);
    struct Hook_get_StanceDamageType { static constexpr ::std::uintptr_t rva = 0xFA17CB0u; static constexpr int slot = 41; static constexpr ::std::string_view name = "get_StanceDamageType"; using Fn = Fn_get_StanceDamageType; };
    ::RPG::GameCore::AttackDamageType get_StanceDamageType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_STANCEDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_STANCEDAMAGETYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::AttackDamageType CallVirtual_get_StanceDamageType() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::AttackDamageType>(reinterpret_cast<::Il2CppObject*>(this), 41);
    }
    using Fn_get_RatedSkillTreeID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedSkillTreeID { static constexpr ::std::uintptr_t rva = 0xFA17CC0u; static constexpr int slot = 20; static constexpr ::std::string_view name = "get_RatedSkillTreeID"; using Fn = Fn_get_RatedSkillTreeID; };
    ::Il2CppArray<::System::UInt32>* get_RatedSkillTreeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RATEDSKILLTREEID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RATEDSKILLTREEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RatedSkillTreeID() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 20);
    }
    using Fn_get_RatedRankID = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RatedRankID { static constexpr ::std::uintptr_t rva = 0xFA17CD0u; static constexpr int slot = 21; static constexpr ::std::string_view name = "get_RatedRankID"; using Fn = Fn_get_RatedRankID; };
    ::Il2CppArray<::System::UInt32>* get_RatedRankID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RATEDRANKID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RATEDRANKID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RatedRankID() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_get_RelatedExRankIDList = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedExRankIDList { static constexpr ::std::uintptr_t rva = 0xFA17CE0u; static constexpr int slot = 22; static constexpr ::std::string_view name = "get_RelatedExRankIDList"; using Fn = Fn_get_RelatedExRankIDList; };
    ::Il2CppArray<::System::UInt32>* get_RelatedExRankIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RELATEDEXRANKIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_RELATEDEXRANKIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppArray<::System::UInt32>* CallVirtual_get_RelatedExRankIDList() {
        return ::unitysdk::invoke_virtual<::Il2CppArray<::System::UInt32>*>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_get_SkillCategory = ::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillCategory { static constexpr ::std::uintptr_t rva = 0xFA17CF0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_SkillCategory"; using Fn = Fn_get_SkillCategory; };
    ::RPG::GameCore::SkillCategory get_SkillCategory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLCATEGORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SkillCategory (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLCATEGORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SkillCategory CallVirtual_get_SkillCategory() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SkillCategory>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_SkillNeed = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_SkillNeed { static constexpr ::std::uintptr_t rva = 0xFA17D10u; static constexpr int slot = 37; static constexpr ::std::string_view name = "get_SkillNeed"; using Fn = Fn_get_SkillNeed; };
    ::RPG::Client::TextID get_SkillNeed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLNEED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_SKILLNEED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::TextID CallVirtual_get_SkillNeed() {
        return ::unitysdk::invoke_virtual<::RPG::Client::TextID>(reinterpret_cast<::Il2CppObject*>(this), 37);
    }
    using Fn_get_HideInUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HideInUI { static constexpr ::std::uintptr_t rva = 0xFA17D70u; static constexpr int slot = 45; static constexpr ::std::string_view name = "get_HideInUI"; using Fn = Fn_get_HideInUI; };
    ::System::Boolean get_HideInUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_HIDEINUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_AETHERDIVIDESPIRITSKILLROW_AVATARSKILLCOMMONROWWRAP_GET_HIDEINUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HideInUI() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap) == 0x20, "AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap size mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap, m_Row) == 0x10, "AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap.m_Row offset mismatch");
static_assert(offsetof(AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap, m_ReferenceState_k_u_BackingField) == 0x18, "AetherDivideSpiritSkillRow_AvatarSkillCommonRowWrap.m_ReferenceState_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
