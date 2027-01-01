#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_AVATARUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xD969310)
#define RPG_CLIENT_AVATARUTILS_GETAVATARLIST_OFFSET UNITYSDK_OFFSET(0xD966740)
#define RPG_CLIENT_AVATARUTILS_ISSAMEAVATAR_OFFSET UNITYSDK_OFFSET(0xD966910)
#define RPG_CLIENT_AVATARUTILS_HASSAMEAVATAR_OFFSET UNITYSDK_OFFSET(0xD966A00)
#define RPG_CLIENT_AVATARUTILS_GETMAXPROMOTION_OFFSET UNITYSDK_OFFSET(0xD966B50)
#define RPG_CLIENT_AVATARUTILS_GETMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD966BF0)
#define RPG_CLIENT_AVATARUTILS_GETCURRWORLDLEVELMAXLEVEL_OFFSET UNITYSDK_OFFSET(0xD966C80)
#define RPG_CLIENT_AVATARUTILS_GETCURRWORLDLEVELMAXPROMOTION_OFFSET UNITYSDK_OFFSET(0xD966D10)
#define RPG_CLIENT_AVATARUTILS_CHECKTRIALAVATARAVAILABLE_OFFSET UNITYSDK_OFFSET(0xD966EB0)
#define RPG_CLIENT_AVATARUTILS_AVATARIDTOSERVANTID_OFFSET UNITYSDK_OFFSET(0xD9670B0)
#define RPG_CLIENT_AVATARUTILS_AVATARHASSERVANT_OFFSET UNITYSDK_OFFSET(0xD967140)
#define RPG_CLIENT_AVATARUTILS_GETCHARACTEREFFECTPRELOADPATH_OFFSET UNITYSDK_OFFSET(0xD967260)
#define RPG_CLIENT_AVATARUTILS_ISAVATARUNLOCKED_OFFSET UNITYSDK_OFFSET(0xD967320)
#define RPG_CLIENT_AVATARUTILS_ISAVATARCANRANKMAX_OFFSET UNITYSDK_OFFSET(0xD9673B0)
#define RPG_CLIENT_AVATARUTILS_ISAVATARGROWTHTARGET_OFFSET UNITYSDK_OFFSET(0xD967790)
#define RPG_CLIENT_AVATARUTILS_GETAVATARNAME_OFFSET UNITYSDK_OFFSET(0xD9678D0)
#define RPG_CLIENT_AVATARUTILS_GETAVATARSIDEICONPATH_OFFSET UNITYSDK_OFFSET(0xD967A70)
#define RPG_CLIENT_AVATARUTILS_GETAVATARDAMAGETYPE_OFFSET UNITYSDK_OFFSET(0xD967BD0)
#define RPG_CLIENT_AVATARUTILS_GETAVATARDAMAGETYPEROW_OFFSET UNITYSDK_OFFSET(0xD967D30)
#define RPG_CLIENT_AVATARUTILS_GETAVATARPATH_OFFSET UNITYSDK_OFFSET(0xD967DB0)
#define RPG_CLIENT_AVATARUTILS_GETSPECIALAVATAROVERRIDEAVATARMODELPATH_OFFSET UNITYSDK_OFFSET(0xD967E10)
#define RPG_CLIENT_AVATARUTILS_GETSPECIALAVATARHINT_OFFSET UNITYSDK_OFFSET(0xD967EA0)
#define RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATA_OFFSET UNITYSDK_OFFSET(0xD968150)
#define RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATABYAVATARID_OFFSET UNITYSDK_OFFSET(0xD968540)
#define RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATABYABILITY_OFFSET UNITYSDK_OFFSET(0xD9688E0)
#define RPG_CLIENT_AVATARUTILS_GETSKINDROPIMAGEPATH_OFFSET UNITYSDK_OFFSET(0xD968E10)
#define RPG_CLIENT_AVATARUTILS_GETSKININTRODUCEID_OFFSET UNITYSDK_OFFSET(0xD9692C0)

