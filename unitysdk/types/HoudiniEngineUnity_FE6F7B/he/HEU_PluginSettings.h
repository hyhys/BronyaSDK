#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"

#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIENGINEENVFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D915600)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIENGINEENVFILEPATH_OFFSET UNITYSDK_OFFSET(0x1D9163F0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKINGENABLED_OFFSET UNITYSDK_OFFSET(0x1D916B30)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKINGENABLED_OFFSET UNITYSDK_OFFSET(0x1D916D20)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKINGTRIGGERSDOWNSTREAMCOOKS_OFFSET UNITYSDK_OFFSET(0x1D916E80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKINGTRIGGERSDOWNSTREAMCOOKS_OFFSET UNITYSDK_OFFSET(0x1D916F00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKDISABLEDGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D916F80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKDISABLEDGAMEOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D917000)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKTEMPLATEDGEOS_OFFSET UNITYSDK_OFFSET(0x1D917080)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKTEMPLATEDGEOS_OFFSET UNITYSDK_OFFSET(0x1D917100)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_PUSHUNITYTRANSFORMTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D917180)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_PUSHUNITYTRANSFORMTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D917200)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_TRANSFORMCHANGETRIGGERSCOOKS_OFFSET UNITYSDK_OFFSET(0x1D917280)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_TRANSFORMCHANGETRIGGERSCOOKS_OFFSET UNITYSDK_OFFSET(0x1D917300)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_CHILDTRANSFORMCHANGETRIGGERSCOOKS_OFFSET UNITYSDK_OFFSET(0x1D917380)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_CHILDTRANSFORMCHANGETRIGGERSCOOKS_OFFSET UNITYSDK_OFFSET(0x1D917400)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COLLISIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x1D917480)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COLLISIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x1D917500)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_RENDEREDCOLLISIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x1D917640)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_RENDEREDCOLLISIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x1D9176C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_RENDEREDCONVEXCOLLISIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x1D917800)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_RENDEREDCONVEXCOLLISIONGROUPNAME_OFFSET UNITYSDK_OFFSET(0x1D917880)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYMATERIALATTRIBNAME_OFFSET UNITYSDK_OFFSET(0x1D9179C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYMATERIALATTRIBNAME_OFFSET UNITYSDK_OFFSET(0x1D917A40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSUBMATERIALATTRIBNAME_OFFSET UNITYSDK_OFFSET(0x1D917B80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSUBMATERIALATTRIBNAME_OFFSET UNITYSDK_OFFSET(0x1D917C00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSUBMATERIALINDEXATTRIBNAME_OFFSET UNITYSDK_OFFSET(0x1D917D40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSUBMATERIALINDEXATTRIBNAME_OFFSET UNITYSDK_OFFSET(0x1D917DC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYTAGATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D917F00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYTAGATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D917F80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSTATICATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D9180C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSTATICATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D918140)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSCRIPTATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D918280)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSCRIPTATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D918300)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYLAYERATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D918440)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYLAYERATTRIBUTENAME_OFFSET UNITYSDK_OFFSET(0x1D9184C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_IMAGEGAMMA_OFFSET UNITYSDK_OFFSET(0x1D918600)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_IMAGEGAMMA_OFFSET UNITYSDK_OFFSET(0x1D918810)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_NORMALGENERATIONTHRESHOLDANGLE_OFFSET UNITYSDK_OFFSET(0x1D918970)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_NORMALGENERATIONTHRESHOLDANGLE_OFFSET UNITYSDK_OFFSET(0x1D9189F0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTLOADHDAPATH_OFFSET UNITYSDK_OFFSET(0x1D918A80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTLOADHDAPATH_OFFSET UNITYSDK_OFFSET(0x1D918B00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTLOADHIPPATH_OFFSET UNITYSDK_OFFSET(0x1D918C40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTLOADHIPPATH_OFFSET UNITYSDK_OFFSET(0x1D918CC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INSTANCEATTR_OFFSET UNITYSDK_OFFSET(0x1D918E00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INSTANCEATTR_OFFSET UNITYSDK_OFFSET(0x1D918E80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYINSTANCEATTR_OFFSET UNITYSDK_OFFSET(0x1D918FC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYINSTANCEATTR_OFFSET UNITYSDK_OFFSET(0x1D919040)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYINPUTMESHATTR_OFFSET UNITYSDK_OFFSET(0x1D919180)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYINPUTMESHATTR_OFFSET UNITYSDK_OFFSET(0x1D919200)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LINECOLOR_OFFSET UNITYSDK_OFFSET(0x1D919340)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LINECOLOR_OFFSET UNITYSDK_OFFSET(0x1D9193F0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEHYBRIDCURVEEDITING_OFFSET UNITYSDK_OFFSET(0x1D919520)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEHYBRIDCURVEEDITING_OFFSET UNITYSDK_OFFSET(0x1D9195A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_EDITORONLY_TAG_OFFSET UNITYSDK_OFFSET(0x1D919620)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_EDITORONLY_TAG_OFFSET UNITYSDK_OFFSET(0x1D9196A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HDADATA_NAME_OFFSET UNITYSDK_OFFSET(0x1D9197E0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HDADATA_NAME_OFFSET UNITYSDK_OFFSET(0x1D919860)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_MODE_OFFSET UNITYSDK_OFFSET(0x1D9199A0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_MODE_OFFSET UNITYSDK_OFFSET(0x1D919B70)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_PIPENAME_OFFSET UNITYSDK_OFFSET(0x1D919CB0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_PIPENAME_OFFSET UNITYSDK_OFFSET(0x1D919D30)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_LOCALHOST_OFFSET UNITYSDK_OFFSET(0x1D919E70)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_LOCALHOST_OFFSET UNITYSDK_OFFSET(0x1D919EF0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_PORT_OFFSET UNITYSDK_OFFSET(0x1D91A030)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_PORT_OFFSET UNITYSDK_OFFSET(0x1D91A0B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYNAME_OFFSET UNITYSDK_OFFSET(0x1D91A130)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYNAME_OFFSET UNITYSDK_OFFSET(0x1D91A1B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1D91A2F0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYBUFFERSIZE_OFFSET UNITYSDK_OFFSET(0x1D91A370)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYBUFFERTYPE_OFFSET UNITYSDK_OFFSET(0x1D91A3F0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYBUFFERTYPE_OFFSET UNITYSDK_OFFSET(0x1D91A470)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x1D91A4F0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_TIMEOUT_OFFSET UNITYSDK_OFFSET(0x1D91A570)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_AUTOCLOSE_OFFSET UNITYSDK_OFFSET(0x1D91A600)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_AUTOCLOSE_OFFSET UNITYSDK_OFFSET(0x1D91A680)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_CURVES_SHOWINSCENEVIEW_OFFSET UNITYSDK_OFFSET(0x1D91A700)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_CURVES_SHOWINSCENEVIEW_OFFSET UNITYSDK_OFFSET(0x1D91A780)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_ASSETCACHEPATH_OFFSET UNITYSDK_OFFSET(0x1D91A800)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_ASSETCACHEPATH_OFFSET UNITYSDK_OFFSET(0x1D91A880)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEFULLPATHNAMESFOROUTPUT_OFFSET UNITYSDK_OFFSET(0x1D91A9C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEFULLPATHNAMESFOROUTPUT_OFFSET UNITYSDK_OFFSET(0x1D91AA40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HENGINETOOLSSHELVES_OFFSET UNITYSDK_OFFSET(0x1D91AAC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HENGINETOOLSSHELVES_OFFSET UNITYSDK_OFFSET(0x1D91ACC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HENGINESHELFSELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x1D91AF90)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HENGINESHELFSELECTEDINDEX_OFFSET UNITYSDK_OFFSET(0x1D91B010)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTTERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D91B090)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTTERRAINMATERIAL_OFFSET UNITYSDK_OFFSET(0x1D91B110)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_TERRAINSPLATTEXTUREDEFAULT_OFFSET UNITYSDK_OFFSET(0x1D91B250)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_TERRAINSPLATTEXTUREDEFAULT_OFFSET UNITYSDK_OFFSET(0x1D91B2D0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTSTANDARDSHADER_OFFSET UNITYSDK_OFFSET(0x1D91B410)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTSTANDARDSHADER_OFFSET UNITYSDK_OFFSET(0x1D91BA40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTVERTEXCOLORSHADER_OFFSET UNITYSDK_OFFSET(0x1D91BB80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTVERTEXCOLORSHADER_OFFSET UNITYSDK_OFFSET(0x1D91BEB0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTTRANSPARENTSHADER_OFFSET UNITYSDK_OFFSET(0x1D91BFF0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTTRANSPARENTSHADER_OFFSET UNITYSDK_OFFSET(0x1D91C320)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTCURVESHADER_OFFSET UNITYSDK_OFFSET(0x1D91C460)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTCURVESHADER_OFFSET UNITYSDK_OFFSET(0x1D91C570)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SUPPORTHOUDINIBOXTYPE_OFFSET UNITYSDK_OFFSET(0x1D91C6B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SUPPORTHOUDINIBOXTYPE_OFFSET UNITYSDK_OFFSET(0x1D91C730)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SUPPORTHOUDINISPHERETYPE_OFFSET UNITYSDK_OFFSET(0x1D91C7B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SUPPORTHOUDINISPHERETYPE_OFFSET UNITYSDK_OFFSET(0x1D91C830)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SETCURRENTTHREADTOINVARIANTCULTURE_OFFSET UNITYSDK_OFFSET(0x1D91C8B0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SETCURRENTTHREADTOINVARIANTCULTURE_OFFSET UNITYSDK_OFFSET(0x1D91C930)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIDEBUGLAUNCHPATH_OFFSET UNITYSDK_OFFSET(0x1D91C9C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIDEBUGLAUNCHPATH_OFFSET UNITYSDK_OFFSET(0x1D91CCC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTEXPORTPATH_OFFSET UNITYSDK_OFFSET(0x1D91CE00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTEXPORTPATH_OFFSET UNITYSDK_OFFSET(0x1D91CE80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERLOCATION_OFFSET UNITYSDK_OFFSET(0x1D91CFC0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERLOCATION_OFFSET UNITYSDK_OFFSET(0x1D91D040)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D91D0C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERSTATE_OFFSET UNITYSDK_OFFSET(0x1D91D140)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERROOTS_OFFSET UNITYSDK_OFFSET(0x1D91D1C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERROOTS_OFFSET UNITYSDK_OFFSET(0x1D91D240)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERNAME_OFFSET UNITYSDK_OFFSET(0x1D91D2C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERNAME_OFFSET UNITYSDK_OFFSET(0x1D91D340)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKOPTIONSPLITGEOSBYGROUP_OFFSET UNITYSDK_OFFSET(0x1D91D480)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKOPTIONSPLITGEOSBYGROUP_OFFSET UNITYSDK_OFFSET(0x1D91D500)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_MAXVERTICESPERPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1D91D580)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_MAXVERTICESPERPRIMITIVE_OFFSET UNITYSDK_OFFSET(0x1D91D600)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIINSTALLPATH_OFFSET UNITYSDK_OFFSET(0x1D91D680)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIINSTALLPATH_OFFSET UNITYSDK_OFFSET(0x1D91D700)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTHOUDINIVERSION_OFFSET UNITYSDK_OFFSET(0x1D91CC40)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTHOUDINIVERSION_OFFSET UNITYSDK_OFFSET(0x1D91D840)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSIONSYNCAUTOCOOK_OFFSET UNITYSDK_OFFSET(0x1D91D980)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSIONSYNCAUTOCOOK_OFFSET UNITYSDK_OFFSET(0x1D91DA00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_WRITECOOKLOGS_OFFSET UNITYSDK_OFFSET(0x1D91DA80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_WRITECOOKLOGS_OFFSET UNITYSDK_OFFSET(0x1D91DB00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEHDRCOLOR_OFFSET UNITYSDK_OFFSET(0x1D91DB80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEHDRCOLOR_OFFSET UNITYSDK_OFFSET(0x1D91DC00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USESPECULARSHADER_OFFSET UNITYSDK_OFFSET(0x1D91B940)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USESPECULARSHADER_OFFSET UNITYSDK_OFFSET(0x1D91DC80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USELEGACYSHADERS_OFFSET UNITYSDK_OFFSET(0x1D91B9C0)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USELEGACYSHADERS_OFFSET UNITYSDK_OFFSET(0x1D91DD00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SHORTENFOLDERPATHS_OFFSET UNITYSDK_OFFSET(0x1D91DD80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SHORTENFOLDERPATHS_OFFSET UNITYSDK_OFFSET(0x1D91DE00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USELEGACYINPUTCURVES_OFFSET UNITYSDK_OFFSET(0x1D91DE80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USELEGACYINPUTCURVES_OFFSET UNITYSDK_OFFSET(0x1D91DF00)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKONMOUSEUP_OFFSET UNITYSDK_OFFSET(0x1D91DF80)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKONMOUSEUP_OFFSET UNITYSDK_OFFSET(0x1D91E000)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_EDITABLENODESTOOLSENABLED_OFFSET UNITYSDK_OFFSET(0x1D91E080)
#define HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_EDITABLENODESTOOLSENABLED_OFFSET UNITYSDK_OFFSET(0x1D91E100)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_PluginSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42072u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_get_HoudiniEngineEnvFilePath = 0x1D915600u;
    static constexpr ::std::uintptr_t kRva_set_HoudiniEngineEnvFilePath = 0x1D9163F0u;
    static constexpr ::std::uintptr_t kRva_get_CookingEnabled = 0x1D916B30u;
    static constexpr ::std::uintptr_t kRva_set_CookingEnabled = 0x1D916D20u;
    static constexpr ::std::uintptr_t kRva_get_CookingTriggersDownstreamCooks = 0x1D916E80u;
    static constexpr ::std::uintptr_t kRva_set_CookingTriggersDownstreamCooks = 0x1D916F00u;
    static constexpr ::std::uintptr_t kRva_get_CookDisabledGameObjects = 0x1D916F80u;
    static constexpr ::std::uintptr_t kRva_set_CookDisabledGameObjects = 0x1D917000u;
    static constexpr ::std::uintptr_t kRva_get_CookTemplatedGeos = 0x1D917080u;
    static constexpr ::std::uintptr_t kRva_set_CookTemplatedGeos = 0x1D917100u;
    static constexpr ::std::uintptr_t kRva_get_PushUnityTransformToHoudini = 0x1D917180u;
    static constexpr ::std::uintptr_t kRva_set_PushUnityTransformToHoudini = 0x1D917200u;
    static constexpr ::std::uintptr_t kRva_get_TransformChangeTriggersCooks = 0x1D917280u;
    static constexpr ::std::uintptr_t kRva_set_TransformChangeTriggersCooks = 0x1D917300u;
    static constexpr ::std::uintptr_t kRva_get_ChildTransformChangeTriggersCooks = 0x1D917380u;
    static constexpr ::std::uintptr_t kRva_set_ChildTransformChangeTriggersCooks = 0x1D917400u;
    static constexpr ::std::uintptr_t kRva_get_CollisionGroupName = 0x1D917480u;
    static constexpr ::std::uintptr_t kRva_set_CollisionGroupName = 0x1D917500u;
    static constexpr ::std::uintptr_t kRva_get_RenderedCollisionGroupName = 0x1D917640u;
    static constexpr ::std::uintptr_t kRva_set_RenderedCollisionGroupName = 0x1D9176C0u;
    static constexpr ::std::uintptr_t kRva_get_RenderedConvexCollisionGroupName = 0x1D917800u;
    static constexpr ::std::uintptr_t kRva_set_RenderedConvexCollisionGroupName = 0x1D917880u;
    static constexpr ::std::uintptr_t kRva_get_UnityMaterialAttribName = 0x1D9179C0u;
    static constexpr ::std::uintptr_t kRva_set_UnityMaterialAttribName = 0x1D917A40u;
    static constexpr ::std::uintptr_t kRva_get_UnitySubMaterialAttribName = 0x1D917B80u;
    static constexpr ::std::uintptr_t kRva_set_UnitySubMaterialAttribName = 0x1D917C00u;
    static constexpr ::std::uintptr_t kRva_get_UnitySubMaterialIndexAttribName = 0x1D917D40u;
    static constexpr ::std::uintptr_t kRva_set_UnitySubMaterialIndexAttribName = 0x1D917DC0u;
    static constexpr ::std::uintptr_t kRva_get_UnityTagAttributeName = 0x1D917F00u;
    static constexpr ::std::uintptr_t kRva_set_UnityTagAttributeName = 0x1D917F80u;
    static constexpr ::std::uintptr_t kRva_get_UnityStaticAttributeName = 0x1D9180C0u;
    static constexpr ::std::uintptr_t kRva_set_UnityStaticAttributeName = 0x1D918140u;
    static constexpr ::std::uintptr_t kRva_get_UnityScriptAttributeName = 0x1D918280u;
    static constexpr ::std::uintptr_t kRva_set_UnityScriptAttributeName = 0x1D918300u;
    static constexpr ::std::uintptr_t kRva_get_UnityLayerAttributeName = 0x1D918440u;
    static constexpr ::std::uintptr_t kRva_set_UnityLayerAttributeName = 0x1D9184C0u;
    static constexpr ::std::uintptr_t kRva_get_ImageGamma = 0x1D918600u;
    static constexpr ::std::uintptr_t kRva_set_ImageGamma = 0x1D918810u;
    static constexpr ::std::uintptr_t kRva_get_NormalGenerationThresholdAngle = 0x1D918970u;
    static constexpr ::std::uintptr_t kRva_set_NormalGenerationThresholdAngle = 0x1D9189F0u;
    static constexpr ::std::uintptr_t kRva_get_LastLoadHDAPath = 0x1D918A80u;
    static constexpr ::std::uintptr_t kRva_set_LastLoadHDAPath = 0x1D918B00u;
    static constexpr ::std::uintptr_t kRva_get_LastLoadHIPPath = 0x1D918C40u;
    static constexpr ::std::uintptr_t kRva_set_LastLoadHIPPath = 0x1D918CC0u;
    static constexpr ::std::uintptr_t kRva_get_InstanceAttr = 0x1D918E00u;
    static constexpr ::std::uintptr_t kRva_set_InstanceAttr = 0x1D918E80u;
    static constexpr ::std::uintptr_t kRva_get_UnityInstanceAttr = 0x1D918FC0u;
    static constexpr ::std::uintptr_t kRva_set_UnityInstanceAttr = 0x1D919040u;
    static constexpr ::std::uintptr_t kRva_get_UnityInputMeshAttr = 0x1D919180u;
    static constexpr ::std::uintptr_t kRva_set_UnityInputMeshAttr = 0x1D919200u;
    static constexpr ::std::uintptr_t kRva_get_LineColor = 0x1D919340u;
    static constexpr ::std::uintptr_t kRva_set_LineColor = 0x1D9193F0u;
    static constexpr ::std::uintptr_t kRva_get_UseHybridCurveEditing = 0x1D919520u;
    static constexpr ::std::uintptr_t kRva_set_UseHybridCurveEditing = 0x1D9195A0u;
    static constexpr ::std::uintptr_t kRva_get_EditorOnly_Tag = 0x1D919620u;
    static constexpr ::std::uintptr_t kRva_set_EditorOnly_Tag = 0x1D9196A0u;
    static constexpr ::std::uintptr_t kRva_get_HDAData_Name = 0x1D9197E0u;
    static constexpr ::std::uintptr_t kRva_set_HDAData_Name = 0x1D919860u;
    static constexpr ::std::uintptr_t kRva_get_Session_Mode = 0x1D9199A0u;
    static constexpr ::std::uintptr_t kRva_set_Session_Mode = 0x1D919B70u;
    static constexpr ::std::uintptr_t kRva_get_Session_PipeName = 0x1D919CB0u;
    static constexpr ::std::uintptr_t kRva_set_Session_PipeName = 0x1D919D30u;
    static constexpr ::std::uintptr_t kRva_get_Session_Localhost = 0x1D919E70u;
    static constexpr ::std::uintptr_t kRva_set_Session_Localhost = 0x1D919EF0u;
    static constexpr ::std::uintptr_t kRva_get_Session_Port = 0x1D91A030u;
    static constexpr ::std::uintptr_t kRva_set_Session_Port = 0x1D91A0B0u;
    static constexpr ::std::uintptr_t kRva_get_Session_SharedMemoryName = 0x1D91A130u;
    static constexpr ::std::uintptr_t kRva_set_Session_SharedMemoryName = 0x1D91A1B0u;
    static constexpr ::std::uintptr_t kRva_get_Session_SharedMemoryBufferSize = 0x1D91A2F0u;
    static constexpr ::std::uintptr_t kRva_set_Session_SharedMemoryBufferSize = 0x1D91A370u;
    static constexpr ::std::uintptr_t kRva_get_Session_SharedMemoryBufferType = 0x1D91A3F0u;
    static constexpr ::std::uintptr_t kRva_set_Session_SharedMemoryBufferType = 0x1D91A470u;
    static constexpr ::std::uintptr_t kRva_get_Session_Timeout = 0x1D91A4F0u;
    static constexpr ::std::uintptr_t kRva_set_Session_Timeout = 0x1D91A570u;
    static constexpr ::std::uintptr_t kRva_get_Session_AutoClose = 0x1D91A600u;
    static constexpr ::std::uintptr_t kRva_set_Session_AutoClose = 0x1D91A680u;
    static constexpr ::std::uintptr_t kRva_get_Curves_ShowInSceneView = 0x1D91A700u;
    static constexpr ::std::uintptr_t kRva_set_Curves_ShowInSceneView = 0x1D91A780u;
    static constexpr ::std::uintptr_t kRva_get_AssetCachePath = 0x1D91A800u;
    static constexpr ::std::uintptr_t kRva_set_AssetCachePath = 0x1D91A880u;
    static constexpr ::std::uintptr_t kRva_get_UseFullPathNamesForOutput = 0x1D91A9C0u;
    static constexpr ::std::uintptr_t kRva_set_UseFullPathNamesForOutput = 0x1D91AA40u;
    static constexpr ::std::uintptr_t kRva_get_HEngineToolsShelves = 0x1D91AAC0u;
    static constexpr ::std::uintptr_t kRva_set_HEngineToolsShelves = 0x1D91ACC0u;
    static constexpr ::std::uintptr_t kRva_get_HEngineShelfSelectedIndex = 0x1D91AF90u;
    static constexpr ::std::uintptr_t kRva_set_HEngineShelfSelectedIndex = 0x1D91B010u;
    static constexpr ::std::uintptr_t kRva_get_DefaultTerrainMaterial = 0x1D91B090u;
    static constexpr ::std::uintptr_t kRva_set_DefaultTerrainMaterial = 0x1D91B110u;
    static constexpr ::std::uintptr_t kRva_get_TerrainSplatTextureDefault = 0x1D91B250u;
    static constexpr ::std::uintptr_t kRva_set_TerrainSplatTextureDefault = 0x1D91B2D0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultStandardShader = 0x1D91B410u;
    static constexpr ::std::uintptr_t kRva_set_DefaultStandardShader = 0x1D91BA40u;
    static constexpr ::std::uintptr_t kRva_get_DefaultVertexColorShader = 0x1D91BB80u;
    static constexpr ::std::uintptr_t kRva_set_DefaultVertexColorShader = 0x1D91BEB0u;
    static constexpr ::std::uintptr_t kRva_get_DefaultTransparentShader = 0x1D91BFF0u;
    static constexpr ::std::uintptr_t kRva_set_DefaultTransparentShader = 0x1D91C320u;
    static constexpr ::std::uintptr_t kRva_get_DefaultCurveShader = 0x1D91C460u;
    static constexpr ::std::uintptr_t kRva_set_DefaultCurveShader = 0x1D91C570u;
    static constexpr ::std::uintptr_t kRva_get_SupportHoudiniBoxType = 0x1D91C6B0u;
    static constexpr ::std::uintptr_t kRva_set_SupportHoudiniBoxType = 0x1D91C730u;
    static constexpr ::std::uintptr_t kRva_get_SupportHoudiniSphereType = 0x1D91C7B0u;
    static constexpr ::std::uintptr_t kRva_set_SupportHoudiniSphereType = 0x1D91C830u;
    static constexpr ::std::uintptr_t kRva_get_SetCurrentThreadToInvariantCulture = 0x1D91C8B0u;
    static constexpr ::std::uintptr_t kRva_set_SetCurrentThreadToInvariantCulture = 0x1D91C930u;
    static constexpr ::std::uintptr_t kRva_get_HoudiniDebugLaunchPath = 0x1D91C9C0u;
    static constexpr ::std::uintptr_t kRva_set_HoudiniDebugLaunchPath = 0x1D91CCC0u;
    static constexpr ::std::uintptr_t kRva_get_LastExportPath = 0x1D91CE00u;
    static constexpr ::std::uintptr_t kRva_set_LastExportPath = 0x1D91CE80u;
    static constexpr ::std::uintptr_t kRva_get_InputSelectionFilterLocation = 0x1D91CFC0u;
    static constexpr ::std::uintptr_t kRva_set_InputSelectionFilterLocation = 0x1D91D040u;
    static constexpr ::std::uintptr_t kRva_get_InputSelectionFilterState = 0x1D91D0C0u;
    static constexpr ::std::uintptr_t kRva_set_InputSelectionFilterState = 0x1D91D140u;
    static constexpr ::std::uintptr_t kRva_get_InputSelectionFilterRoots = 0x1D91D1C0u;
    static constexpr ::std::uintptr_t kRva_set_InputSelectionFilterRoots = 0x1D91D240u;
    static constexpr ::std::uintptr_t kRva_get_InputSelectionFilterName = 0x1D91D2C0u;
    static constexpr ::std::uintptr_t kRva_set_InputSelectionFilterName = 0x1D91D340u;
    static constexpr ::std::uintptr_t kRva_get_CookOptionSplitGeosByGroup = 0x1D91D480u;
    static constexpr ::std::uintptr_t kRva_set_CookOptionSplitGeosByGroup = 0x1D91D500u;
    static constexpr ::std::uintptr_t kRva_get_MaxVerticesPerPrimitive = 0x1D91D580u;
    static constexpr ::std::uintptr_t kRva_set_MaxVerticesPerPrimitive = 0x1D91D600u;
    static constexpr ::std::uintptr_t kRva_get_HoudiniInstallPath = 0x1D91D680u;
    static constexpr ::std::uintptr_t kRva_set_HoudiniInstallPath = 0x1D91D700u;
    static constexpr ::std::uintptr_t kRva_get_LastHoudiniVersion = 0x1D91CC40u;
    static constexpr ::std::uintptr_t kRva_set_LastHoudiniVersion = 0x1D91D840u;
    static constexpr ::std::uintptr_t kRva_get_SessionSyncAutoCook = 0x1D91D980u;
    static constexpr ::std::uintptr_t kRva_set_SessionSyncAutoCook = 0x1D91DA00u;
    static constexpr ::std::uintptr_t kRva_get_WriteCookLogs = 0x1D91DA80u;
    static constexpr ::std::uintptr_t kRva_set_WriteCookLogs = 0x1D91DB00u;
    static constexpr ::std::uintptr_t kRva_get_UseHDRColor = 0x1D91DB80u;
    static constexpr ::std::uintptr_t kRva_set_UseHDRColor = 0x1D91DC00u;
    static constexpr ::std::uintptr_t kRva_get_UseSpecularShader = 0x1D91B940u;
    static constexpr ::std::uintptr_t kRva_set_UseSpecularShader = 0x1D91DC80u;
    static constexpr ::std::uintptr_t kRva_get_UseLegacyShaders = 0x1D91B9C0u;
    static constexpr ::std::uintptr_t kRva_set_UseLegacyShaders = 0x1D91DD00u;
    static constexpr ::std::uintptr_t kRva_get_ShortenFolderPaths = 0x1D91DD80u;
    static constexpr ::std::uintptr_t kRva_set_ShortenFolderPaths = 0x1D91DE00u;
    static constexpr ::std::uintptr_t kRva_get_UseLegacyInputCurves = 0x1D91DE80u;
    static constexpr ::std::uintptr_t kRva_set_UseLegacyInputCurves = 0x1D91DF00u;
    static constexpr ::std::uintptr_t kRva_get_CookOnMouseUp = 0x1D91DF80u;
    static constexpr ::std::uintptr_t kRva_set_CookOnMouseUp = 0x1D91E000u;
    static constexpr ::std::uintptr_t kRva_get_EditableNodesToolsEnabled = 0x1D91E080u;
    static constexpr ::std::uintptr_t kRva_set_EditableNodesToolsEnabled = 0x1D91E100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_PluginSettings_TypeDefinitionIndex = 42072u;
