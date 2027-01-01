#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_FATETRAITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE2EA7F0)
#define RPG_CLIENT_FATETRAITDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xE2EA800)
#define RPG_CLIENT_FATETRAITDATA_CREATEDISPLAYDATA_OFFSET UNITYSDK_OFFSET(0xE2E2D40)
#define RPG_CLIENT_FATETRAITDATA_SYNCSOURCE_OFFSET UNITYSDK_OFFSET(0xE2EACF0)
#define RPG_CLIENT_FATETRAITDATA_CLEARSOURCE_OFFSET UNITYSDK_OFFSET(0xE2EAEA0)
#define RPG_CLIENT_FATETRAITDATA_REFRESHTRAITSOURCELIST_OFFSET UNITYSDK_OFFSET(0xE2EAF40)
#define RPG_CLIENT_FATETRAITDATA_ISANYBUFFACTIVE_OFFSET UNITYSDK_OFFSET(0xE2EBDE0)
#define RPG_CLIENT_FATETRAITDATA_ISTRAITSKILLTYPEUNLOCK_OFFSET UNITYSDK_OFFSET(0xE2E2E30)
#define RPG_CLIENT_FATETRAITDATA_GETACTIVETRAITBUFFRANKAFTERADDBUFFDATA_OFFSET UNITYSDK_OFFSET(0xE2EBFE0)
#define RPG_CLIENT_FATETRAITDATA_GENERATETRAITBUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xE2EC070)
#define RPG_CLIENT_FATETRAITDATA_REFRESHTRAITSOURCELIST_OFFSET_2 UNITYSDK_OFFSET(0xE2EAF90)
#define RPG_CLIENT_FATETRAITDATA_GETTEXTPARAMLIST_OFFSET UNITYSDK_OFFSET(0xE2ECBC0)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE2ECCB0)
#define RPG_CLIENT_FATETRAITDATA_SET_TRAITID_OFFSET UNITYSDK_OFFSET(0xE2ECCC0)
#define RPG_CLIENT_FATETRAITDATA_GET_ACTIVETRAITBUFFRANK_OFFSET UNITYSDK_OFFSET(0xE2ECCD0)
#define RPG_CLIENT_FATETRAITDATA_SET_ACTIVETRAITBUFFRANK_OFFSET UNITYSDK_OFFSET(0xE2ECCE0)
#define RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE2E2F20)
#define RPG_CLIENT_FATETRAITDATA_GET_UNACHIEVETRAITBUFFCOUNT_OFFSET UNITYSDK_OFFSET(0xE2ECCF0)
#define RPG_CLIENT_FATETRAITDATA_GET_ISACTIVETRAITBUFFRANKMAX_OFFSET UNITYSDK_OFFSET(0xE2ECD50)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFMAXREQUIRECOUNT_OFFSET UNITYSDK_OFFSET(0xE2ECDA0)
#define RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFMAXREQUIRECOUNT_OFFSET UNITYSDK_OFFSET(0xE2ECEE0)
#define RPG_CLIENT_FATETRAITDATA_GET_ROW_OFFSET UNITYSDK_OFFSET(0xE2EABB0)
#define RPG_CLIENT_FATETRAITDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0xE2ED170)
#define RPG_CLIENT_FATETRAITDATA_GET_EFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE2ED1E0)
#define RPG_CLIENT_FATETRAITDATA_GET_SIMPLEEFFECTDESCTEXT_OFFSET UNITYSDK_OFFSET(0xE2ED280)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFIDARRAY_OFFSET UNITYSDK_OFFSET(0xE2EC2C0)
#define RPG_CLIENT_FATETRAITDATA_GET_SOURCEAVATARID_OFFSET UNITYSDK_OFFSET(0xE2ECA30)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFITEMLIST_OFFSET UNITYSDK_OFFSET(0xE2EBF40)
#define RPG_CLIENT_FATETRAITDATA_GET_EXTRAEFFECTARRAY_OFFSET UNITYSDK_OFFSET(0xE2ED320)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITSMALLICONPATH_OFFSET UNITYSDK_OFFSET(0xE2ED380)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITBIGICONARRAY_OFFSET UNITYSDK_OFFSET(0xE2ED3E0)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITBIGICONPATH_OFFSET UNITYSDK_OFFSET(0xE2ED440)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITTYPE_OFFSET UNITYSDK_OFFSET(0xE2E2DD0)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITTAG1_OFFSET UNITYSDK_OFFSET(0xE2ED810)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITTAG2_OFFSET UNITYSDK_OFFSET(0xE2ED880)
#define RPG_CLIENT_FATETRAITDATA_GET_VIDEOID_OFFSET UNITYSDK_OFFSET(0xE2ED8F0)
#define RPG_CLIENT_FATETRAITDATA_GET_VIDEODESC_OFFSET UNITYSDK_OFFSET(0xE2ED950)
#define RPG_CLIENT_FATETRAITDATA_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xE2ED9C0)
#define RPG_CLIENT_FATETRAITDATA_GET_RELATEDFATEBUFFIDLIST_OFFSET UNITYSDK_OFFSET(0xE2EC490)
#define RPG_CLIENT_FATETRAITDATA_GET_ACTIVETRAITSOURCELIST_OFFSET UNITYSDK_OFFSET(0xE2EAE10)
#define RPG_CLIENT_FATETRAITDATA_GET_TRAITSOURCELIST_OFFSET UNITYSDK_OFFSET(0xE2EC320)
#define RPG_CLIENT_FATETRAITDATA_GET_CASTERMODIFYMAINTRAITID_OFFSET UNITYSDK_OFFSET(0xE2EC920)
#define RPG_CLIENT_FATETRAITDATA_GET_ISMODIFIED_OFFSET UNITYSDK_OFFSET(0xE2EC3C0)
#define RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFCOUNT_B_21_0_OFFSET UNITYSDK_OFFSET(0xE2EDA60)

