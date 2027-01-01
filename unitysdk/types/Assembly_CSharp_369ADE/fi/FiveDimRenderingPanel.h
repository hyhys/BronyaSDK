#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fi/FiveDimPrototype.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/bo/Bounds.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ma/Matrix4x4.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define FIVEDIMRENDERINGPANEL_CTOR_OFFSET UNITYSDK_OFFSET(0x17364720)
#define FIVEDIMRENDERINGPANEL_CCTOR_OFFSET UNITYSDK_OFFSET(0x17364C60)
#define FIVEDIMRENDERINGPANEL_GET_HASBOUNDCLIP_OFFSET UNITYSDK_OFFSET(0x1735A6D0)
#define FIVEDIMRENDERINGPANEL_GET_CLIPSPACE_OFFSET UNITYSDK_OFFSET(0x1735A6E0)
#define FIVEDIMRENDERINGPANEL_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x1735A7D0)
#define FIVEDIMRENDERINGPANEL_GET_DITHERALPHA_OFFSET UNITYSDK_OFFSET(0x1735A870)
#define FIVEDIMRENDERINGPANEL_SET_DITHERALPHA_OFFSET UNITYSDK_OFFSET(0x1735A880)
#define FIVEDIMRENDERINGPANEL_GET_USEBOUNDSCLIP_OFFSET UNITYSDK_OFFSET(0x1735A930)
#define FIVEDIMRENDERINGPANEL_SET_USEBOUNDSCLIP_OFFSET UNITYSDK_OFFSET(0x1735A940)
#define FIVEDIMRENDERINGPANEL_GET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x1735A9A0)
#define FIVEDIMRENDERINGPANEL_SET_BOUNDSCENTER_OFFSET UNITYSDK_OFFSET(0x1735A9C0)
#define FIVEDIMRENDERINGPANEL_GET_BOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0x1735AA80)
#define FIVEDIMRENDERINGPANEL_SET_BOUNDSSIZE_OFFSET UNITYSDK_OFFSET(0x1735AAA0)
#define FIVEDIMRENDERINGPANEL_GET_INVERTBOUNDSCLIP_OFFSET UNITYSDK_OFFSET(0x1735AB60)
#define FIVEDIMRENDERINGPANEL_SET_INVERTBOUNDSCLIP_OFFSET UNITYSDK_OFFSET(0x1735AB70)
#define FIVEDIMRENDERINGPANEL_GET_LIGHTDIR_OFFSET UNITYSDK_OFFSET(0x1735ABD0)
#define FIVEDIMRENDERINGPANEL_SET_LIGHTDIR_OFFSET UNITYSDK_OFFSET(0x1735ABF0)
#define FIVEDIMRENDERINGPANEL_GET_FOGSCALE_OFFSET UNITYSDK_OFFSET(0x1735ACA0)
#define FIVEDIMRENDERINGPANEL_SET_FOGSCALE_OFFSET UNITYSDK_OFFSET(0x1735ACB0)
#define FIVEDIMRENDERINGPANEL_GET_ITEMCUSTOMHIZTEST_OFFSET UNITYSDK_OFFSET(0x1735AF50)
#define FIVEDIMRENDERINGPANEL_SET_ITEMCUSTOMHIZTEST_OFFSET UNITYSDK_OFFSET(0x1735AFB0)
#define FIVEDIMRENDERINGPANEL_GET_USECUSTOMDRAWLAYER_OFFSET UNITYSDK_OFFSET(0x1735B010)
#define FIVEDIMRENDERINGPANEL_SET_USECUSTOMDRAWLAYER_OFFSET UNITYSDK_OFFSET(0x1735B070)
#define FIVEDIMRENDERINGPANEL_GET_CUSTOMDRAWLAYER_OFFSET UNITYSDK_OFFSET(0x1735B0D0)
#define FIVEDIMRENDERINGPANEL_SET_CUSTOMDRAWLAYER_OFFSET UNITYSDK_OFFSET(0x1735B130)
#define FIVEDIMRENDERINGPANEL_GET_FORCEPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1735B190)
#define FIVEDIMRENDERINGPANEL_SET_FORCEPREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1735B1F0)
#define FIVEDIMRENDERINGPANEL_GET_ITEMISCPUCULLED_OFFSET UNITYSDK_OFFSET(0x1735B250)
#define FIVEDIMRENDERINGPANEL_SET_ITEMISCPUCULLED_OFFSET UNITYSDK_OFFSET(0x1735B2B0)
#define FIVEDIMRENDERINGPANEL_GET_ITEMRENDERERAVAILABLE_OFFSET UNITYSDK_OFFSET(0x1735B310)
#define FIVEDIMRENDERINGPANEL_GET_LASTUPDATEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x1735B320)
#define FIVEDIMRENDERINGPANEL_AWAKE_OFFSET UNITYSDK_OFFSET(0x1735B330)
#define FIVEDIMRENDERINGPANEL_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x1735B380)
#define FIVEDIMRENDERINGPANEL_GET_ISAVAILABLEFOREXTERNALRENDERING_OFFSET UNITYSDK_OFFSET(0x1735B3D0)
#define FIVEDIMRENDERINGPANEL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1735B450)
#define FIVEDIMRENDERINGPANEL_GMEDBNAABDC_OFFSET UNITYSDK_OFFSET(0x1735B590)
#define FIVEDIMRENDERINGPANEL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x1735C670)
#define FIVEDIMRENDERINGPANEL_TICKRENDER_OFFSET UNITYSDK_OFFSET(0x1735CE00)
#define FIVEDIMRENDERINGPANEL_TICKRENDERPHASE1_OFFSET UNITYSDK_OFFSET(0x1735C8E0)
#define FIVEDIMRENDERINGPANEL_TICKRENDERPHASE2_OFFSET UNITYSDK_OFFSET(0x1735CD70)
#define FIVEDIMRENDERINGPANEL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1735DC20)
#define FIVEDIMRENDERINGPANEL_ENAIBJGFMFI_OFFSET UNITYSDK_OFFSET(0x1735DD60)
#define FIVEDIMRENDERINGPANEL_PREPARE_OFFSET UNITYSDK_OFFSET(0x1735B630)
#define FIVEDIMRENDERINGPANEL_BOCLBNGCHED_OFFSET UNITYSDK_OFFSET(0x1735CE70)
#define FIVEDIMRENDERINGPANEL_PCNHCGANGOC_OFFSET UNITYSDK_OFFSET(0x1735CF20)
#define FIVEDIMRENDERINGPANEL_PKPGKIEMHGF_OFFSET UNITYSDK_OFFSET(0x1735D760)
#define FIVEDIMRENDERINGPANEL_MEDJPPJBMNH_OFFSET UNITYSDK_OFFSET(0x1735AD70)
#define FIVEDIMRENDERINGPANEL_GFKEINJLOOF_OFFSET UNITYSDK_OFFSET(0x1735E220)
#define FIVEDIMRENDERINGPANEL_NIAABPHODGP_OFFSET UNITYSDK_OFFSET(0x1735E480)
#define FIVEDIMRENDERINGPANEL_NHNDEMAGKOL_OFFSET UNITYSDK_OFFSET(0x1735E6B0)
#define FIVEDIMRENDERINGPANEL_ICJPNFILMBN_OFFSET UNITYSDK_OFFSET(0x1735E930)
#define FIVEDIMRENDERINGPANEL_OLFELKHOEEH_OFFSET UNITYSDK_OFFSET(0x1735EBD0)
#define FIVEDIMRENDERINGPANEL_BFCMCCCFKJD_OFFSET UNITYSDK_OFFSET(0x1735EC60)
#define FIVEDIMRENDERINGPANEL_CCBOOMCOCFG_OFFSET UNITYSDK_OFFSET(0x1735D950)
#define FIVEDIMRENDERINGPANEL_HIADPAKCJMA_OFFSET UNITYSDK_OFFSET(0x1735ED80)
#define FIVEDIMRENDERINGPANEL_OOLOBEBDCAN_OFFSET UNITYSDK_OFFSET(0x1735F090)
#define FIVEDIMRENDERINGPANEL_HOAMFKDHGAE_OFFSET UNITYSDK_OFFSET(0x1735D0F0)
#define FIVEDIMRENDERINGPANEL_EKMMFIBENJN_OFFSET UNITYSDK_OFFSET(0x1735F3E0)
#define FIVEDIMRENDERINGPANEL_AGFEDHBODHL_OFFSET UNITYSDK_OFFSET(0x1735F6B0)
#define FIVEDIMRENDERINGPANEL_AGFEDHBODHL_OFFSET_2 UNITYSDK_OFFSET(0x1735FAE0)
#define FIVEDIMRENDERINGPANEL_DDKCHFDKEEI_OFFSET UNITYSDK_OFFSET(0x1735FF10)
#define FIVEDIMRENDERINGPANEL_CILHMAJPLOM_OFFSET UNITYSDK_OFFSET(0x173600F0)
#define FIVEDIMRENDERINGPANEL_RESETLASTUPDATECOUNT_OFFSET UNITYSDK_OFFSET(0x17360350)
#define FIVEDIMRENDERINGPANEL_ESTIMATEUPDATEITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x173603A0)
#define FIVEDIMRENDERINGPANEL_UPDATEINSTANCEDITEMBOUNDSIFNEEDED_OFFSET UNITYSDK_OFFSET(0x1735C950)
#define FIVEDIMRENDERINGPANEL_CULLINSTANCEDITEM_OFFSET UNITYSDK_OFFSET(0x1735C9C0)
#define FIVEDIMRENDERINGPANEL_FNHFHMDLKFO_OFFSET UNITYSDK_OFFSET(0x17360450)
#define FIVEDIMRENDERINGPANEL_APPENDBOUNDSJOBINPUTS_OFFSET UNITYSDK_OFFSET(0x173604D0)
#define FIVEDIMRENDERINGPANEL_APPLYDYNAMICINSTANCEDITEMSLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x173611B0)
#define FIVEDIMRENDERINGPANEL_APPLYSTATICINSTANCEDITEMSLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x17361230)
#define FIVEDIMRENDERINGPANEL_CLEARDYNAMICINSTANCEDITEMSLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x173612B0)
#define FIVEDIMRENDERINGPANEL_CLEARSTATICINSTANCEDITEMSLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x17361310)
#define FIVEDIMRENDERINGPANEL_APPLYINSTANCEDITEMSLOCALBOUNDS_OFFSET UNITYSDK_OFFSET(0x17361370)
#define FIVEDIMRENDERINGPANEL_COLLECTSERIALIZEDDATA_OFFSET UNITYSDK_OFFSET(0x17361410)
#define FIVEDIMRENDERINGPANEL_BUILDINSTANCESFROMSERIALIZEDDATA_OFFSET UNITYSDK_OFFSET(0x1735B7F0)
#define FIVEDIMRENDERINGPANEL_EAJIDNINIDO_OFFSET UNITYSDK_OFFSET(0x17361C10)
#define FIVEDIMRENDERINGPANEL_ONECLICKCOLLECTANDBUILDANDDISABLE_OFFSET UNITYSDK_OFFSET(0x17361D70)
#define FIVEDIMRENDERINGPANEL_CLEARSERIALIZEDINSTANCES_OFFSET UNITYSDK_OFFSET(0x17361F20)
#define FIVEDIMRENDERINGPANEL_DELETEDISABLEDITEMS_OFFSET UNITYSDK_OFFSET(0x17362110)
#define FIVEDIMRENDERINGPANEL_ACIPEKKIBNG_OFFSET UNITYSDK_OFFSET(0x17361DD0)
#define FIVEDIMRENDERINGPANEL_KGPBPDMCCDM_OFFSET UNITYSDK_OFFSET(0x17361FC0)
#define FIVEDIMRENDERINGPANEL_LHDCONPHMPP_OFFSET UNITYSDK_OFFSET(0x1735C090)
#define FIVEDIMRENDERINGPANEL_REGISTERRENDERER_OFFSET UNITYSDK_OFFSET(0x17362420)
#define FIVEDIMRENDERINGPANEL_REGISTERRENDERER_OFFSET_2 UNITYSDK_OFFSET(0x17362590)
#define FIVEDIMRENDERINGPANEL_SETRENDERERDITHER_OFFSET UNITYSDK_OFFSET(0x17362700)
#define FIVEDIMRENDERINGPANEL_MARKRENDERERDITHER_OFFSET UNITYSDK_OFFSET(0x17362870)
#define FIVEDIMRENDERINGPANEL_UNREGISTERRENDERER_OFFSET UNITYSDK_OFFSET(0x173629B0)
#define FIVEDIMRENDERINGPANEL_GETPROTOTYPEREGISTED_OFFSET UNITYSDK_OFFSET(0x17359F30)
#define FIVEDIMRENDERINGPANEL_TRYSETSHAREDMATSTATE_OFFSET UNITYSDK_OFFSET(0x17362AE0)
#define FIVEDIMRENDERINGPANEL_GLJJHHMCEME_OFFSET UNITYSDK_OFFSET(0x17363170)
#define FIVEDIMRENDERINGPANEL_AKKLHBCIFAD_OFFSET UNITYSDK_OFFSET(0x173635D0)
#define FIVEDIMRENDERINGPANEL_REGISTITEM_OFFSET UNITYSDK_OFFSET(0x17357EE0)
#define FIVEDIMRENDERINGPANEL_UNREGISTERITEM_OFFSET UNITYSDK_OFFSET(0x17358D20)
#define FIVEDIMRENDERINGPANEL_REGISTERITEMCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x173639E0)
#define FIVEDIMRENDERINGPANEL_UNREGISTERITEMCUSTOMDATA_OFFSET UNITYSDK_OFFSET(0x17363C80)
#define FIVEDIMRENDERINGPANEL_REGISTERITEMDITHER_OFFSET UNITYSDK_OFFSET(0x17359790)
#define FIVEDIMRENDERINGPANEL_UNREGISTERITEMDITHER_OFFSET UNITYSDK_OFFSET(0x17359970)
#define FIVEDIMRENDERINGPANEL_JILFFDJCADH_OFFSET UNITYSDK_OFFSET(0x1735ECF0)
#define FIVEDIMRENDERINGPANEL_SETPROTOTYPEMATPARAM_OFFSET UNITYSDK_OFFSET(0x1735A0C0)
#define FIVEDIMRENDERINGPANEL_GPJICOJDHFA_OFFSET UNITYSDK_OFFSET(0x17363F30)
#define FIVEDIMRENDERINGPANEL_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0x173643F0)

