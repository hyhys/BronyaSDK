#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/MongoObjectId.h"

#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xE4B2130)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CTOR_OFFSET_2 UNITYSDK_OFFSET(0xE4B18F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CCTOR_OFFSET UNITYSDK_OFFSET(0xE4BFD00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETFINALROLEEXPIREDSTATUS_OFFSET UNITYSDK_OFFSET(0xE4B81F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETINTERIMROLEEXPIREDSTATUS_OFFSET UNITYSDK_OFFSET(0xE4B83F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETSPOTLIGHTRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE4950F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_APPENDSPOTLIGHTRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE4B8620)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CREATESPOTLIGHTCONFIGS_OFFSET UNITYSDK_OFFSET(0xE4B8880)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE4B8B30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TRAITS_OFFSET UNITYSDK_OFFSET(0xE4B8B40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ACTIVATEDTRAITS_OFFSET UNITYSDK_OFFSET(0xE4B8B50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE4B8CB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_EQUIPS_OFFSET UNITYSDK_OFFSET(0xE4B8CC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TITLE_OFFSET UNITYSDK_OFFSET(0xE4B8CD0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TITLE_OFFSET UNITYSDK_OFFSET(0xE4B8CE0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xE4B8CF0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_AUTHOR_OFFSET UNITYSDK_OFFSET(0xE4B8D00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TAGS_OFFSET UNITYSDK_OFFSET(0xE4B8D10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TAGS_OFFSET UNITYSDK_OFFSET(0xE4B8D20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0xE4928C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0xE4B8D30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0xE4B8D40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LIKECNT_OFFSET UNITYSDK_OFFSET(0xE4B8D50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LIKECNT_OFFSET UNITYSDK_OFFSET(0xE4B8D60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE4B8D70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xE4B8D80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SHARECODE_OFFSET UNITYSDK_OFFSET(0xE4B8D90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SHARECODE_OFFSET UNITYSDK_OFFSET(0xE4B8DA0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE4B8DB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0xE4B8DC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FILTERLEVEL_OFFSET UNITYSDK_OFFSET(0xE4B8DD0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISOCCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0xE4B8E20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_ISOCCOMPATIBLE_OFFSET UNITYSDK_OFFSET(0xE4B8E30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xE4B8E40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_WEIGHT_OFFSET UNITYSDK_OFFSET(0xE4B8E50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FAVOURCNT_OFFSET UNITYSDK_OFFSET(0xE4B8E60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_FAVOURCNT_OFFSET UNITYSDK_OFFSET(0xE4B8E70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTLIKECNT_OFFSET UNITYSDK_OFFSET(0xE4B8E80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTLIKECNT_OFFSET UNITYSDK_OFFSET(0xE4B8E90)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTFAVOURCNT_OFFSET UNITYSDK_OFFSET(0xE4B8EA0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTFAVOURCNT_OFFSET UNITYSDK_OFFSET(0xE4B8EB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTUSECNT_OFFSET UNITYSDK_OFFSET(0xE4B8EC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTUSECNT_OFFSET UNITYSDK_OFFSET(0xE4B8ED0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_GAMEVERSION_OFFSET UNITYSDK_OFFSET(0xE4B8EE0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_GAMEVERSION_OFFSET UNITYSDK_OFFSET(0xE4B8EF0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LANG_OFFSET UNITYSDK_OFFSET(0xE4B8F00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LANG_OFFSET UNITYSDK_OFFSET(0xE4B8F10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE4B8F20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0xE4B8F30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SUBSEASONID_OFFSET UNITYSDK_OFFSET(0xE4B8F40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SUBSEASONID_OFFSET UNITYSDK_OFFSET(0xE4B8F50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE4B8F60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_ISEXPERT_OFFSET UNITYSDK_OFFSET(0xE4B8F70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SEASONUID_OFFSET UNITYSDK_OFFSET(0xE492910)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FINALROLES_OFFSET UNITYSDK_OFFSET(0xE4B85E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TEAM_OFFSET UNITYSDK_OFFSET(0xE4B8F80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EXPIREDSUMMARY_OFFSET UNITYSDK_OFFSET(0xE4B9000)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_CARRYIDS_OFFSET UNITYSDK_OFFSET(0xE4927E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4B6840)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SAVED_OFFSET UNITYSDK_OFFSET(0xE4B9AC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAINROLES_OFFSET UNITYSDK_OFFSET(0xE4B9C60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EARLYROLES_OFFSET UNITYSDK_OFFSET(0xE493820)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MIDROLES_OFFSET UNITYSDK_OFFSET(0xE493740)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAINSEASONROLES_OFFSET UNITYSDK_OFFSET(0xE492F20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_PRIMARYAUGMENTS_OFFSET UNITYSDK_OFFSET(0xE4BA920)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SECONDARYAUGMENTS_OFFSET UNITYSDK_OFFSET(0xE4BAAC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_PORTALS_OFFSET UNITYSDK_OFFSET(0xE4BAC60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EQUIPRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE4BAE00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_BASICEQUIPS_OFFSET UNITYSDK_OFFSET(0xE492960)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_COREEQUIPS_OFFSET UNITYSDK_OFFSET(0xE492C40)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EMBLEMEQUIPS_OFFSET UNITYSDK_OFFSET(0xE4BB8C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISCURVERSION_OFFSET UNITYSDK_OFFSET(0xE4BBA20)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAJORVERSION_OFFSET UNITYSDK_OFFSET(0xE4BBAC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MINORVERSION_OFFSET UNITYSDK_OFFSET(0xE4BBB10)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISCURSEASON_OFFSET UNITYSDK_OFFSET(0xE4BBB70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASORDERDATA_OFFSET UNITYSDK_OFFSET(0xE4BBD30)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASEQUIPDATA_OFFSET UNITYSDK_OFFSET(0xE4BBDB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASAUGMENTDATA_OFFSET UNITYSDK_OFFSET(0xE4BBE70)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISAPPLIED_OFFSET UNITYSDK_OFFSET(0xE4B6600)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASEQUIPRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE4BBF00)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDEQUIPS_OFFSET UNITYSDK_OFFSET(0xE4BBF60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISSPOTLIGHTROLE_OFFSET UNITYSDK_OFFSET(0xE4BBFC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASSPOTLIGHTRECOMMEND_OFFSET UNITYSDK_OFFSET(0xE4BC060)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDSPOTLIGHTS_OFFSET UNITYSDK_OFFSET(0xE4BC110)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_COREROLE_OFFSET UNITYSDK_OFFSET(0xE4BC170)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_COREROLE_OFFSET UNITYSDK_OFFSET(0xE4BC180)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASTRAIT_OFFSET UNITYSDK_OFFSET(0xE4BC190)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASAVATAR_OFFSET UNITYSDK_OFFSET(0xE4BC310)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET UNITYSDK_OFFSET(0xE4B49F0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASEMBLEM_OFFSET UNITYSDK_OFFSET(0xE4BC5E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CHECKSATISFYREFERENCED_OFFSET UNITYSDK_OFFSET(0xE497950)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETTRAITBYID_OFFSET UNITYSDK_OFFSET(0xE4BC220)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_MEETFILTER_OFFSET UNITYSDK_OFFSET(0xE4BC740)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_COLLECTEQUIPSANDTRAIT_OFFSET UNITYSDK_OFFSET(0xE4BC7B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_COLLECTCOREROLE_OFFSET UNITYSDK_OFFSET(0xE4BDAB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CHECKISEXPERT_OFFSET UNITYSDK_OFFSET(0xE4BDBF0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4B9A50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISPARTIALEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4BE8E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEEXIPRED_OFFSET UNITYSDK_OFFSET(0xE4BDE60)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISTRAITEXPIRED_OFFSET UNITYSDK_OFFSET(0xE4BE2B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_UPDATEEXPIREDTRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE4BECC0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_UPDATETRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE4BD0E0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ADDTRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE4BF6B0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ADDEXPIREDTRAITLAYER_OFFSET UNITYSDK_OFFSET(0xE4BF490)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET_2 UNITYSDK_OFFSET(0xE4BC440)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETROLESWITCHROLE_OFFSET UNITYSDK_OFFSET(0xE4BCDF0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEMAIN_OFFSET UNITYSDK_OFFSET(0xE4B82C0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEFINAL_OFFSET UNITYSDK_OFFSET(0xE4B8480)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETSHARECODETEXT_OFFSET UNITYSDK_OFFSET(0xE4BF910)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISREFERENCED_OFFSET UNITYSDK_OFFSET(0xE4B3F50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET_3 UNITYSDK_OFFSET(0xE4BFB50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDROLES_OFFSET UNITYSDK_OFFSET(0xE4B9CB0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDSEASONROLES_OFFSET UNITYSDK_OFFSET(0xE4BA620)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDSEASONROLES_OFFSET_2 UNITYSDK_OFFSET(0xE4BA040)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDS_OFFSET UNITYSDK_OFFSET(0xE4BAE50)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_JSONDATA_OFFSET UNITYSDK_OFFSET(0xE4B9FA0)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TERMLEVELLIST_OFFSET UNITYSDK_OFFSET(0xE4BFA80)
#define RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SAVED_B_111_0_OFFSET UNITYSDK_OFFSET(0xE4C09B0)

