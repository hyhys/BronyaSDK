#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_SHADERIDS_CCTOR_OFFSET UNITYSDK_OFFSET(0x1EC84B10)

namespace RPG::CustomRP {
namespace offsets {
struct ShaderIDs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39218u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic__2_MRT_SLOT1 = 0x2330u;
    static constexpr ::std::uint32_t kStatic_Null_Keyword = 0x2338u;
    static constexpr ::std::uint32_t kStatic__3_MRT_SLOT1 = 0x2340u;
    static constexpr ::std::uint32_t kStatic__2_MRT_SLOT0 = 0x2348u;
    static constexpr ::std::uint32_t kStatic_HashIDCustomLUTTex = 0xDD0u;
    static constexpr ::std::uint32_t kStatic_LensFlareProbe = 0xDD4u;
    static constexpr ::std::uint32_t kStatic_LensDistortion_Params2 = 0xDD8u;
    static constexpr ::std::uint32_t kStatic_DialogAvatarRT = 0xDDCu;
    static constexpr ::std::uint32_t kStatic_DOFBokehParams = 0xDE0u;
    static constexpr ::std::uint32_t kStatic_MaxRcpBlurRadius = 0xDE4u;
    static constexpr ::std::uint32_t kStatic_m_DepthComp = 0xDE8u;
    static constexpr ::std::uint32_t kStatic_Input2 = 0xDECu;
    static constexpr ::std::uint32_t kStatic_HashIDColorGainMidtone = 0xDF0u;
    static constexpr ::std::uint32_t kStatic_BlinkSpeedlineRange = 0xDF4u;
    static constexpr ::std::uint32_t kStatic_SmallWindowDOFMaskRect = 0xDF8u;
    static constexpr ::std::uint32_t kStatic_HashIDColorGainGlobal = 0xDFCu;
    static constexpr ::std::uint32_t kStatic_StencilBlitSrcAlpha = 0xE00u;
    static constexpr ::std::uint32_t kStatic_HDRHeadroom = 0xE04u;
    static constexpr ::std::uint32_t kStatic_BloomAtlasGaussWeight = 0xE08u;
    static constexpr ::std::uint32_t kStatic_CenterYScale = 0xE0Cu;
    static constexpr ::std::uint32_t kStatic_BloomAtlasGaussTaps = 0xE10u;
    static constexpr ::std::uint32_t kStatic_StencilBlitDestAlpha = 0xE14u;
    static constexpr ::std::uint32_t kStatic_m_LocalBoundingSphere = 0xE18u;
    static constexpr ::std::uint32_t kStatic_ACES_B = 0xE1Cu;
    static constexpr ::std::uint32_t kStatic_ScreenSpaceDistortionTexture = 0xE20u;
    static constexpr ::std::uint32_t kStatic_GaussianGradualParams = 0xE24u;
    static constexpr ::std::uint32_t kStatic_BloomAtlasGaussLayerIntensity = 0xE28u;
    static constexpr ::std::uint32_t kStatic_m_RainDistortStrength = 0xE2Cu;
    static constexpr ::std::uint32_t kStatic_HashIDColorGainHighlight = 0xE30u;
    static constexpr ::std::uint32_t kStatic_LensFlareScale = 0xE34u;
    static constexpr ::std::uint32_t kStatic_m_RainDropStrength = 0xE38u;
    static constexpr ::std::uint32_t kStatic_BloomB = 0xE3Cu;
    static constexpr ::std::uint32_t kStatic_BlinkDownScale = 0xE40u;
    static constexpr ::std::uint32_t kStatic_HashIDShoSegmentA = 0xE44u;
    static constexpr ::std::uint32_t kStatic_VignetteUIOuterEdge = 0xE48u;
    static constexpr ::std::uint32_t kStatic_GaussianLayerIntensity = 0xE4Cu;
    static constexpr ::std::uint32_t kStatic_HashIDColorSaturationShadow = 0xE50u;
    static constexpr ::std::uint32_t kStatic_MainTex5 = 0xE54u;
    static constexpr ::std::uint32_t kStatic_m_MK_Coverage = 0xE58u;
    static constexpr ::std::uint32_t kStatic_m_MotionMaskTexture = 0xE5Cu;
    static constexpr ::std::uint32_t kStatic_HashIDShoSegmentB = 0xE60u;
    static constexpr ::std::uint32_t kStatic_HashIDLevelHighTone = 0xE64u;
    static constexpr ::std::uint32_t kStatic_HashIDCustomLUTIntensity = 0xE68u;
    static constexpr ::std::uint32_t kStatic_m_MainTex1_ST = 0xE6Cu;
    static constexpr ::std::uint32_t kStatic_m_WindDirection = 0xE70u;
    static constexpr ::std::uint32_t kStatic_NearCocImmediateTex = 0xE74u;
    static constexpr ::std::uint32_t kStatic_LengthRateLerp = 0xE78u;
    static constexpr ::std::uint32_t kStatic_DepthBlurParameters = 0xE7Cu;
    static constexpr ::std::uint32_t kStatic_Output_Sum11 = 0xE80u;
    static constexpr ::std::uint32_t kStatic_BlinkDuration = 0xE84u;
    static constexpr ::std::uint32_t kStatic_LensFlareSampleCenter = 0xE88u;
    static constexpr ::std::uint32_t kStatic_BloomAtlasUVTrans = 0xE8Cu;
    static constexpr ::std::uint32_t kStatic_m_MK_DarkColor0 = 0xE90u;
    static constexpr ::std::uint32_t kStatic_MinRange = 0xE94u;
    static constexpr ::std::uint32_t kStatic_MBVelocityMax = 0xE98u;
    static constexpr ::std::uint32_t kStatic_m_SkillRadialBlurParams1 = 0xE9Cu;
    static constexpr ::std::uint32_t kStatic_PlanarReflectionDepthRT = 0xEA0u;
    static constexpr ::std::uint32_t kStatic_m_CloudSDF = 0xEA4u;
    static constexpr ::std::uint32_t kStatic_HashIDColorContrastGlobal = 0xEA8u;
    static constexpr ::std::uint32_t kStatic_LineDivide = 0xEACu;
    static constexpr ::std::uint32_t kStatic_VignetteParams1 = 0xEB0u;
    static constexpr ::std::uint32_t kStatic_NearCocTex = 0xEB4u;
    static constexpr ::std::uint32_t kStatic_InputFgdTex = 0xEB8u;
    static constexpr ::std::uint32_t kStatic_LightenTex = 0xEBCu;
    static constexpr ::std::uint32_t kStatic_BlinkSmoothRange = 0xEC0u;
    static constexpr ::std::uint32_t kStatic_SpeedBlurStrength = 0xEC4u;
    static constexpr ::std::uint32_t kStatic_SpeedLineSpeed = 0xEC8u;
    static constexpr ::std::uint32_t kStatic_MainTex1 = 0xECCu;
    static constexpr ::std::uint32_t kStatic_FullScreenMask = 0xED0u;
    static constexpr ::std::uint32_t kStatic_PolygonOffsetUnits = 0xED4u;
    static constexpr ::std::uint32_t kStatic_m_BaseColor = 0xED8u;
    static constexpr ::std::uint32_t kStatic_m_MainTex_ST = 0xEDCu;
    static constexpr ::std::uint32_t kStatic_m_BlendDst = 0xEE0u;
    static constexpr ::std::uint32_t kStatic_LensFlareDepthBias = 0xEE4u;
    static constexpr ::std::uint32_t kStatic_m_DepthTex = 0xEE8u;
    static constexpr ::std::uint32_t kStatic_ACES_C = 0xEECu;
    static constexpr ::std::uint32_t kStatic_Exposure = 0xEF0u;
    static constexpr ::std::uint32_t kStatic_LensDistortion_Params3 = 0xEF4u;
    static constexpr ::std::uint32_t kStatic_LineOffset = 0xEF8u;
    static constexpr ::std::uint32_t kStatic_BlinkReverse = 0xEFCu;
    static constexpr ::std::uint32_t kStatic_CocModelParameters = 0xF00u;
    static constexpr ::std::uint32_t kStatic_ExpandGamut = 0xF04u;
    static constexpr ::std::uint32_t kStatic_BlueCorrection = 0xF08u;
    static constexpr ::std::uint32_t kStatic_TileGridResParams = 0xF0Cu;
    static constexpr ::std::uint32_t kStatic_LensFlareFadeMaxSize = 0xF10u;
    static constexpr ::std::uint32_t kStatic_m_MK_BleedColor0 = 0xF14u;
    static constexpr ::std::uint32_t kStatic_m_BoundingBoxMax = 0xF18u;
    static constexpr ::std::uint32_t kStatic_BloomIntensity = 0xF1Cu;
    static constexpr ::std::uint32_t kStatic_PlanarReflectionColorRT = 0xF20u;
    static constexpr ::std::uint32_t kStatic_m_NoiseSpeed = 0xF24u;
    static constexpr ::std::uint32_t kStatic_m_UseDualTex = 0xF28u;
    static constexpr ::std::uint32_t kStatic_m_NoiseAnimSpeed = 0xF2Cu;
    static constexpr ::std::uint32_t kStatic_m_WindSpeed = 0xF30u;
    static constexpr ::std::uint32_t kStatic_m_PPPattern_Color1 = 0xF34u;
    static constexpr ::std::uint32_t kStatic_LensFlareRT = 0xF38u;
    static constexpr ::std::uint32_t kStatic_StartDistance = 0xF3Cu;
    static constexpr ::std::uint32_t kStatic_DirectionalBlurParams = 0xF40u;
    static constexpr ::std::uint32_t kStatic_worldToCameraMatrix = 0xF44u;
    static constexpr ::std::uint32_t kStatic_ReferenceValueTime = 0xF48u;
    static constexpr ::std::uint32_t kStatic_BloomR = 0xF4Cu;
    static constexpr ::std::uint32_t kStatic_orthoParams = 0xF50u;
    static constexpr ::std::uint32_t kStatic_TAADestination = 0xF54u;
    static constexpr ::std::uint32_t kStatic_BloomG = 0xF58u;
    static constexpr ::std::uint32_t kStatic_BlitHiQualityPass = 0xF5Cu;
    static constexpr ::std::uint32_t kStatic_Rotate = 0xF60u;
    static constexpr ::std::uint32_t kStatic_VelocityTex = 0xF64u;
    static constexpr ::std::uint32_t kStatic_BlinkAspect = 0xF68u;
    static constexpr ::std::uint32_t kStatic_BlinkSpeedlineSpeed = 0xF6Cu;
    static constexpr ::std::uint32_t kStatic_Input1 = 0xF70u;
    static constexpr ::std::uint32_t kStatic_m_LightedWidth = 0xF74u;
    static constexpr ::std::uint32_t kStatic_m_ColorBlendRange = 0xF78u;
    static constexpr ::std::uint32_t kStatic_BlurScale = 0xF7Cu;
    static constexpr ::std::uint32_t kStatic_DOFGoldenRot = 0xF80u;
    static constexpr ::std::uint32_t kStatic_screenParams = 0xF84u;
    static constexpr ::std::uint32_t kStatic_FocusDistance = 0xF88u;
    static constexpr ::std::uint32_t kStatic_ColorGradualLineNormal = 0xF8Cu;
    static constexpr ::std::uint32_t kStatic_m_DotInts = 0xF90u;
    static constexpr ::std::uint32_t kStatic_LensDisTexTilingOffset = 0xF94u;
    static constexpr ::std::uint32_t kStatic_m_DetailTex2 = 0xF98u;
    static constexpr ::std::uint32_t kStatic_Speed = 0xF9Cu;
    static constexpr ::std::uint32_t kStatic_InputFgdOpacityTex = 0xFA0u;
    static constexpr ::std::uint32_t kStatic_m_BlendSrc = 0xFA4u;
    static constexpr ::std::uint32_t kStatic_m_LineSpeed = 0xFA8u;
    static constexpr ::std::uint32_t kStatic_m_LightDirection = 0xFACu;
    static constexpr ::std::uint32_t kStatic_m_RainDropTilling = 0xFB0u;
    static constexpr ::std::uint32_t kStatic_EnableEffect0 = 0xFB4u;
    static constexpr ::std::uint32_t kStatic_OutputTex1 = 0xFB8u;
    static constexpr ::std::uint32_t kStatic_m_MK_BrightColor1 = 0xFBCu;
    static constexpr ::std::uint32_t kStatic_LensFlareElementAspect = 0xFC0u;
    static constexpr ::std::uint32_t kStatic_viewMatrix = 0xFC4u;
    static constexpr ::std::uint32_t kStatic_Height = 0xFC8u;
    static constexpr ::std::uint32_t kStatic_m_DistortIntensity = 0xFCCu;
    static constexpr ::std::uint32_t kStatic_WhitePercent = 0xFD0u;
    static constexpr ::std::uint32_t kStatic_m_PPPattern_Color = 0xFD4u;
    static constexpr ::std::uint32_t kStatic_ACES_E = 0xFD8u;
    static constexpr ::std::uint32_t kStatic_GaussianGradualMode = 0xFDCu;
    static constexpr ::std::uint32_t kStatic_m_Saturation = 0xFE0u;
    static constexpr ::std::uint32_t kStatic_m_SDFScale2 = 0xFE4u;
    static constexpr ::std::uint32_t kStatic_CocGeneralParams = 0xFE8u;
    static constexpr ::std::uint32_t kStatic_EnableBlinkSpeedline = 0xFECu;
    static constexpr ::std::uint32_t kStatic_m_BoundingBoxMin = 0xFF0u;
    static constexpr ::std::uint32_t kStatic_m_MaskTex1 = 0xFF4u;
    static constexpr ::std::uint32_t kStatic_m_MK_BGDarkColor = 0xFF8u;
    static constexpr ::std::uint32_t kStatic_HashIDCustomGradualNoiseTex = 0xFFCu;
    static constexpr ::std::uint32_t kStatic_LineTex = 0x1000u;
    static constexpr ::std::uint32_t kStatic_Output_Sum22 = 0x1004u;
    static constexpr ::std::uint32_t kStatic_m_LineST = 0x1008u;
    static constexpr ::std::uint32_t kStatic_Shoulder = 0x100Cu;
    static constexpr ::std::uint32_t kStatic_GaussOffset = 0x1010u;
    static constexpr ::std::uint32_t kStatic_PolygonOffsetFactor = 0x1014u;
    static constexpr ::std::uint32_t kStatic_m_LightedStar = 0x1018u;
    static constexpr ::std::uint32_t kStatic_m_MK_BleedColor1 = 0x101Cu;
    static constexpr ::std::uint32_t kStatic_GaussianUVTransform = 0x1020u;
    static constexpr ::std::uint32_t kStatic_BloomAtlasGaussOffset = 0x1024u;
    static constexpr ::std::uint32_t kStatic_Slope = 0x1028u;
    static constexpr ::std::uint32_t kStatic_BloomThreshold = 0x102Cu;
    static constexpr ::std::uint32_t kStatic_m_SkillRadialBlurParams = 0x1030u;
    static constexpr ::std::uint32_t kStatic_VelocityTileTex = 0x1034u;
    static constexpr ::std::uint32_t kStatic_ACES_A = 0x1038u;
    static constexpr ::std::uint32_t kStatic_ChromaAmount = 0x103Cu;
    static constexpr ::std::uint32_t kStatic_ScanlineMultiple = 0x1040u;
    static constexpr ::std::uint32_t kStatic_BlinkSpeedlineWidth = 0x1044u;
    static constexpr ::std::uint32_t kStatic_MaxRange = 0x1048u;
    static constexpr ::std::uint32_t kStatic_TemporalFilterParams = 0x104Cu;
    static constexpr ::std::uint32_t kStatic_OutlinePolygonOffsetFactor = 0x1050u;
    static constexpr ::std::uint32_t kStatic_viewAndProjectionMatrix = 0x1054u;
    static constexpr ::std::uint32_t kStatic_OutlineScale = 0x1058u;
    static constexpr ::std::uint32_t kStatic_Lut2DTex = 0x105Cu;
    static constexpr ::std::uint32_t kStatic_Toe = 0x1060u;
    static constexpr ::std::uint32_t kStatic_m_MK_BrightColor0 = 0x1064u;
    static constexpr ::std::uint32_t kStatic_SampleOffset = 0x1068u;
    static constexpr ::std::uint32_t kStatic_NoiseTextureTilling = 0x106Cu;
    static constexpr ::std::uint32_t kStatic_m_Capture3DAlphaTex = 0x1070u;
    static constexpr ::std::uint32_t kStatic_m_LensGlitch2GradualParams = 0x1074u;
    static constexpr ::std::uint32_t kStatic_BlinkDistortStrength = 0x1078u;
    static constexpr ::std::uint32_t kStatic_LensFlareEdgeFade = 0x107Cu;
    static constexpr ::std::uint32_t kStatic_LensDistortionTexture = 0x1080u;
    static constexpr ::std::uint32_t kStatic_DialogAvatarRT2 = 0x1084u;
    static constexpr ::std::uint32_t kStatic_LensFlareDustTex = 0x1088u;
    static constexpr ::std::uint32_t kStatic_Width = 0x108Cu;
    static constexpr ::std::uint32_t kStatic_GaussianGradualLineNormal = 0x1090u;
    static constexpr ::std::uint32_t kStatic_m_MainTex2 = 0x1094u;
    static constexpr ::std::uint32_t kStatic_SpeedLineRotation = 0x1098u;
    static constexpr ::std::uint32_t kStatic_BlinkRotation = 0x109Cu;
    static constexpr ::std::uint32_t kStatic_m_UseSphereShape = 0x10A0u;
    static constexpr ::std::uint32_t kStatic_MainTex2 = 0x10A4u;
    static constexpr ::std::uint32_t kStatic_SpeedlineEdgeSoft = 0x10A8u;
    static constexpr ::std::uint32_t kStatic_DOFDilateRadius = 0x10ACu;
    static constexpr ::std::uint32_t kStatic_MainTex3 = 0x10B0u;
    static constexpr ::std::uint32_t kStatic_HashIDCustomGradualNoiseUVScaleOffset = 0x10B4u;
    static constexpr ::std::uint32_t kStatic_Brightness = 0x10B8u;
    static constexpr ::std::uint32_t kStatic_m_MainTexSpeed = 0x10BCu;
    static constexpr ::std::uint32_t kStatic_BlitTransparentPass = 0x10C0u;
    static constexpr ::std::uint32_t kStatic_ColorGradualParams = 0x10C4u;
    static constexpr ::std::uint32_t kStatic_BlinkDistortFreq = 0x10C8u;
    static constexpr ::std::uint32_t kStatic_cameraToWorldMatrix = 0x10CCu;
    static constexpr ::std::uint32_t kStatic_PosY = 0x10D0u;
    static constexpr ::std::uint32_t kStatic_RadialParams = 0x10D4u;
    static constexpr ::std::uint32_t kStatic_Output_Sum12 = 0x10D8u;
    static constexpr ::std::uint32_t kStatic_m_LineInts = 0x10DCu;
    static constexpr ::std::uint32_t kStatic_m_Color = 0x10E0u;
    static constexpr ::std::uint32_t kStatic_SpeedLineColor = 0x10E4u;
    static constexpr ::std::uint32_t kStatic_BloomAtlasUVClamp = 0x10E8u;
    static constexpr ::std::uint32_t kStatic_ChromaFilterA = 0x10ECu;
    static constexpr ::std::uint32_t kStatic_m_LocalAABBMax = 0x10F0u;
    static constexpr ::std::uint32_t kStatic_ColorGradingMaskTex = 0x10F4u;
    static constexpr ::std::uint32_t kStatic_m_NoiseTilingFlow = 0x10F8u;
    static constexpr ::std::uint32_t kStatic_m_VigIntst = 0x10FCu;
    static constexpr ::std::uint32_t kStatic_DistrotionTexture = 0x1100u;
    static constexpr ::std::uint32_t kStatic_m_CloudSDF2 = 0x1104u;
    static constexpr ::std::uint32_t kStatic_OutputTex0 = 0x1108u;
    static constexpr ::std::uint32_t kStatic_m_ShadowBias = 0x110Cu;
    static constexpr ::std::uint32_t kStatic_m_CullMode = 0x1110u;
    static constexpr ::std::uint32_t kStatic_m_LerpValue = 0x1114u;
    static constexpr ::std::uint32_t kStatic_CameraDir = 0x1118u;
    static constexpr ::std::uint32_t kStatic_m_AABBSize = 0x111Cu;
    static constexpr ::std::uint32_t kStatic_inverseViewMatrix = 0x1120u;
    static constexpr ::std::uint32_t kStatic_LensFlareDustTilling = 0x1124u;
    static constexpr ::std::uint32_t kStatic_LensFlareIgnoreRotation = 0x1128u;
    static constexpr ::std::uint32_t kStatic_AdditionalColorGradualParams = 0x112Cu;
    static constexpr ::std::uint32_t kStatic_HashIDColorContrastShadow = 0x1130u;
    static constexpr ::std::uint32_t kStatic_worldSpaceCameraPos = 0x1134u;
    static constexpr ::std::uint32_t kStatic_Output_Sum2 = 0x1138u;
    static constexpr ::std::uint32_t kStatic_MainTex = 0x113Cu;
    static constexpr ::std::uint32_t kStatic_m_MaskTex2 = 0x1140u;
    static constexpr ::std::uint32_t kStatic_MainTex0 = 0x1144u;
    static constexpr ::std::uint32_t kStatic_VignetteUIInnerEdge = 0x1148u;
    static constexpr ::std::uint32_t kStatic_MBVelocityScale = 0x114Cu;
    static constexpr ::std::uint32_t kStatic_m_RainDropCount = 0x1150u;
    static constexpr ::std::uint32_t kStatic_m_ReflectionColor = 0x1154u;
    static constexpr ::std::uint32_t kStatic_DisScale = 0x1158u;
    static constexpr ::std::uint32_t kStatic_m_CameraDepthTexture = 0x115Cu;
    static constexpr ::std::uint32_t kStatic_PosX = 0x1160u;
    static constexpr ::std::uint32_t kStatic_projectionMatrix = 0x1164u;
    static constexpr ::std::uint32_t kStatic_RadialRangeParams = 0x1168u;
    static constexpr ::std::uint32_t kStatic_PolaroidScale = 0x116Cu;
    static constexpr ::std::uint32_t kStatic_HashIDToeSegmentA = 0x1170u;
    static constexpr ::std::uint32_t kStatic_BlinkOffset = 0x1174u;
    static constexpr ::std::uint32_t kStatic_m_GrowingProgress = 0x1178u;
    static constexpr ::std::uint32_t kStatic_DistrotionTextureTilling = 0x117Cu;
    static constexpr ::std::uint32_t kStatic_Output_Sum1 = 0x1180u;
    static constexpr ::std::uint32_t kStatic_LensFlareUseTexmapRGB = 0x1184u;
    static constexpr ::std::uint32_t kStatic_ChromaFilterC = 0x1188u;
    static constexpr ::std::uint32_t kStatic_GaussTaps = 0x118Cu;
    static constexpr ::std::uint32_t kStatic_ACES_D = 0x1190u;
    static constexpr ::std::uint32_t kStatic_LensFlareAlphaScale = 0x1194u;
    static constexpr ::std::uint32_t kStatic_OffsetIndensity = 0x1198u;
    static constexpr ::std::uint32_t kStatic_m_SDFAdd2 = 0x119Cu;
    static constexpr ::std::uint32_t kStatic_MotionBlurAlphaTex = 0x11A0u;
    static constexpr ::std::uint32_t kStatic_DebugHDROutputIntermediate = 0x11A4u;
    static constexpr ::std::uint32_t kStatic_LensDistortion_Params0 = 0x11A8u;
    static constexpr ::std::uint32_t kStatic_LensFlareTex = 0x11ACu;
    static constexpr ::std::uint32_t kStatic_LensFlareCenter = 0x11B0u;
    static constexpr ::std::uint32_t kStatic_m_FrameColor = 0x11B4u;
    static constexpr ::std::uint32_t kStatic_m_OutputToTempRT = 0x11B8u;
    static constexpr ::std::uint32_t kStatic_HashIDColorContrastHighlight = 0x11BCu;
    static constexpr ::std::uint32_t kStatic_m_CloudMaskScale = 0x11C0u;
    static constexpr ::std::uint32_t kStatic_m_CloudScale = 0x11C4u;
    static constexpr ::std::uint32_t kStatic_CoCBlurUnit = 0x11C8u;
    static constexpr ::std::uint32_t kStatic_LengthRate = 0x11CCu;
    static constexpr ::std::uint32_t kStatic_StencilOnly = 0x11D0u;
    static constexpr ::std::uint32_t kStatic_VignetteParams2 = 0x11D4u;
    static constexpr ::std::uint32_t kStatic_EndDistance = 0x11D8u;
    static constexpr ::std::uint32_t kStatic_LensFlareGradient = 0x11DCu;
    static constexpr ::std::uint32_t kStatic_m_MK_DarkColor1 = 0x11E0u;
    static constexpr ::std::uint32_t kStatic_m_SDFScale = 0x11E4u;
    static constexpr ::std::uint32_t kStatic_FarFocalRegion = 0x11E8u;
    static constexpr ::std::uint32_t kStatic_HashIDToeSegmentB = 0x11ECu;
    static constexpr ::std::uint32_t kStatic_LensDistortion_Params1 = 0x11F0u;
    static constexpr ::std::uint32_t kStatic_m_DotSpeed = 0x11F4u;
    static constexpr ::std::uint32_t kStatic_LensFlareSampleStart = 0x11F8u;
    static constexpr ::std::uint32_t kStatic_Alpha = 0x11FCu;
    static constexpr ::std::uint32_t kStatic_MainTex4 = 0x1200u;
    static constexpr ::std::uint32_t kStatic_BlitCopyPass = 0x1204u;
    static constexpr ::std::uint32_t kStatic_inverseCameraProjectionMatrix = 0x1208u;
    static constexpr ::std::uint32_t kStatic_m_LocalAABBMin = 0x120Cu;
    static constexpr ::std::uint32_t kStatic_HashIDHueSatCon = 0x1210u;
    static constexpr ::std::uint32_t kStatic_CenterX = 0x1214u;
    static constexpr ::std::uint32_t kStatic_m_MK_NoiseSpeed = 0x1218u;
    static constexpr ::std::uint32_t kStatic_ForceDisableToneMapping = 0x121Cu;
    static constexpr ::std::uint32_t kStatic_BlackClip = 0x1220u;
    static constexpr ::std::uint32_t kStatic_m_MK_DetailMapWeight = 0x1224u;
    static constexpr ::std::uint32_t kStatic_m_CloudColor = 0x1228u;
    static constexpr ::std::uint32_t kStatic_LensFlareRotationStart = 0x122Cu;
    static constexpr ::std::uint32_t kStatic_m_MotionMaskHistoryTexture = 0x1230u;
    static constexpr ::std::uint32_t kStatic_m_NoiseSeed1 = 0x1234u;
    static constexpr ::std::uint32_t kStatic_HalfResParams = 0x1238u;
    static constexpr ::std::uint32_t kStatic_FarTransitionRegion = 0x123Cu;
    static constexpr ::std::uint32_t kStatic_HashIDMidSegmentB = 0x1240u;
    static constexpr ::std::uint32_t kStatic_HashIDColorGainShadow = 0x1244u;
    static constexpr ::std::uint32_t kStatic_m_RainDropVelocity = 0x1248u;
    static constexpr ::std::uint32_t kStatic_BlinkRadii = 0x124Cu;
    static constexpr ::std::uint32_t kStatic_OutlineWidth = 0x1250u;
    static constexpr ::std::uint32_t kStatic_HashIDCustomToneCurve = 0x1254u;
    static constexpr ::std::uint32_t kStatic_ChromaFilterB = 0x1258u;
    static constexpr ::std::uint32_t kStatic_UseTwoTone = 0x125Cu;
    static constexpr ::std::uint32_t kStatic_NearFocalRegion = 0x1260u;
    static constexpr ::std::uint32_t kStatic_BlinkDist = 0x1264u;
    static constexpr ::std::uint32_t kStatic_cameraProjectionMatrix = 0x1268u;
    static constexpr ::std::uint32_t kStatic_m_BoundingBoxForTraceMax = 0x126Cu;
    static constexpr ::std::uint32_t kStatic_m_MK_GradientWeight = 0x1270u;
    static constexpr ::std::uint32_t kStatic_HashIDColorContrastMidtone = 0x1274u;
    static constexpr ::std::uint32_t kStatic_HashIDColorCorrectionShadowMax = 0x1278u;
    static constexpr ::std::uint32_t kStatic_m_FarClip = 0x127Cu;
    static constexpr ::std::uint32_t kStatic_OutlinePolygonOffsetUnits = 0x1280u;
    static constexpr ::std::uint32_t kStatic_HashIDColorSaturationGlobal = 0x1284u;
    static constexpr ::std::uint32_t kStatic_m_MK_NoiseTiling = 0x1288u;
    static constexpr ::std::uint32_t kStatic_LineBrightness = 0x128Cu;
    static constexpr ::std::uint32_t kStatic_zBufferParams = 0x1290u;
    static constexpr ::std::uint32_t kStatic_HashIDColorCorrectionHighlightMin = 0x1294u;
    static constexpr ::std::uint32_t kStatic_LightenIntensity = 0x1298u;
    static constexpr ::std::uint32_t kStatic_PolaroidColor = 0x129Cu;
    static constexpr ::std::uint32_t kStatic_InputBgdTex = 0x12A0u;
    static constexpr ::std::uint32_t kStatic_m_DetailTex1 = 0x12A4u;
    static constexpr ::std::uint32_t kStatic_EnableHDRTonemapping = 0x12A8u;
    static constexpr ::std::uint32_t kStatic_m_WeatherTex = 0x12ACu;
    static constexpr ::std::uint32_t kStatic_NoiseBlendScale = 0x12B0u;
    static constexpr ::std::uint32_t kStatic_MaxBlurRadius = 0x12B4u;
    static constexpr ::std::uint32_t kStatic_NoiseTexture = 0x12B8u;
    static constexpr ::std::uint32_t kStatic_LineDensity = 0x12BCu;
    static constexpr ::std::uint32_t kStatic_WhiteClip = 0x12C0u;
    static constexpr ::std::uint32_t kStatic_m_MK_BGBrightColor = 0x12C4u;
    static constexpr ::std::uint32_t kStatic_m_UsePolarCoord = 0x12C8u;
    static constexpr ::std::uint32_t kStatic_LensFlareColorThreshold = 0x12CCu;
    static constexpr ::std::uint32_t kStatic_m_MK_Transparency = 0x12D0u;
    static constexpr ::std::uint32_t kStatic_m_BoundingBoxForTraceMin = 0x12D4u;
    static constexpr ::std::uint32_t kStatic_LensFlareSampleRadius = 0x12D8u;
    static constexpr ::std::uint32_t kStatic_VignetteUIColor = 0x12DCu;
    static constexpr ::std::uint32_t kStatic_HashIDMidSegmentA = 0x12E0u;
    static constexpr ::std::uint32_t kStatic_m_VigST = 0x12E4u;
    static constexpr ::std::uint32_t kStatic_m_CloudHeightmap = 0x12E8u;
    static constexpr ::std::uint32_t kStatic_m_RainMaskVal = 0x12ECu;
    static constexpr ::std::uint32_t kStatic_HashIDColorSaturationMidtone = 0x12F0u;
    static constexpr ::std::uint32_t kStatic_GaussWeights = 0x12F4u;
    static constexpr ::std::uint32_t kStatic_AdditionalColorGradualLineNormal = 0x12F8u;
    static constexpr ::std::uint32_t kStatic_UVTransform = 0x12FCu;
    static constexpr ::std::uint32_t kStatic_LensFlareAspect = 0x1300u;
    static constexpr ::std::uint32_t kStatic_HashIDLevelShadowTone = 0x1304u;
    static constexpr ::std::uint32_t kStatic_m_MainTex1 = 0x1308u;
    static constexpr ::std::uint32_t kStatic_BlinkMaskColor = 0x130Cu;
    static constexpr ::std::uint32_t kStatic_HashIDColorSaturationHighlight = 0x1310u;
    static constexpr ::std::uint32_t kStatic_m_CloudColor_ST = 0x1314u;
    static constexpr ::std::uint32_t kStatic_m_PPPatternGradualParams = 0x1318u;
    static constexpr ::std::uint32_t kStatic_m_DotST = 0x131Cu;
    static constexpr ::std::uint32_t kStatic_BlinkChinkScale = 0x1320u;
    static constexpr ::std::uint32_t kStatic_HashIDLut2D_Params = 0x1324u;
    static constexpr ::std::uint32_t kStatic_HashIDLevelColor = 0x1328u;
    static constexpr ::std::uint32_t kStatic_NearTransitionRegion = 0x132Cu;
    static constexpr ::std::uint32_t kStatic_LineDivideY = 0x1330u;
    static constexpr ::std::uint32_t kStatic_m_LightedSpeed = 0x1334u;
    static constexpr ::std::uint32_t kStatic_CenterY = 0x1338u;
    static constexpr ::std::uint32_t kStatic_m_NoiseIntensity = 0x133Cu;
    static constexpr ::std::uint32_t kStatic_projectionParams = 0x1340u;
    static constexpr ::std::uint32_t kStatic_BlinkSpeedlineLength = 0x1344u;
    static constexpr ::std::uint32_t kStatic_m_UseNoiseGlitch = 0x1348u;
    static constexpr ::std::uint32_t kStatic_GaussianUVClamp = 0x134Cu;
    static constexpr ::std::uint32_t kStatic_Lut2DTexParam = 0x1350u;
    static constexpr ::std::uint32_t kStatic_m_NoiseSeed2 = 0x1354u;
    static constexpr ::std::uint32_t kStatic_m_SDFAdd = 0x1358u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1EC84B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ShaderIDs_TypeDefinitionIndex = 39218u;
#pragma pack(push, 1)
class ShaderIDs : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet__2_MRT_SLOT1() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x2330u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::String*>** StaticGet_Null_Keyword() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x2338u));
    }
    [[nodiscard]] static ::System::String** StaticGet__3_MRT_SLOT1() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x2340u));
    }
    [[nodiscard]] static ::System::String** StaticGet__2_MRT_SLOT0() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x2348u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDCustomLUTTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareProbe() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensDistortion_Params2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DialogAvatarRT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDDCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOFBokehParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaxRcpBlurRadius() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DepthComp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Input2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorGainMidtone() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkSpeedlineRange() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SmallWindowDOFMaskRect() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorGainGlobal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xDFCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StencilBlitSrcAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HDRHeadroom() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomAtlasGaussWeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CenterYScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE0Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomAtlasGaussTaps() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StencilBlitDestAlpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE14u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LocalBoundingSphere() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ACES_B() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE1Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ScreenSpaceDistortionTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussianGradualParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE24u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomAtlasGaussLayerIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RainDistortStrength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE2Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorGainHighlight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RainDropStrength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE3Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkDownScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDShoSegmentA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VignetteUIOuterEdge() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussianLayerIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorSaturationShadow() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex5() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_Coverage() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MotionMaskTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE5Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDShoSegmentB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDLevelHighTone() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE64u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDCustomLUTIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTex1_ST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE6Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindDirection() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NearCocImmediateTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LengthRateLerp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DepthBlurParameters() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Output_Sum11() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkDuration() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE84u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareSampleCenter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE88u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomAtlasUVTrans() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE8Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_DarkColor0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MinRange() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MBVelocityMax() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkillRadialBlurParams1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xE9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PlanarReflectionDepthRT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudSDF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEA4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorContrastGlobal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEA8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LineDivide() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VignetteParams1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NearCocTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEB4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_InputFgdTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LightenTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEBCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkSmoothRange() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedBlurStrength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedLineSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xECCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FullScreenMask() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xED0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PolygonOffsetUnits() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xED4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BaseColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xED8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTex_ST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEDCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BlendDst() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareDepthBias() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DepthTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ACES_C() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Exposure() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensDistortion_Params3() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LineOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkReverse() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xEFCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CocModelParameters() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF00u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ExpandGamut() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF04u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlueCorrection() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF08u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TileGridResParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF0Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareFadeMaxSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF10u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_BleedColor0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF14u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BoundingBoxMax() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF18u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF1Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PlanarReflectionColorRT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF20u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF24u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseDualTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF28u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseAnimSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF2Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WindSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF30u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PPPattern_Color1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF34u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareRT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF38u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StartDistance() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF3Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DirectionalBlurParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF40u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_worldToCameraMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF44u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ReferenceValueTime() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF48u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomR() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF4Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_orthoParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF50u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TAADestination() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF54u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomG() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF58u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlitHiQualityPass() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF5Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Rotate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF60u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VelocityTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF64u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkAspect() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF68u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkSpeedlineSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF6Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Input1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF70u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LightedWidth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF74u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ColorBlendRange() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF78u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlurScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF7Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOFGoldenRot() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF80u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_screenParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF84u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FocusDistance() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF88u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ColorGradualLineNormal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF8Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DotInts() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF90u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensDisTexTilingOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF94u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DetailTex2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF98u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Speed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xF9Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_InputFgdOpacityTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFA0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BlendSrc() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFA4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LineSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFA8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LightDirection() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RainDropTilling() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFB0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EnableEffect0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFB4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OutputTex1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFB8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_BrightColor1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFBCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareElementAspect() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFC0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_viewMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFC4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Height() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFC8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DistortIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFCCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_WhitePercent() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PPPattern_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFD4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ACES_E() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFD8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussianGradualMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFDCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Saturation() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFE0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SDFScale2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFE4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CocGeneralParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFE8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EnableBlinkSpeedline() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BoundingBoxMin() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFF0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaskTex1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFF4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_BGDarkColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFF8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDCustomGradualNoiseTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0xFFCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LineTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1000u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Output_Sum22() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1004u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LineST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1008u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Shoulder() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x100Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1010u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PolygonOffsetFactor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1014u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LightedStar() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1018u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_BleedColor1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x101Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussianUVTransform() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1020u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomAtlasGaussOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1024u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Slope() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1028u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomThreshold() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x102Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SkillRadialBlurParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1030u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VelocityTileTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1034u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ACES_A() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1038u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ChromaAmount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x103Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ScanlineMultiple() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1040u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkSpeedlineWidth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1044u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaxRange() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1048u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_TemporalFilterParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x104Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OutlinePolygonOffsetFactor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1050u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_viewAndProjectionMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1054u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OutlineScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1058u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lut2DTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x105Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Toe() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1060u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_BrightColor0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1064u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SampleOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1068u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NoiseTextureTilling() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x106Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Capture3DAlphaTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1070u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LensGlitch2GradualParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1074u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkDistortStrength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1078u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareEdgeFade() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x107Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensDistortionTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1080u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DialogAvatarRT2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1084u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareDustTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1088u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Width() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x108Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussianGradualLineNormal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1090u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTex2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1094u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedLineRotation() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1098u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkRotation() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x109Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseSphereShape() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedlineEdgeSoft() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DOFDilateRadius() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex3() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDCustomGradualNoiseUVScaleOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Brightness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTexSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlitTransparentPass() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ColorGradualParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkDistortFreq() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_cameraToWorldMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PosY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_RadialParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Output_Sum12() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LineInts() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_Color() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_SpeedLineColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BloomAtlasUVClamp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ChromaFilterA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LocalAABBMax() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ColorGradingMaskTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseTilingFlow() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_VigIntst() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x10FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DistrotionTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1100u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudSDF2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1104u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OutputTex0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1108u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ShadowBias() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x110Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CullMode() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1110u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LerpValue() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1114u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CameraDir() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1118u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AABBSize() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x111Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_inverseViewMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1120u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareDustTilling() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1124u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareIgnoreRotation() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1128u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AdditionalColorGradualParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x112Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorContrastShadow() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1130u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_worldSpaceCameraPos() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1134u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Output_Sum2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1138u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x113Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MaskTex2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1140u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1144u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VignetteUIInnerEdge() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1148u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MBVelocityScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x114Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RainDropCount() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1150u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_ReflectionColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1154u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DisScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1158u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CameraDepthTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x115Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PosX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1160u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_projectionMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1164u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_RadialRangeParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1168u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PolaroidScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x116Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDToeSegmentA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1170u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkOffset() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1174u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_GrowingProgress() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1178u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DistrotionTextureTilling() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x117Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Output_Sum1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1180u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareUseTexmapRGB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1184u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ChromaFilterC() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1188u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussTaps() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x118Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ACES_D() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1190u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareAlphaScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1194u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OffsetIndensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1198u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SDFAdd2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x119Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MotionBlurAlphaTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DebugHDROutputIntermediate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensDistortion_Params0() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareCenter() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FrameColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_OutputToTempRT() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorContrastHighlight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudMaskScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CoCBlurUnit() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LengthRate() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_StencilOnly() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VignetteParams2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EndDistance() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareGradient() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_DarkColor1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SDFScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FarFocalRegion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDToeSegmentB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensDistortion_Params1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DotSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareSampleStart() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Alpha() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x11FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MainTex4() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1200u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlitCopyPass() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1204u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_inverseCameraProjectionMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1208u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LocalAABBMin() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x120Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDHueSatCon() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1210u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CenterX() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1214u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_NoiseSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1218u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ForceDisableToneMapping() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x121Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlackClip() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1220u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_DetailMapWeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1224u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1228u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareRotationStart() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x122Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MotionMaskHistoryTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1230u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseSeed1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1234u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HalfResParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1238u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_FarTransitionRegion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x123Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDMidSegmentB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1240u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorGainShadow() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1244u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RainDropVelocity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1248u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkRadii() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x124Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OutlineWidth() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1250u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDCustomToneCurve() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1254u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ChromaFilterB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1258u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UseTwoTone() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x125Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NearFocalRegion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1260u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkDist() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1264u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_cameraProjectionMatrix() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1268u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BoundingBoxForTraceMax() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x126Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_GradientWeight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1270u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorContrastMidtone() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1274u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorCorrectionShadowMax() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1278u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_FarClip() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x127Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_OutlinePolygonOffsetUnits() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1280u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorSaturationGlobal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1284u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_NoiseTiling() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1288u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LineBrightness() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x128Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_zBufferParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1290u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorCorrectionHighlightMin() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1294u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LightenIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1298u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_PolaroidColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x129Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_InputBgdTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DetailTex1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_EnableHDRTonemapping() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_WeatherTex() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NoiseBlendScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_MaxBlurRadius() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NoiseTexture() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LineDensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_WhiteClip() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_BGBrightColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UsePolarCoord() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareColorThreshold() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12CCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MK_Transparency() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12D0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BoundingBoxForTraceMin() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12D4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareSampleRadius() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12D8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_VignetteUIColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12DCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDMidSegmentA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12E0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_VigST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12E4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudHeightmap() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12E8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_RainMaskVal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12ECu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorSaturationMidtone() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12F0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussWeights() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12F4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AdditionalColorGradualLineNormal() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12F8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_UVTransform() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x12FCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LensFlareAspect() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1300u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDLevelShadowTone() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1304u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_MainTex1() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1308u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkMaskColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x130Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDColorSaturationHighlight() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1310u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CloudColor_ST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1314u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_PPPatternGradualParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1318u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_DotST() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x131Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkChinkScale() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1320u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDLut2D_Params() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1324u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HashIDLevelColor() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1328u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NearTransitionRegion() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x132Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LineDivideY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1330u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LightedSpeed() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1334u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CenterY() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1338u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseIntensity() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x133Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_projectionParams() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1340u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_BlinkSpeedlineLength() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1344u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_UseNoiseGlitch() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1348u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_GaussianUVClamp() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x134Cu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_Lut2DTexParam() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1350u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_NoiseSeed2() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1354u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_SDFAdd() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ShaderIDs_TypeDefinitionIndex, 0x1358u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1EC84B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_SHADERIDS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_SHADERIDS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ShaderIDs) == 0x10, "ShaderIDs size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
