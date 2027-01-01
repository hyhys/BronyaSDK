#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_CLIENT_GRIDFIGHTSEASONROLE_CTOR_OFFSET UNITYSDK_OFFSET(0xE60CF70)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPIREDWITHOUTEXPERT_OFFSET UNITYSDK_OFFSET(0xE60B3F0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE60B640)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISDELETED_OFFSET UNITYSDK_OFFSET(0xE60B6D0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISBOTHEXISTED_OFFSET UNITYSDK_OFFSET(0xE60B780)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0xE60B7E0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISRARITYCHANGED_OFFSET UNITYSDK_OFFSET(0xE60B4D0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISPRESENTCHANGED_OFFSET UNITYSDK_OFFSET(0xE60B840)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISPOSEXPIRED_OFFSET UNITYSDK_OFFSET(0xE60B480)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_FRONTBACKTYPE_OFFSET UNITYSDK_OFFSET(0xE60BD30)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EXPIREDFRONTBACKTYPE_OFFSET UNITYSDK_OFFSET(0xE60BE20)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EXPIREDRARITY_OFFSET UNITYSDK_OFFSET(0xE60BEA0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_SHOPICONPATH_OFFSET UNITYSDK_OFFSET(0xE60BF20)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_HEADICONPATH_OFFSET UNITYSDK_OFFSET(0xE60BFF0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_MINIROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE60C0C0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROUNDICONPATH_OFFSET UNITYSDK_OFFSET(0xE60C190)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_RARITY_OFFSET UNITYSDK_OFFSET(0xE60C260)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_STAR_OFFSET UNITYSDK_OFFSET(0xE60C330)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SET_STAR_OFFSET UNITYSDK_OFFSET(0xE60C340)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_UID_OFFSET UNITYSDK_OFFSET(0xE60C350)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ID_OFFSET UNITYSDK_OFFSET(0xE60C3C0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISINSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE60C480)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SETINSPOTLIGHT_OFFSET UNITYSDK_OFFSET(0xE60C500)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_AHAGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE60C550)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SETAHAGROWTHLEVEL_OFFSET UNITYSDK_OFFSET(0xE60C5F0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_NAMETEXTID_OFFSET UNITYSDK_OFFSET(0xE60C640)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_POSINDEX_OFFSET UNITYSDK_OFFSET(0xE60C720)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISTRAILAVATAR_OFFSET UNITYSDK_OFFSET(0xE60C7C0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISUPGRADEAVATAR_OFFSET UNITYSDK_OFFSET(0xE60C850)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROLECONFIG_OFFSET UNITYSDK_OFFSET(0xE60C8E0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE60C940)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROLEEFFECT_OFFSET UNITYSDK_OFFSET(0xE60CA00)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EQUIPCOUNT_OFFSET UNITYSDK_OFFSET(0xE60CA60)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE60CB30)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE60CBC0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_RPG_CLIENT_IGRIDFIGHTROLEPROFILE_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE60CC10)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_CREATE_OFFSET UNITYSDK_OFFSET(0xE60CC60)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_CREATEBYROLE_OFFSET UNITYSDK_OFFSET(0xE60CFC0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SETPOSINDEX_OFFSET UNITYSDK_OFFSET(0xE60D220)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SETTRAIL_OFFSET UNITYSDK_OFFSET(0xE60D280)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_SETUPGRADE_OFFSET UNITYSDK_OFFSET(0xE60D2D0)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_MARKUSEEXPIRED_OFFSET UNITYSDK_OFFSET(0xE60D320)
#define RPG_CLIENT_GRIDFIGHTSEASONROLE_ISPOSEXPIRED_OFFSET UNITYSDK_OFFSET(0xE60B9D0)

