#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/gr/GridFightTrait__EffectEnumerable.h"
#include "unitysdk/types/Sofa_Core_006D2D/ob/ObservableObject.h"

#define RPG_CLIENT_GRIDFIGHTTRAIT_CTOR_OFFSET UNITYSDK_OFFSET(0xE65D070)
#define RPG_CLIENT_GRIDFIGHTTRAIT_CREATE_OFFSET UNITYSDK_OFFSET(0xE65DBA0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_CREATEDUMMY_OFFSET UNITYSDK_OFFSET(0xE65DC40)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_TRAITREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE65DD50)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_TEAMREPOSITORY_OFFSET UNITYSDK_OFFSET(0xE65DEA0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SETCOLLECTOR_OFFSET UNITYSDK_OFFSET(0xE65DFF0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_OFFSET UNITYSDK_OFFSET(0xE65E670)
#define RPG_CLIENT_GRIDFIGHTTRAIT_APPLYLAYER_OFFSET UNITYSDK_OFFSET(0xE65E6C0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECT_OFFSET UNITYSDK_OFFSET(0xE65E7E0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETLAYERS_OFFSET UNITYSDK_OFFSET(0xE65EB40)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECT_OFFSET_2 UNITYSDK_OFFSET(0xE62CC80)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETMEMBERSONBOARD_OFFSET UNITYSDK_OFFSET(0xE65ED90)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETSHOWNEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xE65F160)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETEDITEFFECTLIST_OFFSET UNITYSDK_OFFSET(0xE65F430)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETCURRENTSUBTRAITCONFIG_OFFSET UNITYSDK_OFFSET(0xE65EC30)
#define RPG_CLIENT_GRIDFIGHTTRAIT_EDIT_OFFSET UNITYSDK_OFFSET(0xE65F720)
#define RPG_CLIENT_GRIDFIGHTTRAIT_INITTRAIT_OFFSET UNITYSDK_OFFSET(0xE65D2B0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_CHECKPROJECTIONCONDITION_OFFSET UNITYSDK_OFFSET(0xE65FB70)
#define RPG_CLIENT_GRIDFIGHTTRAIT_ISSUBTRAITACTIVE_OFFSET UNITYSDK_OFFSET(0xE660330)
#define RPG_CLIENT_GRIDFIGHTTRAIT_INITREMARK_OFFSET UNITYSDK_OFFSET(0xE65D650)
#define RPG_CLIENT_GRIDFIGHTTRAIT_TRACK_OFFSET UNITYSDK_OFFSET(0xE660490)
#define RPG_CLIENT_GRIDFIGHTTRAIT_UNTRACK_OFFSET UNITYSDK_OFFSET(0xE6605D0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ALLMEMBERS_OFFSET UNITYSDK_OFFSET(0xE65EF00)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE660710)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANSUMMON_OFFSET UNITYSDK_OFFSET(0xE6609D0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_TRAITPROJECTION_OFFSET UNITYSDK_OFFSET(0xE660A20)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANSHOW_OFFSET UNITYSDK_OFFSET(0xE660DD0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANEFFECTSLOT_OFFSET UNITYSDK_OFFSET(0xE660E60)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISSUBTRAITACTIVE_OFFSET UNITYSDK_OFFSET(0xE65EBE0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISTRACKED_OFFSET UNITYSDK_OFFSET(0xE660EF0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ID_OFFSET UNITYSDK_OFFSET(0xE657860)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_SPOTLIGHTID_OFFSET UNITYSDK_OFFSET(0xE661030)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISSPOTLIGHTTRAIT_OFFSET UNITYSDK_OFFSET(0xE661250)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_LAYER_OFFSET UNITYSDK_OFFSET(0xE661310)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_LAYER_OFFSET UNITYSDK_OFFSET(0xE65E760)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE661940)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_ACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE6619D0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE6562F0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ASTROPOLISINFO_OFFSET UNITYSDK_OFFSET(0xE661A60)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISASTROPOLIS_OFFSET UNITYSDK_OFFSET(0xE661CB0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE6563D0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_ISACTIVATED_OFFSET UNITYSDK_OFFSET(0xE661D30)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISCURLAYERERROR_OFFSET UNITYSDK_OFFSET(0xE661DA0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_CONFIG_OFFSET UNITYSDK_OFFSET(0xE661EB0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE661EC0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_ACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE661ED0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_SUBTRAITACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE661EE0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_SUBTRAITACTIVATEDLAYERCONFIG_OFFSET UNITYSDK_OFFSET(0xE661EF0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_COMPARETO_OFFSET UNITYSDK_OFFSET(0xE661F00)
#define RPG_CLIENT_GRIDFIGHTTRAIT_ISLAYERACTIVATED_OFFSET UNITYSDK_OFFSET(0xE657490)
#define RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_OFFSET_2 UNITYSDK_OFFSET(0xE65D700)
#define RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE661350)
#define RPG_CLIENT_GRIDFIGHTTRAIT_ONROLECHOOSEPROPERTYCHANGED_OFFSET UNITYSDK_OFFSET(0xE662500)
#define RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHSUBTRAITACTIVATEDLAYER_OFFSET UNITYSDK_OFFSET(0xE662640)
#define RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHSUBTRAITACTIVATEDLAYER_OFFSET_2 UNITYSDK_OFFSET(0xE662290)
#define RPG_CLIENT_GRIDFIGHTTRAIT_ISTRAITINMODULE_OFFSET UNITYSDK_OFFSET(0xE662690)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETTRAITMODULEID_OFFSET UNITYSDK_OFFSET(0xE662740)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETTRAITBONUSEQUIPS_OFFSET UNITYSDK_OFFSET(0xE6627F0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SETTRAITLAYERMODIFIER_OFFSET UNITYSDK_OFFSET(0xE662950)
#define RPG_CLIENT_GRIDFIGHTTRAIT_CANEDIT_OFFSET UNITYSDK_OFFSET(0xE660760)
#define RPG_CLIENT_GRIDFIGHTTRAIT_CANEDITINPREPARATIONSTATE_OFFSET UNITYSDK_OFFSET(0xE6629A0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETEDITICON_OFFSET UNITYSDK_OFFSET(0xE662B20)
#define RPG_CLIENT_GRIDFIGHTTRAIT_ENUMERATEEFFECTS_OFFSET UNITYSDK_OFFSET(0xE65E620)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECTS_OFFSET UNITYSDK_OFFSET(0xE662E20)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_EFFECTS_OFFSET UNITYSDK_OFFSET(0xE65F380)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_BUFFEFFECTS_OFFSET UNITYSDK_OFFSET(0xE662ED0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_BUFFEFFECTS_OFFSET UNITYSDK_OFFSET(0xE662EE0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_REMARKPARSER_OFFSET UNITYSDK_OFFSET(0xE662EF0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_SET_REMARKPARSER_OFFSET UNITYSDK_OFFSET(0xE662F00)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_DATACONTEXT_OFFSET UNITYSDK_OFFSET(0xE656840)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISBATTLETRAIT_OFFSET UNITYSDK_OFFSET(0xE662F10)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISPREPARATIONTRAIT_OFFSET UNITYSDK_OFFSET(0xE657920)
#define RPG_CLIENT_GRIDFIGHTTRAIT_GET_SPOTLIGHTID_B_47_0_OFFSET UNITYSDK_OFFSET(0xE662FC0)
#define RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_B_80_0_OFFSET UNITYSDK_OFFSET(0xE663010)

