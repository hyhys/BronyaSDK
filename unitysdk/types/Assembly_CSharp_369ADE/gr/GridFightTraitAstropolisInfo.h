#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xE665110)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CCTOR_OFFSET UNITYSDK_OFFSET(0xE668100)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_THREESTARCOUNT_OFFSET UNITYSDK_OFFSET(0xE665100)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0xE665120)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_HASTHREESTAR_OFFSET UNITYSDK_OFFSET(0xE665450)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_ISMAXTIER_OFFSET UNITYSDK_OFFSET(0xE6654A0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_CURRENTDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xE6656A0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_NEXTDISPLAYVALUE_OFFSET UNITYSDK_OFFSET(0xE6656E0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISTIERACTIVE_OFFSET UNITYSDK_OFFSET(0xE665740)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_EMPTY_OFFSET UNITYSDK_OFFSET(0xE6657A0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETALLTIERS_OFFSET UNITYSDK_OFFSET(0xE665800)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETCONFIGROW_OFFSET UNITYSDK_OFFSET(0xE665250)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETMAXCONFIGROW_OFFSET UNITYSDK_OFFSET(0xE6652B0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_TRYGETNEXTTIERTHREESTARNUM_OFFSET UNITYSDK_OFFSET(0xE665530)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_HASTRAIT_OFFSET UNITYSDK_OFFSET(0xE665B90)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_EQUIPGRANTSTRAIT_OFFSET UNITYSDK_OFFSET(0xE6662B0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_AVATARHASTRAIT_OFFSET UNITYSDK_OFFSET(0xE666370)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMBATTLEMANAGER_OFFSET UNITYSDK_OFFSET(0xE666570)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISBATTLETRAITACTIVATED_OFFSET UNITYSDK_OFFSET(0xE666AA0)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMCURRENTSESSION_OFFSET UNITYSDK_OFFSET(0xE667360)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMTEAM_OFFSET UNITYSDK_OFFSET(0xE666C30)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMGAMEREF_OFFSET UNITYSDK_OFFSET(0xE667600)
#define RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMROLES_OFFSET UNITYSDK_OFFSET(0xE667950)