namespace RPG::Client {
namespace offsets {
struct GridFightSeasonRole_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68035u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Equips = 0x10u;
    static constexpr ::std::size_t kField_ExpiredConfig = 0x18u;
    static constexpr ::std::size_t kField_Role = 0x20u;
    static constexpr ::std::size_t kField_m_AhaGrowthLevel = 0x28u;
    static constexpr ::std::size_t kField_m_PosIndex = 0x2Cu;
    static constexpr ::std::size_t kField__markUseExpired = 0x34u;
    static constexpr ::std::size_t kField_m_IsInSpotLight = 0x35u;
    static constexpr ::std::size_t kField_m_IsInSpotLightStamped = 0x36u;
    static constexpr ::std::size_t kField_m_IsUpgradeAvatar = 0x37u;
    static constexpr ::std::size_t kField_m_Star_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_IsTrailAvatar = 0x3Cu;
    static constexpr ::std::size_t kField_m_IsAhaGrowthLevelStamped = 0x3Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE60CF70u;
    static constexpr ::std::uintptr_t kRva_get_IsExpiredWithoutExpert = 0xE60B3F0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE60B640u;
    static constexpr ::std::uintptr_t kRva_get_IsDeleted = 0xE60B6D0u;
    static constexpr ::std::uintptr_t kRva_get_IsBothExisted = 0xE60B780u;
    static constexpr ::std::uintptr_t kRva_get_IsNew = 0xE60B7E0u;
    static constexpr ::std::uintptr_t kRva_get_IsRarityChanged = 0xE60B4D0u;
    static constexpr ::std::uintptr_t kRva_get_IsPresentChanged = 0xE60B840u;
    static constexpr ::std::uintptr_t kRva_get_IsPosExpired = 0xE60B480u;
    static constexpr ::std::uintptr_t kRva_get_FrontBackType = 0xE60BD30u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredFrontBackType = 0xE60BE20u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredRarity = 0xE60BEA0u;
    static constexpr ::std::uintptr_t kRva_get_ShopIconPath = 0xE60BF20u;
    static constexpr ::std::uintptr_t kRva_get_HeadIconPath = 0xE60BFF0u;
    static constexpr ::std::uintptr_t kRva_get_MiniRoundIconPath = 0xE60C0C0u;
    static constexpr ::std::uintptr_t kRva_get_RoundIconPath = 0xE60C190u;
    static constexpr ::std::uintptr_t kRva_get_Rarity = 0xE60C260u;
    static constexpr int kSlot_get_Rarity = 8;
    static constexpr ::std::uintptr_t kRva_get_Star = 0xE60C330u;
    static constexpr int kSlot_get_Star = 6;
    static constexpr ::std::uintptr_t kRva_set_Star = 0xE60C340u;
    static constexpr ::std::uintptr_t kRva_get_UID = 0xE60C350u;
    static constexpr int kSlot_get_UID = 5;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE60C3C0u;
    static constexpr int kSlot_get_ID = 4;
    static constexpr ::std::uintptr_t kRva_get_IsInSpotLight = 0xE60C480u;
    static constexpr int kSlot_get_IsInSpotLight = 13;
    static constexpr ::std::uintptr_t kRva_SetInSpotLight = 0xE60C500u;
    static constexpr ::std::uintptr_t kRva_get_AhaGrowthLevel = 0xE60C550u;
    static constexpr int kSlot_get_AhaGrowthLevel = 14;
    static constexpr ::std::uintptr_t kRva_SetAhaGrowthLevel = 0xE60C5F0u;
    static constexpr int kSlot_SetAhaGrowthLevel = 15;
    static constexpr ::std::uintptr_t kRva_get_NameTextID = 0xE60C640u;
    static constexpr ::std::uintptr_t kRva_get_PosIndex = 0xE60C720u;
    static constexpr int kSlot_get_PosIndex = 7;
    static constexpr ::std::uintptr_t kRva_get_IsTrailAvatar = 0xE60C7C0u;
    static constexpr int kSlot_get_IsTrailAvatar = 11;
    static constexpr ::std::uintptr_t kRva_get_IsUpgradeAvatar = 0xE60C850u;
    static constexpr int kSlot_get_IsUpgradeAvatar = 12;
    static constexpr ::std::uintptr_t kRva_get_RoleConfig = 0xE60C8E0u;
    static constexpr int kSlot_get_RoleConfig = 9;
    static constexpr ::std::uintptr_t kRva_get_IsExpert = 0xE60C940u;
    static constexpr ::std::uintptr_t kRva_get_RoleEffect = 0xE60CA00u;
    static constexpr ::std::uintptr_t kRva_get_EquipCount = 0xE60CA60u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE60CB30u;
    static constexpr ::std::uintptr_t kRva_set_Equips = 0xE60CBC0u;
    static constexpr ::std::uintptr_t kRva_RPG_Client_IGridFightRoleProfile_get_Equips = 0xE60CC10u;
    static constexpr int kSlot_RPG_Client_IGridFightRoleProfile_get_Equips = 10;
    static constexpr ::std::uintptr_t kRva_Create = 0xE60CC60u;
    static constexpr ::std::uintptr_t kRva_CreateByRole = 0xE60CFC0u;
    static constexpr ::std::uintptr_t kRva_SetPosIndex = 0xE60D220u;
    static constexpr ::std::uintptr_t kRva_SetTrail = 0xE60D280u;
    static constexpr ::std::uintptr_t kRva_SetUpgrade = 0xE60D2D0u;
    static constexpr ::std::uintptr_t kRva_MarkUseExpired = 0xE60D320u;
    static constexpr ::std::uintptr_t kRva_m_IsPosExpired = 0xE60B9D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightSeasonRole_TypeDefinitionIndex = 68035u;
#pragma pack(push, 1)
class GridFightSeasonRole : public ::Il2CppObject {
public:
    using u_u_c = ::RPG::Client::GridFightSeasonRole__u_u_c;
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* m_Equips; // 0x10
    ::RPG::Client::GridFightExpiredRoleConfig* ExpiredConfig; // 0x18
    ::RPG::Client::GridFightRole* Role; // 0x20
    ::System::UInt32 m_AhaGrowthLevel; // 0x28
    ::std::uint8_t m_PosIndex[0x8]; // 0x2C (opaque: System.Nullable<System.UInt32>)
    ::System::Boolean _markUseExpired; // 0x34
    ::System::Boolean m_IsInSpotLight; // 0x35
    ::System::Boolean m_IsInSpotLightStamped; // 0x36
    ::System::Boolean m_IsUpgradeAvatar; // 0x37
    ::System::UInt32 m_Star_k_u_BackingField; // 0x38
    ::System::Boolean m_IsTrailAvatar; // 0x3C
    ::System::Boolean m_IsAhaGrowthLevelStamped; // 0x3D
    ::std::uint8_t _tail_pad_0x3E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE60CF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpiredWithoutExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpiredWithoutExpert { static constexpr ::std::uintptr_t rva = 0xE60B3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpiredWithoutExpert"; using Fn = Fn_get_IsExpiredWithoutExpert; };
    ::System::Boolean get_IsExpiredWithoutExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPIREDWITHOUTEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPIREDWITHOUTEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE60B640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDeleted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDeleted { static constexpr ::std::uintptr_t rva = 0xE60B6D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDeleted"; using Fn = Fn_get_IsDeleted; };
    ::System::Boolean get_IsDeleted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISDELETED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISDELETED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsBothExisted = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsBothExisted { static constexpr ::std::uintptr_t rva = 0xE60B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsBothExisted"; using Fn = Fn_get_IsBothExisted; };
    ::System::Boolean get_IsBothExisted(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISBOTHEXISTED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISBOTHEXISTED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsNew = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsNew { static constexpr ::std::uintptr_t rva = 0xE60B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsNew"; using Fn = Fn_get_IsNew; };
    ::System::Boolean get_IsNew(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISNEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISNEW_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsRarityChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsRarityChanged { static constexpr ::std::uintptr_t rva = 0xE60B4D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsRarityChanged"; using Fn = Fn_get_IsRarityChanged; };
    ::System::Boolean get_IsRarityChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISRARITYCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISRARITYCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPresentChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPresentChanged { static constexpr ::std::uintptr_t rva = 0xE60B840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPresentChanged"; using Fn = Fn_get_IsPresentChanged; };
    ::System::Boolean get_IsPresentChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISPRESENTCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISPRESENTCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsPosExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsPosExpired { static constexpr ::std::uintptr_t rva = 0xE60B480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsPosExpired"; using Fn = Fn_get_IsPosExpired; };
    ::System::Boolean get_IsPosExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISPOSEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISPOSEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FrontBackType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_FrontBackType { static constexpr ::std::uintptr_t rva = 0xE60BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FrontBackType"; using Fn = Fn_get_FrontBackType; };
    ::RPG::GameCore::GridFightPreset get_FrontBackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_FRONTBACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_FRONTBACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpiredFrontBackType = ::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredFrontBackType { static constexpr ::std::uintptr_t rva = 0xE60BE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredFrontBackType"; using Fn = Fn_get_ExpiredFrontBackType; };
    ::RPG::GameCore::GridFightPreset get_ExpiredFrontBackType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EXPIREDFRONTBACKTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GridFightPreset (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EXPIREDFRONTBACKTYPE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpiredRarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredRarity { static constexpr ::std::uintptr_t rva = 0xE60BEA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredRarity"; using Fn = Fn_get_ExpiredRarity; };
    ::System::UInt32 get_ExpiredRarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EXPIREDRARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EXPIREDRARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ShopIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShopIconPath { static constexpr ::std::uintptr_t rva = 0xE60BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShopIconPath"; using Fn = Fn_get_ShopIconPath; };
    ::System::String* get_ShopIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_SHOPICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_SHOPICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HeadIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_HeadIconPath { static constexpr ::std::uintptr_t rva = 0xE60BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HeadIconPath"; using Fn = Fn_get_HeadIconPath; };
    ::System::String* get_HeadIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_HEADICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_HEADICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MiniRoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MiniRoundIconPath { static constexpr ::std::uintptr_t rva = 0xE60C0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MiniRoundIconPath"; using Fn = Fn_get_MiniRoundIconPath; };
    ::System::String* get_MiniRoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_MINIROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_MINIROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoundIconPath = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoundIconPath { static constexpr ::std::uintptr_t rva = 0xE60C190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoundIconPath"; using Fn = Fn_get_RoundIconPath; };
    ::System::String* get_RoundIconPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROUNDICONPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROUNDICONPATH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Rarity = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Rarity { static constexpr ::std::uintptr_t rva = 0xE60C260u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_Rarity"; using Fn = Fn_get_Rarity; };
    ::System::UInt32 get_Rarity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_RARITY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_RARITY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Rarity() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_Star = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Star { static constexpr ::std::uintptr_t rva = 0xE60C330u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Star"; using Fn = Fn_get_Star; };
    ::System::UInt32 get_Star(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_STAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_STAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_Star() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_Star = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_Star { static constexpr ::std::uintptr_t rva = 0xE60C340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Star"; using Fn = Fn_set_Star; };
    ::System::Void set_Star(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SET_STAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SET_STAR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_UID { static constexpr ::std::uintptr_t rva = 0xE60C350u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_UID"; using Fn = Fn_get_UID; };
    ::System::UInt32 get_UID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_UID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_UID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_UID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_ID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE60C3C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::UInt32 get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_ID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_IsInSpotLight = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsInSpotLight { static constexpr ::std::uintptr_t rva = 0xE60C480u; static constexpr int slot = 13; static constexpr ::std::string_view name = "get_IsInSpotLight"; using Fn = Fn_get_IsInSpotLight; };
    ::System::Boolean get_IsInSpotLight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISINSPOTLIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISINSPOTLIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsInSpotLight() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
    using Fn_SetInSpotLight = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetInSpotLight { static constexpr ::std::uintptr_t rva = 0xE60C500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetInSpotLight"; using Fn = Fn_SetInSpotLight; };
    ::System::Void SetInSpotLight(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SETINSPOTLIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SETINSPOTLIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_AhaGrowthLevel = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_AhaGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE60C550u; static constexpr int slot = 14; static constexpr ::std::string_view name = "get_AhaGrowthLevel"; using Fn = Fn_get_AhaGrowthLevel; };
    ::System::UInt32 get_AhaGrowthLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_AHAGROWTHLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_AHAGROWTHLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_AhaGrowthLevel() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 14);
    }
    using Fn_SetAhaGrowthLevel = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetAhaGrowthLevel { static constexpr ::std::uintptr_t rva = 0xE60C5F0u; static constexpr int slot = 15; static constexpr ::std::string_view name = "SetAhaGrowthLevel"; using Fn = Fn_SetAhaGrowthLevel; };
    ::System::Void SetAhaGrowthLevel(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SETAHAGROWTHLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SETAHAGROWTHLEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetAhaGrowthLevel(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_get_NameTextID = ::RPG::Client::TextID (*)(void*, const ::MethodInfo*);
    struct Hook_get_NameTextID { static constexpr ::std::uintptr_t rva = 0xE60C640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NameTextID"; using Fn = Fn_get_NameTextID; };
    ::RPG::Client::TextID get_NameTextID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_NAMETEXTID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::TextID (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_NAMETEXTID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PosIndex = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_PosIndex { static constexpr ::std::uintptr_t rva = 0xE60C720u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_PosIndex"; using Fn = Fn_get_PosIndex; };
    ::System::UInt32 get_PosIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_POSINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_POSINDEX_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_PosIndex() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_IsTrailAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsTrailAvatar { static constexpr ::std::uintptr_t rva = 0xE60C7C0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "get_IsTrailAvatar"; using Fn = Fn_get_IsTrailAvatar; };
    ::System::Boolean get_IsTrailAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISTRAILAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISTRAILAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsTrailAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 11);
    }
    using Fn_get_IsUpgradeAvatar = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsUpgradeAvatar { static constexpr ::std::uintptr_t rva = 0xE60C850u; static constexpr int slot = 12; static constexpr ::std::string_view name = "get_IsUpgradeAvatar"; using Fn = Fn_get_IsUpgradeAvatar; };
    ::System::Boolean get_IsUpgradeAvatar(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISUPGRADEAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISUPGRADEAVATAR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_IsUpgradeAvatar() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12);
    }
    using Fn_get_RoleConfig = ::DBOJDIKCJLF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleConfig { static constexpr ::std::uintptr_t rva = 0xE60C8E0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "get_RoleConfig"; using Fn = Fn_get_RoleConfig; };
    ::DBOJDIKCJLF* get_RoleConfig(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROLECONFIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::DBOJDIKCJLF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROLECONFIG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::DBOJDIKCJLF* CallVirtual_get_RoleConfig() {
        return ::unitysdk::invoke_virtual<::DBOJDIKCJLF*>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_get_IsExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpert { static constexpr ::std::uintptr_t rva = 0xE60C940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpert"; using Fn = Fn_get_IsExpert; };
    ::System::Boolean get_IsExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ISEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RoleEffect = ::RPG::Client::GridFightRoleEffect* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RoleEffect { static constexpr ::std::uintptr_t rva = 0xE60CA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RoleEffect"; using Fn = Fn_get_RoleEffect; };
    ::RPG::Client::GridFightRoleEffect* get_RoleEffect(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROLEEFFECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightRoleEffect* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_ROLEEFFECT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipCount { static constexpr ::std::uintptr_t rva = 0xE60CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipCount"; using Fn = Fn_get_EquipCount; };
    ::System::Int32 get_EquipCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EQUIPCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EQUIPCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE60CB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemData*>* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equips = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*);
    struct Hook_set_Equips { static constexpr ::std::uintptr_t rva = 0xE60CBC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equips"; using Fn = Fn_set_Equips; };
    ::System::Void set_Equips(::Il2CppList<::RPG::Client::GridFightEquipItemData*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SET_EQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemData*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SET_EQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RPG_Client_IGridFightRoleProfile_get_Equips = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_RPG_Client_IGridFightRoleProfile_get_Equips { static constexpr ::std::uintptr_t rva = 0xE60CC10u; static constexpr int slot = 10; static constexpr ::std::string_view name = "RPG.Client.IGridFightRoleProfile.get_Equips"; using Fn = Fn_RPG_Client_IGridFightRoleProfile_get_Equips; };
    ::Il2CppObject* RPG_Client_IGridFightRoleProfile_get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_RPG_CLIENT_IGRIDFIGHTROLEPROFILE_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_RPG_CLIENT_IGRIDFIGHTROLEPROFILE_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_RPG_Client_IGridFightRoleProfile_get_Equips() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_Create = ::RPG::Client::GridFightSeasonRole* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xE60CC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::GridFightSeasonRole* Create(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonRole* (*)(::System::UInt32, ::System::UInt32, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateByRole = ::RPG::Client::GridFightSeasonRole* (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_CreateByRole { static constexpr ::std::uintptr_t rva = 0xE60CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateByRole"; using Fn = Fn_CreateByRole; };
    static ::RPG::Client::GridFightSeasonRole* CreateByRole(::RPG::Client::GridFightRole* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_CREATEBYROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonRole* (*)(::RPG::Client::GridFightRole*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_CREATEBYROLE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetPosIndex = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_SetPosIndex { static constexpr ::std::uintptr_t rva = 0xE60D220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPosIndex"; using Fn = Fn_SetPosIndex; };
    ::System::Void SetPosIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SETPOSINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SETPOSINDEX_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetTrail = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetTrail { static constexpr ::std::uintptr_t rva = 0xE60D280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetTrail"; using Fn = Fn_SetTrail; };
    ::System::Void SetTrail(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SETTRAIL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SETTRAIL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetUpgrade = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUpgrade { static constexpr ::std::uintptr_t rva = 0xE60D2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetUpgrade"; using Fn = Fn_SetUpgrade; };
    ::System::Void SetUpgrade(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_SETUPGRADE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_SETUPGRADE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MarkUseExpired = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkUseExpired { static constexpr ::std::uintptr_t rva = 0xE60D320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkUseExpired"; using Fn = Fn_MarkUseExpired; };
    ::System::Void MarkUseExpired(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_MARKUSEEXPIRED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_MARKUSEEXPIRED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_IsPosExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsPosExpired { static constexpr ::std::uintptr_t rva = 0xE60B9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsPosExpired"; using Fn = Fn_m_IsPosExpired; };
    ::System::Boolean m_IsPosExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTSEASONROLE_ISPOSEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTSEASONROLE_ISPOSEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightSeasonRole) == 0x40, "GridFightSeasonRole size mismatch");
static_assert(offsetof(GridFightSeasonRole, m_Equips) == 0x10, "GridFightSeasonRole.m_Equips offset mismatch");
static_assert(offsetof(GridFightSeasonRole, ExpiredConfig) == 0x18, "GridFightSeasonRole.ExpiredConfig offset mismatch");
static_assert(offsetof(GridFightSeasonRole, Role) == 0x20, "GridFightSeasonRole.Role offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_AhaGrowthLevel) == 0x28, "GridFightSeasonRole.m_AhaGrowthLevel offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_PosIndex) == 0x2C, "GridFightSeasonRole.m_PosIndex offset mismatch");
static_assert(offsetof(GridFightSeasonRole, _markUseExpired) == 0x34, "GridFightSeasonRole._markUseExpired offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_IsInSpotLight) == 0x35, "GridFightSeasonRole.m_IsInSpotLight offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_IsInSpotLightStamped) == 0x36, "GridFightSeasonRole.m_IsInSpotLightStamped offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_IsUpgradeAvatar) == 0x37, "GridFightSeasonRole.m_IsUpgradeAvatar offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_Star_k_u_BackingField) == 0x38, "GridFightSeasonRole.m_Star_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_IsTrailAvatar) == 0x3C, "GridFightSeasonRole.m_IsTrailAvatar offset mismatch");
static_assert(offsetof(GridFightSeasonRole, m_IsAhaGrowthLevelStamped) == 0x3D, "GridFightSeasonRole.m_IsAhaGrowthLevelStamped offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