namespace RPG::Client {
namespace offsets {
struct GridFightGameRefData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67454u;
    static constexpr ::std::size_t kSize = 0xC0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Tags_k_u_BackingField = 0x10u;
    static constexpr ::std::size_t kField_m_ShareCode_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_m_CoreRole_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_FinalStageData = 0x28u;
    static constexpr ::std::size_t kField_m_Desc_k_u_BackingField = 0x30u;
    static constexpr ::std::size_t kField_m_Title_k_u_BackingField = 0x38u;
    static constexpr ::std::size_t kField_m_Rules = 0x40u;
    static constexpr ::std::size_t kField_m_Traits_k_u_BackingField = 0x48u;
    static constexpr ::std::size_t kField_m_Loader = 0x50u;
    static constexpr ::std::size_t kField_m_Equips_k_u_BackingField = 0x58u;
    static constexpr ::std::size_t kField_m_Lang_k_u_BackingField = 0x60u;
    static constexpr ::std::size_t kField_m_RawJsonData = 0x68u;
    static constexpr ::std::size_t kField_m_Author_k_u_BackingField = 0x70u;
    static constexpr ::std::size_t kField_PortalScore = 0x78u;
    static constexpr ::std::size_t kField_Score = 0x7Cu;
    static constexpr ::std::size_t kField_m_ID = 0x80u;
    static constexpr ::std::size_t kField_m_Weight_k_u_BackingField = 0x8Cu;
    static constexpr ::std::size_t kField_m_RecentLikeCnt_k_u_BackingField = 0x90u;
    static constexpr ::std::size_t kField_m_RecentUseCnt_k_u_BackingField = 0x94u;
    static constexpr ::std::size_t kField_m_GameVersion_k_u_BackingField = 0x98u;
    static constexpr ::std::size_t kField_m_RecentFavourCnt_k_u_BackingField = 0x9Cu;
    static constexpr ::std::size_t kField_m_IsExpert_k_u_BackingField = 0xA0u;
    static constexpr ::std::size_t kField_m_IsOCCompatible_k_u_BackingField = 0xA1u;
    static constexpr ::std::size_t kField_m_LikeCnt_k_u_BackingField = 0xA4u;
    static constexpr ::std::size_t kField_m_SeasonID_k_u_BackingField = 0xA8u;
    static constexpr ::std::size_t kField_m_FavourCnt_k_u_BackingField = 0xACu;
    static constexpr ::std::size_t kField_m_Level_k_u_BackingField = 0xB0u;
    static constexpr ::std::size_t kField_m_SubSeasonID_k_u_BackingField = 0xB4u;
    static constexpr ::std::size_t kField_m_TimeStamp_k_u_BackingField = 0xB8u;
    static constexpr ::std::uint32_t kStatic_m_NecessaryAttributeMap = 0x9B70u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE4B2130u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0xE4B18F0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE4BFD00u;
    static constexpr ::std::uintptr_t kRva_GetFinalRoleExpiredStatus = 0xE4B81F0u;
    static constexpr ::std::uintptr_t kRva_GetInterimRoleExpiredStatus = 0xE4B83F0u;
    static constexpr ::std::uintptr_t kRva_GetSpotLightRecommends = 0xE4950F0u;
    static constexpr ::std::uintptr_t kRva_m_AppendSpotLightRecommends = 0xE4B8620u;
    static constexpr ::std::uintptr_t kRva_m_CreateSpotLightConfigs = 0xE4B8880u;
    static constexpr ::std::uintptr_t kRva_get_Traits = 0xE4B8B30u;
    static constexpr ::std::uintptr_t kRva_set_Traits = 0xE4B8B40u;
    static constexpr ::std::uintptr_t kRva_get_ActivatedTraits = 0xE4B8B50u;
    static constexpr ::std::uintptr_t kRva_get_Equips = 0xE4B8CB0u;
    static constexpr ::std::uintptr_t kRva_set_Equips = 0xE4B8CC0u;
    static constexpr ::std::uintptr_t kRva_get_Title = 0xE4B8CD0u;
    static constexpr ::std::uintptr_t kRva_set_Title = 0xE4B8CE0u;
    static constexpr ::std::uintptr_t kRva_get_Author = 0xE4B8CF0u;
    static constexpr ::std::uintptr_t kRva_set_Author = 0xE4B8D00u;
    static constexpr ::std::uintptr_t kRva_get_Tags = 0xE4B8D10u;
    static constexpr ::std::uintptr_t kRva_set_Tags = 0xE4B8D20u;
    static constexpr ::std::uintptr_t kRva_get_ID = 0xE4928C0u;
    static constexpr ::std::uintptr_t kRva_get_Desc = 0xE4B8D30u;
    static constexpr ::std::uintptr_t kRva_set_Desc = 0xE4B8D40u;
    static constexpr ::std::uintptr_t kRva_get_LikeCnt = 0xE4B8D50u;
    static constexpr ::std::uintptr_t kRva_set_LikeCnt = 0xE4B8D60u;
    static constexpr ::std::uintptr_t kRva_get_TimeStamp = 0xE4B8D70u;
    static constexpr ::std::uintptr_t kRva_set_TimeStamp = 0xE4B8D80u;
    static constexpr ::std::uintptr_t kRva_get_ShareCode = 0xE4B8D90u;
    static constexpr ::std::uintptr_t kRva_set_ShareCode = 0xE4B8DA0u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0xE4B8DB0u;
    static constexpr ::std::uintptr_t kRva_set_Level = 0xE4B8DC0u;
    static constexpr ::std::uintptr_t kRva_get_FilterLevel = 0xE4B8DD0u;
    static constexpr ::std::uintptr_t kRva_get_IsOCCompatible = 0xE4B8E20u;
    static constexpr ::std::uintptr_t kRva_set_IsOCCompatible = 0xE4B8E30u;
    static constexpr ::std::uintptr_t kRva_get_Weight = 0xE4B8E40u;
    static constexpr ::std::uintptr_t kRva_set_Weight = 0xE4B8E50u;
    static constexpr ::std::uintptr_t kRva_get_FavourCnt = 0xE4B8E60u;
    static constexpr ::std::uintptr_t kRva_set_FavourCnt = 0xE4B8E70u;
    static constexpr ::std::uintptr_t kRva_get_RecentLikeCnt = 0xE4B8E80u;
    static constexpr ::std::uintptr_t kRva_set_RecentLikeCnt = 0xE4B8E90u;
    static constexpr ::std::uintptr_t kRva_get_RecentFavourCnt = 0xE4B8EA0u;
    static constexpr ::std::uintptr_t kRva_set_RecentFavourCnt = 0xE4B8EB0u;
    static constexpr ::std::uintptr_t kRva_get_RecentUseCnt = 0xE4B8EC0u;
    static constexpr ::std::uintptr_t kRva_set_RecentUseCnt = 0xE4B8ED0u;
    static constexpr ::std::uintptr_t kRva_get_GameVersion = 0xE4B8EE0u;
    static constexpr ::std::uintptr_t kRva_set_GameVersion = 0xE4B8EF0u;
    static constexpr ::std::uintptr_t kRva_get_Lang = 0xE4B8F00u;
    static constexpr ::std::uintptr_t kRva_set_Lang = 0xE4B8F10u;
    static constexpr ::std::uintptr_t kRva_get_SeasonID = 0xE4B8F20u;
    static constexpr ::std::uintptr_t kRva_set_SeasonID = 0xE4B8F30u;
    static constexpr ::std::uintptr_t kRva_get_SubSeasonID = 0xE4B8F40u;
    static constexpr ::std::uintptr_t kRva_set_SubSeasonID = 0xE4B8F50u;
    static constexpr ::std::uintptr_t kRva_get_IsExpert = 0xE4B8F60u;
    static constexpr ::std::uintptr_t kRva_set_IsExpert = 0xE4B8F70u;
    static constexpr ::std::uintptr_t kRva_get_SeasonUID = 0xE492910u;
    static constexpr ::std::uintptr_t kRva_get_FinalRoles = 0xE4B85E0u;
    static constexpr ::std::uintptr_t kRva_get_Team = 0xE4B8F80u;
    static constexpr ::std::uintptr_t kRva_get_ExpiredSummary = 0xE4B9000u;
    static constexpr ::std::uintptr_t kRva_get_CarryIDs = 0xE4927E0u;
    static constexpr ::std::uintptr_t kRva_get_IsExpired = 0xE4B6840u;
    static constexpr ::std::uintptr_t kRva_get_Saved = 0xE4B9AC0u;
    static constexpr ::std::uintptr_t kRva_get_MainRoles = 0xE4B9C60u;
    static constexpr ::std::uintptr_t kRva_get_EarlyRoles = 0xE493820u;
    static constexpr ::std::uintptr_t kRva_get_MidRoles = 0xE493740u;
    static constexpr ::std::uintptr_t kRva_get_MainSeasonRoles = 0xE492F20u;
    static constexpr ::std::uintptr_t kRva_get_PrimaryAugments = 0xE4BA920u;
    static constexpr ::std::uintptr_t kRva_get_SecondaryAugments = 0xE4BAAC0u;
    static constexpr ::std::uintptr_t kRva_get_Portals = 0xE4BAC60u;
    static constexpr ::std::uintptr_t kRva_get_EquipRecommends = 0xE4BAE00u;
    static constexpr ::std::uintptr_t kRva_get_BasicEquips = 0xE492960u;
    static constexpr ::std::uintptr_t kRva_get_CoreEquips = 0xE492C40u;
    static constexpr ::std::uintptr_t kRva_get_EmblemEquips = 0xE4BB8C0u;
    static constexpr ::std::uintptr_t kRva_get_IsCurVersion = 0xE4BBA20u;
    static constexpr ::std::uintptr_t kRva_get_MajorVersion = 0xE4BBAC0u;
    static constexpr ::std::uintptr_t kRva_get_MinorVersion = 0xE4BBB10u;
    static constexpr ::std::uintptr_t kRva_get_IsCurSeason = 0xE4BBB70u;
    static constexpr ::std::uintptr_t kRva_get_HasOrderData = 0xE4BBD30u;
    static constexpr ::std::uintptr_t kRva_get_HasEquipData = 0xE4BBDB0u;
    static constexpr ::std::uintptr_t kRva_get_HasAugmentData = 0xE4BBE70u;
    static constexpr ::std::uintptr_t kRva_get_IsApplied = 0xE4B6600u;
    static constexpr ::std::uintptr_t kRva_HasEquipRecommend = 0xE4BBF00u;
    static constexpr ::std::uintptr_t kRva_GetRecommendEquips = 0xE4BBF60u;
    static constexpr ::std::uintptr_t kRva_IsSpotLightRole = 0xE4BBFC0u;
    static constexpr ::std::uintptr_t kRva_HasSpotLightRecommend = 0xE4BC060u;
    static constexpr ::std::uintptr_t kRva_GetRecommendSpotLights = 0xE4BC110u;
    static constexpr ::std::uintptr_t kRva_get_CoreRole = 0xE4BC170u;
    static constexpr ::std::uintptr_t kRva_set_CoreRole = 0xE4BC180u;
    static constexpr ::std::uintptr_t kRva_HasTrait = 0xE4BC190u;
    static constexpr ::std::uintptr_t kRva_HasAvatar = 0xE4BC310u;
    static constexpr ::std::uintptr_t kRva_HasRole = 0xE4B49F0u;
    static constexpr ::std::uintptr_t kRva_get_HasEmblem = 0xE4BC5E0u;
    static constexpr ::std::uintptr_t kRva_CheckSatisfyReferenced = 0xE497950u;
    static constexpr ::std::uintptr_t kRva_GetTraitByID = 0xE4BC220u;
    static constexpr ::std::uintptr_t kRva_MeetFilter = 0xE4BC740u;
    static constexpr ::std::uintptr_t kRva_m_CollectEquipsAndTrait = 0xE4BC7B0u;
    static constexpr ::std::uintptr_t kRva_m_CollectCoreRole = 0xE4BDAB0u;
    static constexpr ::std::uintptr_t kRva_m_CheckIsExpert = 0xE4BDBF0u;
    static constexpr ::std::uintptr_t kRva_m_IsExpired = 0xE4B9A50u;
    static constexpr ::std::uintptr_t kRva_IsPartialExpired = 0xE4BE8E0u;
    static constexpr ::std::uintptr_t kRva_m_IsRoleExipred = 0xE4BDE60u;
    static constexpr ::std::uintptr_t kRva_m_IsTraitExpired = 0xE4BE2B0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateExpiredTraitLayer = 0xE4BECC0u;
    static constexpr ::std::uintptr_t kRva_m_UpdateTraitLayer = 0xE4BD0E0u;
    static constexpr ::std::uintptr_t kRva_m_AddTraitLayer = 0xE4BF6B0u;
    static constexpr ::std::uintptr_t kRva_m_AddExpiredTraitLayer = 0xE4BF490u;
    static constexpr ::std::uintptr_t kRva_m_HasRole = 0xE4BC440u;
    static constexpr ::std::uintptr_t kRva_m_GetRoleSwitchRole = 0xE4BCDF0u;
    static constexpr ::std::uintptr_t kRva_IsRoleMain = 0xE4B82C0u;
    static constexpr ::std::uintptr_t kRva_IsRoleFinal = 0xE4B8480u;
    static constexpr ::std::uintptr_t kRva_GetShareCodeText = 0xE4BF910u;
    static constexpr ::std::uintptr_t kRva_IsReferenced = 0xE4B3F50u;
    static constexpr ::std::uintptr_t kRva_m_HasRole_2 = 0xE4BFB50u;
    static constexpr ::std::uintptr_t kRva_m_BuildRoles = 0xE4B9CB0u;
    static constexpr ::std::uintptr_t kRva_m_BuildSeasonRoles = 0xE4BA620u;
    static constexpr ::std::uintptr_t kRva_m_BuildSeasonRoles_2 = 0xE4BA040u;
    static constexpr ::std::uintptr_t kRva_m_GetRecommends = 0xE4BAE50u;
    static constexpr ::std::uintptr_t kRva_get_u_JsonData = 0xE4B9FA0u;
    static constexpr ::std::uintptr_t kRva_get_u_TermLevelList = 0xE4BFA80u;
    static constexpr ::std::uintptr_t kRva__get_Saved_b_u_111_0 = 0xE4C09B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightGameRefData_TypeDefinitionIndex = 67454u;
#pragma pack(push, 1)
class GridFightGameRefData : public ::Il2CppObject {
public:
    using RoleExpiredStatus = ::RPG::Client::GridFightGameRefData__RoleExpiredStatus;
    using u_u_O = ::RPG::Client::GridFightGameRefData__u_u_O;
    using u_u_c = ::RPG::Client::GridFightGameRefData__u_u_c;
    using u_u_c_u_DisplayClass160_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass160_0;
    using u_u_c_u_DisplayClass167_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass167_0;
    using u_u_c_u_DisplayClass171_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass171_0;
    using u_u_c_u_DisplayClass171_1 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass171_1;
    using u_u_c_u_DisplayClass171_2 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass171_2;
    using u_u_c_u_DisplayClass171_3 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass171_3;
    using u_u_c_u_DisplayClass180_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass180_0;
    using u_u_c_u_DisplayClass181_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass181_0;
    using u_u_c_u_DisplayClass184_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass184_0;
    using u_u_c_u_DisplayClass185_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass185_0;
    using u_u_c_u_DisplayClass187_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass187_0;
    using u_u_c_u_DisplayClass188_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass188_0;
    using u_u_c_u_DisplayClass189_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass189_0;
    using u_u_c_u_DisplayClass190_0 = ::RPG::Client::GridFightGameRefData__u_u_c_u_DisplayClass190_0;
    ::Il2CppArray<::System::String*>* m_Tags_k_u_BackingField; // 0x10
    ::System::String* m_ShareCode_k_u_BackingField; // 0x18
    ::RPG::Client::GridFightSeasonRole* m_CoreRole_k_u_BackingField; // 0x20
    ::KKJMAOMDCAE__OFGFBEDCFHF* m_FinalStageData; // 0x28
    ::System::String* m_Desc_k_u_BackingField; // 0x30
    ::System::String* m_Title_k_u_BackingField; // 0x38
    ::Il2CppList<::OABDFLPEHDO*>* m_Rules; // 0x40
    ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* m_Traits_k_u_BackingField; // 0x48
    ::JHKCBHDHGBP* m_Loader; // 0x50
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* m_Equips_k_u_BackingField; // 0x58
    ::System::String* m_Lang_k_u_BackingField; // 0x60
    ::KKJMAOMDCAE__HFFMOCCMGMM* m_RawJsonData; // 0x68
    ::System::String* m_Author_k_u_BackingField; // 0x70
    ::System::Single PortalScore; // 0x78
    ::System::Single Score; // 0x7C
    ::RPG::Client::MongoObjectId m_ID; // 0x80
    ::System::Single m_Weight_k_u_BackingField; // 0x8C
    ::System::UInt32 m_RecentLikeCnt_k_u_BackingField; // 0x90
    ::System::UInt32 m_RecentUseCnt_k_u_BackingField; // 0x94
    ::System::UInt32 m_GameVersion_k_u_BackingField; // 0x98
    ::System::UInt32 m_RecentFavourCnt_k_u_BackingField; // 0x9C
    ::System::Boolean m_IsExpert_k_u_BackingField; // 0xA0
    ::System::Boolean m_IsOCCompatible_k_u_BackingField; // 0xA1
    ::std::uint8_t _pad_0xA2[0x2];
    ::System::UInt32 m_LikeCnt_k_u_BackingField; // 0xA4
    ::System::UInt32 m_SeasonID_k_u_BackingField; // 0xA8
    ::System::UInt32 m_FavourCnt_k_u_BackingField; // 0xAC
    ::System::Int32 m_Level_k_u_BackingField; // 0xB0
    ::System::UInt32 m_SubSeasonID_k_u_BackingField; // 0xB4
    ::System::UInt32 m_TimeStamp_k_u_BackingField; // 0xB8
    ::std::uint8_t _tail_pad_0xBC[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppObject*>** StaticGet_m_NecessaryAttributeMap() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppObject*>**>(::Il2CppClass::GetStaticFieldFromIndex(GridFightGameRefData_TypeDefinitionIndex, 0x9B70u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::KKJMAOMDCAE__HFFMOCCMGMM*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE4B2130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KKJMAOMDCAE__HFFMOCCMGMM* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KKJMAOMDCAE__HFFMOCCMGMM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::Newtonsoft::Json::JsonTextReader*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0xE4B18F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::Newtonsoft::Json::JsonTextReader* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Newtonsoft::Json::JsonTextReader*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE4BFD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetFinalRoleExpiredStatus = ::RPG::Client::GridFightGameRefData__RoleExpiredStatus (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_GetFinalRoleExpiredStatus { static constexpr ::std::uintptr_t rva = 0xE4B81F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetFinalRoleExpiredStatus"; using Fn = Fn_GetFinalRoleExpiredStatus; };
    ::RPG::Client::GridFightGameRefData__RoleExpiredStatus GetFinalRoleExpiredStatus(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETFINALROLEEXPIREDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefData__RoleExpiredStatus (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETFINALROLEEXPIREDSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetInterimRoleExpiredStatus = ::RPG::Client::GridFightGameRefData__RoleExpiredStatus (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_GetInterimRoleExpiredStatus { static constexpr ::std::uintptr_t rva = 0xE4B83F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInterimRoleExpiredStatus"; using Fn = Fn_GetInterimRoleExpiredStatus; };
    ::RPG::Client::GridFightGameRefData__RoleExpiredStatus GetInterimRoleExpiredStatus(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETINTERIMROLEEXPIREDSTATUS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefData__RoleExpiredStatus (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETINTERIMROLEEXPIREDSTATUS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSpotLightRecommends = ::Il2CppList<::RPG::Client::GridFightGameRefSpotLightRecommend*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSpotLightRecommends { static constexpr ::std::uintptr_t rva = 0xE4950F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSpotLightRecommends"; using Fn = Fn_GetSpotLightRecommends; };
    ::Il2CppList<::RPG::Client::GridFightGameRefSpotLightRecommend*>* GetSpotLightRecommends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETSPOTLIGHTRECOMMENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefSpotLightRecommend*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETSPOTLIGHTRECOMMENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_AppendSpotLightRecommends = ::System::Void (*)(::Il2CppList<::RPG::Client::GridFightGameRefSpotLightRecommend*>*, ::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>*, const ::MethodInfo*);
    struct Hook_m_AppendSpotLightRecommends { static constexpr ::std::uintptr_t rva = 0xE4B8620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AppendSpotLightRecommends"; using Fn = Fn_m_AppendSpotLightRecommends; };
    static ::System::Void m_AppendSpotLightRecommends(::Il2CppList<::RPG::Client::GridFightGameRefSpotLightRecommend*>* a1, ::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_APPENDSPOTLIGHTRECOMMENDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::RPG::Client::GridFightGameRefSpotLightRecommend*>*, ::Il2CppArray<::KKJMAOMDCAE__AEBBHPJDHAJ*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_APPENDSPOTLIGHTRECOMMENDS_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_m_CreateSpotLightConfigs = ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_m_CreateSpotLightConfigs { static constexpr ::std::uintptr_t rva = 0xE4B8880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CreateSpotLightConfigs"; using Fn = Fn_m_CreateSpotLightConfigs; };
    static ::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* m_CreateSpotLightConfigs(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CREATESPOTLIGHTCONFIGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSpotLightConfig*>* (*)(::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CREATESPOTLIGHTCONFIGS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Traits = ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Traits { static constexpr ::std::uintptr_t rva = 0xE4B8B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Traits"; using Fn = Fn_get_Traits; };
    ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* get_Traits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Traits = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>*, const ::MethodInfo*);
    struct Hook_set_Traits { static constexpr ::std::uintptr_t rva = 0xE4B8B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Traits"; using Fn = Fn_set_Traits; };
    ::System::Void set_Traits(::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TRAITS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TRAITS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ActivatedTraits = ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ActivatedTraits { static constexpr ::std::uintptr_t rva = 0xE4B8B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ActivatedTraits"; using Fn = Fn_get_ActivatedTraits; };
    ::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* get_ActivatedTraits(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ACTIVATEDTRAITS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefTrait*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ACTIVATEDTRAITS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Equips = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Equips { static constexpr ::std::uintptr_t rva = 0xE4B8CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Equips"; using Fn = Fn_get_Equips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* get_Equips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Equips = ::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>*, const ::MethodInfo*);
    struct Hook_set_Equips { static constexpr ::std::uintptr_t rva = 0xE4B8CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Equips"; using Fn = Fn_set_Equips; };
    ::System::Void set_Equips(::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_EQUIPS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_EQUIPS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Title = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Title { static constexpr ::std::uintptr_t rva = 0xE4B8CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Title"; using Fn = Fn_get_Title; };
    ::System::String* get_Title(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TITLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TITLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Title = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Title { static constexpr ::std::uintptr_t rva = 0xE4B8CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Title"; using Fn = Fn_set_Title; };
    ::System::Void set_Title(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TITLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TITLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Author = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Author { static constexpr ::std::uintptr_t rva = 0xE4B8CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Author"; using Fn = Fn_get_Author; };
    ::System::String* get_Author(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_AUTHOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_AUTHOR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Author = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Author { static constexpr ::std::uintptr_t rva = 0xE4B8D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Author"; using Fn = Fn_set_Author; };
    ::System::Void set_Author(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_AUTHOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_AUTHOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Tags = ::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Tags { static constexpr ::std::uintptr_t rva = 0xE4B8D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Tags"; using Fn = Fn_get_Tags; };
    ::Il2CppArray<::System::String*>* get_Tags(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TAGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::String*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TAGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Tags = ::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_Tags { static constexpr ::std::uintptr_t rva = 0xE4B8D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Tags"; using Fn = Fn_set_Tags; };
    ::System::Void set_Tags(::Il2CppArray<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TAGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TAGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ID = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ID { static constexpr ::std::uintptr_t rva = 0xE4928C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ID"; using Fn = Fn_get_ID; };
    ::System::String* get_ID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Desc = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Desc { static constexpr ::std::uintptr_t rva = 0xE4B8D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Desc"; using Fn = Fn_get_Desc; };
    ::System::String* get_Desc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_DESC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_DESC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Desc = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Desc { static constexpr ::std::uintptr_t rva = 0xE4B8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Desc"; using Fn = Fn_set_Desc; };
    ::System::Void set_Desc(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_DESC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_DESC_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LikeCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LikeCnt { static constexpr ::std::uintptr_t rva = 0xE4B8D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LikeCnt"; using Fn = Fn_get_LikeCnt; };
    ::System::UInt32 get_LikeCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LIKECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LIKECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LikeCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_LikeCnt { static constexpr ::std::uintptr_t rva = 0xE4B8D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LikeCnt"; using Fn = Fn_set_LikeCnt; };
    ::System::Void set_LikeCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LIKECNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LIKECNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_TimeStamp = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_TimeStamp { static constexpr ::std::uintptr_t rva = 0xE4B8D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeStamp"; using Fn = Fn_get_TimeStamp; };
    ::System::UInt32 get_TimeStamp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TIMESTAMP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TIMESTAMP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_TimeStamp = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_TimeStamp { static constexpr ::std::uintptr_t rva = 0xE4B8D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TimeStamp"; using Fn = Fn_set_TimeStamp; };
    ::System::Void set_TimeStamp(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TIMESTAMP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_TIMESTAMP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ShareCode = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShareCode { static constexpr ::std::uintptr_t rva = 0xE4B8D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShareCode"; using Fn = Fn_get_ShareCode; };
    ::System::String* get_ShareCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SHARECODE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SHARECODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ShareCode = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_ShareCode { static constexpr ::std::uintptr_t rva = 0xE4B8DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShareCode"; using Fn = Fn_set_ShareCode; };
    ::System::Void set_ShareCode(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SHARECODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SHARECODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0xE4B8DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::System::Int32 get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Level = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_Level { static constexpr ::std::uintptr_t rva = 0xE4B8DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Level"; using Fn = Fn_set_Level; };
    ::System::Void set_Level(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LEVEL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FilterLevel = ::RPG::Client::GameRefLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_FilterLevel { static constexpr ::std::uintptr_t rva = 0xE4B8DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FilterLevel"; using Fn = Fn_get_FilterLevel; };
    ::RPG::Client::GameRefLevel get_FilterLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FILTERLEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GameRefLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FILTERLEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsOCCompatible = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsOCCompatible { static constexpr ::std::uintptr_t rva = 0xE4B8E20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsOCCompatible"; using Fn = Fn_get_IsOCCompatible; };
    ::System::Boolean get_IsOCCompatible(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISOCCOMPATIBLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISOCCOMPATIBLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsOCCompatible = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsOCCompatible { static constexpr ::std::uintptr_t rva = 0xE4B8E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsOCCompatible"; using Fn = Fn_set_IsOCCompatible; };
    ::System::Void set_IsOCCompatible(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_ISOCCOMPATIBLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_ISOCCOMPATIBLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Weight = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_Weight { static constexpr ::std::uintptr_t rva = 0xE4B8E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Weight"; using Fn = Fn_get_Weight; };
    ::System::Single get_Weight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_WEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_WEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Weight = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_Weight { static constexpr ::std::uintptr_t rva = 0xE4B8E50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Weight"; using Fn = Fn_set_Weight; };
    ::System::Void set_Weight(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_WEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_WEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FavourCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_FavourCnt { static constexpr ::std::uintptr_t rva = 0xE4B8E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FavourCnt"; using Fn = Fn_get_FavourCnt; };
    ::System::UInt32 get_FavourCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FAVOURCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FAVOURCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FavourCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_FavourCnt { static constexpr ::std::uintptr_t rva = 0xE4B8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FavourCnt"; using Fn = Fn_set_FavourCnt; };
    ::System::Void set_FavourCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_FAVOURCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_FAVOURCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecentLikeCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecentLikeCnt { static constexpr ::std::uintptr_t rva = 0xE4B8E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecentLikeCnt"; using Fn = Fn_get_RecentLikeCnt; };
    ::System::UInt32 get_RecentLikeCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTLIKECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTLIKECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecentLikeCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecentLikeCnt { static constexpr ::std::uintptr_t rva = 0xE4B8E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecentLikeCnt"; using Fn = Fn_set_RecentLikeCnt; };
    ::System::Void set_RecentLikeCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTLIKECNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTLIKECNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecentFavourCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecentFavourCnt { static constexpr ::std::uintptr_t rva = 0xE4B8EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecentFavourCnt"; using Fn = Fn_get_RecentFavourCnt; };
    ::System::UInt32 get_RecentFavourCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTFAVOURCNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTFAVOURCNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecentFavourCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecentFavourCnt { static constexpr ::std::uintptr_t rva = 0xE4B8EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecentFavourCnt"; using Fn = Fn_set_RecentFavourCnt; };
    ::System::Void set_RecentFavourCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTFAVOURCNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTFAVOURCNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RecentUseCnt = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecentUseCnt { static constexpr ::std::uintptr_t rva = 0xE4B8EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecentUseCnt"; using Fn = Fn_get_RecentUseCnt; };
    ::System::UInt32 get_RecentUseCnt(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTUSECNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_RECENTUSECNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecentUseCnt = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_RecentUseCnt { static constexpr ::std::uintptr_t rva = 0xE4B8ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecentUseCnt"; using Fn = Fn_set_RecentUseCnt; };
    ::System::Void set_RecentUseCnt(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTUSECNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_RECENTUSECNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_GameVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_GameVersion { static constexpr ::std::uintptr_t rva = 0xE4B8EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_GameVersion"; using Fn = Fn_get_GameVersion; };
    ::System::UInt32 get_GameVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_GAMEVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_GAMEVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_GameVersion = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_GameVersion { static constexpr ::std::uintptr_t rva = 0xE4B8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_GameVersion"; using Fn = Fn_set_GameVersion; };
    ::System::Void set_GameVersion(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_GAMEVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_GAMEVERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Lang = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Lang { static constexpr ::std::uintptr_t rva = 0xE4B8F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Lang"; using Fn = Fn_get_Lang; };
    ::System::String* get_Lang(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LANG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_LANG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_Lang = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_Lang { static constexpr ::std::uintptr_t rva = 0xE4B8F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Lang"; using Fn = Fn_set_Lang; };
    ::System::Void set_Lang(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LANG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_LANG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonID { static constexpr ::std::uintptr_t rva = 0xE4B8F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonID"; using Fn = Fn_get_SeasonID; };
    ::System::UInt32 get_SeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SeasonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SeasonID { static constexpr ::std::uintptr_t rva = 0xE4B8F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SeasonID"; using Fn = Fn_set_SeasonID; };
    ::System::Void set_SeasonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SEASONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SEASONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SubSeasonID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SubSeasonID { static constexpr ::std::uintptr_t rva = 0xE4B8F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SubSeasonID"; using Fn = Fn_get_SubSeasonID; };
    ::System::UInt32 get_SubSeasonID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SUBSEASONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SUBSEASONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_SubSeasonID = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_SubSeasonID { static constexpr ::std::uintptr_t rva = 0xE4B8F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SubSeasonID"; using Fn = Fn_set_SubSeasonID; };
    ::System::Void set_SubSeasonID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SUBSEASONID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_SUBSEASONID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_IsExpert = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpert { static constexpr ::std::uintptr_t rva = 0xE4B8F60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpert"; using Fn = Fn_get_IsExpert; };
    ::System::Boolean get_IsExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISEXPERT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISEXPERT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_IsExpert = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_IsExpert { static constexpr ::std::uintptr_t rva = 0xE4B8F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_IsExpert"; using Fn = Fn_set_IsExpert; };
    ::System::Void set_IsExpert(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_ISEXPERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_ISEXPERT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_SeasonUID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_SeasonUID { static constexpr ::std::uintptr_t rva = 0xE492910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SeasonUID"; using Fn = Fn_get_SeasonUID; };
    ::System::UInt32 get_SeasonUID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SEASONUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SEASONUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_FinalRoles = ::KKJMAOMDCAE__OFGFBEDCFHF* (*)(void*, const ::MethodInfo*);
    struct Hook_get_FinalRoles { static constexpr ::std::uintptr_t rva = 0xE4B85E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FinalRoles"; using Fn = Fn_get_FinalRoles; };
    ::KKJMAOMDCAE__OFGFBEDCFHF* get_FinalRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FINALROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKJMAOMDCAE__OFGFBEDCFHF* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_FINALROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Team = ::RPG::Client::GridFightGameRefTeam* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Team { static constexpr ::std::uintptr_t rva = 0xE4B8F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Team"; using Fn = Fn_get_Team; };
    ::RPG::Client::GridFightGameRefTeam* get_Team(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TEAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefTeam* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TEAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ExpiredSummary = ::RPG::Client::GridFightGameRefExpiredSummary* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ExpiredSummary { static constexpr ::std::uintptr_t rva = 0xE4B9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ExpiredSummary"; using Fn = Fn_get_ExpiredSummary; };
    ::RPG::Client::GridFightGameRefExpiredSummary* get_ExpiredSummary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EXPIREDSUMMARY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefExpiredSummary* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EXPIREDSUMMARY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CarryIDs = ::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CarryIDs { static constexpr ::std::uintptr_t rva = 0xE4927E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CarryIDs"; using Fn = Fn_get_CarryIDs; };
    ::Il2CppArray<::System::UInt32>* get_CarryIDs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_CARRYIDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::UInt32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_CARRYIDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsExpired { static constexpr ::std::uintptr_t rva = 0xE4B6840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsExpired"; using Fn = Fn_get_IsExpired; };
    ::System::Boolean get_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Saved = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_Saved { static constexpr ::std::uintptr_t rva = 0xE4B9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Saved"; using Fn = Fn_get_Saved; };
    ::System::Boolean get_Saved(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SAVED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SAVED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainRoles { static constexpr ::std::uintptr_t rva = 0xE4B9C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainRoles"; using Fn = Fn_get_MainRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* get_MainRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAINROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAINROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EarlyRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EarlyRoles { static constexpr ::std::uintptr_t rva = 0xE493820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EarlyRoles"; using Fn = Fn_get_EarlyRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_EarlyRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EARLYROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EARLYROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MidRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MidRoles { static constexpr ::std::uintptr_t rva = 0xE493740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MidRoles"; using Fn = Fn_get_MidRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_MidRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MIDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MIDROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MainSeasonRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_MainSeasonRoles { static constexpr ::std::uintptr_t rva = 0xE492F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MainSeasonRoles"; using Fn = Fn_get_MainSeasonRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* get_MainSeasonRoles(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAINSEASONROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAINSEASONROLES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_PrimaryAugments = ::Il2CppArray<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_PrimaryAugments { static constexpr ::std::uintptr_t rva = 0xE4BA920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PrimaryAugments"; using Fn = Fn_get_PrimaryAugments; };
    ::Il2CppArray<::RPG::Client::GridFightAugment*>* get_PrimaryAugments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_PRIMARYAUGMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_PRIMARYAUGMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SecondaryAugments = ::Il2CppArray<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_SecondaryAugments { static constexpr ::std::uintptr_t rva = 0xE4BAAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SecondaryAugments"; using Fn = Fn_get_SecondaryAugments; };
    ::Il2CppArray<::RPG::Client::GridFightAugment*>* get_SecondaryAugments(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SECONDARYAUGMENTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightAugment*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SECONDARYAUGMENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Portals = ::Il2CppArray<::RPG::Client::GridFightPortalData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Portals { static constexpr ::std::uintptr_t rva = 0xE4BAC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Portals"; using Fn = Fn_get_Portals; };
    ::Il2CppArray<::RPG::Client::GridFightPortalData*>* get_Portals(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_PORTALS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightPortalData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_PORTALS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EquipRecommends = ::Il2CppList<::RPG::Client::GridFightGameRefEquipRecommend*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EquipRecommends { static constexpr ::std::uintptr_t rva = 0xE4BAE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EquipRecommends"; using Fn = Fn_get_EquipRecommends; };
    ::Il2CppList<::RPG::Client::GridFightGameRefEquipRecommend*>* get_EquipRecommends(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EQUIPRECOMMENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefEquipRecommend*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EQUIPRECOMMENDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BasicEquips = ::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_BasicEquips { static constexpr ::std::uintptr_t rva = 0xE492960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BasicEquips"; using Fn = Fn_get_BasicEquips; };
    ::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* get_BasicEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_BASICEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_BASICEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_CoreEquips = ::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreEquips { static constexpr ::std::uintptr_t rva = 0xE492C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreEquips"; using Fn = Fn_get_CoreEquips; };
    ::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* get_CoreEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_COREEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::Client::GridFightEquipItemData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_COREEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EmblemEquips = ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_EmblemEquips { static constexpr ::std::uintptr_t rva = 0xE4BB8C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EmblemEquips"; using Fn = Fn_get_EmblemEquips; };
    ::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* get_EmblemEquips(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EMBLEMEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightEquipItemConfig*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_EMBLEMEQUIPS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurVersion = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurVersion { static constexpr ::std::uintptr_t rva = 0xE4BBA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurVersion"; using Fn = Fn_get_IsCurVersion; };
    ::System::Boolean get_IsCurVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISCURVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISCURVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MajorVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MajorVersion { static constexpr ::std::uintptr_t rva = 0xE4BBAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MajorVersion"; using Fn = Fn_get_MajorVersion; };
    ::System::UInt32 get_MajorVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAJORVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MAJORVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_MinorVersion = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_MinorVersion { static constexpr ::std::uintptr_t rva = 0xE4BBB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MinorVersion"; using Fn = Fn_get_MinorVersion; };
    ::System::UInt32 get_MinorVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MINORVERSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_MINORVERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsCurSeason = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsCurSeason { static constexpr ::std::uintptr_t rva = 0xE4BBB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsCurSeason"; using Fn = Fn_get_IsCurSeason; };
    ::System::Boolean get_IsCurSeason(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISCURSEASON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISCURSEASON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasOrderData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasOrderData { static constexpr ::std::uintptr_t rva = 0xE4BBD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasOrderData"; using Fn = Fn_get_HasOrderData; };
    ::System::Boolean get_HasOrderData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASORDERDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASORDERDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasEquipData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEquipData { static constexpr ::std::uintptr_t rva = 0xE4BBDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEquipData"; using Fn = Fn_get_HasEquipData; };
    ::System::Boolean get_HasEquipData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASEQUIPDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASEQUIPDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_HasAugmentData = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasAugmentData { static constexpr ::std::uintptr_t rva = 0xE4BBE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasAugmentData"; using Fn = Fn_get_HasAugmentData; };
    ::System::Boolean get_HasAugmentData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASAUGMENTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASAUGMENTDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsApplied = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsApplied { static constexpr ::std::uintptr_t rva = 0xE4B6600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsApplied"; using Fn = Fn_get_IsApplied; };
    ::System::Boolean get_IsApplied(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISAPPLIED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_ISAPPLIED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_HasEquipRecommend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasEquipRecommend { static constexpr ::std::uintptr_t rva = 0xE4BBF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasEquipRecommend"; using Fn = Fn_HasEquipRecommend; };
    ::System::Boolean HasEquipRecommend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASEQUIPRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASEQUIPRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendEquips = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendEquips { static constexpr ::std::uintptr_t rva = 0xE4BBF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendEquips"; using Fn = Fn_GetRecommendEquips; };
    ::Il2CppList<::System::UInt32>* GetRecommendEquips(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDEQUIPS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDEQUIPS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSpotLightRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsSpotLightRole { static constexpr ::std::uintptr_t rva = 0xE4BBFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSpotLightRole"; using Fn = Fn_IsSpotLightRole; };
    ::System::Boolean IsSpotLightRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISSPOTLIGHTROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISSPOTLIGHTROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasSpotLightRecommend = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasSpotLightRecommend { static constexpr ::std::uintptr_t rva = 0xE4BC060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSpotLightRecommend"; using Fn = Fn_HasSpotLightRecommend; };
    ::System::Boolean HasSpotLightRecommend(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASSPOTLIGHTRECOMMEND_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASSPOTLIGHTRECOMMEND_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRecommendSpotLights = ::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetRecommendSpotLights { static constexpr ::std::uintptr_t rva = 0xE4BC110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetRecommendSpotLights"; using Fn = Fn_GetRecommendSpotLights; };
    ::Il2CppList<::System::UInt32>* GetRecommendSpotLights(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDSPOTLIGHTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::UInt32>* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDSPOTLIGHTS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CoreRole = ::RPG::Client::GridFightSeasonRole* (*)(void*, const ::MethodInfo*);
    struct Hook_get_CoreRole { static constexpr ::std::uintptr_t rva = 0xE4BC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CoreRole"; using Fn = Fn_get_CoreRole; };
    ::RPG::Client::GridFightSeasonRole* get_CoreRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_COREROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightSeasonRole* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_COREROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CoreRole = ::System::Void (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*);
    struct Hook_set_CoreRole { static constexpr ::std::uintptr_t rva = 0xE4BC180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CoreRole"; using Fn = Fn_set_CoreRole; };
    ::System::Void set_CoreRole(::RPG::Client::GridFightSeasonRole* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_COREROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::GridFightSeasonRole*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_SET_COREROLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasTrait = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasTrait { static constexpr ::std::uintptr_t rva = 0xE4BC190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasTrait"; using Fn = Fn_HasTrait; };
    ::System::Boolean HasTrait(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASTRAIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASTRAIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasAvatar = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasAvatar { static constexpr ::std::uintptr_t rva = 0xE4BC310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasAvatar"; using Fn = Fn_HasAvatar; };
    ::System::Boolean HasAvatar(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASAVATAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASAVATAR_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_HasRole { static constexpr ::std::uintptr_t rva = 0xE4B49F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasRole"; using Fn = Fn_HasRole; };
    ::System::Boolean HasRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_HasEmblem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasEmblem { static constexpr ::std::uintptr_t rva = 0xE4BC5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HasEmblem"; using Fn = Fn_get_HasEmblem; };
    ::System::Boolean get_HasEmblem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASEMBLEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_HASEMBLEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckSatisfyReferenced = ::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_CheckSatisfyReferenced { static constexpr ::std::uintptr_t rva = 0xE497950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CheckSatisfyReferenced"; using Fn = Fn_CheckSatisfyReferenced; };
    static ::System::Boolean CheckSatisfyReferenced(::System::UInt32 a1, ::System::UInt32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CHECKSATISFYREFERENCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CHECKSATISFYREFERENCED_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTraitByID = ::RPG::Client::GridFightGameRefTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetTraitByID { static constexpr ::std::uintptr_t rva = 0xE4BC220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTraitByID"; using Fn = Fn_GetTraitByID; };
    ::RPG::Client::GridFightGameRefTrait* GetTraitByID(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETTRAITBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::GridFightGameRefTrait* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETTRAITBYID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MeetFilter = ::System::Boolean (*)(void*, ::RPG::Client::GameRefLevel, const ::MethodInfo*);
    struct Hook_MeetFilter { static constexpr ::std::uintptr_t rva = 0xE4BC740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MeetFilter"; using Fn = Fn_MeetFilter; };
    ::System::Boolean MeetFilter(::RPG::Client::GameRefLevel a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_MEETFILTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GameRefLevel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_MEETFILTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_CollectEquipsAndTrait = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectEquipsAndTrait { static constexpr ::std::uintptr_t rva = 0xE4BC7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectEquipsAndTrait"; using Fn = Fn_m_CollectEquipsAndTrait; };
    ::System::Void m_CollectEquipsAndTrait(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_COLLECTEQUIPSANDTRAIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_COLLECTEQUIPSANDTRAIT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CollectCoreRole = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CollectCoreRole { static constexpr ::std::uintptr_t rva = 0xE4BDAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CollectCoreRole"; using Fn = Fn_m_CollectCoreRole; };
    ::System::Void m_CollectCoreRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_COLLECTCOREROLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_COLLECTCOREROLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_CheckIsExpert = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_CheckIsExpert { static constexpr ::std::uintptr_t rva = 0xE4BDBF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_CheckIsExpert"; using Fn = Fn_m_CheckIsExpert; };
    ::System::Void m_CheckIsExpert(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CHECKISEXPERT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_CHECKISEXPERT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsExpired { static constexpr ::std::uintptr_t rva = 0xE4B9A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsExpired"; using Fn = Fn_m_IsExpired; };
    ::System::Boolean m_IsExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsPartialExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsPartialExpired { static constexpr ::std::uintptr_t rva = 0xE4BE8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsPartialExpired"; using Fn = Fn_IsPartialExpired; };
    ::System::Boolean IsPartialExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISPARTIALEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISPARTIALEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsRoleExipred = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsRoleExipred { static constexpr ::std::uintptr_t rva = 0xE4BDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsRoleExipred"; using Fn = Fn_m_IsRoleExipred; };
    ::System::Boolean m_IsRoleExipred(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEEXIPRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEEXIPRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_IsTraitExpired = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_m_IsTraitExpired { static constexpr ::std::uintptr_t rva = 0xE4BE2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_IsTraitExpired"; using Fn = Fn_m_IsTraitExpired; };
    ::System::Boolean m_IsTraitExpired(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISTRAITEXPIRED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISTRAITEXPIRED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_m_UpdateExpiredTraitLayer = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateExpiredTraitLayer { static constexpr ::std::uintptr_t rva = 0xE4BECC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateExpiredTraitLayer"; using Fn = Fn_m_UpdateExpiredTraitLayer; };
    ::System::Void m_UpdateExpiredTraitLayer(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_UPDATEEXPIREDTRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_UPDATEEXPIREDTRAITLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_UpdateTraitLayer = ::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_UpdateTraitLayer { static constexpr ::std::uintptr_t rva = 0xE4BD0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateTraitLayer"; using Fn = Fn_m_UpdateTraitLayer; };
    ::System::Void m_UpdateTraitLayer(::System::UInt32 a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_UPDATETRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_UPDATETRAITLAYER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_m_AddTraitLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddTraitLayer { static constexpr ::std::uintptr_t rva = 0xE4BF6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddTraitLayer"; using Fn = Fn_m_AddTraitLayer; };
    ::System::Void m_AddTraitLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ADDTRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ADDTRAITLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_AddExpiredTraitLayer = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_AddExpiredTraitLayer { static constexpr ::std::uintptr_t rva = 0xE4BF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_AddExpiredTraitLayer"; using Fn = Fn_m_AddExpiredTraitLayer; };
    ::System::Void m_AddExpiredTraitLayer(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ADDEXPIREDTRAITLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ADDEXPIREDTRAITLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasRole = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_m_HasRole { static constexpr ::std::uintptr_t rva = 0xE4BC440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRole"; using Fn = Fn_m_HasRole; };
    ::System::Boolean m_HasRole(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRoleSwitchRole = ::Il2CppList<::OABDFLPEHDO*>* (*)(void*, const ::MethodInfo*);
    struct Hook_m_GetRoleSwitchRole { static constexpr ::std::uintptr_t rva = 0xE4BCDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRoleSwitchRole"; using Fn = Fn_m_GetRoleSwitchRole; };
    ::Il2CppList<::OABDFLPEHDO*>* m_GetRoleSwitchRole(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETROLESWITCHROLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::OABDFLPEHDO*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETROLESWITCHROLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsRoleMain = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleMain { static constexpr ::std::uintptr_t rva = 0xE4B82C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleMain"; using Fn = Fn_IsRoleMain; };
    ::System::Boolean IsRoleMain(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEMAIN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEMAIN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsRoleFinal = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsRoleFinal { static constexpr ::std::uintptr_t rva = 0xE4B8480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsRoleFinal"; using Fn = Fn_IsRoleFinal; };
    ::System::Boolean IsRoleFinal(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEFINAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISROLEFINAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetShareCodeText = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetShareCodeText { static constexpr ::std::uintptr_t rva = 0xE4BF910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetShareCodeText"; using Fn = Fn_GetShareCodeText; };
    ::System::String* GetShareCodeText(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETSHARECODETEXT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETSHARECODETEXT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsReferenced = ::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_IsReferenced { static constexpr ::std::uintptr_t rva = 0xE4B3F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsReferenced"; using Fn = Fn_IsReferenced; };
    ::System::Boolean IsReferenced(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISREFERENCED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_ISREFERENCED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_HasRole_2 = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_m_HasRole_2 { static constexpr ::std::uintptr_t rva = 0xE4BFB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_HasRole"; using Fn = Fn_m_HasRole_2; };
    ::System::Boolean m_HasRole_2(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_HASROLE_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildRoles = ::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*);
    struct Hook_m_BuildRoles { static constexpr ::std::uintptr_t rva = 0xE4B9CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildRoles"; using Fn = Fn_m_BuildRoles; };
    ::Il2CppList<::RPG::Client::GridFightRole*>* m_BuildRoles(::KKJMAOMDCAE__OFGFBEDCFHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightRole*>* (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDROLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildSeasonRoles = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*);
    struct Hook_m_BuildSeasonRoles { static constexpr ::std::uintptr_t rva = 0xE4BA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSeasonRoles"; using Fn = Fn_m_BuildSeasonRoles; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* m_BuildSeasonRoles(::KKJMAOMDCAE__OFGFBEDCFHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDSEASONROLES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDSEASONROLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_BuildSeasonRoles_2 = ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, ::KKJMAOMDCAE__DLOEPAJMNHA*, const ::MethodInfo*);
    struct Hook_m_BuildSeasonRoles_2 { static constexpr ::std::uintptr_t rva = 0xE4BA040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BuildSeasonRoles"; using Fn = Fn_m_BuildSeasonRoles_2; };
    ::Il2CppList<::RPG::Client::GridFightSeasonRole*>* m_BuildSeasonRoles_2(::KKJMAOMDCAE__DLOEPAJMNHA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDSEASONROLES_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightSeasonRole*>* (*)(void*, ::KKJMAOMDCAE__DLOEPAJMNHA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_BUILDSEASONROLES_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_m_GetRecommends = ::Il2CppList<::RPG::Client::GridFightGameRefEquipRecommend*>* (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*);
    struct Hook_m_GetRecommends { static constexpr ::std::uintptr_t rva = 0xE4BAE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_GetRecommends"; using Fn = Fn_m_GetRecommends; };
    ::Il2CppList<::RPG::Client::GridFightGameRefEquipRecommend*>* m_GetRecommends(::KKJMAOMDCAE__OFGFBEDCFHF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::GridFightGameRefEquipRecommend*>* (*)(void*, ::KKJMAOMDCAE__OFGFBEDCFHF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GETRECOMMENDS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_u_JsonData = ::KKJMAOMDCAE__HFFMOCCMGMM* (*)(void*, const ::MethodInfo*);
    struct Hook_get_u_JsonData { static constexpr ::std::uintptr_t rva = 0xE4B9FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__JsonData"; using Fn = Fn_get_u_JsonData; };
    ::KKJMAOMDCAE__HFFMOCCMGMM* get_u_JsonData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_JSONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::KKJMAOMDCAE__HFFMOCCMGMM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_JSONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_u_TermLevelList = ::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*);
    struct Hook_get_u_TermLevelList { static constexpr ::std::uintptr_t rva = 0xE4BFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get__TermLevelList"; using Fn = Fn_get_u_TermLevelList; };
    static ::Il2CppArray<::RPG::GameCore::DynamicValue*>* get_u_TermLevelList(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TERMLEVELLIST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::RPG::GameCore::DynamicValue*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_TERMLEVELLIST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn__get_Saved_b_u_111_0 = ::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*);
    struct Hook__get_Saved_b_u_111_0 { static constexpr ::std::uintptr_t rva = 0xE4C09B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "<get_Saved>b__111_0"; using Fn = Fn__get_Saved_b_u_111_0; };
    ::System::Boolean _get_Saved_b_u_111_0(::RPG::Client::GridFightGameFormation* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SAVED_B_111_0_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::GridFightGameFormation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_GRIDFIGHTGAMEREFDATA_GET_SAVED_B_111_0_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightGameRefData) == 0xC0, "GridFightGameRefData size mismatch");
static_assert(offsetof(GridFightGameRefData, m_Tags_k_u_BackingField) == 0x10, "GridFightGameRefData.m_Tags_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_ShareCode_k_u_BackingField) == 0x18, "GridFightGameRefData.m_ShareCode_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_CoreRole_k_u_BackingField) == 0x20, "GridFightGameRefData.m_CoreRole_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_FinalStageData) == 0x28, "GridFightGameRefData.m_FinalStageData offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Desc_k_u_BackingField) == 0x30, "GridFightGameRefData.m_Desc_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Title_k_u_BackingField) == 0x38, "GridFightGameRefData.m_Title_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Rules) == 0x40, "GridFightGameRefData.m_Rules offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Traits_k_u_BackingField) == 0x48, "GridFightGameRefData.m_Traits_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Loader) == 0x50, "GridFightGameRefData.m_Loader offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Equips_k_u_BackingField) == 0x58, "GridFightGameRefData.m_Equips_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Lang_k_u_BackingField) == 0x60, "GridFightGameRefData.m_Lang_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_RawJsonData) == 0x68, "GridFightGameRefData.m_RawJsonData offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Author_k_u_BackingField) == 0x70, "GridFightGameRefData.m_Author_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, PortalScore) == 0x78, "GridFightGameRefData.PortalScore offset mismatch");
static_assert(offsetof(GridFightGameRefData, Score) == 0x7C, "GridFightGameRefData.Score offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_ID) == 0x80, "GridFightGameRefData.m_ID offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Weight_k_u_BackingField) == 0x8C, "GridFightGameRefData.m_Weight_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_RecentLikeCnt_k_u_BackingField) == 0x90, "GridFightGameRefData.m_RecentLikeCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_RecentUseCnt_k_u_BackingField) == 0x94, "GridFightGameRefData.m_RecentUseCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_GameVersion_k_u_BackingField) == 0x98, "GridFightGameRefData.m_GameVersion_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_RecentFavourCnt_k_u_BackingField) == 0x9C, "GridFightGameRefData.m_RecentFavourCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_IsExpert_k_u_BackingField) == 0xA0, "GridFightGameRefData.m_IsExpert_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_IsOCCompatible_k_u_BackingField) == 0xA1, "GridFightGameRefData.m_IsOCCompatible_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_LikeCnt_k_u_BackingField) == 0xA4, "GridFightGameRefData.m_LikeCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_SeasonID_k_u_BackingField) == 0xA8, "GridFightGameRefData.m_SeasonID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_FavourCnt_k_u_BackingField) == 0xAC, "GridFightGameRefData.m_FavourCnt_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_Level_k_u_BackingField) == 0xB0, "GridFightGameRefData.m_Level_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_SubSeasonID_k_u_BackingField) == 0xB4, "GridFightGameRefData.m_SubSeasonID_k_u_BackingField offset mismatch");
static_assert(offsetof(GridFightGameRefData, m_TimeStamp_k_u_BackingField) == 0xB8, "GridFightGameRefData.m_TimeStamp_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