namespace RPG::Client {
namespace offsets {
struct GridFightTraitAstropolisInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68418u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_IsTraitActivated = 0x10u;
    static constexpr ::std::size_t kField_m_ThreeStarCount_k_u_BackingField = 0x14u;
    static constexpr ::std::uint32_t kStatic_m_Empty_k_u_BackingField = 0x1D480u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE665110u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE668100u;
    static constexpr ::std::uintptr_t kRva_get_ThreeStarCount = 0xE665100u;
    static constexpr ::std::uintptr_t kRva_get_Quality = 0xE665120u;
    static constexpr ::std::uintptr_t kRva_get_HasThreeStar = 0xE665450u;
    static constexpr ::std::uintptr_t kRva_get_IsMaxTier = 0xE6654A0u;
    static constexpr ::std::uintptr_t kRva_get_CurrentDisplayValue = 0xE6656A0u;
    static constexpr ::std::uintptr_t kRva_get_NextDisplayValue = 0xE6656E0u;
    static constexpr ::std::uintptr_t kRva_IsTierActive = 0xE665740u;
    static constexpr ::std::uintptr_t kRva_get_Empty = 0xE6657A0u;
    static constexpr ::std::uintptr_t kRva_GetAllTiers = 0xE665800u;
    static constexpr ::std::uintptr_t kRva_m_GetConfigRow = 0xE665250u;
    static constexpr ::std::uintptr_t kRva_m_GetMaxConfigRow = 0xE6652B0u;
    static constexpr ::std::uintptr_t kRva_m_TryGetNextTierThreeStarNum = 0xE665530u;
    static constexpr ::std::uintptr_t kRva_m_HasTrait = 0xE665B90u;
    static constexpr ::std::uintptr_t kRva_m_EquipGrantsTrait = 0xE6662B0u;
    static constexpr ::std::uintptr_t kRva_m_AvatarHasTrait = 0xE666370u;
    static constexpr ::std::uintptr_t kRva_FromBattleManager = 0xE666570u;
    static constexpr ::std::uintptr_t kRva_m_IsBattleTraitActivated = 0xE666AA0u;
    static constexpr ::std::uintptr_t kRva_FromCurrentSession = 0xE667360u;
    static constexpr ::std::uintptr_t kRva_FromTeam = 0xE666C30u;
    static constexpr ::std::uintptr_t kRva_FromGameRef = 0xE667600u;
    static constexpr ::std::uintptr_t kRva_FromRoles = 0xE667950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightTraitAstropolisInfo_TypeDefinitionIndex = 68418u;
#pragma pack(push, 1)
class GridFightTraitAstropolisInfo : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightTraitAstropolisInfo__u_u_c;
    ::System::Boolean m_IsTraitActivated; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::UInt32 m_ThreeStarCount_k_u_BackingField; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::GridFightTraitAstropolisInfo** StaticGet_m_Empty_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightTraitAstropolisInfo_TypeDefinitionIndex, 0x1D480u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE665110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE668100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_ThreeStarCount = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThreeStarCount { static constexpr ::std::uintptr_t rva = 0xE665100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThreeStarCount"; using Fn = Fn_get_ThreeStarCount; };
    ::System::UInt32 get_ThreeStarCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_THREESTARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_THREESTARCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Quality = ::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*);
    struct Hook_get_Quality { static constexpr ::std::uintptr_t rva = 0xE665120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Quality"; using Fn = Fn_get_Quality; };
    ::RPG::GameCore::GridFightTrailLayerQuality get_Quality(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_QUALITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTrailLayerQuality (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_QUALITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasThreeStar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasThreeStar { static constexpr ::std::uintptr_t rva = 0xE665450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasThreeStar"; using Fn = Fn_get_HasThreeStar; };
    ::System::Boolean get_HasThreeStar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_HASTHREESTAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_HASTHREESTAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsMaxTier = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsMaxTier { static constexpr ::std::uintptr_t rva = 0xE6654A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsMaxTier"; using Fn = Fn_get_IsMaxTier; };
    ::System::Boolean get_IsMaxTier(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_ISMAXTIER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_ISMAXTIER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CurrentDisplayValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CurrentDisplayValue { static constexpr ::std::uintptr_t rva = 0xE6656A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentDisplayValue"; using Fn = Fn_get_CurrentDisplayValue; };
    ::System::UInt32 get_CurrentDisplayValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_CURRENTDISPLAYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_CURRENTDISPLAYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_NextDisplayValue = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NextDisplayValue { static constexpr ::std::uintptr_t rva = 0xE6656E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NextDisplayValue"; using Fn = Fn_get_NextDisplayValue; };
    ::System::UInt32 get_NextDisplayValue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_NEXTDISPLAYVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_NEXTDISPLAYVALUE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsTierActive = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsTierActive { static constexpr ::std::uintptr_t rva = 0xE665740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsTierActive"; using Fn = Fn_IsTierActive; };
    ::System::Boolean IsTierActive(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISTIERACTIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISTIERACTIVE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Empty = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(const ::MethodInfo*);
    struct Hook_get_Empty { static constexpr ::std::uintptr_t rva = 0xE6657A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Empty"; using Fn = Fn_get_Empty; };
    static ::RPG::Client::GridFightTraitAstropolisInfo* get_Empty(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_EMPTY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GET_EMPTY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetAllTiers = ::Il2CppList<::RPG::Client::GridFightTraitAstropolisTier*>* (*)(const ::MethodInfo*);
    struct Hook_GetAllTiers { static constexpr ::std::uintptr_t rva = 0xE665800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAllTiers"; using Fn = Fn_GetAllTiers; };
    static ::Il2CppList<::RPG::Client::GridFightTraitAstropolisTier*>* GetAllTiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETALLTIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightTraitAstropolisTier*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETALLTIERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_GetConfigRow = ::RPG::GameCore::GridFightTraitAstropolisConfigRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_m_GetConfigRow { static constexpr ::std::uintptr_t rva = 0xE665250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetConfigRow"; using Fn = Fn_m_GetConfigRow; };
    static ::RPG::GameCore::GridFightTraitAstropolisConfigRow* m_GetConfigRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitAstropolisConfigRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETCONFIGROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_GetMaxConfigRow = ::RPG::GameCore::GridFightTraitAstropolisConfigRow* (*)(const ::MethodInfo*);
    struct Hook_m_GetMaxConfigRow { static constexpr ::std::uintptr_t rva = 0xE6652B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetMaxConfigRow"; using Fn = Fn_m_GetMaxConfigRow; };
    static ::RPG::GameCore::GridFightTraitAstropolisConfigRow* m_GetMaxConfigRow(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETMAXCONFIGROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightTraitAstropolisConfigRow* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_GETMAXCONFIGROW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_TryGetNextTierThreeStarNum = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_m_TryGetNextTierThreeStarNum { static constexpr ::std::uintptr_t rva = 0xE665530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_TryGetNextTierThreeStarNum"; using Fn = Fn_m_TryGetNextTierThreeStarNum; };
    ::System::Boolean m_TryGetNextTierThreeStarNum(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_TRYGETNEXTTIERTHREESTARNUM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_TRYGETNEXTTIERTHREESTARNUM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasTrait = ::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasTrait { static constexpr ::std::uintptr_t rva = 0xE665B90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasTrait"; using Fn = Fn_m_HasTrait; };
    static ::System::Boolean m_HasTrait(::System::UInt32 a1, ::Il2CppObject* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_HASTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::Il2CppObject*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_HASTRAIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_m_EquipGrantsTrait = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_EquipGrantsTrait { static constexpr ::std::uintptr_t rva = 0xE6662B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_EquipGrantsTrait"; using Fn = Fn_m_EquipGrantsTrait; };
    static ::System::Boolean m_EquipGrantsTrait(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_EQUIPGRANTSTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_EQUIPGRANTSTRAIT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_AvatarHasTrait = ::System::Boolean (*)(::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AvatarHasTrait { static constexpr ::std::uintptr_t rva = 0xE666370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AvatarHasTrait"; using Fn = Fn_m_AvatarHasTrait; };
    static ::System::Boolean m_AvatarHasTrait(::RPG::GameCore::BattleGridFightAvatarData* a1, ::RPG::GameCore::BattleGridFightTeamTraitData* a2, ::System::UInt32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_AVATARHASTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::BattleGridFightAvatarData*, ::RPG::GameCore::BattleGridFightTeamTraitData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_AVATARHASTRAIT_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FromBattleManager = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(::RPG::GameCore::GridFightManager*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FromBattleManager { static constexpr ::std::uintptr_t rva = 0xE666570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBattleManager"; using Fn = Fn_FromBattleManager; };
    static ::RPG::Client::GridFightTraitAstropolisInfo* FromBattleManager(::RPG::GameCore::GridFightManager* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMBATTLEMANAGER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(::RPG::GameCore::GridFightManager*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMBATTLEMANAGER_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_IsBattleTraitActivated = ::System::Boolean (*)(::RPG::GameCore::GridFightManager*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_IsBattleTraitActivated { static constexpr ::std::uintptr_t rva = 0xE666AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsBattleTraitActivated"; using Fn = Fn_m_IsBattleTraitActivated; };
    static ::System::Boolean m_IsBattleTraitActivated(::RPG::GameCore::GridFightManager* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISBATTLETRAITACTIVATED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::GameCore::GridFightManager*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_ISBATTLETRAITACTIVATED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromCurrentSession = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(const ::MethodInfo*);
    struct Hook_FromCurrentSession { static constexpr ::std::uintptr_t rva = 0xE667360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromCurrentSession"; using Fn = Fn_FromCurrentSession; };
    static ::RPG::Client::GridFightTraitAstropolisInfo* FromCurrentSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMCURRENTSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMCURRENTSESSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FromTeam = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(::HEJJDLPNKMH*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FromTeam { static constexpr ::std::uintptr_t rva = 0xE666C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromTeam"; using Fn = Fn_FromTeam; };
    static ::RPG::Client::GridFightTraitAstropolisInfo* FromTeam(::HEJJDLPNKMH* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMTEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(::HEJJDLPNKMH*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMTEAM_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_FromGameRef = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(::RPG::Client::GridFightGameRefData*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_FromGameRef { static constexpr ::std::uintptr_t rva = 0xE667600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromGameRef"; using Fn = Fn_FromGameRef; };
    static ::RPG::Client::GridFightTraitAstropolisInfo* FromGameRef(::RPG::Client::GridFightGameRefData* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMGAMEREF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(::RPG::Client::GridFightGameRefData*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMGAMEREF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromRoles = ::RPG::Client::GridFightTraitAstropolisInfo* (*)(::Il2CppObject*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FromRoles { static constexpr ::std::uintptr_t rva = 0xE667950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromRoles"; using Fn = Fn_FromRoles; };
    static ::RPG::Client::GridFightTraitAstropolisInfo* FromRoles(::Il2CppObject* a1, ::System::UInt32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightTraitAstropolisInfo* (*)(::Il2CppObject*, ::System::UInt32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTTRAITASTROPOLISINFO_FROMROLES_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightTraitAstropolisInfo) == 0x18, "GridFightTraitAstropolisInfo size mismatch");
static_assert(offsetof(GridFightTraitAstropolisInfo, m_IsTraitActivated) == 0x10, "GridFightTraitAstropolisInfo.m_IsTraitActivated offset mismatch");
static_assert(offsetof(GridFightTraitAstropolisInfo, m_ThreeStarCount_k_u_BackingField) == 0x14, "GridFightTraitAstropolisInfo.m_ThreeStarCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