namespace offsets {
struct FiveDimRenderingPanel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48994u;
    static constexpr ::std::size_t kSize = 0x150u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PanelScaleTilling = 0x18u;
    static constexpr ::std::size_t kField__ditherAlpha = 0x28u;
    static constexpr ::std::size_t kField__useBoundsClip = 0x2Cu;
    static constexpr ::std::size_t kField_m_InvertBoundsClip = 0x2Du;
    static constexpr ::std::size_t kField__boundsCenter = 0x30u;
    static constexpr ::std::size_t kField__boundsSize = 0x3Cu;
    static constexpr ::std::size_t kField_OverrideLight = 0x48u;
    static constexpr ::std::size_t kField_OverrideByCamera = 0x49u;
    static constexpr ::std::size_t kField_m_LightDir = 0x4Cu;
    static constexpr ::std::size_t kField__fogScale = 0x58u;
    static constexpr ::std::size_t kField_UsePrototypeExpand = 0x5Cu;
    static constexpr ::std::size_t kField_PrototypeExpandScale = 0x60u;
    static constexpr ::std::size_t kField_EBILLBOENIN = 0x68u;
    static constexpr ::std::size_t kField_BHGBOPDEKMG = 0x70u;
    static constexpr ::std::size_t kField_HCIFKCELOPO = 0x78u;
    static constexpr ::std::size_t kField_BJBEIKLJMAH = 0x80u;
    static constexpr ::std::size_t kField_CJJONHINAAE = 0x88u;
    static constexpr ::std::size_t kField_OLLCJIHNDFI = 0x90u;
    static constexpr ::std::size_t kField_NDOMNPPIALJ = 0x98u;
    static constexpr ::std::size_t kField_MFMAJFBLBFI = 0xA0u;
    static constexpr ::std::size_t kField_KGBFBPIODLK = 0xA8u;
    static constexpr ::std::size_t kField_externalDrivenRender = 0xA9u;
    static constexpr ::std::size_t kField_externalDrivenUpdate = 0xAAu;
    static constexpr ::std::size_t kField_panelPosDirty = 0xABu;
    static constexpr ::std::size_t kField_clipDirty = 0xACu;
    static constexpr ::std::size_t kField_lightingDirty = 0xADu;
    static constexpr ::std::size_t kField_RegisterChildWhenEnable = 0xAEu;
    static constexpr ::std::size_t kField_GOFNJPLABPI = 0xB0u;
    static constexpr ::std::size_t kField_panelCpuCulled = 0xB8u;
    static constexpr ::std::size_t kField_boundsCalculateCount = 0xBCu;
    static constexpr ::std::size_t kField_instancedBoundsDirty = 0xC0u;
    static constexpr ::std::size_t kField_dynamicInstancedBoundsDirty = 0xC1u;
    static constexpr ::std::size_t kField_staticInstancedBoundsDirty = 0xC2u;
    static constexpr ::std::size_t kField_KBKFLFAFFOP = 0xC3u;
    static constexpr ::std::size_t kField_CCCKNHLOICO = 0xC4u;
    static constexpr ::std::size_t kField_OGHNDHLKGMA = 0xC5u;
    static constexpr ::std::size_t kField_ABLHIPGJBHK = 0xC8u;
    static constexpr ::std::size_t kField_JEIMHEJCOOI = 0xE0u;
    static constexpr ::std::size_t kField_IKEICAMDFDF = 0xF8u;
    static constexpr ::std::size_t kField_POMCOCJGFHF = 0x110u;
    static constexpr ::std::size_t kField_JCLDKIHILDK = 0x118u;
    static constexpr ::std::size_t kField_IKLKKLKPGFP = 0x120u;
    static constexpr ::std::size_t kField_useSerializedData = 0x128u;
    static constexpr ::std::size_t kField_serializedPrototypes = 0x130u;
    static constexpr ::std::size_t kField_serializedInstances = 0x138u;
    static constexpr ::std::size_t kField_DHNHEELELLE = 0x140u;
    static constexpr ::std::size_t kField_BHDAOCBFPOG = 0x148u;
    static constexpr ::std::uint32_t kStatic_FAONCHMBCBB = 0x117A0u;
    static constexpr ::std::uint32_t kStatic_ADLFKLLDPBJ = 0x117A4u;
    static constexpr ::std::uint32_t kStatic_DEHOEOFPEIK = 0x117A8u;
    static constexpr ::std::uint32_t kStatic_ANMEPJNBDMF = 0x117ACu;
    static constexpr ::std::uint32_t kStatic_JBJPBPIFJDF = 0x117B0u;
    static constexpr ::std::uint32_t kStatic_LIGICMLEABF = 0x117B4u;
    static constexpr ::std::uint32_t kStatic_HHAEIDMBAHE = 0x117B8u;
    static constexpr ::std::uint32_t kStatic_CKIDJOPJMBP = 0x117BCu;
    static constexpr ::std::uint32_t kStatic_KPIDPJBKJII = 0x117C0u;
    static constexpr ::std::uint32_t kStatic_NLNJLMAEGKI = 0x117C4u;
    static constexpr ::std::uint32_t kStatic_CBJHNGBICBN = 0x117C8u;
    static constexpr ::std::uint32_t kStatic_IMIDNKBAMNI = 0x117CCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17364720u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17364C60u;
    static constexpr ::std::uintptr_t kRva_get_HasBoundClip = 0x1735A6D0u;
    static constexpr int kSlot_get_HasBoundClip = 4;
    static constexpr ::std::uintptr_t kRva_get_ClipSpace = 0x1735A6E0u;
    static constexpr int kSlot_get_ClipSpace = 5;
    static constexpr ::std::uintptr_t kRva_get_Bounds = 0x1735A7D0u;
    static constexpr int kSlot_get_Bounds = 6;
    static constexpr ::std::uintptr_t kRva_get_DitherAlpha = 0x1735A870u;
    static constexpr ::std::uintptr_t kRva_set_DitherAlpha = 0x1735A880u;
    static constexpr ::std::uintptr_t kRva_get_useBoundsClip = 0x1735A930u;
    static constexpr ::std::uintptr_t kRva_set_useBoundsClip = 0x1735A940u;
    static constexpr ::std::uintptr_t kRva_get_boundsCenter = 0x1735A9A0u;
    static constexpr ::std::uintptr_t kRva_set_boundsCenter = 0x1735A9C0u;
    static constexpr ::std::uintptr_t kRva_get_boundsSize = 0x1735AA80u;
    static constexpr ::std::uintptr_t kRva_set_boundsSize = 0x1735AAA0u;
    static constexpr ::std::uintptr_t kRva_get_InvertBoundsClip = 0x1735AB60u;
    static constexpr ::std::uintptr_t kRva_set_InvertBoundsClip = 0x1735AB70u;
    static constexpr ::std::uintptr_t kRva_get_LightDir = 0x1735ABD0u;
    static constexpr ::std::uintptr_t kRva_set_LightDir = 0x1735ABF0u;
    static constexpr ::std::uintptr_t kRva_get_FogScale = 0x1735ACA0u;
    static constexpr ::std::uintptr_t kRva_set_FogScale = 0x1735ACB0u;
    static constexpr ::std::uintptr_t kRva_get_ItemCustomHizTest = 0x1735AF50u;
    static constexpr ::std::uintptr_t kRva_set_ItemCustomHizTest = 0x1735AFB0u;
    static constexpr ::std::uintptr_t kRva_get_UseCustomDrawLayer = 0x1735B010u;
    static constexpr ::std::uintptr_t kRva_set_UseCustomDrawLayer = 0x1735B070u;
    static constexpr ::std::uintptr_t kRva_get_CustomDrawLayer = 0x1735B0D0u;
    static constexpr ::std::uintptr_t kRva_set_CustomDrawLayer = 0x1735B130u;
    static constexpr ::std::uintptr_t kRva_get_ForcePreviewMode = 0x1735B190u;
    static constexpr ::std::uintptr_t kRva_set_ForcePreviewMode = 0x1735B1F0u;
    static constexpr ::std::uintptr_t kRva_get_ItemIsCPUCulled = 0x1735B250u;
    static constexpr ::std::uintptr_t kRva_set_ItemIsCPUCulled = 0x1735B2B0u;
    static constexpr ::std::uintptr_t kRva_get_ItemRendererAvailable = 0x1735B310u;
    static constexpr ::std::uintptr_t kRva_get_LastUpdateItemCount = 0x1735B320u;
    static constexpr ::std::uintptr_t kRva_Awake = 0x1735B330u;
    static constexpr ::std::uintptr_t kRva_OnValidate = 0x1735B380u;
    static constexpr ::std::uintptr_t kRva_get_IsAvailableForExternalRendering = 0x1735B3D0u;
    static constexpr ::std::uintptr_t kRva_OnEnable = 0x1735B450u;
    static constexpr ::std::uintptr_t kRva_GMEDBNAABDC = 0x1735B590u;
    static constexpr int kSlot_GMEDBNAABDC = 7;
    static constexpr ::std::uintptr_t kRva_LateUpdate = 0x1735C670u;
    static constexpr ::std::uintptr_t kRva_TickRender = 0x1735CE00u;
    static constexpr ::std::uintptr_t kRva_TickRenderPhase1 = 0x1735C8E0u;
    static constexpr ::std::uintptr_t kRva_TickRenderPhase2 = 0x1735CD70u;
    static constexpr ::std::uintptr_t kRva_OnDisable = 0x1735DC20u;
    static constexpr ::std::uintptr_t kRva_ENAIBJGFMFI = 0x1735DD60u;
    static constexpr int kSlot_ENAIBJGFMFI = 8;
    static constexpr ::std::uintptr_t kRva_Prepare = 0x1735B630u;
    static constexpr ::std::uintptr_t kRva_BOCLBNGCHED = 0x1735CE70u;
    static constexpr ::std::uintptr_t kRva_PCNHCGANGOC = 0x1735CF20u;
    static constexpr ::std::uintptr_t kRva_PKPGKIEMHGF = 0x1735D760u;
    static constexpr ::std::uintptr_t kRva_MEDJPPJBMNH = 0x1735AD70u;
    static constexpr ::std::uintptr_t kRva_GFKEINJLOOF = 0x1735E220u;
    static constexpr ::std::uintptr_t kRva_NIAABPHODGP = 0x1735E480u;
    static constexpr ::std::uintptr_t kRva_NHNDEMAGKOL = 0x1735E6B0u;
    static constexpr ::std::uintptr_t kRva_ICJPNFILMBN = 0x1735E930u;
    static constexpr ::std::uintptr_t kRva_OLFELKHOEEH = 0x1735EBD0u;
    static constexpr ::std::uintptr_t kRva_BFCMCCCFKJD = 0x1735EC60u;
    static constexpr ::std::uintptr_t kRva_CCBOOMCOCFG = 0x1735D950u;
    static constexpr ::std::uintptr_t kRva_HIADPAKCJMA = 0x1735ED80u;
    static constexpr ::std::uintptr_t kRva_OOLOBEBDCAN = 0x1735F090u;
    static constexpr ::std::uintptr_t kRva_HOAMFKDHGAE = 0x1735D0F0u;
    static constexpr ::std::uintptr_t kRva_EKMMFIBENJN = 0x1735F3E0u;
    static constexpr ::std::uintptr_t kRva_AGFEDHBODHL = 0x1735F6B0u;
    static constexpr ::std::uintptr_t kRva_AGFEDHBODHL_2 = 0x1735FAE0u;
    static constexpr ::std::uintptr_t kRva_DDKCHFDKEEI = 0x1735FF10u;
    static constexpr ::std::uintptr_t kRva_CILHMAJPLOM = 0x173600F0u;
    static constexpr ::std::uintptr_t kRva_ResetLastUpdateCount = 0x17360350u;
    static constexpr ::std::uintptr_t kRva_EstimateUpdateItemCount = 0x173603A0u;
    static constexpr ::std::uintptr_t kRva_UpdateInstancedItemBoundsIfNeeded = 0x1735C950u;
    static constexpr ::std::uintptr_t kRva_CullInstancedItem = 0x1735C9C0u;
    static constexpr ::std::uintptr_t kRva_FNHFHMDLKFO = 0x17360450u;
    static constexpr ::std::uintptr_t kRva_AppendBoundsJobInputs = 0x173604D0u;
    static constexpr ::std::uintptr_t kRva_ApplyDynamicInstancedItemsLocalBounds = 0x173611B0u;
    static constexpr ::std::uintptr_t kRva_ApplyStaticInstancedItemsLocalBounds = 0x17361230u;
    static constexpr ::std::uintptr_t kRva_ClearDynamicInstancedItemsLocalBounds = 0x173612B0u;
    static constexpr ::std::uintptr_t kRva_ClearStaticInstancedItemsLocalBounds = 0x17361310u;
    static constexpr ::std::uintptr_t kRva_ApplyInstancedItemsLocalBounds = 0x17361370u;
    static constexpr ::std::uintptr_t kRva_CollectSerializedData = 0x17361410u;
    static constexpr ::std::uintptr_t kRva_BuildInstancesFromSerializedData = 0x1735B7F0u;
    static constexpr ::std::uintptr_t kRva_EAJIDNINIDO = 0x17361C10u;
    static constexpr ::std::uintptr_t kRva_OneClickCollectAndBuildAndDisable = 0x17361D70u;
    static constexpr ::std::uintptr_t kRva_ClearSerializedInstances = 0x17361F20u;
    static constexpr ::std::uintptr_t kRva_DeleteDisabledItems = 0x17362110u;
    static constexpr ::std::uintptr_t kRva_ACIPEKKIBNG = 0x17361DD0u;
    static constexpr ::std::uintptr_t kRva_KGPBPDMCCDM = 0x17361FC0u;
    static constexpr ::std::uintptr_t kRva_LHDCONPHMPP = 0x1735C090u;
    static constexpr ::std::uintptr_t kRva_RegisterRenderer = 0x17362420u;
    static constexpr ::std::uintptr_t kRva_RegisterRenderer_2 = 0x17362590u;
    static constexpr ::std::uintptr_t kRva_SetRendererDither = 0x17362700u;
    static constexpr ::std::uintptr_t kRva_MarkRendererDither = 0x17362870u;
    static constexpr ::std::uintptr_t kRva_UnRegisterRenderer = 0x173629B0u;
    static constexpr ::std::uintptr_t kRva_GetPrototypeRegisted = 0x17359F30u;
    static constexpr ::std::uintptr_t kRva_TrySetSharedMatState = 0x17362AE0u;
    static constexpr ::std::uintptr_t kRva_GLJJHHMCEME = 0x17363170u;
    static constexpr ::std::uintptr_t kRva_AKKLHBCIFAD = 0x173635D0u;
    static constexpr ::std::uintptr_t kRva_RegistItem = 0x17357EE0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterItem = 0x17358D20u;
    static constexpr ::std::uintptr_t kRva_RegisterItemCustomData = 0x173639E0u;
    static constexpr ::std::uintptr_t kRva_UnRegisterItemCustomData = 0x17363C80u;
    static constexpr ::std::uintptr_t kRva_RegisterItemDither = 0x17359790u;
    static constexpr ::std::uintptr_t kRva_UnRegisterItemDither = 0x17359970u;
    static constexpr ::std::uintptr_t kRva_JILFFDJCADH = 0x1735ECF0u;
    static constexpr ::std::uintptr_t kRva_SetPrototypeMatParam = 0x1735A0C0u;
    static constexpr ::std::uintptr_t kRva_GPJICOJDHFA = 0x17363F30u;
    static constexpr ::std::uintptr_t kRva_OnDrawGizmosSelected = 0x173643F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimRenderingPanel_TypeDefinitionIndex = 48994u;
#pragma pack(push, 1)
class FiveDimRenderingPanel : public ::UnityEngine::MonoBehaviour {
public:
    using IEMCCPDFKIN = ::FiveDimRenderingPanel__IEMCCPDFKIN;
    using SerializedInstanceData = ::FiveDimRenderingPanel__SerializedInstanceData;
    ::UnityEngine::Vector4 PanelScaleTilling; // 0x18
    ::System::Single _ditherAlpha; // 0x28
    ::System::Boolean _useBoundsClip; // 0x2C
    ::System::Boolean m_InvertBoundsClip; // 0x2D
    ::std::uint8_t _pad_0x2E[0x2];
    ::UnityEngine::Vector3 _boundsCenter; // 0x30
    ::UnityEngine::Vector3 _boundsSize; // 0x3C
    ::System::Boolean OverrideLight; // 0x48
    ::System::Boolean OverrideByCamera; // 0x49
    ::std::uint8_t _pad_0x4A[0x2];
    ::UnityEngine::Vector3 m_LightDir; // 0x4C
    ::System::Single _fogScale; // 0x58
    ::System::Boolean UsePrototypeExpand; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::System::Single PrototypeExpandScale; // 0x60
    ::std::uint8_t _pad_0x64[0x4];
    ::ABGNMNDCEND* EBILLBOENIN; // 0x68
    ::Il2CppList<::RPG::Client::LiteInstancedItem::ItemPrototype*>* BHGBOPDEKMG; // 0x70
    ::Il2CppDictionary<::System::String*, ::System::Int32>* HCIFKCELOPO; // 0x78
    ::Il2CppList<::FiveDimRenderingItem*>* BJBEIKLJMAH; // 0x80
    ::Il2CppList<::System::UInt64>* CJJONHINAAE; // 0x88
    ::Il2CppDictionary<::System::Int32, ::System::Int32>* OLLCJIHNDFI; // 0x90
    ::Il2CppDictionary<::System::Int32, ::FiveDimRenderingPanel__IEMCCPDFKIN>* NDOMNPPIALJ; // 0x98
    ::Il2CppList<::System::Boolean>* MFMAJFBLBFI; // 0xA0
    ::System::Boolean KGBFBPIODLK; // 0xA8
    ::System::Boolean externalDrivenRender; // 0xA9
    ::System::Boolean externalDrivenUpdate; // 0xAA
    ::System::Boolean panelPosDirty; // 0xAB
    ::System::Boolean clipDirty; // 0xAC
    ::System::Boolean lightingDirty; // 0xAD
    ::System::Boolean RegisterChildWhenEnable; // 0xAE
    ::std::uint8_t _pad_0xAF[0x1];
    ::UnityEngine::Transform* GOFNJPLABPI; // 0xB0
    ::System::Boolean panelCpuCulled; // 0xB8
    ::std::uint8_t _pad_0xB9[0x3];
    ::System::Int32 boundsCalculateCount; // 0xBC
    ::System::Boolean instancedBoundsDirty; // 0xC0
    ::System::Boolean dynamicInstancedBoundsDirty; // 0xC1
    ::System::Boolean staticInstancedBoundsDirty; // 0xC2
    ::System::Boolean KBKFLFAFFOP; // 0xC3
    ::System::Boolean CCCKNHLOICO; // 0xC4
    ::System::Boolean OGHNDHLKGMA; // 0xC5
    ::std::uint8_t _pad_0xC6[0x2];
    ::UnityEngine::Bounds ABLHIPGJBHK; // 0xC8
    ::UnityEngine::Bounds JEIMHEJCOOI; // 0xE0
    ::UnityEngine::Bounds IKEICAMDFDF; // 0xF8
    ::System::Int32 POMCOCJGFHF; // 0x110
    ::std::uint8_t _pad_0x114[0x4];
    ::Il2CppObject* JCLDKIHILDK; // 0x118
    ::Il2CppObject* IKLKKLKPGFP; // 0x120
    ::System::Boolean useSerializedData; // 0x128
    ::std::uint8_t _pad_0x129[0x7];
    ::Il2CppList<::RPG::Client::LiteInstancedItem::ItemPrototype*>* serializedPrototypes; // 0x130
    ::Il2CppList<::FiveDimRenderingPanel__SerializedInstanceData>* serializedInstances; // 0x138
    ::Il2CppList<::IDGOINOHFEE*>* DHNHEELELLE; // 0x140
    ::UnityEngine::GameObject* BHDAOCBFPOG; // 0x148
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_FAONCHMBCBB() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117A0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ADLFKLLDPBJ() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117A4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DEHOEOFPEIK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117A8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_ANMEPJNBDMF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117ACu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_JBJPBPIFJDF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117B0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_LIGICMLEABF() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_HHAEIDMBAHE() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117B8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CKIDJOPJMBP() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117BCu));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_KPIDPJBKJII() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_NLNJLMAEGKI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117C4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_CBJHNGBICBN() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117C8u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_IMIDNKBAMNI() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(FiveDimRenderingPanel_TypeDefinitionIndex, 0x117CCu));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17364720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17364C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_HasBoundClip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_HasBoundClip { static constexpr ::std::uintptr_t rva = 0x1735A6D0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_HasBoundClip"; using Fn = Fn_get_HasBoundClip; };
    ::System::Boolean get_HasBoundClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_HASBOUNDCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_HASBOUNDCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_HasBoundClip() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_get_ClipSpace = ::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*);
    struct Hook_get_ClipSpace { static constexpr ::std::uintptr_t rva = 0x1735A6E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "get_ClipSpace"; using Fn = Fn_get_ClipSpace; };
    ::UnityEngine::Matrix4x4 get_ClipSpace(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_CLIPSPACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Matrix4x4 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_CLIPSPACE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Matrix4x4 CallVirtual_get_ClipSpace() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Matrix4x4>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_get_Bounds = ::UnityEngine::Bounds (*)(void*, const ::MethodInfo*);
    struct Hook_get_Bounds { static constexpr ::std::uintptr_t rva = 0x1735A7D0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_Bounds"; using Fn = Fn_get_Bounds; };
    ::UnityEngine::Bounds get_Bounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_BOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Bounds (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_BOUNDS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::UnityEngine::Bounds CallVirtual_get_Bounds() {
        return ::unitysdk::invoke_virtual<::UnityEngine::Bounds>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_get_DitherAlpha = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_DitherAlpha { static constexpr ::std::uintptr_t rva = 0x1735A870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DitherAlpha"; using Fn = Fn_get_DitherAlpha; };
    ::System::Single get_DitherAlpha(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_DITHERALPHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_DITHERALPHA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_DitherAlpha = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_DitherAlpha { static constexpr ::std::uintptr_t rva = 0x1735A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DitherAlpha"; using Fn = Fn_set_DitherAlpha; };
    ::System::Void set_DitherAlpha(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_DITHERALPHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_DITHERALPHA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_useBoundsClip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_useBoundsClip { static constexpr ::std::uintptr_t rva = 0x1735A930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_useBoundsClip"; using Fn = Fn_get_useBoundsClip; };
    ::System::Boolean get_useBoundsClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_USEBOUNDSCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_USEBOUNDSCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_useBoundsClip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_useBoundsClip { static constexpr ::std::uintptr_t rva = 0x1735A940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_useBoundsClip"; using Fn = Fn_set_useBoundsClip; };
    ::System::Void set_useBoundsClip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_USEBOUNDSCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_USEBOUNDSCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boundsCenter = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boundsCenter { static constexpr ::std::uintptr_t rva = 0x1735A9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundsCenter"; using Fn = Fn_get_boundsCenter; };
    ::UnityEngine::Vector3 get_boundsCenter(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_BOUNDSCENTER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_BOUNDSCENTER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_boundsCenter = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_boundsCenter { static constexpr ::std::uintptr_t rva = 0x1735A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boundsCenter"; using Fn = Fn_set_boundsCenter; };
    ::System::Void set_boundsCenter(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_BOUNDSCENTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_BOUNDSCENTER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_boundsSize = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_boundsSize { static constexpr ::std::uintptr_t rva = 0x1735AA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_boundsSize"; using Fn = Fn_get_boundsSize; };
    ::UnityEngine::Vector3 get_boundsSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_BOUNDSSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_BOUNDSSIZE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_boundsSize = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_boundsSize { static constexpr ::std::uintptr_t rva = 0x1735AAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_boundsSize"; using Fn = Fn_set_boundsSize; };
    ::System::Void set_boundsSize(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_BOUNDSSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_BOUNDSSIZE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_InvertBoundsClip = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_InvertBoundsClip { static constexpr ::std::uintptr_t rva = 0x1735AB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InvertBoundsClip"; using Fn = Fn_get_InvertBoundsClip; };
    ::System::Boolean get_InvertBoundsClip(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_INVERTBOUNDSCLIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_INVERTBOUNDSCLIP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_InvertBoundsClip = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InvertBoundsClip { static constexpr ::std::uintptr_t rva = 0x1735AB70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InvertBoundsClip"; using Fn = Fn_set_InvertBoundsClip; };
    ::System::Void set_InvertBoundsClip(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_INVERTBOUNDSCLIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_INVERTBOUNDSCLIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_LightDir = ::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LightDir { static constexpr ::std::uintptr_t rva = 0x1735ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightDir"; using Fn = Fn_get_LightDir; };
    ::UnityEngine::Vector3 get_LightDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_LIGHTDIR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_LIGHTDIR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LightDir = ::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_set_LightDir { static constexpr ::std::uintptr_t rva = 0x1735ABF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightDir"; using Fn = Fn_set_LightDir; };
    ::System::Void set_LightDir(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_LIGHTDIR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_LIGHTDIR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_FogScale = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_get_FogScale { static constexpr ::std::uintptr_t rva = 0x1735ACA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FogScale"; using Fn = Fn_get_FogScale; };
    ::System::Single get_FogScale(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_FOGSCALE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_FOGSCALE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_FogScale = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_set_FogScale { static constexpr ::std::uintptr_t rva = 0x1735ACB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_FogScale"; using Fn = Fn_set_FogScale; };
    ::System::Void set_FogScale(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_FOGSCALE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_FOGSCALE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemCustomHizTest = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemCustomHizTest { static constexpr ::std::uintptr_t rva = 0x1735AF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemCustomHizTest"; using Fn = Fn_get_ItemCustomHizTest; };
    ::System::Boolean get_ItemCustomHizTest(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_ITEMCUSTOMHIZTEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_ITEMCUSTOMHIZTEST_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemCustomHizTest = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ItemCustomHizTest { static constexpr ::std::uintptr_t rva = 0x1735AFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemCustomHizTest"; using Fn = Fn_set_ItemCustomHizTest; };
    ::System::Void set_ItemCustomHizTest(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_ITEMCUSTOMHIZTEST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_ITEMCUSTOMHIZTEST_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_UseCustomDrawLayer = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UseCustomDrawLayer { static constexpr ::std::uintptr_t rva = 0x1735B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseCustomDrawLayer"; using Fn = Fn_get_UseCustomDrawLayer; };
    ::System::Boolean get_UseCustomDrawLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_USECUSTOMDRAWLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_USECUSTOMDRAWLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UseCustomDrawLayer = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseCustomDrawLayer { static constexpr ::std::uintptr_t rva = 0x1735B070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseCustomDrawLayer"; using Fn = Fn_set_UseCustomDrawLayer; };
    ::System::Void set_UseCustomDrawLayer(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_USECUSTOMDRAWLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_USECUSTOMDRAWLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_CustomDrawLayer = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_CustomDrawLayer { static constexpr ::std::uintptr_t rva = 0x1735B0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CustomDrawLayer"; using Fn = Fn_get_CustomDrawLayer; };
    ::System::Int32 get_CustomDrawLayer(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_CUSTOMDRAWLAYER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_CUSTOMDRAWLAYER_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_CustomDrawLayer = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_CustomDrawLayer { static constexpr ::std::uintptr_t rva = 0x1735B130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CustomDrawLayer"; using Fn = Fn_set_CustomDrawLayer; };
    ::System::Void set_CustomDrawLayer(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_CUSTOMDRAWLAYER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_CUSTOMDRAWLAYER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ForcePreviewMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ForcePreviewMode { static constexpr ::std::uintptr_t rva = 0x1735B190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ForcePreviewMode"; using Fn = Fn_get_ForcePreviewMode; };
    ::System::Boolean get_ForcePreviewMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_FORCEPREVIEWMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_FORCEPREVIEWMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ForcePreviewMode = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ForcePreviewMode { static constexpr ::std::uintptr_t rva = 0x1735B1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ForcePreviewMode"; using Fn = Fn_set_ForcePreviewMode; };
    ::System::Void set_ForcePreviewMode(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_FORCEPREVIEWMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_FORCEPREVIEWMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemIsCPUCulled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemIsCPUCulled { static constexpr ::std::uintptr_t rva = 0x1735B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemIsCPUCulled"; using Fn = Fn_get_ItemIsCPUCulled; };
    ::System::Boolean get_ItemIsCPUCulled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_ITEMISCPUCULLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_ITEMISCPUCULLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ItemIsCPUCulled = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ItemIsCPUCulled { static constexpr ::std::uintptr_t rva = 0x1735B2B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ItemIsCPUCulled"; using Fn = Fn_set_ItemIsCPUCulled; };
    ::System::Void set_ItemIsCPUCulled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SET_ITEMISCPUCULLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SET_ITEMISCPUCULLED_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ItemRendererAvailable = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ItemRendererAvailable { static constexpr ::std::uintptr_t rva = 0x1735B310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ItemRendererAvailable"; using Fn = Fn_get_ItemRendererAvailable; };
    ::System::Boolean get_ItemRendererAvailable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_ITEMRENDERERAVAILABLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_ITEMRENDERERAVAILABLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastUpdateItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastUpdateItemCount { static constexpr ::std::uintptr_t rva = 0x1735B320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastUpdateItemCount"; using Fn = Fn_get_LastUpdateItemCount; };
    ::System::Int32 get_LastUpdateItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_LASTUPDATEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_LASTUPDATEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_Awake = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Awake { static constexpr ::std::uintptr_t rva = 0x1735B330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Awake"; using Fn = Fn_Awake; };
    ::System::Void Awake(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_AWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_AWAKE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnValidate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnValidate { static constexpr ::std::uintptr_t rva = 0x1735B380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnValidate"; using Fn = Fn_OnValidate; };
    ::System::Void OnValidate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ONVALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ONVALIDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsAvailableForExternalRendering = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsAvailableForExternalRendering { static constexpr ::std::uintptr_t rva = 0x1735B3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsAvailableForExternalRendering"; using Fn = Fn_get_IsAvailableForExternalRendering; };
    ::System::Boolean get_IsAvailableForExternalRendering(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GET_ISAVAILABLEFOREXTERNALRENDERING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GET_ISAVAILABLEFOREXTERNALRENDERING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_OnEnable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnEnable { static constexpr ::std::uintptr_t rva = 0x1735B450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnEnable"; using Fn = Fn_OnEnable; };
    ::System::Void OnEnable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ONENABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ONENABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GMEDBNAABDC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GMEDBNAABDC { static constexpr ::std::uintptr_t rva = 0x1735B590u; static constexpr int slot = 7; static constexpr ::std::string_view name = "GMEDBNAABDC"; using Fn = Fn_GMEDBNAABDC; };
    ::System::Void GMEDBNAABDC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GMEDBNAABDC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GMEDBNAABDC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_GMEDBNAABDC() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_LateUpdate = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LateUpdate { static constexpr ::std::uintptr_t rva = 0x1735C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LateUpdate"; using Fn = Fn_LateUpdate; };
    ::System::Void LateUpdate(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_LATEUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_LATEUPDATE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickRender = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickRender { static constexpr ::std::uintptr_t rva = 0x1735CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickRender"; using Fn = Fn_TickRender; };
    ::System::Void TickRender(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_TICKRENDER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_TICKRENDER_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickRenderPhase1 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickRenderPhase1 { static constexpr ::std::uintptr_t rva = 0x1735C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickRenderPhase1"; using Fn = Fn_TickRenderPhase1; };
    ::System::Void TickRenderPhase1(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_TICKRENDERPHASE1_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_TICKRENDERPHASE1_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_TickRenderPhase2 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_TickRenderPhase2 { static constexpr ::std::uintptr_t rva = 0x1735CD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TickRenderPhase2"; using Fn = Fn_TickRenderPhase2; };
    ::System::Void TickRenderPhase2(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_TICKRENDERPHASE2_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_TICKRENDERPHASE2_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDisable { static constexpr ::std::uintptr_t rva = 0x1735DC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDisable"; using Fn = Fn_OnDisable; };
    ::System::Void OnDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ONDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ONDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ENAIBJGFMFI = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ENAIBJGFMFI { static constexpr ::std::uintptr_t rva = 0x1735DD60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ENAIBJGFMFI"; using Fn = Fn_ENAIBJGFMFI; };
    ::System::Void ENAIBJGFMFI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ENAIBJGFMFI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ENAIBJGFMFI_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ENAIBJGFMFI() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_Prepare = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Prepare { static constexpr ::std::uintptr_t rva = 0x1735B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Prepare"; using Fn = Fn_Prepare; };
    ::System::Void Prepare(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_PREPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_PREPARE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOCLBNGCHED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BOCLBNGCHED { static constexpr ::std::uintptr_t rva = 0x1735CE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOCLBNGCHED"; using Fn = Fn_BOCLBNGCHED; };
    ::System::Void BOCLBNGCHED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_BOCLBNGCHED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_BOCLBNGCHED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PCNHCGANGOC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PCNHCGANGOC { static constexpr ::std::uintptr_t rva = 0x1735CF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCNHCGANGOC"; using Fn = Fn_PCNHCGANGOC; };
    ::System::Void PCNHCGANGOC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_PCNHCGANGOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_PCNHCGANGOC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKPGKIEMHGF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PKPGKIEMHGF { static constexpr ::std::uintptr_t rva = 0x1735D760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PKPGKIEMHGF"; using Fn = Fn_PKPGKIEMHGF; };
    ::System::Void PKPGKIEMHGF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_PKPGKIEMHGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_PKPGKIEMHGF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MEDJPPJBMNH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MEDJPPJBMNH { static constexpr ::std::uintptr_t rva = 0x1735AD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MEDJPPJBMNH"; using Fn = Fn_MEDJPPJBMNH; };
    ::System::Void MEDJPPJBMNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_MEDJPPJBMNH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_MEDJPPJBMNH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GFKEINJLOOF = ::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*);
    struct Hook_GFKEINJLOOF { static constexpr ::std::uintptr_t rva = 0x1735E220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GFKEINJLOOF"; using Fn = Fn_GFKEINJLOOF; };
    ::System::Void GFKEINJLOOF(::RPG::Client::LiteInstancedItem::ItemPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GFKEINJLOOF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GFKEINJLOOF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NIAABPHODGP = ::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*);
    struct Hook_NIAABPHODGP { static constexpr ::std::uintptr_t rva = 0x1735E480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIAABPHODGP"; using Fn = Fn_NIAABPHODGP; };
    ::System::Void NIAABPHODGP(::DEBEAKKOHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_NIAABPHODGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_NIAABPHODGP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NHNDEMAGKOL = ::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*);
    struct Hook_NHNDEMAGKOL { static constexpr ::std::uintptr_t rva = 0x1735E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHNDEMAGKOL"; using Fn = Fn_NHNDEMAGKOL; };
    ::System::Void NHNDEMAGKOL(::RPG::Client::LiteInstancedItem::ItemPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_NHNDEMAGKOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_NHNDEMAGKOL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ICJPNFILMBN = ::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*);
    struct Hook_ICJPNFILMBN { static constexpr ::std::uintptr_t rva = 0x1735E930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ICJPNFILMBN"; using Fn = Fn_ICJPNFILMBN; };
    ::System::Void ICJPNFILMBN(::DEBEAKKOHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ICJPNFILMBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ICJPNFILMBN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OLFELKHOEEH = ::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*);
    struct Hook_OLFELKHOEEH { static constexpr ::std::uintptr_t rva = 0x1735EBD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OLFELKHOEEH"; using Fn = Fn_OLFELKHOEEH; };
    ::System::Void OLFELKHOEEH(::RPG::Client::LiteInstancedItem::ItemPrototype* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_OLFELKHOEEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_OLFELKHOEEH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BFCMCCCFKJD = ::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*);
    struct Hook_BFCMCCCFKJD { static constexpr ::std::uintptr_t rva = 0x1735EC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BFCMCCCFKJD"; using Fn = Fn_BFCMCCCFKJD; };
    ::System::Void BFCMCCCFKJD(::DEBEAKKOHLN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_BFCMCCCFKJD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_BFCMCCCFKJD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CCBOOMCOCFG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCBOOMCOCFG { static constexpr ::std::uintptr_t rva = 0x1735D950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CCBOOMCOCFG"; using Fn = Fn_CCBOOMCOCFG; };
    ::System::Void CCBOOMCOCFG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CCBOOMCOCFG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CCBOOMCOCFG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIADPAKCJMA = ::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HIADPAKCJMA { static constexpr ::std::uintptr_t rva = 0x1735ED80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIADPAKCJMA"; using Fn = Fn_HIADPAKCJMA; };
    ::System::Void HIADPAKCJMA(::RPG::Client::LiteInstancedItem::ItemPrototype* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_HIADPAKCJMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_HIADPAKCJMA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OOLOBEBDCAN = ::System::Void (*)(void*, ::DEBEAKKOHLN*, ::System::Single, const ::MethodInfo*);
    struct Hook_OOLOBEBDCAN { static constexpr ::std::uintptr_t rva = 0x1735F090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOLOBEBDCAN"; using Fn = Fn_OOLOBEBDCAN; };
    ::System::Void OOLOBEBDCAN(::DEBEAKKOHLN* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_OOLOBEBDCAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DEBEAKKOHLN*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_OOLOBEBDCAN_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HOAMFKDHGAE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HOAMFKDHGAE { static constexpr ::std::uintptr_t rva = 0x1735D0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOAMFKDHGAE"; using Fn = Fn_HOAMFKDHGAE; };
    ::System::Void HOAMFKDHGAE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_HOAMFKDHGAE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_HOAMFKDHGAE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EKMMFIBENJN = ::System::Boolean (*)(void*, ::FiveDimRenderingItem*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_EKMMFIBENJN { static constexpr ::std::uintptr_t rva = 0x1735F3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EKMMFIBENJN"; using Fn = Fn_EKMMFIBENJN; };
    ::System::Boolean EKMMFIBENJN(::FiveDimRenderingItem* a1, ::UnityEngine::Bounds* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_EKMMFIBENJN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimRenderingItem*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_EKMMFIBENJN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_AGFEDHBODHL = ::System::Boolean (*)(void*, ::Il2CppObject*, ::UnityEngine::Bounds*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AGFEDHBODHL { static constexpr ::std::uintptr_t rva = 0x1735F6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFEDHBODHL"; using Fn = Fn_AGFEDHBODHL; };
    ::System::Boolean AGFEDHBODHL(::Il2CppObject* a1, ::UnityEngine::Bounds* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_AGFEDHBODHL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, ::UnityEngine::Bounds*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_AGFEDHBODHL_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AGFEDHBODHL_2 = ::System::Boolean (*)(void*, ::Il2CppList<::IDGOINOHFEE*>*, ::UnityEngine::Bounds*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_AGFEDHBODHL_2 { static constexpr ::std::uintptr_t rva = 0x1735FAE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFEDHBODHL"; using Fn = Fn_AGFEDHBODHL_2; };
    ::System::Boolean AGFEDHBODHL_2(::Il2CppList<::IDGOINOHFEE*>* a1, ::UnityEngine::Bounds* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_AGFEDHBODHL_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppList<::IDGOINOHFEE*>*, ::UnityEngine::Bounds*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_AGFEDHBODHL_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DDKCHFDKEEI = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_DDKCHFDKEEI { static constexpr ::std::uintptr_t rva = 0x1735FF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDKCHFDKEEI"; using Fn = Fn_DDKCHFDKEEI; };
    ::System::Boolean DDKCHFDKEEI(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_DDKCHFDKEEI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_DDKCHFDKEEI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CILHMAJPLOM = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_CILHMAJPLOM { static constexpr ::std::uintptr_t rva = 0x173600F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CILHMAJPLOM"; using Fn = Fn_CILHMAJPLOM; };
    ::System::Boolean CILHMAJPLOM(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CILHMAJPLOM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CILHMAJPLOM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ResetLastUpdateCount = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ResetLastUpdateCount { static constexpr ::std::uintptr_t rva = 0x17360350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetLastUpdateCount"; using Fn = Fn_ResetLastUpdateCount; };
    ::System::Void ResetLastUpdateCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_RESETLASTUPDATECOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_RESETLASTUPDATECOUNT_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EstimateUpdateItemCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_EstimateUpdateItemCount { static constexpr ::std::uintptr_t rva = 0x173603A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EstimateUpdateItemCount"; using Fn = Fn_EstimateUpdateItemCount; };
    ::System::Int32 EstimateUpdateItemCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ESTIMATEUPDATEITEMCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ESTIMATEUPDATEITEMCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_UpdateInstancedItemBoundsIfNeeded = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_UpdateInstancedItemBoundsIfNeeded { static constexpr ::std::uintptr_t rva = 0x1735C950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateInstancedItemBoundsIfNeeded"; using Fn = Fn_UpdateInstancedItemBoundsIfNeeded; };
    ::System::Void UpdateInstancedItemBoundsIfNeeded(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_UPDATEINSTANCEDITEMBOUNDSIFNEEDED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_UPDATEINSTANCEDITEMBOUNDSIFNEEDED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CullInstancedItem = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CullInstancedItem { static constexpr ::std::uintptr_t rva = 0x1735C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CullInstancedItem"; using Fn = Fn_CullInstancedItem; };
    ::System::Boolean CullInstancedItem(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CULLINSTANCEDITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CULLINSTANCEDITEM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FNHFHMDLKFO = ::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*);
    struct Hook_FNHFHMDLKFO { static constexpr ::std::uintptr_t rva = 0x17360450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHFHMDLKFO"; using Fn = Fn_FNHFHMDLKFO; };
    ::System::Boolean FNHFHMDLKFO(::UnityEngine::Bounds* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_FNHFHMDLKFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Bounds*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_FNHFHMDLKFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AppendBoundsJobInputs = ::System::Void (*)(void*, ::Il2CppList<::CLFPDHFOBAH__DEIKEMLGMEC>*, ::System::Int32, ::CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup, ::CLFPDHFOBAH__JIELDHAHKHB*, const ::MethodInfo*);
    struct Hook_AppendBoundsJobInputs { static constexpr ::std::uintptr_t rva = 0x173604D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendBoundsJobInputs"; using Fn = Fn_AppendBoundsJobInputs; };
    ::System::Void AppendBoundsJobInputs(::Il2CppList<::CLFPDHFOBAH__DEIKEMLGMEC>* a1, ::System::Int32 a2, ::CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup a3, ::CLFPDHFOBAH__JIELDHAHKHB* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_APPENDBOUNDSJOBINPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::CLFPDHFOBAH__DEIKEMLGMEC>*, ::System::Int32, ::CLFPDHFOBAH__FiveDimRenderingPanelBoundsGroup, ::CLFPDHFOBAH__JIELDHAHKHB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_APPENDBOUNDSJOBINPUTS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ApplyDynamicInstancedItemsLocalBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_ApplyDynamicInstancedItemsLocalBounds { static constexpr ::std::uintptr_t rva = 0x173611B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyDynamicInstancedItemsLocalBounds"; using Fn = Fn_ApplyDynamicInstancedItemsLocalBounds; };
    ::System::Void ApplyDynamicInstancedItemsLocalBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_APPLYDYNAMICINSTANCEDITEMSLOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_APPLYDYNAMICINSTANCEDITEMSLOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ApplyStaticInstancedItemsLocalBounds = ::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*);
    struct Hook_ApplyStaticInstancedItemsLocalBounds { static constexpr ::std::uintptr_t rva = 0x17361230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyStaticInstancedItemsLocalBounds"; using Fn = Fn_ApplyStaticInstancedItemsLocalBounds; };
    ::System::Void ApplyStaticInstancedItemsLocalBounds(::UnityEngine::Bounds a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_APPLYSTATICINSTANCEDITEMSLOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Bounds, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_APPLYSTATICINSTANCEDITEMSLOCALBOUNDS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ClearDynamicInstancedItemsLocalBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearDynamicInstancedItemsLocalBounds { static constexpr ::std::uintptr_t rva = 0x173612B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearDynamicInstancedItemsLocalBounds"; using Fn = Fn_ClearDynamicInstancedItemsLocalBounds; };
    ::System::Void ClearDynamicInstancedItemsLocalBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CLEARDYNAMICINSTANCEDITEMSLOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CLEARDYNAMICINSTANCEDITEMSLOCALBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearStaticInstancedItemsLocalBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearStaticInstancedItemsLocalBounds { static constexpr ::std::uintptr_t rva = 0x17361310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearStaticInstancedItemsLocalBounds"; using Fn = Fn_ClearStaticInstancedItemsLocalBounds; };
    ::System::Void ClearStaticInstancedItemsLocalBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CLEARSTATICINSTANCEDITEMSLOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CLEARSTATICINSTANCEDITEMSLOCALBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyInstancedItemsLocalBounds = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyInstancedItemsLocalBounds { static constexpr ::std::uintptr_t rva = 0x17361370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyInstancedItemsLocalBounds"; using Fn = Fn_ApplyInstancedItemsLocalBounds; };
    ::System::Void ApplyInstancedItemsLocalBounds(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_APPLYINSTANCEDITEMSLOCALBOUNDS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_APPLYINSTANCEDITEMSLOCALBOUNDS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CollectSerializedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CollectSerializedData { static constexpr ::std::uintptr_t rva = 0x17361410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CollectSerializedData"; using Fn = Fn_CollectSerializedData; };
    ::System::Void CollectSerializedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_COLLECTSERIALIZEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_COLLECTSERIALIZEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BuildInstancesFromSerializedData = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BuildInstancesFromSerializedData { static constexpr ::std::uintptr_t rva = 0x1735B7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildInstancesFromSerializedData"; using Fn = Fn_BuildInstancesFromSerializedData; };
    ::System::Void BuildInstancesFromSerializedData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_BUILDINSTANCESFROMSERIALIZEDDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_BUILDINSTANCESFROMSERIALIZEDDATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EAJIDNINIDO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EAJIDNINIDO { static constexpr ::std::uintptr_t rva = 0x17361C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJIDNINIDO"; using Fn = Fn_EAJIDNINIDO; };
    ::System::Void EAJIDNINIDO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_EAJIDNINIDO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_EAJIDNINIDO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OneClickCollectAndBuildAndDisable = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OneClickCollectAndBuildAndDisable { static constexpr ::std::uintptr_t rva = 0x17361D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OneClickCollectAndBuildAndDisable"; using Fn = Fn_OneClickCollectAndBuildAndDisable; };
    ::System::Void OneClickCollectAndBuildAndDisable(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ONECLICKCOLLECTANDBUILDANDDISABLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ONECLICKCOLLECTANDBUILDANDDISABLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ClearSerializedInstances = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSerializedInstances { static constexpr ::std::uintptr_t rva = 0x17361F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearSerializedInstances"; using Fn = Fn_ClearSerializedInstances; };
    ::System::Void ClearSerializedInstances(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_CLEARSERIALIZEDINSTANCES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_CLEARSERIALIZEDINSTANCES_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DeleteDisabledItems = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DeleteDisabledItems { static constexpr ::std::uintptr_t rva = 0x17362110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DeleteDisabledItems"; using Fn = Fn_DeleteDisabledItems; };
    ::System::Void DeleteDisabledItems(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_DELETEDISABLEDITEMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_DELETEDISABLEDITEMS_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ACIPEKKIBNG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ACIPEKKIBNG { static constexpr ::std::uintptr_t rva = 0x17361DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ACIPEKKIBNG"; using Fn = Fn_ACIPEKKIBNG; };
    ::System::Void ACIPEKKIBNG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ACIPEKKIBNG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ACIPEKKIBNG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KGPBPDMCCDM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KGPBPDMCCDM { static constexpr ::std::uintptr_t rva = 0x17361FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGPBPDMCCDM"; using Fn = Fn_KGPBPDMCCDM; };
    ::System::Void KGPBPDMCCDM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_KGPBPDMCCDM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_KGPBPDMCCDM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LHDCONPHMPP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LHDCONPHMPP { static constexpr ::std::uintptr_t rva = 0x1735C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LHDCONPHMPP"; using Fn = Fn_LHDCONPHMPP; };
    ::System::Void LHDCONPHMPP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_LHDCONPHMPP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_LHDCONPHMPP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RegisterRenderer = ::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*);
    struct Hook_RegisterRenderer { static constexpr ::std::uintptr_t rva = 0x17362420u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRenderer"; using Fn = Fn_RegisterRenderer; };
    ::System::Void RegisterRenderer(::UnityEngine::SkinnedMeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_REGISTERRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::SkinnedMeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_REGISTERRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterRenderer_2 = ::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*);
    struct Hook_RegisterRenderer_2 { static constexpr ::std::uintptr_t rva = 0x17362590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterRenderer"; using Fn = Fn_RegisterRenderer_2; };
    ::System::Void RegisterRenderer_2(::UnityEngine::MeshRenderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_REGISTERRENDERER_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::MeshRenderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_REGISTERRENDERER_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetRendererDither = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*);
    struct Hook_SetRendererDither { static constexpr ::std::uintptr_t rva = 0x17362700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetRendererDither"; using Fn = Fn_SetRendererDither; };
    ::System::Void SetRendererDither(::UnityEngine::Renderer* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SETRENDERERDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SETRENDERERDITHER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_MarkRendererDither = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_MarkRendererDither { static constexpr ::std::uintptr_t rva = 0x17362870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkRendererDither"; using Fn = Fn_MarkRendererDither; };
    ::System::Void MarkRendererDither(::UnityEngine::Renderer* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_MARKRENDERERDITHER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_MARKRENDERERDITHER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterRenderer = ::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*);
    struct Hook_UnRegisterRenderer { static constexpr ::std::uintptr_t rva = 0x173629B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterRenderer"; using Fn = Fn_UnRegisterRenderer; };
    ::System::Void UnRegisterRenderer(::UnityEngine::Renderer* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_UNREGISTERRENDERER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_UNREGISTERRENDERER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPrototypeRegisted = ::RPG::Client::LiteInstancedItem::ItemPrototype* (*)(void*, ::FiveDimPrototype, const ::MethodInfo*);
    struct Hook_GetPrototypeRegisted { static constexpr ::std::uintptr_t rva = 0x17359F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPrototypeRegisted"; using Fn = Fn_GetPrototypeRegisted; };
    ::RPG::Client::LiteInstancedItem::ItemPrototype* GetPrototypeRegisted(::FiveDimPrototype a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GETPROTOTYPEREGISTED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LiteInstancedItem::ItemPrototype* (*)(void*, ::FiveDimPrototype, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GETPROTOTYPEREGISTED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TrySetSharedMatState = ::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FDRIStateMaskEnum, const ::MethodInfo*);
    struct Hook_TrySetSharedMatState { static constexpr ::std::uintptr_t rva = 0x17362AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrySetSharedMatState"; using Fn = Fn_TrySetSharedMatState; };
    ::System::Boolean TrySetSharedMatState(::System::String* a1, ::RPG::GameCore::FDRIStateMaskEnum a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_TRYSETSHAREDMATSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::RPG::GameCore::FDRIStateMaskEnum, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_TRYSETSHAREDMATSTATE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GLJJHHMCEME = ::FiveDimRenderingItem* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GLJJHHMCEME { static constexpr ::std::uintptr_t rva = 0x17363170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GLJJHHMCEME"; using Fn = Fn_GLJJHHMCEME; };
    ::FiveDimRenderingItem* GLJJHHMCEME(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GLJJHHMCEME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FiveDimRenderingItem* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GLJJHHMCEME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AKKLHBCIFAD = ::System::Void (*)(void*, ::System::String*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, ::UnityEngine::Vector4, const ::MethodInfo*);
    struct Hook_AKKLHBCIFAD { static constexpr ::std::uintptr_t rva = 0x173635D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKKLHBCIFAD"; using Fn = Fn_AKKLHBCIFAD; };
    ::System::Void AKKLHBCIFAD(::System::String* a1, ::RPG::Client::LiteInstancedItem::ItemPrototype* a2, ::UnityEngine::Vector4 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_AKKLHBCIFAD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::RPG::Client::LiteInstancedItem::ItemPrototype*, ::UnityEngine::Vector4, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_AKKLHBCIFAD_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RegistItem = ::System::Boolean (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_RegistItem { static constexpr ::std::uintptr_t rva = 0x17357EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegistItem"; using Fn = Fn_RegistItem; };
    ::System::Boolean RegistItem(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_REGISTITEM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_REGISTITEM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterItem = ::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*);
    struct Hook_UnRegisterItem { static constexpr ::std::uintptr_t rva = 0x17358D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterItem"; using Fn = Fn_UnRegisterItem; };
    ::System::Void UnRegisterItem(::FiveDimRenderingItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_UNREGISTERITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FiveDimRenderingItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_UNREGISTERITEM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_RegisterItemCustomData = ::System::Boolean (*)(void*, ::FiveDimPrototype, ::FDRIMatStateOperation*, const ::MethodInfo*);
    struct Hook_RegisterItemCustomData { static constexpr ::std::uintptr_t rva = 0x173639E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterItemCustomData"; using Fn = Fn_RegisterItemCustomData; };
    ::System::Boolean RegisterItemCustomData(::FiveDimPrototype a1, ::FDRIMatStateOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_REGISTERITEMCUSTOMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimPrototype, ::FDRIMatStateOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_REGISTERITEMCUSTOMDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_UnRegisterItemCustomData = ::System::Boolean (*)(void*, ::FiveDimPrototype, ::FDRIMatStateOperation*, const ::MethodInfo*);
    struct Hook_UnRegisterItemCustomData { static constexpr ::std::uintptr_t rva = 0x17363C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterItemCustomData"; using Fn = Fn_UnRegisterItemCustomData; };
    ::System::Boolean UnRegisterItemCustomData(::FiveDimPrototype a1, ::FDRIMatStateOperation* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_UNREGISTERITEMCUSTOMDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimPrototype, ::FDRIMatStateOperation*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_UNREGISTERITEMCUSTOMDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_RegisterItemDither = ::System::Boolean (*)(void*, ::FiveDimPrototype, const ::MethodInfo*);
    struct Hook_RegisterItemDither { static constexpr ::std::uintptr_t rva = 0x17359790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RegisterItemDither"; using Fn = Fn_RegisterItemDither; };
    ::System::Boolean RegisterItemDither(::FiveDimPrototype a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_REGISTERITEMDITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimPrototype, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_REGISTERITEMDITHER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UnRegisterItemDither = ::System::Boolean (*)(void*, ::FiveDimPrototype, const ::MethodInfo*);
    struct Hook_UnRegisterItemDither { static constexpr ::std::uintptr_t rva = 0x17359970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UnRegisterItemDither"; using Fn = Fn_UnRegisterItemDither; };
    ::System::Boolean UnRegisterItemDither(::FiveDimPrototype a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_UNREGISTERITEMDITHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::FiveDimPrototype, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_UNREGISTERITEMDITHER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JILFFDJCADH = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JILFFDJCADH { static constexpr ::std::uintptr_t rva = 0x1735ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JILFFDJCADH"; using Fn = Fn_JILFFDJCADH; };
    ::System::Boolean JILFFDJCADH(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_JILFFDJCADH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_JILFFDJCADH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_SetPrototypeMatParam = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*);
    struct Hook_SetPrototypeMatParam { static constexpr ::std::uintptr_t rva = 0x1735A0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPrototypeMatParam"; using Fn = Fn_SetPrototypeMatParam; };
    ::System::Void SetPrototypeMatParam(::System::Int32 a1, ::System::Int32 a2, ::RPG::Client::LiteInstancedItem::ItemPrototype* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_SETPROTOTYPEMATPARAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::RPG::Client::LiteInstancedItem::ItemPrototype*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_SETPROTOTYPEMATPARAM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GPJICOJDHFA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_GPJICOJDHFA { static constexpr ::std::uintptr_t rva = 0x17363F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPJICOJDHFA"; using Fn = Fn_GPJICOJDHFA; };
    ::System::Void GPJICOJDHFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_GPJICOJDHFA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_GPJICOJDHFA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OnDrawGizmosSelected = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnDrawGizmosSelected { static constexpr ::std::uintptr_t rva = 0x173643F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OnDrawGizmosSelected"; using Fn = Fn_OnDrawGizmosSelected; };
    ::System::Void OnDrawGizmosSelected(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FIVEDIMRENDERINGPANEL_ONDRAWGIZMOSSELECTED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FIVEDIMRENDERINGPANEL_ONDRAWGIZMOSSELECTED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimRenderingPanel) == 0x150, "FiveDimRenderingPanel size mismatch");
static_assert(offsetof(FiveDimRenderingPanel, PanelScaleTilling) == 0x18, "FiveDimRenderingPanel.PanelScaleTilling offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, _ditherAlpha) == 0x28, "FiveDimRenderingPanel._ditherAlpha offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, _useBoundsClip) == 0x2C, "FiveDimRenderingPanel._useBoundsClip offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, m_InvertBoundsClip) == 0x2D, "FiveDimRenderingPanel.m_InvertBoundsClip offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, _boundsCenter) == 0x30, "FiveDimRenderingPanel._boundsCenter offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, _boundsSize) == 0x3C, "FiveDimRenderingPanel._boundsSize offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, OverrideLight) == 0x48, "FiveDimRenderingPanel.OverrideLight offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, OverrideByCamera) == 0x49, "FiveDimRenderingPanel.OverrideByCamera offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, m_LightDir) == 0x4C, "FiveDimRenderingPanel.m_LightDir offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, _fogScale) == 0x58, "FiveDimRenderingPanel._fogScale offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, UsePrototypeExpand) == 0x5C, "FiveDimRenderingPanel.UsePrototypeExpand offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, PrototypeExpandScale) == 0x60, "FiveDimRenderingPanel.PrototypeExpandScale offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, EBILLBOENIN) == 0x68, "FiveDimRenderingPanel.EBILLBOENIN offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, BHGBOPDEKMG) == 0x70, "FiveDimRenderingPanel.BHGBOPDEKMG offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, HCIFKCELOPO) == 0x78, "FiveDimRenderingPanel.HCIFKCELOPO offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, BJBEIKLJMAH) == 0x80, "FiveDimRenderingPanel.BJBEIKLJMAH offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, CJJONHINAAE) == 0x88, "FiveDimRenderingPanel.CJJONHINAAE offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, OLLCJIHNDFI) == 0x90, "FiveDimRenderingPanel.OLLCJIHNDFI offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, NDOMNPPIALJ) == 0x98, "FiveDimRenderingPanel.NDOMNPPIALJ offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, MFMAJFBLBFI) == 0xA0, "FiveDimRenderingPanel.MFMAJFBLBFI offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, KGBFBPIODLK) == 0xA8, "FiveDimRenderingPanel.KGBFBPIODLK offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, externalDrivenRender) == 0xA9, "FiveDimRenderingPanel.externalDrivenRender offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, externalDrivenUpdate) == 0xAA, "FiveDimRenderingPanel.externalDrivenUpdate offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, panelPosDirty) == 0xAB, "FiveDimRenderingPanel.panelPosDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, clipDirty) == 0xAC, "FiveDimRenderingPanel.clipDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, lightingDirty) == 0xAD, "FiveDimRenderingPanel.lightingDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, RegisterChildWhenEnable) == 0xAE, "FiveDimRenderingPanel.RegisterChildWhenEnable offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, GOFNJPLABPI) == 0xB0, "FiveDimRenderingPanel.GOFNJPLABPI offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, panelCpuCulled) == 0xB8, "FiveDimRenderingPanel.panelCpuCulled offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, boundsCalculateCount) == 0xBC, "FiveDimRenderingPanel.boundsCalculateCount offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, instancedBoundsDirty) == 0xC0, "FiveDimRenderingPanel.instancedBoundsDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, dynamicInstancedBoundsDirty) == 0xC1, "FiveDimRenderingPanel.dynamicInstancedBoundsDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, staticInstancedBoundsDirty) == 0xC2, "FiveDimRenderingPanel.staticInstancedBoundsDirty offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, KBKFLFAFFOP) == 0xC3, "FiveDimRenderingPanel.KBKFLFAFFOP offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, CCCKNHLOICO) == 0xC4, "FiveDimRenderingPanel.CCCKNHLOICO offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, OGHNDHLKGMA) == 0xC5, "FiveDimRenderingPanel.OGHNDHLKGMA offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, ABLHIPGJBHK) == 0xC8, "FiveDimRenderingPanel.ABLHIPGJBHK offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, JEIMHEJCOOI) == 0xE0, "FiveDimRenderingPanel.JEIMHEJCOOI offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, IKEICAMDFDF) == 0xF8, "FiveDimRenderingPanel.IKEICAMDFDF offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, POMCOCJGFHF) == 0x110, "FiveDimRenderingPanel.POMCOCJGFHF offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, JCLDKIHILDK) == 0x118, "FiveDimRenderingPanel.JCLDKIHILDK offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, IKLKKLKPGFP) == 0x120, "FiveDimRenderingPanel.IKLKKLKPGFP offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, useSerializedData) == 0x128, "FiveDimRenderingPanel.useSerializedData offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, serializedPrototypes) == 0x130, "FiveDimRenderingPanel.serializedPrototypes offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, serializedInstances) == 0x138, "FiveDimRenderingPanel.serializedInstances offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, DHNHEELELLE) == 0x140, "FiveDimRenderingPanel.DHNHEELELLE offset mismatch");
static_assert(offsetof(FiveDimRenderingPanel, BHDAOCBFPOG) == 0x148, "FiveDimRenderingPanel.BHDAOCBFPOG offset mismatch");
UNITYSDK_DIAG_POP