#pragma pack(push, 1)
class HEU_PluginSettings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_HoudiniEngineEnvFilePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_HoudiniEngineEnvFilePath { static constexpr ::std::uintptr_t rva = 0x1D915600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoudiniEngineEnvFilePath"; using Fn = Fn_get_HoudiniEngineEnvFilePath; };
    static ::System::String* get_HoudiniEngineEnvFilePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIENGINEENVFILEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIENGINEENVFILEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HoudiniEngineEnvFilePath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_HoudiniEngineEnvFilePath { static constexpr ::std::uintptr_t rva = 0x1D9163F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoudiniEngineEnvFilePath"; using Fn = Fn_set_HoudiniEngineEnvFilePath; };
    static ::System::Void set_HoudiniEngineEnvFilePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIENGINEENVFILEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIENGINEENVFILEPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CookingEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CookingEnabled { static constexpr ::std::uintptr_t rva = 0x1D916B30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookingEnabled"; using Fn = Fn_get_CookingEnabled; };
    static ::System::Boolean get_CookingEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKINGENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKINGENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CookingEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CookingEnabled { static constexpr ::std::uintptr_t rva = 0x1D916D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookingEnabled"; using Fn = Fn_set_CookingEnabled; };
    static ::System::Void set_CookingEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKINGENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKINGENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CookingTriggersDownstreamCooks = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CookingTriggersDownstreamCooks { static constexpr ::std::uintptr_t rva = 0x1D916E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookingTriggersDownstreamCooks"; using Fn = Fn_get_CookingTriggersDownstreamCooks; };
    static ::System::Boolean get_CookingTriggersDownstreamCooks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKINGTRIGGERSDOWNSTREAMCOOKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKINGTRIGGERSDOWNSTREAMCOOKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CookingTriggersDownstreamCooks = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CookingTriggersDownstreamCooks { static constexpr ::std::uintptr_t rva = 0x1D916F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookingTriggersDownstreamCooks"; using Fn = Fn_set_CookingTriggersDownstreamCooks; };
    static ::System::Void set_CookingTriggersDownstreamCooks(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKINGTRIGGERSDOWNSTREAMCOOKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKINGTRIGGERSDOWNSTREAMCOOKS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CookDisabledGameObjects = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CookDisabledGameObjects { static constexpr ::std::uintptr_t rva = 0x1D916F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookDisabledGameObjects"; using Fn = Fn_get_CookDisabledGameObjects; };
    static ::System::Boolean get_CookDisabledGameObjects(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKDISABLEDGAMEOBJECTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKDISABLEDGAMEOBJECTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CookDisabledGameObjects = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CookDisabledGameObjects { static constexpr ::std::uintptr_t rva = 0x1D917000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookDisabledGameObjects"; using Fn = Fn_set_CookDisabledGameObjects; };
    static ::System::Void set_CookDisabledGameObjects(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKDISABLEDGAMEOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKDISABLEDGAMEOBJECTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CookTemplatedGeos = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CookTemplatedGeos { static constexpr ::std::uintptr_t rva = 0x1D917080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookTemplatedGeos"; using Fn = Fn_get_CookTemplatedGeos; };
    static ::System::Boolean get_CookTemplatedGeos(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKTEMPLATEDGEOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKTEMPLATEDGEOS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CookTemplatedGeos = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CookTemplatedGeos { static constexpr ::std::uintptr_t rva = 0x1D917100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookTemplatedGeos"; using Fn = Fn_set_CookTemplatedGeos; };
    static ::System::Void set_CookTemplatedGeos(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKTEMPLATEDGEOS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKTEMPLATEDGEOS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_PushUnityTransformToHoudini = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_PushUnityTransformToHoudini { static constexpr ::std::uintptr_t rva = 0x1D917180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_PushUnityTransformToHoudini"; using Fn = Fn_get_PushUnityTransformToHoudini; };
    static ::System::Boolean get_PushUnityTransformToHoudini(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_PUSHUNITYTRANSFORMTOHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_PUSHUNITYTRANSFORMTOHOUDINI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_PushUnityTransformToHoudini = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_PushUnityTransformToHoudini { static constexpr ::std::uintptr_t rva = 0x1D917200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_PushUnityTransformToHoudini"; using Fn = Fn_set_PushUnityTransformToHoudini; };
    static ::System::Void set_PushUnityTransformToHoudini(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_PUSHUNITYTRANSFORMTOHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_PUSHUNITYTRANSFORMTOHOUDINI_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TransformChangeTriggersCooks = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_TransformChangeTriggersCooks { static constexpr ::std::uintptr_t rva = 0x1D917280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TransformChangeTriggersCooks"; using Fn = Fn_get_TransformChangeTriggersCooks; };
    static ::System::Boolean get_TransformChangeTriggersCooks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_TRANSFORMCHANGETRIGGERSCOOKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_TRANSFORMCHANGETRIGGERSCOOKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_TransformChangeTriggersCooks = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_TransformChangeTriggersCooks { static constexpr ::std::uintptr_t rva = 0x1D917300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TransformChangeTriggersCooks"; using Fn = Fn_set_TransformChangeTriggersCooks; };
    static ::System::Void set_TransformChangeTriggersCooks(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_TRANSFORMCHANGETRIGGERSCOOKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_TRANSFORMCHANGETRIGGERSCOOKS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ChildTransformChangeTriggersCooks = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ChildTransformChangeTriggersCooks { static constexpr ::std::uintptr_t rva = 0x1D917380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ChildTransformChangeTriggersCooks"; using Fn = Fn_get_ChildTransformChangeTriggersCooks; };
    static ::System::Boolean get_ChildTransformChangeTriggersCooks(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_CHILDTRANSFORMCHANGETRIGGERSCOOKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_CHILDTRANSFORMCHANGETRIGGERSCOOKS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ChildTransformChangeTriggersCooks = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ChildTransformChangeTriggersCooks { static constexpr ::std::uintptr_t rva = 0x1D917400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ChildTransformChangeTriggersCooks"; using Fn = Fn_set_ChildTransformChangeTriggersCooks; };
    static ::System::Void set_ChildTransformChangeTriggersCooks(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_CHILDTRANSFORMCHANGETRIGGERSCOOKS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_CHILDTRANSFORMCHANGETRIGGERSCOOKS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CollisionGroupName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_CollisionGroupName { static constexpr ::std::uintptr_t rva = 0x1D917480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CollisionGroupName"; using Fn = Fn_get_CollisionGroupName; };
    static ::System::String* get_CollisionGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COLLISIONGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COLLISIONGROUPNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CollisionGroupName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_CollisionGroupName { static constexpr ::std::uintptr_t rva = 0x1D917500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CollisionGroupName"; using Fn = Fn_set_CollisionGroupName; };
    static ::System::Void set_CollisionGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COLLISIONGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COLLISIONGROUPNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RenderedCollisionGroupName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RenderedCollisionGroupName { static constexpr ::std::uintptr_t rva = 0x1D917640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderedCollisionGroupName"; using Fn = Fn_get_RenderedCollisionGroupName; };
    static ::System::String* get_RenderedCollisionGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_RENDEREDCOLLISIONGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_RENDEREDCOLLISIONGROUPNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RenderedCollisionGroupName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_RenderedCollisionGroupName { static constexpr ::std::uintptr_t rva = 0x1D9176C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenderedCollisionGroupName"; using Fn = Fn_set_RenderedCollisionGroupName; };
    static ::System::Void set_RenderedCollisionGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_RENDEREDCOLLISIONGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_RENDEREDCOLLISIONGROUPNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_RenderedConvexCollisionGroupName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_RenderedConvexCollisionGroupName { static constexpr ::std::uintptr_t rva = 0x1D917800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RenderedConvexCollisionGroupName"; using Fn = Fn_get_RenderedConvexCollisionGroupName; };
    static ::System::String* get_RenderedConvexCollisionGroupName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_RENDEREDCONVEXCOLLISIONGROUPNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_RENDEREDCONVEXCOLLISIONGROUPNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_RenderedConvexCollisionGroupName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_RenderedConvexCollisionGroupName { static constexpr ::std::uintptr_t rva = 0x1D917880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RenderedConvexCollisionGroupName"; using Fn = Fn_set_RenderedConvexCollisionGroupName; };
    static ::System::Void set_RenderedConvexCollisionGroupName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_RENDEREDCONVEXCOLLISIONGROUPNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_RENDEREDCONVEXCOLLISIONGROUPNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityMaterialAttribName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityMaterialAttribName { static constexpr ::std::uintptr_t rva = 0x1D9179C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityMaterialAttribName"; using Fn = Fn_get_UnityMaterialAttribName; };
    static ::System::String* get_UnityMaterialAttribName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYMATERIALATTRIBNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYMATERIALATTRIBNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityMaterialAttribName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityMaterialAttribName { static constexpr ::std::uintptr_t rva = 0x1D917A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityMaterialAttribName"; using Fn = Fn_set_UnityMaterialAttribName; };
    static ::System::Void set_UnityMaterialAttribName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYMATERIALATTRIBNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYMATERIALATTRIBNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnitySubMaterialAttribName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnitySubMaterialAttribName { static constexpr ::std::uintptr_t rva = 0x1D917B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitySubMaterialAttribName"; using Fn = Fn_get_UnitySubMaterialAttribName; };
    static ::System::String* get_UnitySubMaterialAttribName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSUBMATERIALATTRIBNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSUBMATERIALATTRIBNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnitySubMaterialAttribName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnitySubMaterialAttribName { static constexpr ::std::uintptr_t rva = 0x1D917C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitySubMaterialAttribName"; using Fn = Fn_set_UnitySubMaterialAttribName; };
    static ::System::Void set_UnitySubMaterialAttribName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSUBMATERIALATTRIBNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSUBMATERIALATTRIBNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnitySubMaterialIndexAttribName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnitySubMaterialIndexAttribName { static constexpr ::std::uintptr_t rva = 0x1D917D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnitySubMaterialIndexAttribName"; using Fn = Fn_get_UnitySubMaterialIndexAttribName; };
    static ::System::String* get_UnitySubMaterialIndexAttribName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSUBMATERIALINDEXATTRIBNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSUBMATERIALINDEXATTRIBNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnitySubMaterialIndexAttribName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnitySubMaterialIndexAttribName { static constexpr ::std::uintptr_t rva = 0x1D917DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnitySubMaterialIndexAttribName"; using Fn = Fn_set_UnitySubMaterialIndexAttribName; };
    static ::System::Void set_UnitySubMaterialIndexAttribName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSUBMATERIALINDEXATTRIBNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSUBMATERIALINDEXATTRIBNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityTagAttributeName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityTagAttributeName { static constexpr ::std::uintptr_t rva = 0x1D917F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityTagAttributeName"; using Fn = Fn_get_UnityTagAttributeName; };
    static ::System::String* get_UnityTagAttributeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYTAGATTRIBUTENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYTAGATTRIBUTENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityTagAttributeName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityTagAttributeName { static constexpr ::std::uintptr_t rva = 0x1D917F80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityTagAttributeName"; using Fn = Fn_set_UnityTagAttributeName; };
    static ::System::Void set_UnityTagAttributeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYTAGATTRIBUTENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYTAGATTRIBUTENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityStaticAttributeName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityStaticAttributeName { static constexpr ::std::uintptr_t rva = 0x1D9180C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityStaticAttributeName"; using Fn = Fn_get_UnityStaticAttributeName; };
    static ::System::String* get_UnityStaticAttributeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSTATICATTRIBUTENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSTATICATTRIBUTENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityStaticAttributeName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityStaticAttributeName { static constexpr ::std::uintptr_t rva = 0x1D918140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityStaticAttributeName"; using Fn = Fn_set_UnityStaticAttributeName; };
    static ::System::Void set_UnityStaticAttributeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSTATICATTRIBUTENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSTATICATTRIBUTENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityScriptAttributeName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityScriptAttributeName { static constexpr ::std::uintptr_t rva = 0x1D918280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityScriptAttributeName"; using Fn = Fn_get_UnityScriptAttributeName; };
    static ::System::String* get_UnityScriptAttributeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSCRIPTATTRIBUTENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYSCRIPTATTRIBUTENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityScriptAttributeName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityScriptAttributeName { static constexpr ::std::uintptr_t rva = 0x1D918300u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityScriptAttributeName"; using Fn = Fn_set_UnityScriptAttributeName; };
    static ::System::Void set_UnityScriptAttributeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSCRIPTATTRIBUTENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYSCRIPTATTRIBUTENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityLayerAttributeName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityLayerAttributeName { static constexpr ::std::uintptr_t rva = 0x1D918440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityLayerAttributeName"; using Fn = Fn_get_UnityLayerAttributeName; };
    static ::System::String* get_UnityLayerAttributeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYLAYERATTRIBUTENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYLAYERATTRIBUTENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityLayerAttributeName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityLayerAttributeName { static constexpr ::std::uintptr_t rva = 0x1D9184C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityLayerAttributeName"; using Fn = Fn_set_UnityLayerAttributeName; };
    static ::System::Void set_UnityLayerAttributeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYLAYERATTRIBUTENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYLAYERATTRIBUTENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ImageGamma = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_ImageGamma { static constexpr ::std::uintptr_t rva = 0x1D918600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ImageGamma"; using Fn = Fn_get_ImageGamma; };
    static ::System::Single get_ImageGamma(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_IMAGEGAMMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_IMAGEGAMMA_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ImageGamma = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_ImageGamma { static constexpr ::std::uintptr_t rva = 0x1D918810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ImageGamma"; using Fn = Fn_set_ImageGamma; };
    static ::System::Void set_ImageGamma(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_IMAGEGAMMA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_IMAGEGAMMA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_NormalGenerationThresholdAngle = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_NormalGenerationThresholdAngle { static constexpr ::std::uintptr_t rva = 0x1D918970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_NormalGenerationThresholdAngle"; using Fn = Fn_get_NormalGenerationThresholdAngle; };
    static ::System::Single get_NormalGenerationThresholdAngle(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_NORMALGENERATIONTHRESHOLDANGLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_NORMALGENERATIONTHRESHOLDANGLE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_NormalGenerationThresholdAngle = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_NormalGenerationThresholdAngle { static constexpr ::std::uintptr_t rva = 0x1D9189F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NormalGenerationThresholdAngle"; using Fn = Fn_set_NormalGenerationThresholdAngle; };
    static ::System::Void set_NormalGenerationThresholdAngle(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_NORMALGENERATIONTHRESHOLDANGLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_NORMALGENERATIONTHRESHOLDANGLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LastLoadHDAPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LastLoadHDAPath { static constexpr ::std::uintptr_t rva = 0x1D918A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLoadHDAPath"; using Fn = Fn_get_LastLoadHDAPath; };
    static ::System::String* get_LastLoadHDAPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTLOADHDAPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTLOADHDAPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastLoadHDAPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_LastLoadHDAPath { static constexpr ::std::uintptr_t rva = 0x1D918B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLoadHDAPath"; using Fn = Fn_set_LastLoadHDAPath; };
    static ::System::Void set_LastLoadHDAPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTLOADHDAPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTLOADHDAPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LastLoadHIPPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LastLoadHIPPath { static constexpr ::std::uintptr_t rva = 0x1D918C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastLoadHIPPath"; using Fn = Fn_get_LastLoadHIPPath; };
    static ::System::String* get_LastLoadHIPPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTLOADHIPPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTLOADHIPPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastLoadHIPPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_LastLoadHIPPath { static constexpr ::std::uintptr_t rva = 0x1D918CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastLoadHIPPath"; using Fn = Fn_set_LastLoadHIPPath; };
    static ::System::Void set_LastLoadHIPPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTLOADHIPPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTLOADHIPPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InstanceAttr = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_InstanceAttr { static constexpr ::std::uintptr_t rva = 0x1D918E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InstanceAttr"; using Fn = Fn_get_InstanceAttr; };
    static ::System::String* get_InstanceAttr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INSTANCEATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INSTANCEATTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InstanceAttr = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_InstanceAttr { static constexpr ::std::uintptr_t rva = 0x1D918E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InstanceAttr"; using Fn = Fn_set_InstanceAttr; };
    static ::System::Void set_InstanceAttr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INSTANCEATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INSTANCEATTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityInstanceAttr = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityInstanceAttr { static constexpr ::std::uintptr_t rva = 0x1D918FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityInstanceAttr"; using Fn = Fn_get_UnityInstanceAttr; };
    static ::System::String* get_UnityInstanceAttr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYINSTANCEATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYINSTANCEATTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityInstanceAttr = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityInstanceAttr { static constexpr ::std::uintptr_t rva = 0x1D919040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityInstanceAttr"; using Fn = Fn_set_UnityInstanceAttr; };
    static ::System::Void set_UnityInstanceAttr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYINSTANCEATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYINSTANCEATTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UnityInputMeshAttr = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_UnityInputMeshAttr { static constexpr ::std::uintptr_t rva = 0x1D919180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UnityInputMeshAttr"; using Fn = Fn_get_UnityInputMeshAttr; };
    static ::System::String* get_UnityInputMeshAttr(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYINPUTMESHATTR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_UNITYINPUTMESHATTR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UnityInputMeshAttr = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_UnityInputMeshAttr { static constexpr ::std::uintptr_t rva = 0x1D919200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UnityInputMeshAttr"; using Fn = Fn_set_UnityInputMeshAttr; };
    static ::System::Void set_UnityInputMeshAttr(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYINPUTMESHATTR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_UNITYINPUTMESHATTR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LineColor = ::UnityEngine::Color (*)(const ::MethodInfo*);
    struct Hook_get_LineColor { static constexpr ::std::uintptr_t rva = 0x1D919340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LineColor"; using Fn = Fn_get_LineColor; };
    static ::UnityEngine::Color get_LineColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LINECOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Color (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LINECOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LineColor = ::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*);
    struct Hook_set_LineColor { static constexpr ::std::uintptr_t rva = 0x1D9193F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LineColor"; using Fn = Fn_set_LineColor; };
    static ::System::Void set_LineColor(::UnityEngine::Color a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LINECOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Color, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LINECOLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseHybridCurveEditing = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseHybridCurveEditing { static constexpr ::std::uintptr_t rva = 0x1D919520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseHybridCurveEditing"; using Fn = Fn_get_UseHybridCurveEditing; };
    static ::System::Boolean get_UseHybridCurveEditing(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEHYBRIDCURVEEDITING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEHYBRIDCURVEEDITING_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseHybridCurveEditing = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseHybridCurveEditing { static constexpr ::std::uintptr_t rva = 0x1D9195A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseHybridCurveEditing"; using Fn = Fn_set_UseHybridCurveEditing; };
    static ::System::Void set_UseHybridCurveEditing(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEHYBRIDCURVEEDITING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEHYBRIDCURVEEDITING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EditorOnly_Tag = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_EditorOnly_Tag { static constexpr ::std::uintptr_t rva = 0x1D919620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditorOnly_Tag"; using Fn = Fn_get_EditorOnly_Tag; };
    static ::System::String* get_EditorOnly_Tag(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_EDITORONLY_TAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_EDITORONLY_TAG_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EditorOnly_Tag = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_EditorOnly_Tag { static constexpr ::std::uintptr_t rva = 0x1D9196A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditorOnly_Tag"; using Fn = Fn_set_EditorOnly_Tag; };
    static ::System::Void set_EditorOnly_Tag(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_EDITORONLY_TAG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_EDITORONLY_TAG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HDAData_Name = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_HDAData_Name { static constexpr ::std::uintptr_t rva = 0x1D9197E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HDAData_Name"; using Fn = Fn_get_HDAData_Name; };
    static ::System::String* get_HDAData_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HDADATA_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HDADATA_NAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HDAData_Name = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_HDAData_Name { static constexpr ::std::uintptr_t rva = 0x1D919860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HDAData_Name"; using Fn = Fn_set_HDAData_Name; };
    static ::System::Void set_HDAData_Name(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HDADATA_NAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HDADATA_NAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_Mode = ::HoudiniEngineUnity::SessionMode (*)(const ::MethodInfo*);
    struct Hook_get_Session_Mode { static constexpr ::std::uintptr_t rva = 0x1D9199A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_Mode"; using Fn = Fn_get_Session_Mode; };
    static ::HoudiniEngineUnity::SessionMode get_Session_Mode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_MODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::SessionMode (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_MODE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_Mode = ::System::Void (*)(::HoudiniEngineUnity::SessionMode, const ::MethodInfo*);
    struct Hook_set_Session_Mode { static constexpr ::std::uintptr_t rva = 0x1D919B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_Mode"; using Fn = Fn_set_Session_Mode; };
    static ::System::Void set_Session_Mode(::HoudiniEngineUnity::SessionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_MODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::SessionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_MODE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_PipeName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Session_PipeName { static constexpr ::std::uintptr_t rva = 0x1D919CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_PipeName"; using Fn = Fn_get_Session_PipeName; };
    static ::System::String* get_Session_PipeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_PIPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_PIPENAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_PipeName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_Session_PipeName { static constexpr ::std::uintptr_t rva = 0x1D919D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_PipeName"; using Fn = Fn_set_Session_PipeName; };
    static ::System::Void set_Session_PipeName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_PIPENAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_PIPENAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_Localhost = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Session_Localhost { static constexpr ::std::uintptr_t rva = 0x1D919E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_Localhost"; using Fn = Fn_get_Session_Localhost; };
    static ::System::String* get_Session_Localhost(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_LOCALHOST_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_LOCALHOST_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_Localhost = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_Session_Localhost { static constexpr ::std::uintptr_t rva = 0x1D919EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_Localhost"; using Fn = Fn_set_Session_Localhost; };
    static ::System::Void set_Session_Localhost(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_LOCALHOST_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_LOCALHOST_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_Port = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_Session_Port { static constexpr ::std::uintptr_t rva = 0x1D91A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_Port"; using Fn = Fn_get_Session_Port; };
    static ::System::Int32 get_Session_Port(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_PORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_PORT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_Port = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_Session_Port { static constexpr ::std::uintptr_t rva = 0x1D91A0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_Port"; using Fn = Fn_set_Session_Port; };
    static ::System::Void set_Session_Port(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_PORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_PORT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_SharedMemoryName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_Session_SharedMemoryName { static constexpr ::std::uintptr_t rva = 0x1D91A130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_SharedMemoryName"; using Fn = Fn_get_Session_SharedMemoryName; };
    static ::System::String* get_Session_SharedMemoryName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_SharedMemoryName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_Session_SharedMemoryName { static constexpr ::std::uintptr_t rva = 0x1D91A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_SharedMemoryName"; using Fn = Fn_set_Session_SharedMemoryName; };
    static ::System::Void set_Session_SharedMemoryName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_SharedMemoryBufferSize = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_Session_SharedMemoryBufferSize { static constexpr ::std::uintptr_t rva = 0x1D91A2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_SharedMemoryBufferSize"; using Fn = Fn_get_Session_SharedMemoryBufferSize; };
    static ::System::Int32 get_Session_SharedMemoryBufferSize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYBUFFERSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYBUFFERSIZE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_SharedMemoryBufferSize = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_Session_SharedMemoryBufferSize { static constexpr ::std::uintptr_t rva = 0x1D91A370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_SharedMemoryBufferSize"; using Fn = Fn_set_Session_SharedMemoryBufferSize; };
    static ::System::Void set_Session_SharedMemoryBufferSize(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYBUFFERSIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYBUFFERSIZE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_SharedMemoryBufferType = ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType (*)(const ::MethodInfo*);
    struct Hook_get_Session_SharedMemoryBufferType { static constexpr ::std::uintptr_t rva = 0x1D91A3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_SharedMemoryBufferType"; using Fn = Fn_get_Session_SharedMemoryBufferType; };
    static ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType get_Session_SharedMemoryBufferType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYBUFFERTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_SHAREDMEMORYBUFFERTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_SharedMemoryBufferType = ::System::Void (*)(::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, const ::MethodInfo*);
    struct Hook_set_Session_SharedMemoryBufferType { static constexpr ::std::uintptr_t rva = 0x1D91A470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_SharedMemoryBufferType"; using Fn = Fn_set_Session_SharedMemoryBufferType; };
    static ::System::Void set_Session_SharedMemoryBufferType(::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYBUFFERTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_SHAREDMEMORYBUFFERTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_Timeout = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_get_Session_Timeout { static constexpr ::std::uintptr_t rva = 0x1D91A4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_Timeout"; using Fn = Fn_get_Session_Timeout; };
    static ::System::Single get_Session_Timeout(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_TIMEOUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_TIMEOUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_Timeout = ::System::Void (*)(::System::Single, const ::MethodInfo*);
    struct Hook_set_Session_Timeout { static constexpr ::std::uintptr_t rva = 0x1D91A570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_Timeout"; using Fn = Fn_set_Session_Timeout; };
    static ::System::Void set_Session_Timeout(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_TIMEOUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_TIMEOUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Session_AutoClose = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Session_AutoClose { static constexpr ::std::uintptr_t rva = 0x1D91A600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Session_AutoClose"; using Fn = Fn_get_Session_AutoClose; };
    static ::System::Boolean get_Session_AutoClose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_AUTOCLOSE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSION_AUTOCLOSE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Session_AutoClose = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Session_AutoClose { static constexpr ::std::uintptr_t rva = 0x1D91A680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Session_AutoClose"; using Fn = Fn_set_Session_AutoClose; };
    static ::System::Void set_Session_AutoClose(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_AUTOCLOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSION_AUTOCLOSE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_Curves_ShowInSceneView = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_Curves_ShowInSceneView { static constexpr ::std::uintptr_t rva = 0x1D91A700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Curves_ShowInSceneView"; using Fn = Fn_get_Curves_ShowInSceneView; };
    static ::System::Boolean get_Curves_ShowInSceneView(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_CURVES_SHOWINSCENEVIEW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_CURVES_SHOWINSCENEVIEW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_Curves_ShowInSceneView = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_Curves_ShowInSceneView { static constexpr ::std::uintptr_t rva = 0x1D91A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_Curves_ShowInSceneView"; using Fn = Fn_set_Curves_ShowInSceneView; };
    static ::System::Void set_Curves_ShowInSceneView(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_CURVES_SHOWINSCENEVIEW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_CURVES_SHOWINSCENEVIEW_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AssetCachePath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_AssetCachePath { static constexpr ::std::uintptr_t rva = 0x1D91A800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AssetCachePath"; using Fn = Fn_get_AssetCachePath; };
    static ::System::String* get_AssetCachePath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_ASSETCACHEPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_ASSETCACHEPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_AssetCachePath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_AssetCachePath { static constexpr ::std::uintptr_t rva = 0x1D91A880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AssetCachePath"; using Fn = Fn_set_AssetCachePath; };
    static ::System::Void set_AssetCachePath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_ASSETCACHEPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_ASSETCACHEPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseFullPathNamesForOutput = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseFullPathNamesForOutput { static constexpr ::std::uintptr_t rva = 0x1D91A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseFullPathNamesForOutput"; using Fn = Fn_get_UseFullPathNamesForOutput; };
    static ::System::Boolean get_UseFullPathNamesForOutput(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEFULLPATHNAMESFOROUTPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEFULLPATHNAMESFOROUTPUT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseFullPathNamesForOutput = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseFullPathNamesForOutput { static constexpr ::std::uintptr_t rva = 0x1D91AA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseFullPathNamesForOutput"; using Fn = Fn_set_UseFullPathNamesForOutput; };
    static ::System::Void set_UseFullPathNamesForOutput(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEFULLPATHNAMESFOROUTPUT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEFULLPATHNAMESFOROUTPUT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HEngineToolsShelves = ::Il2CppList<::System::String*>* (*)(const ::MethodInfo*);
    struct Hook_get_HEngineToolsShelves { static constexpr ::std::uintptr_t rva = 0x1D91AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HEngineToolsShelves"; using Fn = Fn_get_HEngineToolsShelves; };
    static ::Il2CppList<::System::String*>* get_HEngineToolsShelves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HENGINETOOLSSHELVES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HENGINETOOLSSHELVES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HEngineToolsShelves = ::System::Void (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*);
    struct Hook_set_HEngineToolsShelves { static constexpr ::std::uintptr_t rva = 0x1D91ACC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HEngineToolsShelves"; using Fn = Fn_set_HEngineToolsShelves; };
    static ::System::Void set_HEngineToolsShelves(::Il2CppList<::System::String*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HENGINETOOLSSHELVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HENGINETOOLSSHELVES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HEngineShelfSelectedIndex = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_HEngineShelfSelectedIndex { static constexpr ::std::uintptr_t rva = 0x1D91AF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HEngineShelfSelectedIndex"; using Fn = Fn_get_HEngineShelfSelectedIndex; };
    static ::System::Int32 get_HEngineShelfSelectedIndex(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HENGINESHELFSELECTEDINDEX_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HENGINESHELFSELECTEDINDEX_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HEngineShelfSelectedIndex = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_HEngineShelfSelectedIndex { static constexpr ::std::uintptr_t rva = 0x1D91B010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HEngineShelfSelectedIndex"; using Fn = Fn_set_HEngineShelfSelectedIndex; };
    static ::System::Void set_HEngineShelfSelectedIndex(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HENGINESHELFSELECTEDINDEX_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HENGINESHELFSELECTEDINDEX_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DefaultTerrainMaterial = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultTerrainMaterial { static constexpr ::std::uintptr_t rva = 0x1D91B090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultTerrainMaterial"; using Fn = Fn_get_DefaultTerrainMaterial; };
    static ::System::String* get_DefaultTerrainMaterial(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTTERRAINMATERIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTTERRAINMATERIAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultTerrainMaterial = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultTerrainMaterial { static constexpr ::std::uintptr_t rva = 0x1D91B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultTerrainMaterial"; using Fn = Fn_set_DefaultTerrainMaterial; };
    static ::System::Void set_DefaultTerrainMaterial(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTTERRAINMATERIAL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTTERRAINMATERIAL_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TerrainSplatTextureDefault = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_TerrainSplatTextureDefault { static constexpr ::std::uintptr_t rva = 0x1D91B250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TerrainSplatTextureDefault"; using Fn = Fn_get_TerrainSplatTextureDefault; };
    static ::System::String* get_TerrainSplatTextureDefault(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_TERRAINSPLATTEXTUREDEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_TERRAINSPLATTEXTUREDEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_TerrainSplatTextureDefault = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_TerrainSplatTextureDefault { static constexpr ::std::uintptr_t rva = 0x1D91B2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_TerrainSplatTextureDefault"; using Fn = Fn_set_TerrainSplatTextureDefault; };
    static ::System::Void set_TerrainSplatTextureDefault(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_TERRAINSPLATTEXTUREDEFAULT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_TERRAINSPLATTEXTUREDEFAULT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DefaultStandardShader = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultStandardShader { static constexpr ::std::uintptr_t rva = 0x1D91B410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultStandardShader"; using Fn = Fn_get_DefaultStandardShader; };
    static ::System::String* get_DefaultStandardShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTSTANDARDSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTSTANDARDSHADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultStandardShader = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultStandardShader { static constexpr ::std::uintptr_t rva = 0x1D91BA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultStandardShader"; using Fn = Fn_set_DefaultStandardShader; };
    static ::System::Void set_DefaultStandardShader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTSTANDARDSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTSTANDARDSHADER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DefaultVertexColorShader = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultVertexColorShader { static constexpr ::std::uintptr_t rva = 0x1D91BB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultVertexColorShader"; using Fn = Fn_get_DefaultVertexColorShader; };
    static ::System::String* get_DefaultVertexColorShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTVERTEXCOLORSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTVERTEXCOLORSHADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultVertexColorShader = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultVertexColorShader { static constexpr ::std::uintptr_t rva = 0x1D91BEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultVertexColorShader"; using Fn = Fn_set_DefaultVertexColorShader; };
    static ::System::Void set_DefaultVertexColorShader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTVERTEXCOLORSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTVERTEXCOLORSHADER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DefaultTransparentShader = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultTransparentShader { static constexpr ::std::uintptr_t rva = 0x1D91BFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultTransparentShader"; using Fn = Fn_get_DefaultTransparentShader; };
    static ::System::String* get_DefaultTransparentShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTTRANSPARENTSHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTTRANSPARENTSHADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultTransparentShader = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultTransparentShader { static constexpr ::std::uintptr_t rva = 0x1D91C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultTransparentShader"; using Fn = Fn_set_DefaultTransparentShader; };
    static ::System::Void set_DefaultTransparentShader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTTRANSPARENTSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTTRANSPARENTSHADER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DefaultCurveShader = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_DefaultCurveShader { static constexpr ::std::uintptr_t rva = 0x1D91C460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DefaultCurveShader"; using Fn = Fn_get_DefaultCurveShader; };
    static ::System::String* get_DefaultCurveShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTCURVESHADER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_DEFAULTCURVESHADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DefaultCurveShader = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_DefaultCurveShader { static constexpr ::std::uintptr_t rva = 0x1D91C570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DefaultCurveShader"; using Fn = Fn_set_DefaultCurveShader; };
    static ::System::Void set_DefaultCurveShader(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTCURVESHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_DEFAULTCURVESHADER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SupportHoudiniBoxType = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SupportHoudiniBoxType { static constexpr ::std::uintptr_t rva = 0x1D91C6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportHoudiniBoxType"; using Fn = Fn_get_SupportHoudiniBoxType; };
    static ::System::Boolean get_SupportHoudiniBoxType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SUPPORTHOUDINIBOXTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SUPPORTHOUDINIBOXTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SupportHoudiniBoxType = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SupportHoudiniBoxType { static constexpr ::std::uintptr_t rva = 0x1D91C730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportHoudiniBoxType"; using Fn = Fn_set_SupportHoudiniBoxType; };
    static ::System::Void set_SupportHoudiniBoxType(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SUPPORTHOUDINIBOXTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SUPPORTHOUDINIBOXTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SupportHoudiniSphereType = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SupportHoudiniSphereType { static constexpr ::std::uintptr_t rva = 0x1D91C7B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportHoudiniSphereType"; using Fn = Fn_get_SupportHoudiniSphereType; };
    static ::System::Boolean get_SupportHoudiniSphereType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SUPPORTHOUDINISPHERETYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SUPPORTHOUDINISPHERETYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SupportHoudiniSphereType = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SupportHoudiniSphereType { static constexpr ::std::uintptr_t rva = 0x1D91C830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SupportHoudiniSphereType"; using Fn = Fn_set_SupportHoudiniSphereType; };
    static ::System::Void set_SupportHoudiniSphereType(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SUPPORTHOUDINISPHERETYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SUPPORTHOUDINISPHERETYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SetCurrentThreadToInvariantCulture = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SetCurrentThreadToInvariantCulture { static constexpr ::std::uintptr_t rva = 0x1D91C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SetCurrentThreadToInvariantCulture"; using Fn = Fn_get_SetCurrentThreadToInvariantCulture; };
    static ::System::Boolean get_SetCurrentThreadToInvariantCulture(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SETCURRENTTHREADTOINVARIANTCULTURE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SETCURRENTTHREADTOINVARIANTCULTURE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SetCurrentThreadToInvariantCulture = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SetCurrentThreadToInvariantCulture { static constexpr ::std::uintptr_t rva = 0x1D91C930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SetCurrentThreadToInvariantCulture"; using Fn = Fn_set_SetCurrentThreadToInvariantCulture; };
    static ::System::Void set_SetCurrentThreadToInvariantCulture(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SETCURRENTTHREADTOINVARIANTCULTURE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SETCURRENTTHREADTOINVARIANTCULTURE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HoudiniDebugLaunchPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_HoudiniDebugLaunchPath { static constexpr ::std::uintptr_t rva = 0x1D91C9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoudiniDebugLaunchPath"; using Fn = Fn_get_HoudiniDebugLaunchPath; };
    static ::System::String* get_HoudiniDebugLaunchPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIDEBUGLAUNCHPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIDEBUGLAUNCHPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HoudiniDebugLaunchPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_HoudiniDebugLaunchPath { static constexpr ::std::uintptr_t rva = 0x1D91CCC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoudiniDebugLaunchPath"; using Fn = Fn_set_HoudiniDebugLaunchPath; };
    static ::System::Void set_HoudiniDebugLaunchPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIDEBUGLAUNCHPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIDEBUGLAUNCHPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LastExportPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LastExportPath { static constexpr ::std::uintptr_t rva = 0x1D91CE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastExportPath"; using Fn = Fn_get_LastExportPath; };
    static ::System::String* get_LastExportPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTEXPORTPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTEXPORTPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastExportPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_LastExportPath { static constexpr ::std::uintptr_t rva = 0x1D91CE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastExportPath"; using Fn = Fn_set_LastExportPath; };
    static ::System::Void set_LastExportPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTEXPORTPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTEXPORTPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InputSelectionFilterLocation = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_InputSelectionFilterLocation { static constexpr ::std::uintptr_t rva = 0x1D91CFC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputSelectionFilterLocation"; using Fn = Fn_get_InputSelectionFilterLocation; };
    static ::System::Int32 get_InputSelectionFilterLocation(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERLOCATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERLOCATION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InputSelectionFilterLocation = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_InputSelectionFilterLocation { static constexpr ::std::uintptr_t rva = 0x1D91D040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputSelectionFilterLocation"; using Fn = Fn_set_InputSelectionFilterLocation; };
    static ::System::Void set_InputSelectionFilterLocation(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERLOCATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERLOCATION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InputSelectionFilterState = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_InputSelectionFilterState { static constexpr ::std::uintptr_t rva = 0x1D91D0C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputSelectionFilterState"; using Fn = Fn_get_InputSelectionFilterState; };
    static ::System::Int32 get_InputSelectionFilterState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERSTATE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InputSelectionFilterState = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_InputSelectionFilterState { static constexpr ::std::uintptr_t rva = 0x1D91D140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputSelectionFilterState"; using Fn = Fn_set_InputSelectionFilterState; };
    static ::System::Void set_InputSelectionFilterState(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERSTATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InputSelectionFilterRoots = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_InputSelectionFilterRoots { static constexpr ::std::uintptr_t rva = 0x1D91D1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputSelectionFilterRoots"; using Fn = Fn_get_InputSelectionFilterRoots; };
    static ::System::Boolean get_InputSelectionFilterRoots(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERROOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERROOTS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InputSelectionFilterRoots = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_InputSelectionFilterRoots { static constexpr ::std::uintptr_t rva = 0x1D91D240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputSelectionFilterRoots"; using Fn = Fn_set_InputSelectionFilterRoots; };
    static ::System::Void set_InputSelectionFilterRoots(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERROOTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERROOTS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_InputSelectionFilterName = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_InputSelectionFilterName { static constexpr ::std::uintptr_t rva = 0x1D91D2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InputSelectionFilterName"; using Fn = Fn_get_InputSelectionFilterName; };
    static ::System::String* get_InputSelectionFilterName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_INPUTSELECTIONFILTERNAME_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_InputSelectionFilterName = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_InputSelectionFilterName { static constexpr ::std::uintptr_t rva = 0x1D91D340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_InputSelectionFilterName"; using Fn = Fn_set_InputSelectionFilterName; };
    static ::System::Void set_InputSelectionFilterName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERNAME_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_INPUTSELECTIONFILTERNAME_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CookOptionSplitGeosByGroup = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CookOptionSplitGeosByGroup { static constexpr ::std::uintptr_t rva = 0x1D91D480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookOptionSplitGeosByGroup"; using Fn = Fn_get_CookOptionSplitGeosByGroup; };
    static ::System::Boolean get_CookOptionSplitGeosByGroup(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKOPTIONSPLITGEOSBYGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKOPTIONSPLITGEOSBYGROUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CookOptionSplitGeosByGroup = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CookOptionSplitGeosByGroup { static constexpr ::std::uintptr_t rva = 0x1D91D500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookOptionSplitGeosByGroup"; using Fn = Fn_set_CookOptionSplitGeosByGroup; };
    static ::System::Void set_CookOptionSplitGeosByGroup(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKOPTIONSPLITGEOSBYGROUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKOPTIONSPLITGEOSBYGROUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MaxVerticesPerPrimitive = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_MaxVerticesPerPrimitive { static constexpr ::std::uintptr_t rva = 0x1D91D580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MaxVerticesPerPrimitive"; using Fn = Fn_get_MaxVerticesPerPrimitive; };
    static ::System::Int32 get_MaxVerticesPerPrimitive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_MAXVERTICESPERPRIMITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_MAXVERTICESPERPRIMITIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MaxVerticesPerPrimitive = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_MaxVerticesPerPrimitive { static constexpr ::std::uintptr_t rva = 0x1D91D600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MaxVerticesPerPrimitive"; using Fn = Fn_set_MaxVerticesPerPrimitive; };
    static ::System::Void set_MaxVerticesPerPrimitive(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_MAXVERTICESPERPRIMITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_MAXVERTICESPERPRIMITIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_HoudiniInstallPath = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_HoudiniInstallPath { static constexpr ::std::uintptr_t rva = 0x1D91D680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_HoudiniInstallPath"; using Fn = Fn_get_HoudiniInstallPath; };
    static ::System::String* get_HoudiniInstallPath(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIINSTALLPATH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_HOUDINIINSTALLPATH_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_HoudiniInstallPath = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_HoudiniInstallPath { static constexpr ::std::uintptr_t rva = 0x1D91D700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_HoudiniInstallPath"; using Fn = Fn_set_HoudiniInstallPath; };
    static ::System::Void set_HoudiniInstallPath(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIINSTALLPATH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_HOUDINIINSTALLPATH_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_LastHoudiniVersion = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_LastHoudiniVersion { static constexpr ::std::uintptr_t rva = 0x1D91CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastHoudiniVersion"; using Fn = Fn_get_LastHoudiniVersion; };
    static ::System::String* get_LastHoudiniVersion(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTHOUDINIVERSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_LASTHOUDINIVERSION_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LastHoudiniVersion = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_set_LastHoudiniVersion { static constexpr ::std::uintptr_t rva = 0x1D91D840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastHoudiniVersion"; using Fn = Fn_set_LastHoudiniVersion; };
    static ::System::Void set_LastHoudiniVersion(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTHOUDINIVERSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_LASTHOUDINIVERSION_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SessionSyncAutoCook = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_SessionSyncAutoCook { static constexpr ::std::uintptr_t rva = 0x1D91D980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SessionSyncAutoCook"; using Fn = Fn_get_SessionSyncAutoCook; };
    static ::System::Boolean get_SessionSyncAutoCook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSIONSYNCAUTOCOOK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SESSIONSYNCAUTOCOOK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_SessionSyncAutoCook = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_SessionSyncAutoCook { static constexpr ::std::uintptr_t rva = 0x1D91DA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_SessionSyncAutoCook"; using Fn = Fn_set_SessionSyncAutoCook; };
    static ::System::Void set_SessionSyncAutoCook(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSIONSYNCAUTOCOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SESSIONSYNCAUTOCOOK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_WriteCookLogs = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_WriteCookLogs { static constexpr ::std::uintptr_t rva = 0x1D91DA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_WriteCookLogs"; using Fn = Fn_get_WriteCookLogs; };
    static ::System::Boolean get_WriteCookLogs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_WRITECOOKLOGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_WRITECOOKLOGS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_WriteCookLogs = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_WriteCookLogs { static constexpr ::std::uintptr_t rva = 0x1D91DB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_WriteCookLogs"; using Fn = Fn_set_WriteCookLogs; };
    static ::System::Void set_WriteCookLogs(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_WRITECOOKLOGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_WRITECOOKLOGS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseHDRColor = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseHDRColor { static constexpr ::std::uintptr_t rva = 0x1D91DB80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseHDRColor"; using Fn = Fn_get_UseHDRColor; };
    static ::System::Boolean get_UseHDRColor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEHDRCOLOR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USEHDRCOLOR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseHDRColor = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseHDRColor { static constexpr ::std::uintptr_t rva = 0x1D91DC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseHDRColor"; using Fn = Fn_set_UseHDRColor; };
    static ::System::Void set_UseHDRColor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEHDRCOLOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USEHDRCOLOR_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseSpecularShader = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseSpecularShader { static constexpr ::std::uintptr_t rva = 0x1D91B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseSpecularShader"; using Fn = Fn_get_UseSpecularShader; };
    static ::System::Boolean get_UseSpecularShader(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USESPECULARSHADER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USESPECULARSHADER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseSpecularShader = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseSpecularShader { static constexpr ::std::uintptr_t rva = 0x1D91DC80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseSpecularShader"; using Fn = Fn_set_UseSpecularShader; };
    static ::System::Void set_UseSpecularShader(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USESPECULARSHADER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USESPECULARSHADER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseLegacyShaders = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseLegacyShaders { static constexpr ::std::uintptr_t rva = 0x1D91B9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseLegacyShaders"; using Fn = Fn_get_UseLegacyShaders; };
    static ::System::Boolean get_UseLegacyShaders(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USELEGACYSHADERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USELEGACYSHADERS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseLegacyShaders = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseLegacyShaders { static constexpr ::std::uintptr_t rva = 0x1D91DD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseLegacyShaders"; using Fn = Fn_set_UseLegacyShaders; };
    static ::System::Void set_UseLegacyShaders(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USELEGACYSHADERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USELEGACYSHADERS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ShortenFolderPaths = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_ShortenFolderPaths { static constexpr ::std::uintptr_t rva = 0x1D91DD80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ShortenFolderPaths"; using Fn = Fn_get_ShortenFolderPaths; };
    static ::System::Boolean get_ShortenFolderPaths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SHORTENFOLDERPATHS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_SHORTENFOLDERPATHS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ShortenFolderPaths = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShortenFolderPaths { static constexpr ::std::uintptr_t rva = 0x1D91DE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ShortenFolderPaths"; using Fn = Fn_set_ShortenFolderPaths; };
    static ::System::Void set_ShortenFolderPaths(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SHORTENFOLDERPATHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_SHORTENFOLDERPATHS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_UseLegacyInputCurves = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_UseLegacyInputCurves { static constexpr ::std::uintptr_t rva = 0x1D91DE80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UseLegacyInputCurves"; using Fn = Fn_get_UseLegacyInputCurves; };
    static ::System::Boolean get_UseLegacyInputCurves(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USELEGACYINPUTCURVES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_USELEGACYINPUTCURVES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_UseLegacyInputCurves = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UseLegacyInputCurves { static constexpr ::std::uintptr_t rva = 0x1D91DF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UseLegacyInputCurves"; using Fn = Fn_set_UseLegacyInputCurves; };
    static ::System::Void set_UseLegacyInputCurves(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USELEGACYINPUTCURVES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_USELEGACYINPUTCURVES_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CookOnMouseUp = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_CookOnMouseUp { static constexpr ::std::uintptr_t rva = 0x1D91DF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CookOnMouseUp"; using Fn = Fn_get_CookOnMouseUp; };
    static ::System::Boolean get_CookOnMouseUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKONMOUSEUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_COOKONMOUSEUP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_CookOnMouseUp = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_CookOnMouseUp { static constexpr ::std::uintptr_t rva = 0x1D91E000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_CookOnMouseUp"; using Fn = Fn_set_CookOnMouseUp; };
    static ::System::Void set_CookOnMouseUp(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKONMOUSEUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_COOKONMOUSEUP_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EditableNodesToolsEnabled = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EditableNodesToolsEnabled { static constexpr ::std::uintptr_t rva = 0x1D91E080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditableNodesToolsEnabled"; using Fn = Fn_get_EditableNodesToolsEnabled; };
    static ::System::Boolean get_EditableNodesToolsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_EDITABLENODESTOOLSENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_GET_EDITABLENODESTOOLSENABLED_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EditableNodesToolsEnabled = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EditableNodesToolsEnabled { static constexpr ::std::uintptr_t rva = 0x1D91E100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EditableNodesToolsEnabled"; using Fn = Fn_set_EditableNodesToolsEnabled; };
    static ::System::Void set_EditableNodesToolsEnabled(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_EDITABLENODESTOOLSENABLED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PLUGINSETTINGS_SET_EDITABLENODESTOOLSENABLED_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_PluginSettings) == 0x10, "HEU_PluginSettings size mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