namespace RPG::Client {
namespace offsets {
struct GridFightTrait_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68513u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_SubTraitActivatedLayerConfig_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_TraitLayerModifier = 0x20u;
    static constexpr ::std::size_t kField_m_RemarkParser_k_u_BackingField = 0x28u;
    static constexpr ::std::size_t kField_m_Config_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_BuffEffects_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_DataContext = 0x40u;
    static constexpr ::std::size_t kField_m_TraitEffects = 0x48u;
    static constexpr ::std::size_t kField_m_LayerErrorChecker = 0x50u;
    static constexpr ::std::size_t kField_m_ActivatedLayerConfig_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_ActivatedLayer = 0x60u;
    static constexpr ::std::size_t kField_m_Layer = 0x64u;
    static constexpr ::std::size_t kField_m_IsActivated = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE65D070u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE65DBA0u;
    static constexpr ::std::uintptr_t kRva_CreateDummy = 0xE65DC40u;
    static constexpr ::std::uintptr_t kRva_get_TraitRepository = 0xE65DD50u;
    static constexpr ::std::uintptr_t kRva_get_teamRepository = 0xE65DEA0u;
    static constexpr ::std::uintptr_t kRva_SetCollector = 0xE65DFF0u;
    static constexpr ::std::uintptr_t kRva_UpdateLayer = 0xE65E670u;
    static constexpr ::std::uintptr_t kRva_ApplyLayer = 0xE65E6C0u;
    static constexpr ::std::uintptr_t kRva_GetEffect = 0xE65E7E0u;
    static constexpr ::std::uintptr_t kRva_GetLayers = 0xE65EB40u;
    static constexpr ::std::uintptr_t kRva_GetEffect_2 = 0xE62CC80u;
    static constexpr ::std::uintptr_t kRva_GetMembersOnBoard = 0xE65ED90u;
    static constexpr ::std::uintptr_t kRva_GetShownEffectList = 0xE65F160u;
    static constexpr ::std::uintptr_t kRva_GetEditEffectList = 0xE65F430u;
    static constexpr ::std::uintptr_t kRva_GetCurrentSubTraitConfig = 0xE65EC30u;
    static constexpr ::std::uintptr_t kRva_Edit = 0xE65F720u;
    static constexpr ::std::uintptr_t kRva_m_InitTrait = 0xE65D2B0u;
    static constexpr ::std::uintptr_t kRva_m_CheckProjectionCondition = 0xE65FB70u;
    static constexpr ::std::uintptr_t kRva_m_IsSubTraitActive = 0xE660330u;
    static constexpr ::std::uintptr_t kRva_m_InitRemark = 0xE65D650u;
    static constexpr ::std::uintptr_t kRva_Track = 0xE660490u;
    static constexpr ::std::uintptr_t kRva_Untrack = 0xE6605D0u;
    static constexpr ::std::uintptr_t kRva_get_AllMembers = 0xE65EF00u;
    static constexpr ::std::uintptr_t kRva_get_CanEdit = 0xE660710u;
    static constexpr ::std::uintptr_t kRva_get_CanSummon = 0xE6609D0u;
    static constexpr ::std::uintptr_t kRva_get_TraitProjection = 0xE660A20u;
    static constexpr ::std::uintptr_t kRva_get_CanShow = 0xE660DD0u;
    static constexpr ::std::uintptr_t kRva_get_CanEffectSlot = 0xE660E60u;
    static constexpr ::std::uintptr_t kRva_get_IsSubTraitActive = 0xE65EBE0u;
    static constexpr ::std::uintptr_t kRva_get_IsTracked = 0xE660EF0u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE657860u;
    static constexpr ::std::uintptr_t kRva_get_SpotLightID = 0xE661030u;
    static constexpr ::std::uintptr_t kRva_get_IsSpotLightTrait = 0xE661250u;
    static constexpr ::std::uintptr_t kRva_get_Layer = 0xE661310u;
    static constexpr ::std::uintptr_t kRva_set_Layer = 0xE65E760u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedLayer = 0xE661940u;
    static constexpr ::std::uintptr_t kRva_set_ActivatedLayer = 0xE6619D0u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE6562F0u;
    static constexpr ::std::uintptr_t kRva_get_AstropolisInfo = 0xE661A60u;
    static constexpr ::std::uintptr_t kRva_get_IsAstropolis = 0xE661CB0u;
    static constexpr ::std::uintptr_t kRva_get_IsActivated = 0xE6563D0u;
    static constexpr ::std::uintptr_t kRva_set_IsActivated = 0xE661D30u;
    static constexpr ::std::uintptr_t kRva_get_IsCurLayerError = 0xE661DA0u;
    static constexpr ::std::uintptr_t kRva_get_Config = 0xE661EB0u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedLayerConfig = 0xE661EC0u;
    static constexpr ::std::uintptr_t kRva_set_ActivatedLayerConfig = 0xE661ED0u;
    static constexpr ::std::uintptr_t kRva_get_SubTraitActivatedLayerConfig = 0xE661EE0u;
    static constexpr ::std::uintptr_t kRva_set_SubTraitActivatedLayerConfig = 0xE661EF0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xE661F00u;
    static constexpr int kSlot_CompareTo = 6;
    static constexpr ::std::uintptr_t kRva_IsLayerActivated = 0xE657490u;
    static constexpr ::std::uintptr_t kRva_m_UpdateLayer = 0xE65D700u;
    static constexpr ::std::uintptr_t kRva_m_RefreshActivatedLayer = 0xE661350u;
    static constexpr ::std::uintptr_t kRva_m_OnRoleChoosePropertyChanged = 0xE662500u;
    static constexpr ::std::uintptr_t kRva_RefreshSubTraitActivatedLayer = 0xE662640u;
    static constexpr ::std::uintptr_t kRva_m_RefreshSubTraitActivatedLayer = 0xE662290u;
    static constexpr ::std::uintptr_t kRva_IsTraitInModule = 0xE662690u;
    static constexpr ::std::uintptr_t kRva_GetTraitModuleID = 0xE662740u;
    static constexpr ::std::uintptr_t kRva_GetTraitBonusEquips = 0xE6627F0u;
    static constexpr ::std::uintptr_t kRva_SetTraitLayerModifier = 0xE662950u;
    static constexpr ::std::uintptr_t kRva_m_CanEdit = 0xE660760u;
    static constexpr ::std::uintptr_t kRva_CanEditInPreparationState = 0xE6629A0u;
    static constexpr ::std::uintptr_t kRva_GetEditIcon = 0xE662B20u;
    static constexpr ::std::uintptr_t kRva_m_EnumerateEffects = 0xE65E620u;
    static constexpr ::std::uintptr_t kRva_m_GetEffects = 0xE662E20u;
    static constexpr ::std::uintptr_t kRva_get_Effects = 0xE65F380u;
    static constexpr ::std::uintptr_t kRva_get_BuffEffects = 0xE662ED0u;
    static constexpr ::std::uintptr_t kRva_set_BuffEffects = 0xE662EE0u;
    static constexpr ::std::uintptr_t kRva_get_RemarkParser = 0xE662EF0u;
    static constexpr ::std::uintptr_t kRva_set_RemarkParser = 0xE662F00u;
    static constexpr ::std::uintptr_t kRva_get_DataContext = 0xE656840u;
    static constexpr ::std::uintptr_t kRva_get_IsBattleTrait = 0xE662F10u;
    static constexpr ::std::uintptr_t kRva_get_IsPreparationTrait = 0xE657920u;
    static constexpr ::std::uintptr_t kRva__get_SpotLightID_b_u_47_0 = 0xE662FC0u;
    static constexpr ::std::uintptr_t kRva_u_u_UpdateLayer_b_u_80_0 = 0xE663010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTrait_TypeDefinitionIndex = 68513u;
#pragma pack(push, 1)
class GridFightTrait : public ::Sofa::Core::ObservableObject {
public:
    using EffectEnumerable = ::RPG::Client::GridFightTrait__EffectEnumerable;
    using EffectEnumerator = ::RPG::Client::GridFightTrait__EffectEnumerator;
    using u_u_c = ::RPG::Client::GridFightTrait__u_u_c;
    using u_u_GetEffects_d_u_95 = ::RPG::Client::GridFightTrait__u_u_GetEffects_d_u_95;
    ::RPG::Client::GridFightTraitLayerConfig* m_SubTraitActivatedLayerConfig_k_u_BackingField; // 0x18
    ::HEBDCPNECAD* m_TraitLayerModifier; // 0x20
    ::RPG::Client::GridFightTraitRemarkParser* m_RemarkParser_k_u_BackingField; // 0x28
    ::RPG::Client::GridFightTraitConfigBase* m_Config_k_u_BackingField; // 0x30
    ::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>* m_BuffEffects_k_u_BackingField; // 0x38
    ::NDPFOOJIAIJ* m_DataContext; // 0x40
    ::Il2CppList<::RPG::Client::IGridFightTraitEffect*>* m_TraitEffects; // 0x48
    ::JBNOOOMNDEJ* m_LayerErrorChecker; // 0x50
    ::RPG::Client::GridFightTraitLayerConfig* m_ActivatedLayerConfig_k_u_BackingField; // 0x58
    ::System::UInt32 m_ActivatedLayer; // 0x60
    ::System::UInt32 m_Layer; // 0x64
    ::System::Boolean m_IsActivated; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE65D070u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::GridFightTrait* (*)(::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE65DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightTrait* Create(::System::UInt32 a1, ::NDPFOOJIAIJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(::System::UInt32, ::NDPFOOJIAIJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_CREATE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateDummy = ::RPG::Client::GridFightTrait* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CreateDummy { static constexpr ::std::uintptr_t rva = 0xE65DC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDummy"; using Fn = Fn_CreateDummy; };
    static ::RPG::Client::GridFightTrait* CreateDummy(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_CREATEDUMMY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_CREATEDUMMY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TraitRepository = ::OBDNIEDPENN* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitRepository { static constexpr ::std::uintptr_t rva = 0xE65DD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitRepository"; using Fn = Fn_get_TraitRepository; };
    ::OBDNIEDPENN* get_TraitRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_TRAITREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OBDNIEDPENN* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_TRAITREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_teamRepository = ::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*);
    struct Hook_get_teamRepository { static constexpr ::std::uintptr_t rva = 0xE65DEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_teamRepository"; using Fn = Fn_get_teamRepository; };
    ::HEJJDLPNKMH* get_teamRepository(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_TEAMREPOSITORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HEJJDLPNKMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_TEAMREPOSITORY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetCollector = ::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*);
    struct Hook_SetCollector { static constexpr ::std::uintptr_t rva = 0xE65DFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCollector"; using Fn = Fn_SetCollector; };
    ::System::Void SetCollector(::FBFODNFGMKG* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SETCOLLECTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FBFODNFGMKG*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SETCOLLECTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateLayer { static constexpr ::std::uintptr_t rva = 0xE65E670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateLayer"; using Fn = Fn_UpdateLayer; };
    ::System::Void UpdateLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_ApplyLayer { static constexpr ::std::uintptr_t rva = 0xE65E6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyLayer"; using Fn = Fn_ApplyLayer; };
    ::System::Void ApplyLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_APPLYLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_APPLYLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEffect = ::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetEffect { static constexpr ::std::uintptr_t rva = 0xE65E7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffect"; using Fn = Fn_GetEffect; };
    ::RPG::Client::IGridFightTraitEffect* GetEffect(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetLayers = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLayers { static constexpr ::std::uintptr_t rva = 0xE65EB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLayers"; using Fn = Fn_GetLayers; };
    ::Il2CppList<::System::UInt32>* GetLayers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETLAYERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETLAYERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEffect_2 = ::RPG::Client::IGridFightTraitEffect* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*);
    struct Hook_GetEffect_2 { static constexpr ::std::uintptr_t rva = 0xE62CC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEffect"; using Fn = Fn_GetEffect_2; };
    ::RPG::Client::IGridFightTraitEffect* GetEffect_2(::RPG::GameCore::GridFightTraitEffectType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECT_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IGridFightTraitEffect* (*)(void*, ::RPG::GameCore::GridFightTraitEffectType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECT_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetMembersOnBoard = ::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetMembersOnBoard { static constexpr ::std::uintptr_t rva = 0xE65ED90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMembersOnBoard"; using Fn = Fn_GetMembersOnBoard; };
    ::Il2CppList<::RPG::Client::GridFightGridMember*>* GetMembersOnBoard(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETMEMBERSONBOARD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGridMember*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETMEMBERSONBOARD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetShownEffectList = ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShownEffectList { static constexpr ::std::uintptr_t rva = 0xE65F160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShownEffectList"; using Fn = Fn_GetShownEffectList; };
    ::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* GetShownEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETSHOWNEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightTraitShowEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETSHOWNEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetEditEffectList = ::Il2CppList<::RPG::Client::IGridFightTraitEditEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditEffectList { static constexpr ::std::uintptr_t rva = 0xE65F430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEditEffectList"; using Fn = Fn_GetEditEffectList; };
    ::Il2CppList<::RPG::Client::IGridFightTraitEditEffect*>* GetEditEffectList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETEDITEFFECTLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IGridFightTraitEditEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETEDITEFFECTLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetCurrentSubTraitConfig = ::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_GetCurrentSubTraitConfig { static constexpr ::std::uintptr_t rva = 0xE65EC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrentSubTraitConfig"; using Fn = Fn_GetCurrentSubTraitConfig; };
    ::RPG::Client::GridFightTraitSubTraitConfig* GetCurrentSubTraitConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETCURRENTSUBTRAITCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitSubTraitConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETCURRENTSUBTRAITCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Edit = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Edit { static constexpr ::std::uintptr_t rva = 0xE65F720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Edit"; using Fn = Fn_Edit; };
    ::System::Void Edit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_EDIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_EDIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitTrait = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitTrait { static constexpr ::std::uintptr_t rva = 0xE65D2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitTrait"; using Fn = Fn_m_InitTrait; };
    ::System::Void m_InitTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_INITTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_INITTRAIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckProjectionCondition = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckProjectionCondition { static constexpr ::std::uintptr_t rva = 0xE65FB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckProjectionCondition"; using Fn = Fn_m_CheckProjectionCondition; };
    ::System::Boolean m_CheckProjectionCondition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_CHECKPROJECTIONCONDITION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_CHECKPROJECTIONCONDITION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsSubTraitActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsSubTraitActive { static constexpr ::std::uintptr_t rva = 0xE660330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsSubTraitActive"; using Fn = Fn_m_IsSubTraitActive; };
    ::System::Boolean m_IsSubTraitActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_ISSUBTRAITACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_ISSUBTRAITACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_InitRemark = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_InitRemark { static constexpr ::std::uintptr_t rva = 0xE65D650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_InitRemark"; using Fn = Fn_m_InitRemark; };
    ::System::Void m_InitRemark(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_INITREMARK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_INITREMARK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Track = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Track { static constexpr ::std::uintptr_t rva = 0xE660490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Track"; using Fn = Fn_Track; };
    ::System::Void Track(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_TRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_TRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Untrack = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Untrack { static constexpr ::std::uintptr_t rva = 0xE6605D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Untrack"; using Fn = Fn_Untrack; };
    ::System::Void Untrack(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_UNTRACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_UNTRACK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AllMembers = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AllMembers { static constexpr ::std::uintptr_t rva = 0xE65EF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AllMembers"; using Fn = Fn_get_AllMembers; };
    ::Il2CppObject* get_AllMembers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ALLMEMBERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ALLMEMBERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEdit { static constexpr ::std::uintptr_t rva = 0xE660710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEdit"; using Fn = Fn_get_CanEdit; };
    ::System::Boolean get_CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanSummon = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanSummon { static constexpr ::std::uintptr_t rva = 0xE6609D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanSummon"; using Fn = Fn_get_CanSummon; };
    ::System::Boolean get_CanSummon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANSUMMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANSUMMON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitProjection = ::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitProjection { static constexpr ::std::uintptr_t rva = 0xE660A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitProjection"; using Fn = Fn_get_TraitProjection; };
    ::RPG::Client::GridFightProjection* get_TraitProjection(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_TRAITPROJECTION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightProjection* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_TRAITPROJECTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanShow { static constexpr ::std::uintptr_t rva = 0xE660DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanShow"; using Fn = Fn_get_CanShow; };
    ::System::Boolean get_CanShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CanEffectSlot = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_CanEffectSlot { static constexpr ::std::uintptr_t rva = 0xE660E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CanEffectSlot"; using Fn = Fn_get_CanEffectSlot; };
    ::System::Boolean get_CanEffectSlot(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANEFFECTSLOT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_CANEFFECTSLOT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSubTraitActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSubTraitActive { static constexpr ::std::uintptr_t rva = 0xE65EBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSubTraitActive"; using Fn = Fn_get_IsSubTraitActive; };
    ::System::Boolean get_IsSubTraitActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISSUBTRAITACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISSUBTRAITACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsTracked = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTracked { static constexpr ::std::uintptr_t rva = 0xE660EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsTracked"; using Fn = Fn_get_IsTracked; };
    ::System::Boolean get_IsTracked(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISTRACKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISTRACKED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE657860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SpotLightID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SpotLightID { static constexpr ::std::uintptr_t rva = 0xE661030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SpotLightID"; using Fn = Fn_get_SpotLightID; };
    ::System::UInt32 get_SpotLightID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_SPOTLIGHTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_SPOTLIGHTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsSpotLightTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsSpotLightTrait { static constexpr ::std::uintptr_t rva = 0xE661250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsSpotLightTrait"; using Fn = Fn_get_IsSpotLightTrait; };
    ::System::Boolean get_IsSpotLightTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISSPOTLIGHTTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISSPOTLIGHTTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Layer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Layer { static constexpr ::std::uintptr_t rva = 0xE661310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Layer"; using Fn = Fn_get_Layer; };
    ::System::UInt32 get_Layer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_LAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_LAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Layer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Layer { static constexpr ::std::uintptr_t rva = 0xE65E760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Layer"; using Fn = Fn_set_Layer; };
    ::System::Void set_Layer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_LAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_LAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivatedLayer = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE661940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedLayer"; using Fn = Fn_get_ActivatedLayer; };
    ::System::UInt32 get_ActivatedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ACTIVATEDLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ACTIVATEDLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivatedLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE6619D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivatedLayer"; using Fn = Fn_set_ActivatedLayer; };
    ::System::Void set_ActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_ACTIVATEDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_ACTIVATEDLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE6562F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightTrailLayerQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AstropolisInfo = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(void*, const ::MethodInfo*);
    struct Hook_get_AstropolisInfo { static constexpr ::std::uintptr_t rva = 0xE661A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AstropolisInfo"; using Fn = Fn_get_AstropolisInfo; };
    ::RPG::Client::GridFightTraitAstropolisInfo* get_AstropolisInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ASTROPOLISINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ASTROPOLISINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAstropolis = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAstropolis { static constexpr ::std::uintptr_t rva = 0xE661CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAstropolis"; using Fn = Fn_get_IsAstropolis; };
    ::System::Boolean get_IsAstropolis(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISASTROPOLIS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISASTROPOLIS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActivated = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActivated { static constexpr ::std::uintptr_t rva = 0xE6563D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActivated"; using Fn = Fn_get_IsActivated; };
    ::System::Boolean get_IsActivated(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISACTIVATED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsActivated = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsActivated { static constexpr ::std::uintptr_t rva = 0xE661D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsActivated"; using Fn = Fn_set_IsActivated; };
    ::System::Void set_IsActivated(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_ISACTIVATED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_ISACTIVATED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsCurLayerError = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurLayerError { static constexpr ::std::uintptr_t rva = 0xE661DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurLayerError"; using Fn = Fn_get_IsCurLayerError; };
    ::System::Boolean get_IsCurLayerError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISCURLAYERERROR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISCURLAYERERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Config = ::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Config { static constexpr ::std::uintptr_t rva = 0xE661EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Config"; using Fn = Fn_get_Config; };
    ::RPG::Client::GridFightTraitConfigBase* get_Config(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_CONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitConfigBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_CONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActivatedLayerConfig = ::RPG::Client::GridFightTraitLayerConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE661EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedLayerConfig"; using Fn = Fn_get_ActivatedLayerConfig; };
    ::RPG::Client::GridFightTraitLayerConfig* get_ActivatedLayerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitLayerConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ACTIVATEDLAYERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActivatedLayerConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_set_ActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE661ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActivatedLayerConfig"; using Fn = Fn_set_ActivatedLayerConfig; };
    ::System::Void set_ActivatedLayerConfig(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_ACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_ACTIVATEDLAYERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubTraitActivatedLayerConfig = ::RPG::Client::GridFightTraitLayerConfig* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubTraitActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE661EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubTraitActivatedLayerConfig"; using Fn = Fn_get_SubTraitActivatedLayerConfig; };
    ::RPG::Client::GridFightTraitLayerConfig* get_SubTraitActivatedLayerConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_SUBTRAITACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitLayerConfig* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_SUBTRAITACTIVATEDLAYERCONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubTraitActivatedLayerConfig = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*);
    struct Hook_set_SubTraitActivatedLayerConfig { static constexpr ::std::uintptr_t rva = 0xE661EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubTraitActivatedLayerConfig"; using Fn = Fn_set_SubTraitActivatedLayerConfig; };
    ::System::Void set_SubTraitActivatedLayerConfig(::RPG::Client::GridFightTraitLayerConfig* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_SUBTRAITACTIVATEDLAYERCONFIG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitLayerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_SUBTRAITACTIVATEDLAYERCONFIG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xE661F00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::RPG::Client::GridFightTrait* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::GridFightTrait*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::RPG::Client::GridFightTrait* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_IsLayerActivated = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsLayerActivated { static constexpr ::std::uintptr_t rva = 0xE657490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsLayerActivated"; using Fn = Fn_IsLayerActivated; };
    ::System::Boolean IsLayerActivated(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_ISLAYERACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_ISLAYERACTIVATED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_UpdateLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_UpdateLayer { static constexpr ::std::uintptr_t rva = 0xE65D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateLayer"; using Fn = Fn_m_UpdateLayer; };
    ::System::Void m_UpdateLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshActivatedLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_RefreshActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE661350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshActivatedLayer"; using Fn = Fn_m_RefreshActivatedLayer; };
    ::System::Void m_RefreshActivatedLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHACTIVATEDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHACTIVATEDLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_OnRoleChoosePropertyChanged = ::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*);
    struct Hook_m_OnRoleChoosePropertyChanged { static constexpr ::std::uintptr_t rva = 0xE662500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_OnRoleChoosePropertyChanged"; using Fn = Fn_m_OnRoleChoosePropertyChanged; };
    ::System::Void m_OnRoleChoosePropertyChanged(::Il2CppObject* a1, ::System::ComponentModel::PropertyChangedEventArgs* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_ONROLECHOOSEPROPERTYCHANGED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::System::ComponentModel::PropertyChangedEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_ONROLECHOOSEPROPERTYCHANGED_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RefreshSubTraitActivatedLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshSubTraitActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE662640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshSubTraitActivatedLayer"; using Fn = Fn_RefreshSubTraitActivatedLayer; };
    ::System::Void RefreshSubTraitActivatedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHSUBTRAITACTIVATEDLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHSUBTRAITACTIVATEDLAYER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_RefreshSubTraitActivatedLayer = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshSubTraitActivatedLayer { static constexpr ::std::uintptr_t rva = 0xE662290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshSubTraitActivatedLayer"; using Fn = Fn_m_RefreshSubTraitActivatedLayer; };
    ::System::Void m_RefreshSubTraitActivatedLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHSUBTRAITACTIVATEDLAYER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_REFRESHSUBTRAITACTIVATEDLAYER_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTraitInModule = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsTraitInModule { static constexpr ::std::uintptr_t rva = 0xE662690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTraitInModule"; using Fn = Fn_IsTraitInModule; };
    ::System::Boolean IsTraitInModule(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_ISTRAITINMODULE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_ISTRAITINMODULE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTraitModuleID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitModuleID { static constexpr ::std::uintptr_t rva = 0xE662740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitModuleID"; using Fn = Fn_GetTraitModuleID; };
    ::System::UInt32 GetTraitModuleID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETTRAITMODULEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETTRAITMODULEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTraitBonusEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTraitBonusEquips { static constexpr ::std::uintptr_t rva = 0xE6627F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitBonusEquips"; using Fn = Fn_GetTraitBonusEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* GetTraitBonusEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETTRAITBONUSEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETTRAITBONUSEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetTraitLayerModifier = ::System::Void (*)(void*, ::HEBDCPNECAD*, const ::MethodInfo*);
    struct Hook_SetTraitLayerModifier { static constexpr ::std::uintptr_t rva = 0xE662950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTraitLayerModifier"; using Fn = Fn_SetTraitLayerModifier; };
    ::System::Void SetTraitLayerModifier(::HEBDCPNECAD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SETTRAITLAYERMODIFIER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HEBDCPNECAD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SETTRAITLAYERMODIFIER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CanEdit = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_CanEdit { static constexpr ::std::uintptr_t rva = 0xE660760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CanEdit"; using Fn = Fn_m_CanEdit; };
    ::System::Boolean m_CanEdit(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_CANEDIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_CANEDIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CanEditInPreparationState = ::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*);
    struct Hook_CanEditInPreparationState { static constexpr ::std::uintptr_t rva = 0xE6629A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanEditInPreparationState"; using Fn = Fn_CanEditInPreparationState; };
    ::System::Boolean CanEditInPreparationState(::RPG::Client::PlayerPreparationState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_CANEDITINPREPARATIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::PlayerPreparationState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_CANEDITINPREPARATIONSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetEditIcon = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetEditIcon { static constexpr ::std::uintptr_t rva = 0xE662B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEditIcon"; using Fn = Fn_GetEditIcon; };
    ::System::String* GetEditIcon(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETEDITICON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETEDITICON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_EnumerateEffects = ::RPG::Client::GridFightTrait__EffectEnumerable (*)(void*, const ::MethodInfo*);
    struct Hook_m_EnumerateEffects { static constexpr ::std::uintptr_t rva = 0xE65E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EnumerateEffects"; using Fn = Fn_m_EnumerateEffects; };
    ::RPG::Client::GridFightTrait__EffectEnumerable m_EnumerateEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_ENUMERATEEFFECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTrait__EffectEnumerable (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_ENUMERATEEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetEffects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetEffects { static constexpr ::std::uintptr_t rva = 0xE662E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetEffects"; using Fn = Fn_m_GetEffects; };
    ::Il2CppObject* m_GetEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GETEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Effects = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Effects { static constexpr ::std::uintptr_t rva = 0xE65F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Effects"; using Fn = Fn_get_Effects; };
    ::Il2CppObject* get_Effects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_EFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_EFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BuffEffects = ::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BuffEffects { static constexpr ::std::uintptr_t rva = 0xE662ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BuffEffects"; using Fn = Fn_get_BuffEffects; };
    ::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>* get_BuffEffects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_BUFFEFFECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_BUFFEFFECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BuffEffects = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>*, const ::MethodInfo*);
    struct Hook_set_BuffEffects { static constexpr ::std::uintptr_t rva = 0xE662EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BuffEffects"; using Fn = Fn_set_BuffEffects; };
    ::System::Void set_BuffEffects(::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_BUFFEFFECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightTraitBuffEffect*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_BUFFEFFECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RemarkParser = ::RPG::Client::GridFightTraitRemarkParser* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RemarkParser { static constexpr ::std::uintptr_t rva = 0xE662EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RemarkParser"; using Fn = Fn_get_RemarkParser; };
    ::RPG::Client::GridFightTraitRemarkParser* get_RemarkParser(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_REMARKPARSER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitRemarkParser* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_REMARKPARSER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RemarkParser = ::System::Void (*)(void*, ::RPG::Client::GridFightTraitRemarkParser*, const ::MethodInfo*);
    struct Hook_set_RemarkParser { static constexpr ::std::uintptr_t rva = 0xE662F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RemarkParser"; using Fn = Fn_set_RemarkParser; };
    ::System::Void set_RemarkParser(::RPG::Client::GridFightTraitRemarkParser* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_SET_REMARKPARSER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightTraitRemarkParser*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_SET_REMARKPARSER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_DataContext = ::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DataContext { static constexpr ::std::uintptr_t rva = 0xE656840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DataContext"; using Fn = Fn_get_DataContext; };
    ::NDPFOOJIAIJ* get_DataContext(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_DATACONTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NDPFOOJIAIJ* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_DATACONTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBattleTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBattleTrait { static constexpr ::std::uintptr_t rva = 0xE662F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBattleTrait"; using Fn = Fn_get_IsBattleTrait; };
    ::System::Boolean get_IsBattleTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISBATTLETRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISBATTLETRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPreparationTrait = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPreparationTrait { static constexpr ::std::uintptr_t rva = 0xE657920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPreparationTrait"; using Fn = Fn_get_IsPreparationTrait; };
    ::System::Boolean get_IsPreparationTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISPREPARATIONTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_ISPREPARATIONTRAIT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_SpotLightID_b_u_47_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightUnlockTraitMember*, const ::MethodInfo*);
    struct Hook__get_SpotLightID_b_u_47_0 { static constexpr ::std::uintptr_t rva = 0xE662FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_SpotLightID>b__47_0"; using Fn = Fn__get_SpotLightID_b_u_47_0; };
    ::System::Boolean _get_SpotLightID_b_u_47_0(::RPG::Client::GridFightUnlockTraitMember* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_GET_SPOTLIGHTID_B_47_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightUnlockTraitMember*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_GET_SPOTLIGHTID_B_47_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_u_u_UpdateLayer_b_u_80_0 = ::System::Int32 (*)(void*, ::AEHFALNJDKC*, const ::MethodInfo*);
    struct Hook_u_u_UpdateLayer_b_u_80_0 { static constexpr ::std::uintptr_t rva = 0xE663010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<_UpdateLayer>b__80_0"; using Fn = Fn_u_u_UpdateLayer_b_u_80_0; };
    ::System::Int32 u_u_UpdateLayer_b_u_80_0(::AEHFALNJDKC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_B_80_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::AEHFALNJDKC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAIT_UPDATELAYER_B_80_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTrait) == 0x70, "GridFightTrait size mismatch");
static_assert(offsetof(GridFightTrait, m_SubTraitActivatedLayerConfig_k_u_BackingField) == 0x18, "GridFightTrait.m_SubTraitActivatedLayerConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrait, m_TraitLayerModifier) == 0x20, "GridFightTrait.m_TraitLayerModifier offset mismatch");
static_assert(offsetof(GridFightTrait, m_RemarkParser_k_u_BackingField) == 0x28, "GridFightTrait.m_RemarkParser_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrait, m_Config_k_u_BackingField) == 0x30, "GridFightTrait.m_Config_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrait, m_BuffEffects_k_u_BackingField) == 0x38, "GridFightTrait.m_BuffEffects_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrait, m_DataContext) == 0x40, "GridFightTrait.m_DataContext offset mismatch");
static_assert(offsetof(GridFightTrait, m_TraitEffects) == 0x48, "GridFightTrait.m_TraitEffects offset mismatch");
static_assert(offsetof(GridFightTrait, m_LayerErrorChecker) == 0x50, "GridFightTrait.m_LayerErrorChecker offset mismatch");
static_assert(offsetof(GridFightTrait, m_ActivatedLayerConfig_k_u_BackingField) == 0x58, "GridFightTrait.m_ActivatedLayerConfig_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightTrait, m_ActivatedLayer) == 0x60, "GridFightTrait.m_ActivatedLayer offset mismatch");
static_assert(offsetof(GridFightTrait, m_Layer) == 0x64, "GridFightTrait.m_Layer offset mismatch");
static_assert(offsetof(GridFightTrait, m_IsActivated) == 0x68, "GridFightTrait.m_IsActivated offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
