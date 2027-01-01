#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/FaceInfo.h"
#include "unitysdk/types/UnityEngine_TextCoreModule_708CF1/GlyphRenderMode.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/AtlasPopulationMode.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/FontAssetCreationSettings.h"
#include "unitysdk/types/Unity_TextMeshPro_9BD50B/TMP_Asset.h"

#define TMPRO_TMP_FONTASSET_CTOR_OFFSET UNITYSDK_OFFSET(0x214A9320)
#define TMPRO_TMP_FONTASSET_CCTOR_OFFSET UNITYSDK_OFFSET(0x214A96F0)
#define TMPRO_TMP_FONTASSET_GET_VERSION_OFFSET UNITYSDK_OFFSET(0x2149ABC0)
#define TMPRO_TMP_FONTASSET_SET_VERSION_OFFSET UNITYSDK_OFFSET(0x2149ABD0)
#define TMPRO_TMP_FONTASSET_GET_SOURCEFONTFILE_OFFSET UNITYSDK_OFFSET(0x2149ABE0)
#define TMPRO_TMP_FONTASSET_SET_SOURCEFONTFILE_OFFSET UNITYSDK_OFFSET(0x2149ABF0)
#define TMPRO_TMP_FONTASSET_GET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x2149AC00)
#define TMPRO_TMP_FONTASSET_SET_TEXTASSET_OFFSET UNITYSDK_OFFSET(0x2149AC10)
#define TMPRO_TMP_FONTASSET_GET_ATLASPOPULATIONMODE_OFFSET UNITYSDK_OFFSET(0x2149AC20)
#define TMPRO_TMP_FONTASSET_SET_ATLASPOPULATIONMODE_OFFSET UNITYSDK_OFFSET(0x2149AC30)
#define TMPRO_TMP_FONTASSET_GET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x2149AC40)
#define TMPRO_TMP_FONTASSET_SET_FACEINFO_OFFSET UNITYSDK_OFFSET(0x2149AC80)
#define TMPRO_TMP_FONTASSET_GET_GLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x2149ACC0)
#define TMPRO_TMP_FONTASSET_SET_GLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x2149ACD0)
#define TMPRO_TMP_FONTASSET_GET_GLYPHLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x2149ACE0)
#define TMPRO_TMP_FONTASSET_GET_CHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x2149B050)
#define TMPRO_TMP_FONTASSET_SET_CHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x2149B060)
#define TMPRO_TMP_FONTASSET_GET_CHARACTERLOOKUPTABLE_OFFSET UNITYSDK_OFFSET(0x2149B070)
#define TMPRO_TMP_FONTASSET_GET_ATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x2149B0A0)
#define TMPRO_TMP_FONTASSET_GET_ATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x2149B0F0)
#define TMPRO_TMP_FONTASSET_SET_ATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x2149B100)
#define TMPRO_TMP_FONTASSET_GET_ATLASTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x2149B110)
#define TMPRO_TMP_FONTASSET_GET_ISMULTIATLASTEXTURESENABLED_OFFSET UNITYSDK_OFFSET(0x2149B120)
#define TMPRO_TMP_FONTASSET_SET_ISMULTIATLASTEXTURESENABLED_OFFSET UNITYSDK_OFFSET(0x2149B130)
#define TMPRO_TMP_FONTASSET_GET_CLEARDYNAMICDATAONBUILD_OFFSET UNITYSDK_OFFSET(0x2149B140)
#define TMPRO_TMP_FONTASSET_SET_CLEARDYNAMICDATAONBUILD_OFFSET UNITYSDK_OFFSET(0x2149B150)
#define TMPRO_TMP_FONTASSET_GET_USEDGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x2149B160)
#define TMPRO_TMP_FONTASSET_SET_USEDGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x2149B170)
#define TMPRO_TMP_FONTASSET_GET_FREEGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x2149B180)
#define TMPRO_TMP_FONTASSET_SET_FREEGLYPHRECTS_OFFSET UNITYSDK_OFFSET(0x2149B190)
#define TMPRO_TMP_FONTASSET_GET_FONTINFO_OFFSET UNITYSDK_OFFSET(0x2149B1A0)
#define TMPRO_TMP_FONTASSET_GET_ATLASWIDTH_OFFSET UNITYSDK_OFFSET(0x2149B1B0)
#define TMPRO_TMP_FONTASSET_SET_ATLASWIDTH_OFFSET UNITYSDK_OFFSET(0x2149B1C0)
#define TMPRO_TMP_FONTASSET_GET_ATLASHEIGHT_OFFSET UNITYSDK_OFFSET(0x2149B1D0)
#define TMPRO_TMP_FONTASSET_SET_ATLASHEIGHT_OFFSET UNITYSDK_OFFSET(0x2149B1E0)
#define TMPRO_TMP_FONTASSET_GET_ATLASPADDING_OFFSET UNITYSDK_OFFSET(0x2149B1F0)
#define TMPRO_TMP_FONTASSET_SET_ATLASPADDING_OFFSET UNITYSDK_OFFSET(0x2149B200)
#define TMPRO_TMP_FONTASSET_GET_ATLASRENDERMODE_OFFSET UNITYSDK_OFFSET(0x2149B210)
#define TMPRO_TMP_FONTASSET_SET_ATLASRENDERMODE_OFFSET UNITYSDK_OFFSET(0x2149B220)
#define TMPRO_TMP_FONTASSET_GET_FONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x2149B230)
#define TMPRO_TMP_FONTASSET_SET_FONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x2149B240)
#define TMPRO_TMP_FONTASSET_GET_FALLBACKFONTASSETTABLE_OFFSET UNITYSDK_OFFSET(0x2149B250)
#define TMPRO_TMP_FONTASSET_SET_FALLBACKFONTASSETTABLE_OFFSET UNITYSDK_OFFSET(0x2149B260)
#define TMPRO_TMP_FONTASSET_GET_CREATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x2149B270)
#define TMPRO_TMP_FONTASSET_SET_CREATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x2149B2C0)
#define TMPRO_TMP_FONTASSET_GET_FONTWEIGHTTABLE_OFFSET UNITYSDK_OFFSET(0x2149B310)
#define TMPRO_TMP_FONTASSET_SET_FONTWEIGHTTABLE_OFFSET UNITYSDK_OFFSET(0x2149B320)
#define TMPRO_TMP_FONTASSET_CREATEFONTASSET_OFFSET UNITYSDK_OFFSET(0x2149B330)
#define TMPRO_TMP_FONTASSET_CREATEFONTASSET_OFFSET_2 UNITYSDK_OFFSET(0x2149B390)
#define TMPRO_TMP_FONTASSET_AWAKE_OFFSET UNITYSDK_OFFSET(0x2149BA30)
#define TMPRO_TMP_FONTASSET_READFONTASSETDEFINITION_OFFSET UNITYSDK_OFFSET(0x2149AD10)
#define TMPRO_TMP_FONTASSET_INITIALIZEDICTIONARYLOOKUPTABLES_OFFSET UNITYSDK_OFFSET(0x2149C520)
#define TMPRO_TMP_FONTASSET_INITIALIZEGLYPHLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x2149C8F0)
#define TMPRO_TMP_FONTASSET_INITIALIZECHARACTERLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x2149CC70)
#define TMPRO_TMP_FONTASSET_INITIALIZEGLYPHPAIDADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET UNITYSDK_OFFSET(0x2149CF60)
#define TMPRO_TMP_FONTASSET_ADDSYNTHESIZEDCHARACTERSANDFACEMETRICS_OFFSET UNITYSDK_OFFSET(0x2149C550)
#define TMPRO_TMP_FONTASSET_ADDSYNTHESIZEDCHARACTER_OFFSET UNITYSDK_OFFSET(0x2149D620)
#define TMPRO_TMP_FONTASSET_ADDCHARACTERTOLOOKUPCACHE_OFFSET UNITYSDK_OFFSET(0x2149D970)
#define TMPRO_TMP_FONTASSET_SORTCHARACTERTABLE_OFFSET UNITYSDK_OFFSET(0x2149DA50)
#define TMPRO_TMP_FONTASSET_SORTGLYPHTABLE_OFFSET UNITYSDK_OFFSET(0x2149DBA0)
#define TMPRO_TMP_FONTASSET_SORTFONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x2149DCF0)
#define TMPRO_TMP_FONTASSET_SORTALLTABLES_OFFSET UNITYSDK_OFFSET(0x2149DFC0)
#define TMPRO_TMP_FONTASSET_HASCHARACTER_OFFSET UNITYSDK_OFFSET(0x2149E000)
#define TMPRO_TMP_FONTASSET_HASCHARACTER_OFFSET_2 UNITYSDK_OFFSET(0x2149E030)
#define TMPRO_TMP_FONTASSET_HASCHARACTER_INTERNAL_OFFSET UNITYSDK_OFFSET(0x2149F270)
#define TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET UNITYSDK_OFFSET(0x2149F500)
#define TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET_2 UNITYSDK_OFFSET(0x2149F6B0)
#define TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET_3 UNITYSDK_OFFSET(0x214A0150)
#define TMPRO_TMP_FONTASSET_GETCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214A0200)
#define TMPRO_TMP_FONTASSET_GETCHARACTERSARRAY_OFFSET UNITYSDK_OFFSET(0x214A0310)
#define TMPRO_TMP_FONTASSET_GETGLYPHINDEX_OFFSET UNITYSDK_OFFSET(0x214A03F0)
#define TMPRO_TMP_FONTASSET_REGISTERFONTASSETFORFONTFEATUREUPDATE_OFFSET UNITYSDK_OFFSET(0x214A0510)
#define TMPRO_TMP_FONTASSET_UPDATEFONTFEATURESFORFONTASSETSINQUEUE_OFFSET UNITYSDK_OFFSET(0x214A06B0)
#define TMPRO_TMP_FONTASSET_REGISTERFONTASSETFORATLASTEXTUREUPDATE_OFFSET UNITYSDK_OFFSET(0x214A0BC0)
#define TMPRO_TMP_FONTASSET_UPDATEATLASTEXTURESFORFONTASSETSINQUEUE_OFFSET UNITYSDK_OFFSET(0x214A0D60)
#define TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET UNITYSDK_OFFSET(0x214A0F90)
#define TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_2 UNITYSDK_OFFSET(0x214A0FB0)
#define TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_3 UNITYSDK_OFFSET(0x214A24A0)
#define TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_4 UNITYSDK_OFFSET(0x214A24C0)
#define TMPRO_TMP_FONTASSET_TRYADDCHARACTERINTERNAL_OFFSET UNITYSDK_OFFSET(0x2149E7A0)
#define TMPRO_TMP_FONTASSET_TRYGETCHARACTER_AND_QUEUERENDERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x214A36D0)
#define TMPRO_TMP_FONTASSET_TRYADDGLYPHSTOATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x214A0F80)
#define TMPRO_TMP_FONTASSET_TRYADDGLYPHSTONEWATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x214A1F40)
#define TMPRO_TMP_FONTASSET_SETUPNEWATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x214A3450)
#define TMPRO_TMP_FONTASSET_UPDATEATLASTEXTURE_OFFSET UNITYSDK_OFFSET(0x214A3EF0)
#define TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET UNITYSDK_OFFSET(0x214A0880)
#define TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_2 UNITYSDK_OFFSET(0x214A41F0)
#define TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_3 UNITYSDK_OFFSET(0x214A4520)
#define TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_4 UNITYSDK_OFFSET(0x214A4530)
#define TMPRO_TMP_FONTASSET_CLEARFONTASSETDATA_OFFSET UNITYSDK_OFFSET(0x214A4540)
#define TMPRO_TMP_FONTASSET_CLEARFONTASSETDATAINTERNAL_OFFSET UNITYSDK_OFFSET(0x214A4B20)
#define TMPRO_TMP_FONTASSET_RENDERCHARACTERTOTEXTURE_OFFSET UNITYSDK_OFFSET(0x214A4B40)
#define TMPRO_TMP_FONTASSET_RENDERCHARACTERTOTEXTURE_OFFSET_2 UNITYSDK_OFFSET(0x214A6DD0)
#define TMPRO_TMP_FONTASSET_UPDATEFONTASSETDATA_OFFSET UNITYSDK_OFFSET(0x214A9190)
#define TMPRO_TMP_FONTASSET_CLEARFONTASSETTABLES_OFFSET UNITYSDK_OFFSET(0x214A4570)
#define TMPRO_TMP_FONTASSET_CLEARATLASTEXTURES_OFFSET UNITYSDK_OFFSET(0x214A4750)
#define TMPRO_TMP_FONTASSET_UPGRADEFONTASSET_OFFSET UNITYSDK_OFFSET(0x2149BA60)
#define TMPRO_TMP_FONTASSET_UPGRADEGLYPHADJUSTMENTTABLETOFONTFEATURETABLE_OFFSET UNITYSDK_OFFSET(0x2149D1B0)