namespace RPG::Client {
namespace offsets {
struct AvatarUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65077u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_HeroAvatarID = 0x135E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD969310u;
    static constexpr ::std::uintptr_t kRva_GetAvatarList = 0xD966740u;
    static constexpr ::std::uintptr_t kRva_IsSameAvatar = 0xD966910u;
    static constexpr ::std::uintptr_t kRva_HasSameAvatar = 0xD966A00u;
    static constexpr ::std::uintptr_t kRva_GetMaxPromotion = 0xD966B50u;
    static constexpr ::std::uintptr_t kRva_GetMaxLevel = 0xD966BF0u;
    static constexpr ::std::uintptr_t kRva_GetCurrWorldLevelMaxLevel = 0xD966C80u;
    static constexpr ::std::uintptr_t kRva_GetCurrWorldLevelMaxPromotion = 0xD966D10u;
    static constexpr ::std::uintptr_t kRva_CheckTrialAvatarAvailable = 0xD966EB0u;
    static constexpr ::std::uintptr_t kRva_AvatarIDToServantID = 0xD9670B0u;
    static constexpr ::std::uintptr_t kRva_AvatarHasServant = 0xD967140u;
    static constexpr ::std::uintptr_t kRva_GetCharacterEffectPreloadPath = 0xD967260u;
    static constexpr ::std::uintptr_t kRva_IsAvatarUnlocked = 0xD967320u;
    static constexpr ::std::uintptr_t kRva_IsAvatarCanRankMax = 0xD9673B0u;
    static constexpr ::std::uintptr_t kRva_IsAvatarGrowthTarget = 0xD967790u;
    static constexpr ::std::uintptr_t kRva_GetAvatarName = 0xD9678D0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSideIconPath = 0xD967A70u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDamageType = 0xD967BD0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarDamageTypeRow = 0xD967D30u;
    static constexpr ::std::uintptr_t kRva_GetAvatarPath = 0xD967DB0u;
    static constexpr ::std::uintptr_t kRva_GetSpecialAvatarOverrideAvatarModelPath = 0xD967E10u;
    static constexpr ::std::uintptr_t kRva_GetSpecialAvatarHint = 0xD967EA0u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSkinData = 0xD968150u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSkinDataByAvatarID = 0xD968540u;
    static constexpr ::std::uintptr_t kRva_GetAvatarSkinDataByAbility = 0xD9688E0u;
    static constexpr ::std::uintptr_t kRva_GetSkinDropImagePath = 0xD968E10u;
    static constexpr ::std::uintptr_t kRva_GetSkinIntroduceID = 0xD9692C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AvatarUtils_TypeDefinitionIndex = 65077u;
#pragma pack(push, 1)
class AvatarUtils : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::UInt32* StaticGet_m_HeroAvatarID() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(AvatarUtils_TypeDefinitionIndex, 0x135E0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD969310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetAvatarList = ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_GetAvatarList { static constexpr ::std::uintptr_t rva = 0xD966740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarList"; using Fn = Fn_GetAvatarList; };
    static ::Il2CppList<::RPG::AvatarSystem::IAvatar*>* GetAvatarList(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::AvatarSystem::IAvatar*>* (*)(::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARLIST_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsSameAvatar = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsSameAvatar { static constexpr ::std::uintptr_t rva = 0xD966910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSameAvatar"; using Fn = Fn_IsSameAvatar; };
    static ::System::Boolean IsSameAvatar(::RPG::AvatarSystem::IAvatar* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_ISSAMEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_ISSAMEAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HasSameAvatar = ::System::Boolean (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_HasSameAvatar { static constexpr ::std::uintptr_t rva = 0xD966A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameAvatar"; using Fn = Fn_HasSameAvatar; };
    static ::System::Boolean HasSameAvatar(::Il2CppList<::RPG::AvatarSystem::IAvatar*>* a1, ::RPG::AvatarSystem::IAvatar* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_HASSAMEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppList<::RPG::AvatarSystem::IAvatar*>*, ::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_HASSAMEAVATAR_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetMaxPromotion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxPromotion { static constexpr ::std::uintptr_t rva = 0xD966B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxPromotion"; using Fn = Fn_GetMaxPromotion; };
    static ::System::UInt32 GetMaxPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETMAXPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETMAXPROMOTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetMaxLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetMaxLevel { static constexpr ::std::uintptr_t rva = 0xD966BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetMaxLevel"; using Fn = Fn_GetMaxLevel; };
    static ::System::UInt32 GetMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETMAXLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrWorldLevelMaxLevel = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrWorldLevelMaxLevel { static constexpr ::std::uintptr_t rva = 0xD966C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrWorldLevelMaxLevel"; using Fn = Fn_GetCurrWorldLevelMaxLevel; };
    static ::System::UInt32 GetCurrWorldLevelMaxLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETCURRWORLDLEVELMAXLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETCURRWORLDLEVELMAXLEVEL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetCurrWorldLevelMaxPromotion = ::System::UInt32 (*)(const ::MethodInfo*);
    struct Hook_GetCurrWorldLevelMaxPromotion { static constexpr ::std::uintptr_t rva = 0xD966D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCurrWorldLevelMaxPromotion"; using Fn = Fn_GetCurrWorldLevelMaxPromotion; };
    static ::System::UInt32 GetCurrWorldLevelMaxPromotion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETCURRWORLDLEVELMAXPROMOTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETCURRWORLDLEVELMAXPROMOTION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_CheckTrialAvatarAvailable = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckTrialAvatarAvailable { static constexpr ::std::uintptr_t rva = 0xD966EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckTrialAvatarAvailable"; using Fn = Fn_CheckTrialAvatarAvailable; };
    static ::System::Boolean CheckTrialAvatarAvailable(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_CHECKTRIALAVATARAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_CHECKTRIALAVATARAVAILABLE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AvatarIDToServantID = ::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AvatarIDToServantID { static constexpr ::std::uintptr_t rva = 0xD9670B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AvatarIDToServantID"; using Fn = Fn_AvatarIDToServantID; };
    static ::System::UInt32 AvatarIDToServantID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_AVATARIDTOSERVANTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_AVATARIDTOSERVANTID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AvatarHasServant = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_AvatarHasServant { static constexpr ::std::uintptr_t rva = 0xD967140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AvatarHasServant"; using Fn = Fn_AvatarHasServant; };
    static ::System::Boolean AvatarHasServant(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_AVATARHASSERVANT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_AVATARHASSERVANT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCharacterEffectPreloadPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetCharacterEffectPreloadPath { static constexpr ::std::uintptr_t rva = 0xD967260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacterEffectPreloadPath"; using Fn = Fn_GetCharacterEffectPreloadPath; };
    static ::System::String* GetCharacterEffectPreloadPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETCHARACTEREFFECTPRELOADPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETCHARACTEREFFECTPRELOADPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAvatarUnlocked = ::System::Boolean (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_IsAvatarUnlocked { static constexpr ::std::uintptr_t rva = 0xD967320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarUnlocked"; using Fn = Fn_IsAvatarUnlocked; };
    static ::System::Boolean IsAvatarUnlocked(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_ISAVATARUNLOCKED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_ISAVATARUNLOCKED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAvatarCanRankMax = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsAvatarCanRankMax { static constexpr ::std::uintptr_t rva = 0xD9673B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarCanRankMax"; using Fn = Fn_IsAvatarCanRankMax; };
    static ::System::Boolean IsAvatarCanRankMax(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_ISAVATARCANRANKMAX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_ISAVATARCANRANKMAX_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IsAvatarGrowthTarget = ::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_IsAvatarGrowthTarget { static constexpr ::std::uintptr_t rva = 0xD967790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAvatarGrowthTarget"; using Fn = Fn_IsAvatarGrowthTarget; };
    static ::System::Boolean IsAvatarGrowthTarget(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_ISAVATARGROWTHTARGET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_ISAVATARGROWTHTARGET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarName = ::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarName { static constexpr ::std::uintptr_t rva = 0xD9678D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarName"; using Fn = Fn_GetAvatarName; };
    static ::RPG::Client::TextID GetAvatarName(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarSideIconPath = ::System::String* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarSideIconPath { static constexpr ::std::uintptr_t rva = 0xD967A70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSideIconPath"; using Fn = Fn_GetAvatarSideIconPath; };
    static ::System::String* GetAvatarSideIconPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARSIDEICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARSIDEICONPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarDamageType = ::RPG::GameCore::AttackDamageType (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarDamageType { static constexpr ::std::uintptr_t rva = 0xD967BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDamageType"; using Fn = Fn_GetAvatarDamageType; };
    static ::RPG::GameCore::AttackDamageType GetAvatarDamageType(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARDAMAGETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::AttackDamageType (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARDAMAGETYPE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarDamageTypeRow = ::RPG::GameCore::DamageTypeRow* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarDamageTypeRow { static constexpr ::std::uintptr_t rva = 0xD967D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarDamageTypeRow"; using Fn = Fn_GetAvatarDamageTypeRow; };
    static ::RPG::GameCore::DamageTypeRow* GetAvatarDamageTypeRow(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARDAMAGETYPEROW_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::DamageTypeRow* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARDAMAGETYPEROW_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarPath = ::RPG::AvatarSystem::AvatarPath* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarPath { static constexpr ::std::uintptr_t rva = 0xD967DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarPath"; using Fn = Fn_GetAvatarPath; };
    static ::RPG::AvatarSystem::AvatarPath* GetAvatarPath(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::AvatarSystem::AvatarPath* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpecialAvatarOverrideAvatarModelPath = ::System::String* (*)(::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*);
    struct Hook_GetSpecialAvatarOverrideAvatarModelPath { static constexpr ::std::uintptr_t rva = 0xD967E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialAvatarOverrideAvatarModelPath"; using Fn = Fn_GetSpecialAvatarOverrideAvatarModelPath; };
    static ::System::String* GetSpecialAvatarOverrideAvatarModelPath(::RPG::GameCore::SpecialAvatarRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETSPECIALAVATAROVERRIDEAVATARMODELPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::SpecialAvatarRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETSPECIALAVATAROVERRIDEAVATARMODELPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSpecialAvatarHint = ::RPG::Client::TextID (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*);
    struct Hook_GetSpecialAvatarHint { static constexpr ::std::uintptr_t rva = 0xD967EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpecialAvatarHint"; using Fn = Fn_GetSpecialAvatarHint; };
    static ::RPG::Client::TextID GetSpecialAvatarHint(::RPG::AvatarSystem::IAvatar* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETSPECIALAVATARHINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(::RPG::AvatarSystem::IAvatar*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETSPECIALAVATARHINT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarSkinData = ::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_GetAvatarSkinData { static constexpr ::std::uintptr_t rva = 0xD968150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSkinData"; using Fn = Fn_GetAvatarSkinData; };
    static ::RPG::Client::IAvatarSkinData* GetAvatarSkinData(::RPG::GameCore::GameEntity* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetAvatarSkinDataByAvatarID = ::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetAvatarSkinDataByAvatarID { static constexpr ::std::uintptr_t rva = 0xD968540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSkinDataByAvatarID"; using Fn = Fn_GetAvatarSkinDataByAvatarID; };
    static ::RPG::Client::IAvatarSkinData* GetAvatarSkinDataByAvatarID(::RPG::GameCore::GameWorld* a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATABYAVATARID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::RPG::GameCore::GameWorld*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATABYAVATARID_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetAvatarSkinDataByAbility = ::RPG::Client::IAvatarSkinData* (*)(::MBBEBLGELAP*, const ::MethodInfo*);
    struct Hook_GetAvatarSkinDataByAbility { static constexpr ::std::uintptr_t rva = 0xD9688E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAvatarSkinDataByAbility"; using Fn = Fn_GetAvatarSkinDataByAbility; };
    static ::RPG::Client::IAvatarSkinData* GetAvatarSkinDataByAbility(::MBBEBLGELAP* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATABYABILITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::IAvatarSkinData* (*)(::MBBEBLGELAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETAVATARSKINDATABYABILITY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkinDropImagePath = ::System::String* (*)(::RPG::Client::IAvatarSkinData*, const ::MethodInfo*);
    struct Hook_GetSkinDropImagePath { static constexpr ::std::uintptr_t rva = 0xD968E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkinDropImagePath"; using Fn = Fn_GetSkinDropImagePath; };
    static ::System::String* GetSkinDropImagePath(::RPG::Client::IAvatarSkinData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETSKINDROPIMAGEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::Client::IAvatarSkinData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETSKINDROPIMAGEPATH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSkinIntroduceID = ::System::UInt32 (*)(::RPG::GameCore::AvatarSkinType, const ::MethodInfo*);
    struct Hook_GetSkinIntroduceID { static constexpr ::std::uintptr_t rva = 0xD9692C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSkinIntroduceID"; using Fn = Fn_GetSkinIntroduceID; };
    static ::System::UInt32 GetSkinIntroduceID(::RPG::GameCore::AvatarSkinType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AVATARUTILS_GETSKININTRODUCEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::RPG::GameCore::AvatarSkinType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AVATARUTILS_GETSKININTRODUCEID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AvatarUtils) == 0x10, "AvatarUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