namespace RPG::Client {
namespace offsets {
struct FateTraitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66640u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_BelongTraitInfo = 0x10u;
    static constexpr ::std::size_t kField_m_TraitSourceList = 0x18u;
    static constexpr ::std::size_t kField_m_ParameterProxyFactory = 0x20u;
    static constexpr ::std::size_t kField_m_RelatedFateBuffIDList = 0x28u;
    static constexpr ::std::size_t kField_m_Row = 0x30u;
    static constexpr ::std::size_t kField_m_TraitBuffItemList = 0x38u;
    static constexpr ::std::size_t kField_m_ActiveTraitSourceList = 0x40u;
    static constexpr ::std::size_t kField_m_DynamicParamTextData = 0x48u;
    static constexpr ::std::size_t kField_m_ActiveTraitBuffRank_k_u_BackingField = 0x50u;
    static constexpr ::std::size_t kField_m_TraitID_k_u_BackingField = 0x54u;
    static constexpr ::std::size_t kField_m_TraitBuffMaxRequireCount = 0x58u;
    static constexpr ::std::uint32_t kStatic_m_CasterModifyMainTraitID = 0x14D50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE2EA7F0u;
    static constexpr ::std::uintptr_t kRva_Create = 0xE2EA800u;
    static constexpr ::std::uintptr_t kRva_CreateDisplayData = 0xE2E2D40u;
    static constexpr ::std::uintptr_t kRva_SyncSource = 0xE2EACF0u;
    static constexpr ::std::uintptr_t kRva_ClearSource = 0xE2EAEA0u;
    static constexpr ::std::uintptr_t kRva_RefreshTraitSourceList = 0xE2EAF40u;
    static constexpr ::std::uintptr_t kRva_IsAnyBuffActive = 0xE2EBDE0u;
    static constexpr ::std::uintptr_t kRva_IsTraitSkillTypeUnlock = 0xE2E2E30u;
    static constexpr ::std::uintptr_t kRva_GetActiveTraitBuffRankAfterAddBuffData = 0xE2EBFE0u;
    static constexpr ::std::uintptr_t kRva_m_GenerateTraitBuffItemList = 0xE2EC070u;
    static constexpr ::std::uintptr_t kRva_m_RefreshTraitSourceList = 0xE2EAF90u;
    static constexpr ::std::uintptr_t kRva_m_GetTextParamList = 0xE2ECBC0u;
    static constexpr ::std::uintptr_t kRva_get_TraitID = 0xE2ECCB0u;
    static constexpr ::std::uintptr_t kRva_set_TraitID = 0xE2ECCC0u;
    static constexpr ::std::uintptr_t kRva_get_ActiveTraitBuffRank = 0xE2ECCD0u;
    static constexpr ::std::uintptr_t kRva_set_ActiveTraitBuffRank = 0xE2ECCE0u;
    static constexpr ::std::uintptr_t kRva_get_AchieveTraitBuffCount = 0xE2E2F20u;
    static constexpr ::std::uintptr_t kRva_get_UnAchieveTraitBuffCount = 0xE2ECCF0u;
    static constexpr ::std::uintptr_t kRva_get_IsActiveTraitBuffRankMax = 0xE2ECD50u;
    static constexpr ::std::uintptr_t kRva_get_TraitBuffMaxRequireCount = 0xE2ECDA0u;
    static constexpr ::std::uintptr_t kRva_get_AchieveTraitBuffMaxRequireCount = 0xE2ECEE0u;
    static constexpr ::std::uintptr_t kRva_get_Row = 0xE2EABB0u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0xE2ED170u;
    static constexpr ::std::uintptr_t kRva_get_EffectDescText = 0xE2ED1E0u;
    static constexpr ::std::uintptr_t kRva_get_SimpleEffectDescText = 0xE2ED280u;
    static constexpr ::std::uintptr_t kRva_get_TraitBuffIDArray = 0xE2EC2C0u;
    static constexpr ::std::uintptr_t kRva_get_SourceAvatarID = 0xE2ECA30u;
    static constexpr ::std::uintptr_t kRva_get_TraitBuffItemList = 0xE2EBF40u;
    static constexpr ::std::uintptr_t kRva_get_ExtraEffectArray = 0xE2ED320u;
    static constexpr ::std::uintptr_t kRva_get_TraitSmallIconPath = 0xE2ED380u;
    static constexpr ::std::uintptr_t kRva_get_TraitBigIconArray = 0xE2ED3E0u;
    static constexpr ::std::uintptr_t kRva_get_TraitBigIconPath = 0xE2ED440u;
    static constexpr ::std::uintptr_t kRva_get_TraitType = 0xE2E2DD0u;
    static constexpr ::std::uintptr_t kRva_get_TraitTag1 = 0xE2ED810u;
    static constexpr ::std::uintptr_t kRva_get_TraitTag2 = 0xE2ED880u;
    static constexpr ::std::uintptr_t kRva_get_VideoID = 0xE2ED8F0u;
    static constexpr ::std::uintptr_t kRva_get_VideoDesc = 0xE2ED950u;
    static constexpr ::std::uintptr_t kRva_get_IsShow = 0xE2ED9C0u;
    static constexpr ::std::uintptr_t kRva_get_RelatedFateBuffIDList = 0xE2EC490u;
    static constexpr ::std::uintptr_t kRva_get_ActiveTraitSourceList = 0xE2EAE10u;
    static constexpr ::std::uintptr_t kRva_get_TraitSourceList = 0xE2EC320u;
    static constexpr ::std::uintptr_t kRva_get_CasterModifyMainTraitID = 0xE2EC920u;
    static constexpr ::std::uintptr_t kRva_get_IsModified = 0xE2EC3C0u;
    static constexpr ::std::uintptr_t kRva__get_AchieveTraitBuffCount_b_u_21_0 = 0xE2EDA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FateTraitData_TypeDefinitionIndex = 66640u;
#pragma pack(push, 1)
class FateTraitData : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::FateTraitData__u_u_c;
    ::RPG::Client::FateBuffTraitInfo* m_BelongTraitInfo; // 0x10
    ::Il2CppList<::RPG::Client::IFateTraitSource*>* m_TraitSourceList; // 0x18
    ::OMGHALDIJHL* m_ParameterProxyFactory; // 0x20
    ::Il2CppList<::System::UInt32>* m_RelatedFateBuffIDList; // 0x28
    ::JKGOFELADII* m_Row; // 0x30
    ::Il2CppList<::RPG::Client::FateTraitBuffItem*>* m_TraitBuffItemList; // 0x38
    ::Il2CppList<::PLMAMHBLJKP*>* m_ActiveTraitSourceList; // 0x40
    ::PMAJDIAJMKG* m_DynamicParamTextData; // 0x48
    ::System::UInt32 m_ActiveTraitBuffRank_k_u_BackingField; // 0x50
    ::System::UInt32 m_TraitID_k_u_BackingField; // 0x54
    ::System::UInt32 m_TraitBuffMaxRequireCount; // 0x58
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_CasterModifyMainTraitID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(FateTraitData_TypeDefinitionIndex, 0x14D50u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE2EA7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::FateTraitData* (*)(::System::UInt32, ::OMGHALDIJHL*, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE2EA800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::FateTraitData* Create(::System::UInt32 a1, ::OMGHALDIJHL* a2, ::RPG::Client::FateBuffTraitInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(::System::UInt32, ::OMGHALDIJHL*, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateDisplayData = ::RPG::Client::FateTraitData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*);
    struct Hook_CreateDisplayData { static constexpr ::std::uintptr_t rva = 0xE2E2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateDisplayData"; using Fn = Fn_CreateDisplayData; };
    static ::RPG::Client::FateTraitData* CreateDisplayData(::System::UInt32 a1, ::System::UInt32 a2, ::RPG::Client::FateBuffTraitInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_CREATEDISPLAYDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::FateTraitData* (*)(::System::UInt32, ::System::UInt32, ::RPG::Client::FateBuffTraitInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_CREATEDISPLAYDATA_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_SyncSource = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SyncSource { static constexpr ::std::uintptr_t rva = 0xE2EACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncSource"; using Fn = Fn_SyncSource; };
    ::System::Void SyncSource(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_SYNCSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_SYNCSOURCE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearSource = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSource { static constexpr ::std::uintptr_t rva = 0xE2EAEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSource"; using Fn = Fn_ClearSource; };
    ::System::Void ClearSource(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_CLEARSOURCE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_CLEARSOURCE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RefreshTraitSourceList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_RefreshTraitSourceList { static constexpr ::std::uintptr_t rva = 0xE2EAF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RefreshTraitSourceList"; using Fn = Fn_RefreshTraitSourceList; };
    ::System::Void RefreshTraitSourceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_REFRESHTRAITSOURCELIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_REFRESHTRAITSOURCELIST_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsAnyBuffActive = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsAnyBuffActive { static constexpr ::std::uintptr_t rva = 0xE2EBDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAnyBuffActive"; using Fn = Fn_IsAnyBuffActive; };
    ::System::Boolean IsAnyBuffActive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_ISANYBUFFACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_ISANYBUFFACTIVE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTraitSkillTypeUnlock = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTraitSkillTypeUnlock { static constexpr ::std::uintptr_t rva = 0xE2E2E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTraitSkillTypeUnlock"; using Fn = Fn_IsTraitSkillTypeUnlock; };
    static ::System::Boolean IsTraitSkillTypeUnlock(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_ISTRAITSKILLTYPEUNLOCK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_ISTRAITSKILLTYPEUNLOCK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetActiveTraitBuffRankAfterAddBuffData = ::System::UInt32 (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*);
    struct Hook_GetActiveTraitBuffRankAfterAddBuffData { static constexpr ::std::uintptr_t rva = 0xE2EBFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetActiveTraitBuffRankAfterAddBuffData"; using Fn = Fn_GetActiveTraitBuffRankAfterAddBuffData; };
    ::System::UInt32 GetActiveTraitBuffRankAfterAddBuffData(::RPG::Client::FateBuffData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GETACTIVETRAITBUFFRANKAFTERADDBUFFDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::RPG::Client::FateBuffData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GETACTIVETRAITBUFFRANKAFTERADDBUFFDATA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GenerateTraitBuffItemList = ::System::Void (*)(void*, ::OMGHALDIJHL*, const ::MethodInfo*);
    struct Hook_m_GenerateTraitBuffItemList { static constexpr ::std::uintptr_t rva = 0xE2EC070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GenerateTraitBuffItemList"; using Fn = Fn_m_GenerateTraitBuffItemList; };
    ::System::Void m_GenerateTraitBuffItemList(::OMGHALDIJHL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GENERATETRAITBUFFITEMLIST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::OMGHALDIJHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GENERATETRAITBUFFITEMLIST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_RefreshTraitSourceList = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_RefreshTraitSourceList { static constexpr ::std::uintptr_t rva = 0xE2EAF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_RefreshTraitSourceList"; using Fn = Fn_m_RefreshTraitSourceList; };
    ::System::Void m_RefreshTraitSourceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_REFRESHTRAITSOURCELIST_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_REFRESHTRAITSOURCELIST_OFFSET_2);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_GetTextParamList = ::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetTextParamList { static constexpr ::std::uintptr_t rva = 0xE2ECBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetTextParamList"; using Fn = Fn_m_GetTextParamList; };
    ::Il2CppArray<::Il2CppObject*>* m_GetTextParamList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GETTEXTPARAMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GETTEXTPARAMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitID { static constexpr ::std::uintptr_t rva = 0xE2ECCB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitID"; using Fn = Fn_get_TraitID; };
    ::System::UInt32 get_TraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TraitID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TraitID { static constexpr ::std::uintptr_t rva = 0xE2ECCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TraitID"; using Fn = Fn_set_TraitID; };
    ::System::Void set_TraitID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_SET_TRAITID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_SET_TRAITID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActiveTraitBuffRank = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveTraitBuffRank { static constexpr ::std::uintptr_t rva = 0xE2ECCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveTraitBuffRank"; using Fn = Fn_get_ActiveTraitBuffRank; };
    ::System::UInt32 get_ActiveTraitBuffRank(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ACTIVETRAITBUFFRANK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ACTIVETRAITBUFFRANK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ActiveTraitBuffRank = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_ActiveTraitBuffRank { static constexpr ::std::uintptr_t rva = 0xE2ECCE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ActiveTraitBuffRank"; using Fn = Fn_set_ActiveTraitBuffRank; };
    ::System::Void set_ActiveTraitBuffRank(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_SET_ACTIVETRAITBUFFRANK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_SET_ACTIVETRAITBUFFRANK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AchieveTraitBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchieveTraitBuffCount { static constexpr ::std::uintptr_t rva = 0xE2E2F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchieveTraitBuffCount"; using Fn = Fn_get_AchieveTraitBuffCount; };
    ::System::UInt32 get_AchieveTraitBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UnAchieveTraitBuffCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UnAchieveTraitBuffCount { static constexpr ::std::uintptr_t rva = 0xE2ECCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnAchieveTraitBuffCount"; using Fn = Fn_get_UnAchieveTraitBuffCount; };
    ::System::UInt32 get_UnAchieveTraitBuffCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_UNACHIEVETRAITBUFFCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_UNACHIEVETRAITBUFFCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsActiveTraitBuffRankMax = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsActiveTraitBuffRankMax { static constexpr ::std::uintptr_t rva = 0xE2ECD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsActiveTraitBuffRankMax"; using Fn = Fn_get_IsActiveTraitBuffRankMax; };
    ::System::Boolean get_IsActiveTraitBuffRankMax(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ISACTIVETRAITBUFFRANKMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ISACTIVETRAITBUFFRANKMAX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBuffMaxRequireCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBuffMaxRequireCount { static constexpr ::std::uintptr_t rva = 0xE2ECDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBuffMaxRequireCount"; using Fn = Fn_get_TraitBuffMaxRequireCount; };
    ::System::UInt32 get_TraitBuffMaxRequireCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFMAXREQUIRECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFMAXREQUIRECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_AchieveTraitBuffMaxRequireCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AchieveTraitBuffMaxRequireCount { static constexpr ::std::uintptr_t rva = 0xE2ECEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AchieveTraitBuffMaxRequireCount"; using Fn = Fn_get_AchieveTraitBuffMaxRequireCount; };
    ::System::UInt32 get_AchieveTraitBuffMaxRequireCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFMAXREQUIRECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFMAXREQUIRECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Row = ::JKGOFELADII* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Row { static constexpr ::std::uintptr_t rva = 0xE2EABB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Row"; using Fn = Fn_get_Row; };
    ::JKGOFELADII* get_Row(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JKGOFELADII* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ROW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Name = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0xE2ED170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::RPG::Client::TextID get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_NAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EffectDescText { static constexpr ::std::uintptr_t rva = 0xE2ED1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EffectDescText"; using Fn = Fn_get_EffectDescText; };
    ::System::String* get_EffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_EFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_EFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SimpleEffectDescText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SimpleEffectDescText { static constexpr ::std::uintptr_t rva = 0xE2ED280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SimpleEffectDescText"; using Fn = Fn_get_SimpleEffectDescText; };
    ::System::String* get_SimpleEffectDescText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_SIMPLEEFFECTDESCTEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_SIMPLEEFFECTDESCTEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBuffIDArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBuffIDArray { static constexpr ::std::uintptr_t rva = 0xE2EC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBuffIDArray"; using Fn = Fn_get_TraitBuffIDArray; };
    ::Il2CppArray<::System::UInt32>* get_TraitBuffIDArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFIDARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFIDARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SourceAvatarID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SourceAvatarID { static constexpr ::std::uintptr_t rva = 0xE2ECA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SourceAvatarID"; using Fn = Fn_get_SourceAvatarID; };
    ::System::UInt32 get_SourceAvatarID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_SOURCEAVATARID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_SOURCEAVATARID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBuffItemList = ::Il2CppList<::RPG::Client::FateTraitBuffItem*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBuffItemList { static constexpr ::std::uintptr_t rva = 0xE2EBF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBuffItemList"; using Fn = Fn_get_TraitBuffItemList; };
    ::Il2CppList<::RPG::Client::FateTraitBuffItem*>* get_TraitBuffItemList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFITEMLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::FateTraitBuffItem*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITBUFFITEMLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExtraEffectArray = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExtraEffectArray { static constexpr ::std::uintptr_t rva = 0xE2ED320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExtraEffectArray"; using Fn = Fn_get_ExtraEffectArray; };
    ::Il2CppArray<::System::UInt32>* get_ExtraEffectArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_EXTRAEFFECTARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_EXTRAEFFECTARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitSmallIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitSmallIconPath { static constexpr ::std::uintptr_t rva = 0xE2ED380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitSmallIconPath"; using Fn = Fn_get_TraitSmallIconPath; };
    ::System::String* get_TraitSmallIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITSMALLICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITSMALLICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBigIconArray = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBigIconArray { static constexpr ::std::uintptr_t rva = 0xE2ED3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBigIconArray"; using Fn = Fn_get_TraitBigIconArray; };
    ::Il2CppArray<::System::String*>* get_TraitBigIconArray(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITBIGICONARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITBIGICONARRAY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitBigIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitBigIconPath { static constexpr ::std::uintptr_t rva = 0xE2ED440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitBigIconPath"; using Fn = Fn_get_TraitBigIconPath; };
    ::System::String* get_TraitBigIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITBIGICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITBIGICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitType = ::RPG::GameCore::FateTraitType (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitType { static constexpr ::std::uintptr_t rva = 0xE2E2DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitType"; using Fn = Fn_get_TraitType; };
    ::RPG::GameCore::FateTraitType get_TraitType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FateTraitType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitTag1 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitTag1 { static constexpr ::std::uintptr_t rva = 0xE2ED810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitTag1"; using Fn = Fn_get_TraitTag1; };
    ::RPG::Client::TextID get_TraitTag1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITTAG1_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITTAG1_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitTag2 = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitTag2 { static constexpr ::std::uintptr_t rva = 0xE2ED880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitTag2"; using Fn = Fn_get_TraitTag2; };
    ::RPG::Client::TextID get_TraitTag2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITTAG2_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITTAG2_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoID { static constexpr ::std::uintptr_t rva = 0xE2ED8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoID"; using Fn = Fn_get_VideoID; };
    ::System::UInt32 get_VideoID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_VIDEOID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_VIDEOID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_VideoDesc = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_VideoDesc { static constexpr ::std::uintptr_t rva = 0xE2ED950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_VideoDesc"; using Fn = Fn_get_VideoDesc; };
    ::RPG::Client::TextID get_VideoDesc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_VIDEODESC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_VIDEODESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsShow = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsShow { static constexpr ::std::uintptr_t rva = 0xE2ED9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsShow"; using Fn = Fn_get_IsShow; };
    ::System::Boolean get_IsShow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ISSHOW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ISSHOW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RelatedFateBuffIDList = ::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RelatedFateBuffIDList { static constexpr ::std::uintptr_t rva = 0xE2EC490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RelatedFateBuffIDList"; using Fn = Fn_get_RelatedFateBuffIDList; };
    ::Il2CppList<::System::UInt32>* get_RelatedFateBuffIDList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_RELATEDFATEBUFFIDLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_RELATEDFATEBUFFIDLIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ActiveTraitSourceList = ::Il2CppList<::PLMAMHBLJKP*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActiveTraitSourceList { static constexpr ::std::uintptr_t rva = 0xE2EAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActiveTraitSourceList"; using Fn = Fn_get_ActiveTraitSourceList; };
    ::Il2CppList<::PLMAMHBLJKP*>* get_ActiveTraitSourceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ACTIVETRAITSOURCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::PLMAMHBLJKP*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ACTIVETRAITSOURCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_TraitSourceList = ::Il2CppList<::RPG::Client::IFateTraitSource*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_TraitSourceList { static constexpr ::std::uintptr_t rva = 0xE2EC320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TraitSourceList"; using Fn = Fn_get_TraitSourceList; };
    ::Il2CppList<::RPG::Client::IFateTraitSource*>* get_TraitSourceList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_TRAITSOURCELIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::IFateTraitSource*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_TRAITSOURCELIST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CasterModifyMainTraitID = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_get_CasterModifyMainTraitID { static constexpr ::std::uintptr_t rva = 0xE2EC920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CasterModifyMainTraitID"; using Fn = Fn_get_CasterModifyMainTraitID; };
    static ::System::UInt32 get_CasterModifyMainTraitID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_CASTERMODIFYMAINTRAITID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_CASTERMODIFYMAINTRAITID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsModified = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsModified { static constexpr ::std::uintptr_t rva = 0xE2EC3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsModified"; using Fn = Fn_get_IsModified; };
    ::System::Boolean get_IsModified(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ISMODIFIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ISMODIFIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn__get_AchieveTraitBuffCount_b_u_21_0 = ::System::Boolean (*)(void*, ::RPG::Client::FateTraitBuffItem*, const ::MethodInfo*);
    struct Hook__get_AchieveTraitBuffCount_b_u_21_0 { static constexpr ::std::uintptr_t rva = 0xE2EDA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_AchieveTraitBuffCount>b__21_0"; using Fn = Fn__get_AchieveTraitBuffCount_b_u_21_0; };
    ::System::Boolean _get_AchieveTraitBuffCount_b_u_21_0(::RPG::Client::FateTraitBuffItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFCOUNT_B_21_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::FateTraitBuffItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_FATETRAITDATA_GET_ACHIEVETRAITBUFFCOUNT_B_21_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FateTraitData) == 0x60, "FateTraitData size mismatch");
static_assert(offsetof(FateTraitData, m_BelongTraitInfo) == 0x10, "FateTraitData.m_BelongTraitInfo offset mismatch");
static_assert(offsetof(FateTraitData, m_TraitSourceList) == 0x18, "FateTraitData.m_TraitSourceList offset mismatch");
static_assert(offsetof(FateTraitData, m_ParameterProxyFactory) == 0x20, "FateTraitData.m_ParameterProxyFactory offset mismatch");
static_assert(offsetof(FateTraitData, m_RelatedFateBuffIDList) == 0x28, "FateTraitData.m_RelatedFateBuffIDList offset mismatch");
static_assert(offsetof(FateTraitData, m_Row) == 0x30, "FateTraitData.m_Row offset mismatch");
static_assert(offsetof(FateTraitData, m_TraitBuffItemList) == 0x38, "FateTraitData.m_TraitBuffItemList offset mismatch");
static_assert(offsetof(FateTraitData, m_ActiveTraitSourceList) == 0x40, "FateTraitData.m_ActiveTraitSourceList offset mismatch");
static_assert(offsetof(FateTraitData, m_DynamicParamTextData) == 0x48, "FateTraitData.m_DynamicParamTextData offset mismatch");
static_assert(offsetof(FateTraitData, m_ActiveTraitBuffRank_k_u_BackingField) == 0x50, "FateTraitData.m_ActiveTraitBuffRank_k_u_BackingField offset mismatch");
static_assert(offsetof(FateTraitData, m_TraitID_k_u_BackingField) == 0x54, "FateTraitData.m_TraitID_k_u_BackingField offset mismatch");
static_assert(offsetof(FateTraitData, m_TraitBuffMaxRequireCount) == 0x58, "FateTraitData.m_TraitBuffMaxRequireCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