namespace TMPro {
namespace offsets {
struct TMP_FontAsset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46471u;
    static constexpr ::std::size_t kSize = 0x228u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Version = 0x30u;
    static constexpr ::std::size_t kField_m_SourceFontFileGUID = 0x38u;
    static constexpr ::std::size_t kField_m_DicInitSizeOffset = 0x40u;
    static constexpr ::std::size_t kField_m_SourceFontFile = 0x48u;
    static constexpr ::std::size_t kField_m_TextAsset = 0x50u;
    static constexpr ::std::size_t kField_m_AtlasPopulationMode = 0x58u;
    static constexpr ::std::size_t kField_m_FaceInfo = 0x60u;
    static constexpr ::std::size_t kField_m_GlyphTable = 0xC0u;
    static constexpr ::std::size_t kField_m_GlyphLookupDictionary = 0xC8u;
    static constexpr ::std::size_t kField_m_CharacterTable = 0xD0u;
    static constexpr ::std::size_t kField_m_CharacterLookupDictionary = 0xD8u;
    static constexpr ::std::size_t kField_m_AtlasTexture = 0xE0u;
    static constexpr ::std::size_t kField_m_AtlasTextures = 0xE8u;
    static constexpr ::std::size_t kField_m_AtlasTextureIndex = 0xF0u;
    static constexpr ::std::size_t kField_m_IsMultiAtlasTexturesEnabled = 0xF4u;
    static constexpr ::std::size_t kField_m_ClearDynamicDataOnBuild = 0xF5u;
    static constexpr ::std::size_t kField_m_UsedGlyphRects = 0xF8u;
    static constexpr ::std::size_t kField_m_FreeGlyphRects = 0x100u;
    static constexpr ::std::size_t kField_m_fontInfo = 0x108u;
    static constexpr ::std::size_t kField_atlas = 0x110u;
    static constexpr ::std::size_t kField_m_AtlasWidth = 0x118u;
    static constexpr ::std::size_t kField_m_AtlasHeight = 0x11Cu;
    static constexpr ::std::size_t kField_m_AtlasPadding = 0x120u;
    static constexpr ::std::size_t kField_m_AtlasRenderMode = 0x124u;
    static constexpr ::std::size_t kField_m_glyphInfoList = 0x128u;
    static constexpr ::std::size_t kField_m_KerningTable = 0x130u;
    static constexpr ::std::size_t kField_m_FontFeatureTable = 0x138u;
    static constexpr ::std::size_t kField_fallbackFontAssets = 0x140u;
    static constexpr ::std::size_t kField_m_FallbackFontAssetTable = 0x148u;
    static constexpr ::std::size_t kField_m_CreationSettings = 0x150u;
    static constexpr ::std::size_t kField_m_FontWeightTable = 0x1A8u;
    static constexpr ::std::size_t kField_fontWeights = 0x1B0u;
    static constexpr ::std::size_t kField_normalStyle = 0x1B8u;
    static constexpr ::std::size_t kField_normalSpacingOffset = 0x1BCu;
    static constexpr ::std::size_t kField_boldStyle = 0x1C0u;
    static constexpr ::std::size_t kField_boldSpacing = 0x1C4u;
    static constexpr ::std::size_t kField_italicStyle = 0x1C8u;
    static constexpr ::std::size_t kField_tabSize = 0x1C9u;
    static constexpr ::std::size_t kField_IsFontAssetLookupTablesDirty = 0x1CAu;
    static constexpr ::std::size_t kField_FallbackSearchQueryLookup = 0x1D0u;
    static constexpr ::std::size_t kField_m_GlyphsToRender = 0x1D8u;
    static constexpr ::std::size_t kField_m_GlyphsRendered = 0x1E0u;
    static constexpr ::std::size_t kField_m_GlyphIndexList = 0x1E8u;
    static constexpr ::std::size_t kField_m_GlyphIndexListNewlyAdded = 0x1F0u;
    static constexpr ::std::size_t kField_m_GlyphsToAdd = 0x1F8u;
    static constexpr ::std::size_t kField_m_GlyphsToAddLookup = 0x200u;
    static constexpr ::std::size_t kField_m_CharactersToAdd = 0x208u;
    static constexpr ::std::size_t kField_m_CharactersToAddLookup = 0x210u;
    static constexpr ::std::size_t kField_s_MissingCharacterList = 0x218u;
    static constexpr ::std::size_t kField_m_MissingUnicodesFromFontFile = 0x220u;
    static constexpr ::std::uint32_t kStatic_s_DefaultMaterialSuffix = 0x489A0u;
    static constexpr ::std::uint32_t kStatic_k_FontAssets_AtlasTexturesUpdateQueueLookup = 0x489A8u;
    static constexpr ::std::uint32_t kStatic_k_FontAssets_AtlasTexturesUpdateQueue = 0x489B0u;
    static constexpr ::std::uint32_t kStatic_k_SearchedFontAssetLookup = 0x489B8u;
    static constexpr ::std::uint32_t kStatic_k_FontAssets_FontFeaturesUpdateQueue = 0x489C0u;
    static constexpr ::std::uint32_t kStatic_k_FontAssets_FontFeaturesUpdateQueueLookup = 0x489C8u;
    static constexpr ::std::uint32_t kStatic_k_GlyphIndexArray = 0x489D0u;
    static constexpr ::std::uint32_t kStatic_k_ClearFontAssetDataMarker = 0x109B0u;
    static constexpr ::std::uint32_t kStatic_k_TryAddCharacterMarker = 0x109B8u;
    static constexpr ::std::uint32_t kStatic_k_UpdateFontAssetDataMarker = 0x109C0u;
    static constexpr ::std::uint32_t kStatic_k_UpdateGlyphAdjustmentRecordsMarker = 0x109C8u;
    static constexpr ::std::uint32_t kStatic_k_ReadFontAssetDefinitionMarker = 0x109D0u;
    static constexpr ::std::uint32_t kStatic_k_TryAddCharactersMarker = 0x109D8u;
    static constexpr ::std::uint32_t kStatic_k_AddSynthesizedCharactersMarker = 0x109E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x214A9320u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x214A96F0u;
    static constexpr ::std::uintptr_t kRva_get_version = 0x2149ABC0u;
    static constexpr ::std::uintptr_t kRva_set_version = 0x2149ABD0u;
    static constexpr ::std::uintptr_t kRva_get_sourceFontFile = 0x2149ABE0u;
    static constexpr ::std::uintptr_t kRva_set_sourceFontFile = 0x2149ABF0u;
    static constexpr ::std::uintptr_t kRva_get_textAsset = 0x2149AC00u;
    static constexpr ::std::uintptr_t kRva_set_textAsset = 0x2149AC10u;
    static constexpr ::std::uintptr_t kRva_get_atlasPopulationMode = 0x2149AC20u;
    static constexpr ::std::uintptr_t kRva_set_atlasPopulationMode = 0x2149AC30u;
    static constexpr ::std::uintptr_t kRva_get_faceInfo = 0x2149AC40u;
    static constexpr ::std::uintptr_t kRva_set_faceInfo = 0x2149AC80u;
    static constexpr ::std::uintptr_t kRva_get_glyphTable = 0x2149ACC0u;
    static constexpr ::std::uintptr_t kRva_set_glyphTable = 0x2149ACD0u;
    static constexpr ::std::uintptr_t kRva_get_glyphLookupTable = 0x2149ACE0u;
    static constexpr ::std::uintptr_t kRva_get_characterTable = 0x2149B050u;
    static constexpr ::std::uintptr_t kRva_set_characterTable = 0x2149B060u;
    static constexpr ::std::uintptr_t kRva_get_characterLookupTable = 0x2149B070u;
    static constexpr ::std::uintptr_t kRva_get_atlasTexture = 0x2149B0A0u;
    static constexpr ::std::uintptr_t kRva_get_atlasTextures = 0x2149B0F0u;
    static constexpr ::std::uintptr_t kRva_set_atlasTextures = 0x2149B100u;
    static constexpr ::std::uintptr_t kRva_get_atlasTextureCount = 0x2149B110u;
    static constexpr ::std::uintptr_t kRva_get_isMultiAtlasTexturesEnabled = 0x2149B120u;
    static constexpr ::std::uintptr_t kRva_set_isMultiAtlasTexturesEnabled = 0x2149B130u;
    static constexpr ::std::uintptr_t kRva_get_clearDynamicDataOnBuild = 0x2149B140u;
    static constexpr ::std::uintptr_t kRva_set_clearDynamicDataOnBuild = 0x2149B150u;
    static constexpr ::std::uintptr_t kRva_get_usedGlyphRects = 0x2149B160u;
    static constexpr ::std::uintptr_t kRva_set_usedGlyphRects = 0x2149B170u;
    static constexpr ::std::uintptr_t kRva_get_freeGlyphRects = 0x2149B180u;
    static constexpr ::std::uintptr_t kRva_set_freeGlyphRects = 0x2149B190u;
    static constexpr ::std::uintptr_t kRva_get_fontInfo = 0x2149B1A0u;
    static constexpr ::std::uintptr_t kRva_get_atlasWidth = 0x2149B1B0u;
    static constexpr ::std::uintptr_t kRva_set_atlasWidth = 0x2149B1C0u;
    static constexpr ::std::uintptr_t kRva_get_atlasHeight = 0x2149B1D0u;
    static constexpr ::std::uintptr_t kRva_set_atlasHeight = 0x2149B1E0u;
    static constexpr ::std::uintptr_t kRva_get_atlasPadding = 0x2149B1F0u;
    static constexpr ::std::uintptr_t kRva_set_atlasPadding = 0x2149B200u;
    static constexpr ::std::uintptr_t kRva_get_atlasRenderMode = 0x2149B210u;
    static constexpr ::std::uintptr_t kRva_set_atlasRenderMode = 0x2149B220u;
    static constexpr ::std::uintptr_t kRva_get_fontFeatureTable = 0x2149B230u;
    static constexpr ::std::uintptr_t kRva_set_fontFeatureTable = 0x2149B240u;
    static constexpr ::std::uintptr_t kRva_get_fallbackFontAssetTable = 0x2149B250u;
    static constexpr ::std::uintptr_t kRva_set_fallbackFontAssetTable = 0x2149B260u;
    static constexpr ::std::uintptr_t kRva_get_creationSettings = 0x2149B270u;
    static constexpr ::std::uintptr_t kRva_set_creationSettings = 0x2149B2C0u;
    static constexpr ::std::uintptr_t kRva_get_fontWeightTable = 0x2149B310u;
    static constexpr ::std::uintptr_t kRva_set_fontWeightTable = 0x2149B320u;
    static constexpr ::std::uintptr_t kRva_CreateFontAsset = 0x2149B330u;
    static constexpr ::std::uintptr_t kRva_CreateFontAsset_2 = 0x2149B390u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x2149BA30u;
    static constexpr ::std::uintptr_t kRva_ReadFontAssetDefinition = 0x2149AD10u;
    static constexpr ::std::uintptr_t kRva_InitializeDictionaryLookupTables = 0x2149C520u;
    static constexpr ::std::uintptr_t kRva_InitializeGlyphLookupDictionary = 0x2149C8F0u;
    static constexpr ::std::uintptr_t kRva_InitializeCharacterLookupDictionary = 0x2149CC70u;
    static constexpr ::std::uintptr_t kRva_InitializeGlyphPaidAdjustmentRecordsLookupDictionary = 0x2149CF60u;
    static constexpr ::std::uintptr_t kRva_AddSynthesizedCharactersAndFaceMetrics = 0x2149C550u;
    static constexpr ::std::uintptr_t kRva_AddSynthesizedCharacter = 0x2149D620u;
    static constexpr ::std::uintptr_t kRva_AddCharacterToLookupCache = 0x2149D970u;
    static constexpr ::std::uintptr_t kRva_SortCharacterTable = 0x2149DA50u;
    static constexpr ::std::uintptr_t kRva_SortGlyphTable = 0x2149DBA0u;
    static constexpr ::std::uintptr_t kRva_SortFontFeatureTable = 0x2149DCF0u;
    static constexpr ::std::uintptr_t kRva_SortAllTables = 0x2149DFC0u;
    static constexpr ::std::uintptr_t kRva_HasCharacter = 0x2149E000u;
    static constexpr ::std::uintptr_t kRva_HasCharacter_2 = 0x2149E030u;
    static constexpr ::std::uintptr_t kRva_HasCharacter_Internal = 0x2149F270u;
    static constexpr ::std::uintptr_t kRva_HasCharacters = 0x2149F500u;
    static constexpr ::std::uintptr_t kRva_HasCharacters_2 = 0x2149F6B0u;
    static constexpr ::std::uintptr_t kRva_HasCharacters_3 = 0x214A0150u;
    static constexpr ::std::uintptr_t kRva_GetCharacters = 0x214A0200u;
    static constexpr ::std::uintptr_t kRva_GetCharactersArray = 0x214A0310u;
    static constexpr ::std::uintptr_t kRva_GetGlyphIndex = 0x214A03F0u;
    static constexpr ::std::uintptr_t kRva_RegisterFontAssetForFontFeatureUpdate = 0x214A0510u;
    static constexpr ::std::uintptr_t kRva_UpdateFontFeaturesForFontAssetsInQueue = 0x214A06B0u;
    static constexpr ::std::uintptr_t kRva_RegisterFontAssetForAtlasTextureUpdate = 0x214A0BC0u;
    static constexpr ::std::uintptr_t kRva_UpdateAtlasTexturesForFontAssetsInQueue = 0x214A0D60u;
    static constexpr ::std::uintptr_t kRva_TryAddCharacters = 0x214A0F90u;
    static constexpr ::std::uintptr_t kRva_TryAddCharacters_2 = 0x214A0FB0u;
    static constexpr ::std::uintptr_t kRva_TryAddCharacters_3 = 0x214A24A0u;
    static constexpr ::std::uintptr_t kRva_TryAddCharacters_4 = 0x214A24C0u;
    static constexpr ::std::uintptr_t kRva_TryAddCharacterInternal = 0x2149E7A0u;
    static constexpr ::std::uintptr_t kRva_TryGetCharacter_and_QueueRenderToTexture = 0x214A36D0u;
    static constexpr ::std::uintptr_t kRva_TryAddGlyphsToAtlasTextures = 0x214A0F80u;
    static constexpr ::std::uintptr_t kRva_TryAddGlyphsToNewAtlasTexture = 0x214A1F40u;
    static constexpr ::std::uintptr_t kRva_SetupNewAtlasTexture = 0x214A3450u;
    static constexpr ::std::uintptr_t kRva_UpdateAtlasTexture = 0x214A3EF0u;
    static constexpr ::std::uintptr_t kRva_UpdateGlyphAdjustmentRecords = 0x214A0880u;
    static constexpr ::std::uintptr_t kRva_UpdateGlyphAdjustmentRecords_2 = 0x214A41F0u;
    static constexpr ::std::uintptr_t kRva_UpdateGlyphAdjustmentRecords_3 = 0x214A4520u;
    static constexpr ::std::uintptr_t kRva_UpdateGlyphAdjustmentRecords_4 = 0x214A4530u;
    static constexpr ::std::uintptr_t kRva_ClearFontAssetData = 0x214A4540u;
    static constexpr ::std::uintptr_t kRva_ClearFontAssetDataInternal = 0x214A4B20u;
    static constexpr ::std::uintptr_t kRva_RenderCharacterToTexture = 0x214A4B40u;
    static constexpr ::std::uintptr_t kRva_RenderCharacterToTexture_2 = 0x214A6DD0u;
    static constexpr ::std::uintptr_t kRva_UpdateFontAssetData = 0x214A9190u;
    static constexpr ::std::uintptr_t kRva_ClearFontAssetTables = 0x214A4570u;
    static constexpr ::std::uintptr_t kRva_ClearAtlasTextures = 0x214A4750u;
    static constexpr ::std::uintptr_t kRva_UpgradeFontAsset = 0x2149BA60u;
    static constexpr ::std::uintptr_t kRva_UpgradeGlyphAdjustmentTableToFontFeatureTable = 0x2149D1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TMP_FontAsset_TypeDefinitionIndex = 46471u;
#pragma pack(push, 1)
class TMP_FontAsset : public ::TMPro::TMP_Asset {
public:
    using u_u_c = ::TMPro::TMP_FontAsset__u_u_c;
    using u_u_c_u_DisplayClass179_0 = ::TMPro::TMP_FontAsset__u_u_c_u_DisplayClass179_0;
    using u_u_c_u_DisplayClass180_0 = ::TMPro::TMP_FontAsset__u_u_c_u_DisplayClass180_0;
    ::System::String* m_Version; // 0x30
    ::System::String* m_SourceFontFileGUID; // 0x38
    ::System::Int32 m_DicInitSizeOffset; // 0x40
    ::std::uint8_t _pad_0x44[0x4];
    ::UnityEngine::Font* m_SourceFontFile; // 0x48
    ::UnityEngine::TextAsset* m_TextAsset; // 0x50
    ::TMPro::AtlasPopulationMode m_AtlasPopulationMode; // 0x58
    ::std::uint8_t _pad_0x5C[0x4];
    ::UnityEngine::TextCore::FaceInfo m_FaceInfo; // 0x60
    ::Il2CppList<::UnityEngine::TextCore::Glyph*>* m_GlyphTable; // 0xC0
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::TextCore::Glyph*>* m_GlyphLookupDictionary; // 0xC8
    ::Il2CppList<::TMPro::TMP_Character*>* m_CharacterTable; // 0xD0
    ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_Character*>* m_CharacterLookupDictionary; // 0xD8
    ::UnityEngine::Texture2D* m_AtlasTexture; // 0xE0
    ::Il2CppArray<::UnityEngine::Texture2D*>* m_AtlasTextures; // 0xE8
    ::System::Int32 m_AtlasTextureIndex; // 0xF0
    ::System::Boolean m_IsMultiAtlasTexturesEnabled; // 0xF4
    ::System::Boolean m_ClearDynamicDataOnBuild; // 0xF5
    ::std::uint8_t _pad_0xF6[0x2];
    ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* m_UsedGlyphRects; // 0xF8
    ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* m_FreeGlyphRects; // 0x100
    ::TMPro::FaceInfo_Legacy* m_fontInfo; // 0x108
    ::UnityEngine::Texture2D* atlas; // 0x110
    ::System::Int32 m_AtlasWidth; // 0x118
    ::System::Int32 m_AtlasHeight; // 0x11C
    ::System::Int32 m_AtlasPadding; // 0x120
    ::UnityEngine::TextCore::LowLevel::GlyphRenderMode m_AtlasRenderMode; // 0x124
    ::Il2CppList<::TMPro::TMP_Glyph*>* m_glyphInfoList; // 0x128
    ::TMPro::KerningTable* m_KerningTable; // 0x130
    ::TMPro::TMP_FontFeatureTable* m_FontFeatureTable; // 0x138
    ::Il2CppList<::TMPro::TMP_FontAsset*>* fallbackFontAssets; // 0x140
    ::Il2CppList<::TMPro::TMP_FontAsset*>* m_FallbackFontAssetTable; // 0x148
    ::TMPro::FontAssetCreationSettings m_CreationSettings; // 0x150
    ::Il2CppArray<::TMPro::TMP_FontWeightPair>* m_FontWeightTable; // 0x1A8
    ::Il2CppArray<::TMPro::TMP_FontWeightPair>* fontWeights; // 0x1B0
    ::System::Single normalStyle; // 0x1B8
    ::System::Single normalSpacingOffset; // 0x1BC
    ::System::Single boldStyle; // 0x1C0
    ::System::Single boldSpacing; // 0x1C4
    ::System::Byte italicStyle; // 0x1C8
    ::System::Byte tabSize; // 0x1C9
    ::System::Boolean IsFontAssetLookupTablesDirty; // 0x1CA
    ::std::uint8_t _pad_0x1CB[0x5];
    ::Il2CppObject* FallbackSearchQueryLookup; // 0x1D0
    ::Il2CppList<::UnityEngine::TextCore::Glyph*>* m_GlyphsToRender; // 0x1D8
    ::Il2CppList<::UnityEngine::TextCore::Glyph*>* m_GlyphsRendered; // 0x1E0
    ::Il2CppList<::System::UInt32>* m_GlyphIndexList; // 0x1E8
    ::Il2CppList<::System::UInt32>* m_GlyphIndexListNewlyAdded; // 0x1F0
    ::Il2CppList<::System::UInt32>* m_GlyphsToAdd; // 0x1F8
    ::Il2CppObject* m_GlyphsToAddLookup; // 0x200
    ::Il2CppList<::TMPro::TMP_Character*>* m_CharactersToAdd; // 0x208
    ::Il2CppObject* m_CharactersToAddLookup; // 0x210
    ::Il2CppList<::System::UInt32>* s_MissingCharacterList; // 0x218
    ::Il2CppObject* m_MissingUnicodesFromFontFile; // 0x220
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_s_DefaultMaterialSuffix() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489A0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_k_FontAssets_AtlasTexturesUpdateQueueLookup() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489A8u));
    }
    [[nodiscard]] static ::Il2CppList<::TMPro::TMP_FontAsset*>** StaticGet_k_FontAssets_AtlasTexturesUpdateQueue() noexcept {
        return reinterpret_cast<::Il2CppList<::TMPro::TMP_FontAsset*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489B0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_k_SearchedFontAssetLookup() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489B8u));
    }
    [[nodiscard]] static ::Il2CppList<::TMPro::TMP_FontAsset*>** StaticGet_k_FontAssets_FontFeaturesUpdateQueue() noexcept {
        return reinterpret_cast<::Il2CppList<::TMPro::TMP_FontAsset*>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489C0u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_k_FontAssets_FontFeaturesUpdateQueueLookup() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489C8u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::UInt32>** StaticGet_k_GlyphIndexArray() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::UInt32>**>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x489D0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ClearFontAssetDataMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109B0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_TryAddCharacterMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109B8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UpdateFontAssetDataMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109C0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_UpdateGlyphAdjustmentRecordsMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109C8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_ReadFontAssetDefinitionMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109D0u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_TryAddCharactersMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109D8u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_k_AddSynthesizedCharactersMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(TMP_FontAsset_TypeDefinitionIndex, 0x109E0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x214A9320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x214A96F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_version = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_version { static constexpr ::std::uintptr_t rva = 0x2149ABC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_version"; using Fn = Fn_get_version; };
    ::System::String* get_version(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_VERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_VERSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_version = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_set_version { static constexpr ::std::uintptr_t rva = 0x2149ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_version"; using Fn = Fn_set_version; };
    ::System::Void set_version(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_VERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_VERSION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_sourceFontFile = ::UnityEngine::Font* (*)(void*, const ::MethodInfo*);
    struct Hook_get_sourceFontFile { static constexpr ::std::uintptr_t rva = 0x2149ABE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sourceFontFile"; using Fn = Fn_get_sourceFontFile; };
    ::UnityEngine::Font* get_sourceFontFile(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_SOURCEFONTFILE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Font* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_SOURCEFONTFILE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sourceFontFile = ::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_set_sourceFontFile { static constexpr ::std::uintptr_t rva = 0x2149ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sourceFontFile"; using Fn = Fn_set_sourceFontFile; };
    ::System::Void set_sourceFontFile(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_SOURCEFONTFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_SOURCEFONTFILE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_textAsset = ::UnityEngine::TextAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_textAsset { static constexpr ::std::uintptr_t rva = 0x2149AC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_textAsset"; using Fn = Fn_get_textAsset; };
    ::UnityEngine::TextAsset* get_textAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_TEXTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_TEXTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_textAsset = ::System::Void (*)(void*, ::UnityEngine::TextAsset*, const ::MethodInfo*);
    struct Hook_set_textAsset { static constexpr ::std::uintptr_t rva = 0x2149AC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_textAsset"; using Fn = Fn_set_textAsset; };
    ::System::Void set_textAsset(::UnityEngine::TextAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_TEXTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_TEXTASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atlasPopulationMode = ::TMPro::AtlasPopulationMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasPopulationMode { static constexpr ::std::uintptr_t rva = 0x2149AC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasPopulationMode"; using Fn = Fn_get_atlasPopulationMode; };
    ::TMPro::AtlasPopulationMode get_atlasPopulationMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASPOPULATIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::AtlasPopulationMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASPOPULATIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasPopulationMode = ::System::Void (*)(void*, ::TMPro::AtlasPopulationMode, const ::MethodInfo*);
    struct Hook_set_atlasPopulationMode { static constexpr ::std::uintptr_t rva = 0x2149AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasPopulationMode"; using Fn = Fn_set_atlasPopulationMode; };
    ::System::Void set_atlasPopulationMode(::TMPro::AtlasPopulationMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ATLASPOPULATIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::AtlasPopulationMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ATLASPOPULATIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_faceInfo = ::UnityEngine::TextCore::FaceInfo (*)(void*, const ::MethodInfo*);
    struct Hook_get_faceInfo { static constexpr ::std::uintptr_t rva = 0x2149AC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_faceInfo"; using Fn = Fn_get_faceInfo; };
    ::UnityEngine::TextCore::FaceInfo get_faceInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_FACEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::FaceInfo (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_FACEINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_faceInfo = ::System::Void (*)(void*, ::UnityEngine::TextCore::FaceInfo, const ::MethodInfo*);
    struct Hook_set_faceInfo { static constexpr ::std::uintptr_t rva = 0x2149AC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_faceInfo"; using Fn = Fn_set_faceInfo; };
    ::System::Void set_faceInfo(::UnityEngine::TextCore::FaceInfo a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_FACEINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::FaceInfo, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_FACEINFO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyphTable = ::Il2CppList<::UnityEngine::TextCore::Glyph*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphTable { static constexpr ::std::uintptr_t rva = 0x2149ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphTable"; using Fn = Fn_get_glyphTable; };
    ::Il2CppList<::UnityEngine::TextCore::Glyph*>* get_glyphTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_GLYPHTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::TextCore::Glyph*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_GLYPHTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_glyphTable = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::TextCore::Glyph*>*, const ::MethodInfo*);
    struct Hook_set_glyphTable { static constexpr ::std::uintptr_t rva = 0x2149ACD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_glyphTable"; using Fn = Fn_set_glyphTable; };
    ::System::Void set_glyphTable(::Il2CppList<::UnityEngine::TextCore::Glyph*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_GLYPHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::TextCore::Glyph*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_GLYPHTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_glyphLookupTable = ::Il2CppDictionary<::System::UInt32, ::UnityEngine::TextCore::Glyph*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_glyphLookupTable { static constexpr ::std::uintptr_t rva = 0x2149ACE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_glyphLookupTable"; using Fn = Fn_get_glyphLookupTable; };
    ::Il2CppDictionary<::System::UInt32, ::UnityEngine::TextCore::Glyph*>* get_glyphLookupTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_GLYPHLOOKUPTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::UnityEngine::TextCore::Glyph*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_GLYPHLOOKUPTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_characterTable = ::Il2CppList<::TMPro::TMP_Character*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterTable { static constexpr ::std::uintptr_t rva = 0x2149B050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterTable"; using Fn = Fn_get_characterTable; };
    ::Il2CppList<::TMPro::TMP_Character*>* get_characterTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_CHARACTERTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_Character*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_CHARACTERTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_characterTable = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Character*>*, const ::MethodInfo*);
    struct Hook_set_characterTable { static constexpr ::std::uintptr_t rva = 0x2149B060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_characterTable"; using Fn = Fn_set_characterTable; };
    ::System::Void set_characterTable(::Il2CppList<::TMPro::TMP_Character*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_CHARACTERTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_Character*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_CHARACTERTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_characterLookupTable = ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_Character*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_characterLookupTable { static constexpr ::std::uintptr_t rva = 0x2149B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_characterLookupTable"; using Fn = Fn_get_characterLookupTable; };
    ::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_Character*>* get_characterLookupTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_CHARACTERLOOKUPTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::TMPro::TMP_Character*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_CHARACTERLOOKUPTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_atlasTexture = ::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasTexture { static constexpr ::std::uintptr_t rva = 0x2149B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasTexture"; using Fn = Fn_get_atlasTexture; };
    ::UnityEngine::Texture2D* get_atlasTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASTEXTURE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Texture2D* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_atlasTextures = ::Il2CppArray<::UnityEngine::Texture2D*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasTextures { static constexpr ::std::uintptr_t rva = 0x2149B0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasTextures"; using Fn = Fn_get_atlasTextures; };
    ::Il2CppArray<::UnityEngine::Texture2D*>* get_atlasTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASTEXTURES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::UnityEngine::Texture2D*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASTEXTURES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasTextures = ::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, const ::MethodInfo*);
    struct Hook_set_atlasTextures { static constexpr ::std::uintptr_t rva = 0x2149B100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasTextures"; using Fn = Fn_set_atlasTextures; };
    ::System::Void set_atlasTextures(::Il2CppArray<::UnityEngine::Texture2D*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ATLASTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::UnityEngine::Texture2D*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ATLASTEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atlasTextureCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasTextureCount { static constexpr ::std::uintptr_t rva = 0x2149B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasTextureCount"; using Fn = Fn_get_atlasTextureCount; };
    ::System::Int32 get_atlasTextureCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASTEXTURECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASTEXTURECOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_isMultiAtlasTexturesEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_isMultiAtlasTexturesEnabled { static constexpr ::std::uintptr_t rva = 0x2149B120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_isMultiAtlasTexturesEnabled"; using Fn = Fn_get_isMultiAtlasTexturesEnabled; };
    ::System::Boolean get_isMultiAtlasTexturesEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ISMULTIATLASTEXTURESENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ISMULTIATLASTEXTURESENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_isMultiAtlasTexturesEnabled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_isMultiAtlasTexturesEnabled { static constexpr ::std::uintptr_t rva = 0x2149B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_isMultiAtlasTexturesEnabled"; using Fn = Fn_set_isMultiAtlasTexturesEnabled; };
    ::System::Void set_isMultiAtlasTexturesEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ISMULTIATLASTEXTURESENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ISMULTIATLASTEXTURESENABLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_clearDynamicDataOnBuild = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_clearDynamicDataOnBuild { static constexpr ::std::uintptr_t rva = 0x2149B140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_clearDynamicDataOnBuild"; using Fn = Fn_get_clearDynamicDataOnBuild; };
    ::System::Boolean get_clearDynamicDataOnBuild(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_CLEARDYNAMICDATAONBUILD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_CLEARDYNAMICDATAONBUILD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_clearDynamicDataOnBuild = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_clearDynamicDataOnBuild { static constexpr ::std::uintptr_t rva = 0x2149B150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_clearDynamicDataOnBuild"; using Fn = Fn_set_clearDynamicDataOnBuild; };
    ::System::Void set_clearDynamicDataOnBuild(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_CLEARDYNAMICDATAONBUILD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_CLEARDYNAMICDATAONBUILD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_usedGlyphRects = ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_usedGlyphRects { static constexpr ::std::uintptr_t rva = 0x2149B160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_usedGlyphRects"; using Fn = Fn_get_usedGlyphRects; };
    ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* get_usedGlyphRects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_USEDGLYPHRECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::TextCore::GlyphRect>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_USEDGLYPHRECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_usedGlyphRects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, const ::MethodInfo*);
    struct Hook_set_usedGlyphRects { static constexpr ::std::uintptr_t rva = 0x2149B170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_usedGlyphRects"; using Fn = Fn_set_usedGlyphRects; };
    ::System::Void set_usedGlyphRects(::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_USEDGLYPHRECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_USEDGLYPHRECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_freeGlyphRects = ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_freeGlyphRects { static constexpr ::std::uintptr_t rva = 0x2149B180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_freeGlyphRects"; using Fn = Fn_get_freeGlyphRects; };
    ::Il2CppList<::UnityEngine::TextCore::GlyphRect>* get_freeGlyphRects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_FREEGLYPHRECTS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::UnityEngine::TextCore::GlyphRect>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_FREEGLYPHRECTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_freeGlyphRects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, const ::MethodInfo*);
    struct Hook_set_freeGlyphRects { static constexpr ::std::uintptr_t rva = 0x2149B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_freeGlyphRects"; using Fn = Fn_set_freeGlyphRects; };
    ::System::Void set_freeGlyphRects(::Il2CppList<::UnityEngine::TextCore::GlyphRect>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_FREEGLYPHRECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::TextCore::GlyphRect>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_FREEGLYPHRECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontInfo = ::TMPro::FaceInfo_Legacy* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontInfo { static constexpr ::std::uintptr_t rva = 0x2149B1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontInfo"; using Fn = Fn_get_fontInfo; };
    ::TMPro::FaceInfo_Legacy* get_fontInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_FONTINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::FaceInfo_Legacy* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_FONTINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_atlasWidth = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasWidth { static constexpr ::std::uintptr_t rva = 0x2149B1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasWidth"; using Fn = Fn_get_atlasWidth; };
    ::System::Int32 get_atlasWidth(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASWIDTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASWIDTH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasWidth = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_atlasWidth { static constexpr ::std::uintptr_t rva = 0x2149B1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasWidth"; using Fn = Fn_set_atlasWidth; };
    ::System::Void set_atlasWidth(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ATLASWIDTH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ATLASWIDTH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atlasHeight = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasHeight { static constexpr ::std::uintptr_t rva = 0x2149B1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasHeight"; using Fn = Fn_get_atlasHeight; };
    ::System::Int32 get_atlasHeight(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASHEIGHT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASHEIGHT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasHeight = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_atlasHeight { static constexpr ::std::uintptr_t rva = 0x2149B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasHeight"; using Fn = Fn_set_atlasHeight; };
    ::System::Void set_atlasHeight(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ATLASHEIGHT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ATLASHEIGHT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atlasPadding = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasPadding { static constexpr ::std::uintptr_t rva = 0x2149B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasPadding"; using Fn = Fn_get_atlasPadding; };
    ::System::Int32 get_atlasPadding(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASPADDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASPADDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasPadding = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_atlasPadding { static constexpr ::std::uintptr_t rva = 0x2149B200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasPadding"; using Fn = Fn_set_atlasPadding; };
    ::System::Void set_atlasPadding(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ATLASPADDING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ATLASPADDING_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_atlasRenderMode = ::UnityEngine::TextCore::LowLevel::GlyphRenderMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_atlasRenderMode { static constexpr ::std::uintptr_t rva = 0x2149B210u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_atlasRenderMode"; using Fn = Fn_get_atlasRenderMode; };
    ::UnityEngine::TextCore::LowLevel::GlyphRenderMode get_atlasRenderMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_ATLASRENDERMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::TextCore::LowLevel::GlyphRenderMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_ATLASRENDERMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_atlasRenderMode = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, const ::MethodInfo*);
    struct Hook_set_atlasRenderMode { static constexpr ::std::uintptr_t rva = 0x2149B220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_atlasRenderMode"; using Fn = Fn_set_atlasRenderMode; };
    ::System::Void set_atlasRenderMode(::UnityEngine::TextCore::LowLevel::GlyphRenderMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_ATLASRENDERMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_ATLASRENDERMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontFeatureTable = ::TMPro::TMP_FontFeatureTable* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontFeatureTable { static constexpr ::std::uintptr_t rva = 0x2149B230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontFeatureTable"; using Fn = Fn_get_fontFeatureTable; };
    ::TMPro::TMP_FontFeatureTable* get_fontFeatureTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_FONTFEATURETABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontFeatureTable* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_FONTFEATURETABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontFeatureTable = ::System::Void (*)(void*, ::TMPro::TMP_FontFeatureTable*, const ::MethodInfo*);
    struct Hook_set_fontFeatureTable { static constexpr ::std::uintptr_t rva = 0x2149B240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontFeatureTable"; using Fn = Fn_set_fontFeatureTable; };
    ::System::Void set_fontFeatureTable(::TMPro::TMP_FontFeatureTable* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_FONTFEATURETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::TMP_FontFeatureTable*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_FONTFEATURETABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fallbackFontAssetTable = ::Il2CppList<::TMPro::TMP_FontAsset*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fallbackFontAssetTable { static constexpr ::std::uintptr_t rva = 0x2149B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fallbackFontAssetTable"; using Fn = Fn_get_fallbackFontAssetTable; };
    ::Il2CppList<::TMPro::TMP_FontAsset*>* get_fallbackFontAssetTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_FALLBACKFONTASSETTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::TMPro::TMP_FontAsset*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_FALLBACKFONTASSETTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fallbackFontAssetTable = ::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_FontAsset*>*, const ::MethodInfo*);
    struct Hook_set_fallbackFontAssetTable { static constexpr ::std::uintptr_t rva = 0x2149B260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fallbackFontAssetTable"; using Fn = Fn_set_fallbackFontAssetTable; };
    ::System::Void set_fallbackFontAssetTable(::Il2CppList<::TMPro::TMP_FontAsset*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_FALLBACKFONTASSETTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::TMPro::TMP_FontAsset*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_FALLBACKFONTASSETTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_creationSettings = ::TMPro::FontAssetCreationSettings (*)(void*, const ::MethodInfo*);
    struct Hook_get_creationSettings { static constexpr ::std::uintptr_t rva = 0x2149B270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_creationSettings"; using Fn = Fn_get_creationSettings; };
    ::TMPro::FontAssetCreationSettings get_creationSettings(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_CREATIONSETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::TMPro::FontAssetCreationSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_CREATIONSETTINGS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_creationSettings = ::System::Void (*)(void*, ::TMPro::FontAssetCreationSettings, const ::MethodInfo*);
    struct Hook_set_creationSettings { static constexpr ::std::uintptr_t rva = 0x2149B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_creationSettings"; using Fn = Fn_set_creationSettings; };
    ::System::Void set_creationSettings(::TMPro::FontAssetCreationSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_CREATIONSETTINGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::TMPro::FontAssetCreationSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_CREATIONSETTINGS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_fontWeightTable = ::Il2CppArray<::TMPro::TMP_FontWeightPair>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_fontWeightTable { static constexpr ::std::uintptr_t rva = 0x2149B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_fontWeightTable"; using Fn = Fn_get_fontWeightTable; };
    ::Il2CppArray<::TMPro::TMP_FontWeightPair>* get_fontWeightTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GET_FONTWEIGHTTABLE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::TMPro::TMP_FontWeightPair>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GET_FONTWEIGHTTABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_fontWeightTable = ::System::Void (*)(void*, ::Il2CppArray<::TMPro::TMP_FontWeightPair>*, const ::MethodInfo*);
    struct Hook_set_fontWeightTable { static constexpr ::std::uintptr_t rva = 0x2149B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_fontWeightTable"; using Fn = Fn_set_fontWeightTable; };
    ::System::Void set_fontWeightTable(::Il2CppArray<::TMPro::TMP_FontWeightPair>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SET_FONTWEIGHTTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::TMPro::TMP_FontWeightPair>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SET_FONTWEIGHTTABLE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CreateFontAsset = ::TMPro::TMP_FontAsset* (*)(::UnityEngine::Font*, const ::MethodInfo*);
    struct Hook_CreateFontAsset { static constexpr ::std::uintptr_t rva = 0x2149B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFontAsset"; using Fn = Fn_CreateFontAsset; };
    static ::TMPro::TMP_FontAsset* CreateFontAsset(::UnityEngine::Font* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CREATEFONTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::UnityEngine::Font*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CREATEFONTASSET_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateFontAsset_2 = ::TMPro::TMP_FontAsset* (*)(::UnityEngine::Font*, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::TMPro::AtlasPopulationMode, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateFontAsset_2 { static constexpr ::std::uintptr_t rva = 0x2149B390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateFontAsset"; using Fn = Fn_CreateFontAsset_2; };
    static ::TMPro::TMP_FontAsset* CreateFontAsset_2(::UnityEngine::Font* a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a4, ::System::Int32 a5, ::System::Int32 a6, ::TMPro::AtlasPopulationMode a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CREATEFONTASSET_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::TMPro::TMP_FontAsset* (*)(::UnityEngine::Font*, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::TMPro::AtlasPopulationMode, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CREATEFONTASSET_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x2149BA30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ReadFontAssetDefinition = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ReadFontAssetDefinition { static constexpr ::std::uintptr_t rva = 0x2149AD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadFontAssetDefinition"; using Fn = Fn_ReadFontAssetDefinition; };
    ::System::Void ReadFontAssetDefinition(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_READFONTASSETDEFINITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_READFONTASSETDEFINITION_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeDictionaryLookupTables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeDictionaryLookupTables { static constexpr ::std::uintptr_t rva = 0x2149C520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeDictionaryLookupTables"; using Fn = Fn_InitializeDictionaryLookupTables; };
    ::System::Void InitializeDictionaryLookupTables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_INITIALIZEDICTIONARYLOOKUPTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_INITIALIZEDICTIONARYLOOKUPTABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeGlyphLookupDictionary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeGlyphLookupDictionary { static constexpr ::std::uintptr_t rva = 0x2149C8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeGlyphLookupDictionary"; using Fn = Fn_InitializeGlyphLookupDictionary; };
    ::System::Void InitializeGlyphLookupDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_INITIALIZEGLYPHLOOKUPDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_INITIALIZEGLYPHLOOKUPDICTIONARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeCharacterLookupDictionary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeCharacterLookupDictionary { static constexpr ::std::uintptr_t rva = 0x2149CC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeCharacterLookupDictionary"; using Fn = Fn_InitializeCharacterLookupDictionary; };
    ::System::Void InitializeCharacterLookupDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_INITIALIZECHARACTERLOOKUPDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_INITIALIZECHARACTERLOOKUPDICTIONARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeGlyphPaidAdjustmentRecordsLookupDictionary = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeGlyphPaidAdjustmentRecordsLookupDictionary { static constexpr ::std::uintptr_t rva = 0x2149CF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeGlyphPaidAdjustmentRecordsLookupDictionary"; using Fn = Fn_InitializeGlyphPaidAdjustmentRecordsLookupDictionary; };
    ::System::Void InitializeGlyphPaidAdjustmentRecordsLookupDictionary(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_INITIALIZEGLYPHPAIDADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_INITIALIZEGLYPHPAIDADJUSTMENTRECORDSLOOKUPDICTIONARY_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSynthesizedCharactersAndFaceMetrics = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AddSynthesizedCharactersAndFaceMetrics { static constexpr ::std::uintptr_t rva = 0x2149C550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSynthesizedCharactersAndFaceMetrics"; using Fn = Fn_AddSynthesizedCharactersAndFaceMetrics; };
    ::System::Void AddSynthesizedCharactersAndFaceMetrics(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_ADDSYNTHESIZEDCHARACTERSANDFACEMETRICS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_ADDSYNTHESIZEDCHARACTERSANDFACEMETRICS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddSynthesizedCharacter = ::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddSynthesizedCharacter { static constexpr ::std::uintptr_t rva = 0x2149D620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddSynthesizedCharacter"; using Fn = Fn_AddSynthesizedCharacter; };
    ::System::Void AddSynthesizedCharacter(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_ADDSYNTHESIZEDCHARACTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_ADDSYNTHESIZEDCHARACTER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AddCharacterToLookupCache = ::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_Character*, const ::MethodInfo*);
    struct Hook_AddCharacterToLookupCache { static constexpr ::std::uintptr_t rva = 0x2149D970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCharacterToLookupCache"; using Fn = Fn_AddCharacterToLookupCache; };
    ::System::Void AddCharacterToLookupCache(::System::UInt32 a1, ::TMPro::TMP_Character* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_ADDCHARACTERTOLOOKUPCACHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::TMPro::TMP_Character*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_ADDCHARACTERTOLOOKUPCACHE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SortCharacterTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortCharacterTable { static constexpr ::std::uintptr_t rva = 0x2149DA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortCharacterTable"; using Fn = Fn_SortCharacterTable; };
    ::System::Void SortCharacterTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SORTCHARACTERTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SORTCHARACTERTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortGlyphTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortGlyphTable { static constexpr ::std::uintptr_t rva = 0x2149DBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortGlyphTable"; using Fn = Fn_SortGlyphTable; };
    ::System::Void SortGlyphTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SORTGLYPHTABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SORTGLYPHTABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortFontFeatureTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortFontFeatureTable { static constexpr ::std::uintptr_t rva = 0x2149DCF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortFontFeatureTable"; using Fn = Fn_SortFontFeatureTable; };
    ::System::Void SortFontFeatureTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SORTFONTFEATURETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SORTFONTFEATURETABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SortAllTables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SortAllTables { static constexpr ::std::uintptr_t rva = 0x2149DFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SortAllTables"; using Fn = Fn_SortAllTables; };
    ::System::Void SortAllTables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SORTALLTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SORTALLTABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HasCharacter = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HasCharacter { static constexpr ::std::uintptr_t rva = 0x2149E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacter"; using Fn = Fn_HasCharacter; };
    ::System::Boolean HasCharacter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_HASCHARACTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_HASCHARACTER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasCharacter_2 = ::System::Boolean (*)(void*, ::System::Char, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasCharacter_2 { static constexpr ::std::uintptr_t rva = 0x2149E030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacter"; using Fn = Fn_HasCharacter_2; };
    ::System::Boolean HasCharacter_2(::System::Char a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_HASCHARACTER_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Char, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_HASCHARACTER_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasCharacter_Internal = ::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasCharacter_Internal { static constexpr ::std::uintptr_t rva = 0x2149F270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacter_Internal"; using Fn = Fn_HasCharacter_Internal; };
    ::System::Boolean HasCharacter_Internal(::System::UInt32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_HASCHARACTER_INTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_HASCHARACTER_INTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_HasCharacters = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppList<::System::Char>**, const ::MethodInfo*);
    struct Hook_HasCharacters { static constexpr ::std::uintptr_t rva = 0x2149F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacters"; using Fn = Fn_HasCharacters; };
    ::System::Boolean HasCharacters(::System::String* a1, ::Il2CppList<::System::Char>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppList<::System::Char>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HasCharacters_2 = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HasCharacters_2 { static constexpr ::std::uintptr_t rva = 0x2149F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacters"; using Fn = Fn_HasCharacters_2; };
    ::System::Boolean HasCharacters_2(::System::String* a1, ::Il2CppArray<::System::UInt32>** a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasCharacters_3 = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HasCharacters_3 { static constexpr ::std::uintptr_t rva = 0x214A0150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasCharacters"; using Fn = Fn_HasCharacters_3; };
    ::System::Boolean HasCharacters_3(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_HASCHARACTERS_OFFSET_3);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCharacters = ::System::String* (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_GetCharacters { static constexpr ::std::uintptr_t rva = 0x214A0200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharacters"; using Fn = Fn_GetCharacters; };
    static ::System::String* GetCharacters(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GETCHARACTERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GETCHARACTERS_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCharactersArray = ::Il2CppArray<::System::Int32>* (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_GetCharactersArray { static constexpr ::std::uintptr_t rva = 0x214A0310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCharactersArray"; using Fn = Fn_GetCharactersArray; };
    static ::Il2CppArray<::System::Int32>* GetCharactersArray(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GETCHARACTERSARRAY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Int32>* (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GETCHARACTERSARRAY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetGlyphIndex = ::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_GetGlyphIndex { static constexpr ::std::uintptr_t rva = 0x214A03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGlyphIndex"; using Fn = Fn_GetGlyphIndex; };
    ::System::UInt32 GetGlyphIndex(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_GETGLYPHINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_GETGLYPHINDEX_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterFontAssetForFontFeatureUpdate = ::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_RegisterFontAssetForFontFeatureUpdate { static constexpr ::std::uintptr_t rva = 0x214A0510u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFontAssetForFontFeatureUpdate"; using Fn = Fn_RegisterFontAssetForFontFeatureUpdate; };
    static ::System::Void RegisterFontAssetForFontFeatureUpdate(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_REGISTERFONTASSETFORFONTFEATUREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_REGISTERFONTASSETFORFONTFEATUREUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateFontFeaturesForFontAssetsInQueue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateFontFeaturesForFontAssetsInQueue { static constexpr ::std::uintptr_t rva = 0x214A06B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFontFeaturesForFontAssetsInQueue"; using Fn = Fn_UpdateFontFeaturesForFontAssetsInQueue; };
    static ::System::Void UpdateFontFeaturesForFontAssetsInQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEFONTFEATURESFORFONTASSETSINQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEFONTFEATURESFORFONTASSETSINQUEUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_RegisterFontAssetForAtlasTextureUpdate = ::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*);
    struct Hook_RegisterFontAssetForAtlasTextureUpdate { static constexpr ::std::uintptr_t rva = 0x214A0BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterFontAssetForAtlasTextureUpdate"; using Fn = Fn_RegisterFontAssetForAtlasTextureUpdate; };
    static ::System::Void RegisterFontAssetForAtlasTextureUpdate(::TMPro::TMP_FontAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_REGISTERFONTASSETFORATLASTEXTUREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::TMPro::TMP_FontAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_REGISTERFONTASSETFORATLASTEXTUREUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateAtlasTexturesForFontAssetsInQueue = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_UpdateAtlasTexturesForFontAssetsInQueue { static constexpr ::std::uintptr_t rva = 0x214A0D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAtlasTexturesForFontAssetsInQueue"; using Fn = Fn_UpdateAtlasTexturesForFontAssetsInQueue; };
    static ::System::Void UpdateAtlasTexturesForFontAssetsInQueue(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEATLASTEXTURESFORFONTASSETSINQUEUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEATLASTEXTURESFORFONTASSETSINQUEUE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_TryAddCharacters = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryAddCharacters { static constexpr ::std::uintptr_t rva = 0x214A0F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCharacters"; using Fn = Fn_TryAddCharacters; };
    ::System::Boolean TryAddCharacters(::Il2CppArray<::System::UInt32>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddCharacters_2 = ::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryAddCharacters_2 { static constexpr ::std::uintptr_t rva = 0x214A0FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCharacters"; using Fn = Fn_TryAddCharacters_2; };
    ::System::Boolean TryAddCharacters_2(::Il2CppArray<::System::UInt32>* a1, ::Il2CppArray<::System::UInt32>** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::UInt32>*, ::Il2CppArray<::System::UInt32>**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryAddCharacters_3 = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryAddCharacters_3 { static constexpr ::std::uintptr_t rva = 0x214A24A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCharacters"; using Fn = Fn_TryAddCharacters_3; };
    ::System::Boolean TryAddCharacters_3(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddCharacters_4 = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryAddCharacters_4 { static constexpr ::std::uintptr_t rva = 0x214A24C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCharacters"; using Fn = Fn_TryAddCharacters_4; };
    ::System::Boolean TryAddCharacters_4(::System::String* a1, ::System::String** a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_4 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDCHARACTERS_OFFSET_4);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_TryAddCharacterInternal = ::System::Boolean (*)(void*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*);
    struct Hook_TryAddCharacterInternal { static constexpr ::std::uintptr_t rva = 0x2149E7A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddCharacterInternal"; using Fn = Fn_TryAddCharacterInternal; };
    ::System::Boolean TryAddCharacterInternal(::System::UInt32 a1, ::TMPro::TMP_Character** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDCHARACTERINTERNAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDCHARACTERINTERNAL_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryGetCharacter_and_QueueRenderToTexture = ::System::Boolean (*)(void*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*);
    struct Hook_TryGetCharacter_and_QueueRenderToTexture { static constexpr ::std::uintptr_t rva = 0x214A36D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetCharacter_and_QueueRenderToTexture"; using Fn = Fn_TryGetCharacter_and_QueueRenderToTexture; };
    ::System::Boolean TryGetCharacter_and_QueueRenderToTexture(::System::UInt32 a1, ::TMPro::TMP_Character** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYGETCHARACTER_AND_QUEUERENDERTOTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32, ::TMPro::TMP_Character**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYGETCHARACTER_AND_QUEUERENDERTOTEXTURE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_TryAddGlyphsToAtlasTextures = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TryAddGlyphsToAtlasTextures { static constexpr ::std::uintptr_t rva = 0x214A0F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddGlyphsToAtlasTextures"; using Fn = Fn_TryAddGlyphsToAtlasTextures; };
    ::System::Void TryAddGlyphsToAtlasTextures(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDGLYPHSTOATLASTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDGLYPHSTOATLASTEXTURES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TryAddGlyphsToNewAtlasTexture = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_TryAddGlyphsToNewAtlasTexture { static constexpr ::std::uintptr_t rva = 0x214A1F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddGlyphsToNewAtlasTexture"; using Fn = Fn_TryAddGlyphsToNewAtlasTexture; };
    ::System::Boolean TryAddGlyphsToNewAtlasTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_TRYADDGLYPHSTONEWATLASTEXTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_TRYADDGLYPHSTONEWATLASTEXTURE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetupNewAtlasTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_SetupNewAtlasTexture { static constexpr ::std::uintptr_t rva = 0x214A3450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupNewAtlasTexture"; using Fn = Fn_SetupNewAtlasTexture; };
    ::System::Void SetupNewAtlasTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_SETUPNEWATLASTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_SETUPNEWATLASTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateAtlasTexture = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateAtlasTexture { static constexpr ::std::uintptr_t rva = 0x214A3EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateAtlasTexture"; using Fn = Fn_UpdateAtlasTexture; };
    ::System::Void UpdateAtlasTexture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEATLASTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEATLASTEXTURE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGlyphAdjustmentRecords = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateGlyphAdjustmentRecords { static constexpr ::std::uintptr_t rva = 0x214A0880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGlyphAdjustmentRecords"; using Fn = Fn_UpdateGlyphAdjustmentRecords; };
    ::System::Void UpdateGlyphAdjustmentRecords(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateGlyphAdjustmentRecords_2 = ::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UpdateGlyphAdjustmentRecords_2 { static constexpr ::std::uintptr_t rva = 0x214A41F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGlyphAdjustmentRecords"; using Fn = Fn_UpdateGlyphAdjustmentRecords_2; };
    ::System::Void UpdateGlyphAdjustmentRecords_2(::Il2CppArray<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateGlyphAdjustmentRecords_3 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UpdateGlyphAdjustmentRecords_3 { static constexpr ::std::uintptr_t rva = 0x214A4520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGlyphAdjustmentRecords"; using Fn = Fn_UpdateGlyphAdjustmentRecords_3; };
    ::System::Void UpdateGlyphAdjustmentRecords_3(::Il2CppList<::System::UInt32>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_3);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateGlyphAdjustmentRecords_4 = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*);
    struct Hook_UpdateGlyphAdjustmentRecords_4 { static constexpr ::std::uintptr_t rva = 0x214A4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateGlyphAdjustmentRecords"; using Fn = Fn_UpdateGlyphAdjustmentRecords_4; };
    ::System::Void UpdateGlyphAdjustmentRecords_4(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEGLYPHADJUSTMENTRECORDS_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ClearFontAssetData = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearFontAssetData { static constexpr ::std::uintptr_t rva = 0x214A4540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFontAssetData"; using Fn = Fn_ClearFontAssetData; };
    ::System::Void ClearFontAssetData(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CLEARFONTASSETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CLEARFONTASSETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearFontAssetDataInternal = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFontAssetDataInternal { static constexpr ::std::uintptr_t rva = 0x214A4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFontAssetDataInternal"; using Fn = Fn_ClearFontAssetDataInternal; };
    ::System::Void ClearFontAssetDataInternal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CLEARFONTASSETDATAINTERNAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CLEARFONTASSETDATAINTERNAL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RenderCharacterToTexture = ::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, const ::MethodInfo*);
    struct Hook_RenderCharacterToTexture { static constexpr ::std::uintptr_t rva = 0x214A4B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderCharacterToTexture"; using Fn = Fn_RenderCharacterToTexture; };
    ::System::Void RenderCharacterToTexture(::Il2CppList<::System::UInt32>* a1, ::Il2CppList<::System::UInt32>** a2, ::Il2CppList<::System::UInt32>** a3, ::Il2CppList<::System::UInt32>** a4, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode a5, ::System::Int32 a6, ::System::Int32 a7, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_RENDERCHARACTERTOTEXTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::UInt32>*, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::Il2CppList<::System::UInt32>**, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_RENDERCHARACTERTOTEXTURE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_RenderCharacterToTexture_2 = ::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, const ::MethodInfo*);
    struct Hook_RenderCharacterToTexture_2 { static constexpr ::std::uintptr_t rva = 0x214A6DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RenderCharacterToTexture"; using Fn = Fn_RenderCharacterToTexture_2; };
    ::System::Void RenderCharacterToTexture_2(::UnityEngine::TextCore::LowLevel::GlyphRenderMode a1, ::System::Int32 a2, ::System::Int32 a3, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_RENDERCHARACTERTOTEXTURE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::TextCore::LowLevel::GlyphRenderMode, ::System::Int32, ::System::Int32, ::UnityEngine::TextCore::LowLevel::GlyphPackingMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_RENDERCHARACTERTOTEXTURE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateFontAssetData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateFontAssetData { static constexpr ::std::uintptr_t rva = 0x214A9190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateFontAssetData"; using Fn = Fn_UpdateFontAssetData; };
    ::System::Void UpdateFontAssetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPDATEFONTASSETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPDATEFONTASSETDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearFontAssetTables = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearFontAssetTables { static constexpr ::std::uintptr_t rva = 0x214A4570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearFontAssetTables"; using Fn = Fn_ClearFontAssetTables; };
    ::System::Void ClearFontAssetTables(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CLEARFONTASSETTABLES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CLEARFONTASSETTABLES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearAtlasTextures = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ClearAtlasTextures { static constexpr ::std::uintptr_t rva = 0x214A4750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAtlasTextures"; using Fn = Fn_ClearAtlasTextures; };
    ::System::Void ClearAtlasTextures(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_CLEARATLASTEXTURES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_CLEARATLASTEXTURES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpgradeFontAsset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpgradeFontAsset { static constexpr ::std::uintptr_t rva = 0x2149BA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeFontAsset"; using Fn = Fn_UpgradeFontAsset; };
    ::System::Void UpgradeFontAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPGRADEFONTASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPGRADEFONTASSET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UpgradeGlyphAdjustmentTableToFontFeatureTable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpgradeGlyphAdjustmentTableToFontFeatureTable { static constexpr ::std::uintptr_t rva = 0x2149D1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpgradeGlyphAdjustmentTableToFontFeatureTable"; using Fn = Fn_UpgradeGlyphAdjustmentTableToFontFeatureTable; };
    ::System::Void UpgradeGlyphAdjustmentTableToFontFeatureTable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TMPRO_TMP_FONTASSET_UPGRADEGLYPHADJUSTMENTTABLETOFONTFEATURETABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TMPRO_TMP_FONTASSET_UPGRADEGLYPHADJUSTMENTTABLETOFONTFEATURETABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TMP_FontAsset) == 0x228, "TMP_FontAsset size mismatch");
static_assert(offsetof(TMP_FontAsset, m_Version) == 0x30, "TMP_FontAsset.m_Version offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_SourceFontFileGUID) == 0x38, "TMP_FontAsset.m_SourceFontFileGUID offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_DicInitSizeOffset) == 0x40, "TMP_FontAsset.m_DicInitSizeOffset offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_SourceFontFile) == 0x48, "TMP_FontAsset.m_SourceFontFile offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_TextAsset) == 0x50, "TMP_FontAsset.m_TextAsset offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasPopulationMode) == 0x58, "TMP_FontAsset.m_AtlasPopulationMode offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_FaceInfo) == 0x60, "TMP_FontAsset.m_FaceInfo offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphTable) == 0xC0, "TMP_FontAsset.m_GlyphTable offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphLookupDictionary) == 0xC8, "TMP_FontAsset.m_GlyphLookupDictionary offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_CharacterTable) == 0xD0, "TMP_FontAsset.m_CharacterTable offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_CharacterLookupDictionary) == 0xD8, "TMP_FontAsset.m_CharacterLookupDictionary offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasTexture) == 0xE0, "TMP_FontAsset.m_AtlasTexture offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasTextures) == 0xE8, "TMP_FontAsset.m_AtlasTextures offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasTextureIndex) == 0xF0, "TMP_FontAsset.m_AtlasTextureIndex offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_IsMultiAtlasTexturesEnabled) == 0xF4, "TMP_FontAsset.m_IsMultiAtlasTexturesEnabled offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_ClearDynamicDataOnBuild) == 0xF5, "TMP_FontAsset.m_ClearDynamicDataOnBuild offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_UsedGlyphRects) == 0xF8, "TMP_FontAsset.m_UsedGlyphRects offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_FreeGlyphRects) == 0x100, "TMP_FontAsset.m_FreeGlyphRects offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_fontInfo) == 0x108, "TMP_FontAsset.m_fontInfo offset mismatch");
static_assert(offsetof(TMP_FontAsset, atlas) == 0x110, "TMP_FontAsset.atlas offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasWidth) == 0x118, "TMP_FontAsset.m_AtlasWidth offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasHeight) == 0x11C, "TMP_FontAsset.m_AtlasHeight offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasPadding) == 0x120, "TMP_FontAsset.m_AtlasPadding offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_AtlasRenderMode) == 0x124, "TMP_FontAsset.m_AtlasRenderMode offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_glyphInfoList) == 0x128, "TMP_FontAsset.m_glyphInfoList offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_KerningTable) == 0x130, "TMP_FontAsset.m_KerningTable offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_FontFeatureTable) == 0x138, "TMP_FontAsset.m_FontFeatureTable offset mismatch");
static_assert(offsetof(TMP_FontAsset, fallbackFontAssets) == 0x140, "TMP_FontAsset.fallbackFontAssets offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_FallbackFontAssetTable) == 0x148, "TMP_FontAsset.m_FallbackFontAssetTable offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_CreationSettings) == 0x150, "TMP_FontAsset.m_CreationSettings offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_FontWeightTable) == 0x1A8, "TMP_FontAsset.m_FontWeightTable offset mismatch");
static_assert(offsetof(TMP_FontAsset, fontWeights) == 0x1B0, "TMP_FontAsset.fontWeights offset mismatch");
static_assert(offsetof(TMP_FontAsset, normalStyle) == 0x1B8, "TMP_FontAsset.normalStyle offset mismatch");
static_assert(offsetof(TMP_FontAsset, normalSpacingOffset) == 0x1BC, "TMP_FontAsset.normalSpacingOffset offset mismatch");
static_assert(offsetof(TMP_FontAsset, boldStyle) == 0x1C0, "TMP_FontAsset.boldStyle offset mismatch");
static_assert(offsetof(TMP_FontAsset, boldSpacing) == 0x1C4, "TMP_FontAsset.boldSpacing offset mismatch");
static_assert(offsetof(TMP_FontAsset, italicStyle) == 0x1C8, "TMP_FontAsset.italicStyle offset mismatch");
static_assert(offsetof(TMP_FontAsset, tabSize) == 0x1C9, "TMP_FontAsset.tabSize offset mismatch");
static_assert(offsetof(TMP_FontAsset, IsFontAssetLookupTablesDirty) == 0x1CA, "TMP_FontAsset.IsFontAssetLookupTablesDirty offset mismatch");
static_assert(offsetof(TMP_FontAsset, FallbackSearchQueryLookup) == 0x1D0, "TMP_FontAsset.FallbackSearchQueryLookup offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphsToRender) == 0x1D8, "TMP_FontAsset.m_GlyphsToRender offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphsRendered) == 0x1E0, "TMP_FontAsset.m_GlyphsRendered offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphIndexList) == 0x1E8, "TMP_FontAsset.m_GlyphIndexList offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphIndexListNewlyAdded) == 0x1F0, "TMP_FontAsset.m_GlyphIndexListNewlyAdded offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphsToAdd) == 0x1F8, "TMP_FontAsset.m_GlyphsToAdd offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_GlyphsToAddLookup) == 0x200, "TMP_FontAsset.m_GlyphsToAddLookup offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_CharactersToAdd) == 0x208, "TMP_FontAsset.m_CharactersToAdd offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_CharactersToAddLookup) == 0x210, "TMP_FontAsset.m_CharactersToAddLookup offset mismatch");
static_assert(offsetof(TMP_FontAsset, s_MissingCharacterList) == 0x218, "TMP_FontAsset.s_MissingCharacterList offset mismatch");
static_assert(offsetof(TMP_FontAsset, m_MissingUnicodesFromFontFile) == 0x220, "TMP_FontAsset.m_MissingUnicodesFromFontFile offset mismatch");
UNITYSDK_DIAG_POP
} // namespace TMPro
