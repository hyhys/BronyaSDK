#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_CookOptions.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_Result.h"

#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D920A40)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_USERNOTIFIEDSESSIONINVALID_OFFSET UNITYSDK_OFFSET(0x1D9208F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_USERNOTIFIEDSESSIONINVALID_OFFSET UNITYSDK_OFFSET(0x1D920900)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_CONNECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x1D920910)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_CONNECTIONSTATE_OFFSET UNITYSDK_OFFSET(0x1D920920)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_THISSESSIONMODE_OFFSET UNITYSDK_OFFSET(0x1D920930)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_THISSESSIONMODE_OFFSET UNITYSDK_OFFSET(0x1D920940)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONERRORMSG_OFFSET UNITYSDK_OFFSET(0x1D920950)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_LOGERROROVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D920960)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_LOGERROROVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D920970)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_THROWERROROVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D920980)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_THROWERROROVERRIDE_OFFSET UNITYSDK_OFFSET(0x1D920990)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISSESSIONSYNC_OFFSET UNITYSDK_OFFSET(0x1D9209A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_LASTCALLRESULTCODE_OFFSET UNITYSDK_OFFSET(0x1D9209D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_LASTCALLRESULTCODE_OFFSET UNITYSDK_OFFSET(0x1D9209E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETREGISTEREDASSETFROMID_OFFSET UNITYSDK_OFFSET(0x1D9209F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISASSETREGISTERED_OFFSET UNITYSDK_OFFSET(0x1D920A00)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_REGISTERASSET_OFFSET UNITYSDK_OFFSET(0x1D920A10)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_UNREGISTERASSET_OFFSET UNITYSDK_OFFSET(0x1D920A20)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_REREGISTERONAWAKE_OFFSET UNITYSDK_OFFSET(0x1D920A30)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONERRORMSG_OFFSET UNITYSDK_OFFSET(0x1D920A50)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONCONNECTIONERRORMSG_OFFSET UNITYSDK_OFFSET(0x1D920A70)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETLIBRARYERRORMSG_OFFSET UNITYSDK_OFFSET(0x1D920F20)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATESESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D9210E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPROCESSSESSION_OFFSET UNITYSDK_OFFSET(0x1D9210F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTSOCKETSESSION_OFFSET UNITYSDK_OFFSET(0x1D921100)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTPIPESESSION_OFFSET UNITYSDK_OFFSET(0x1D921110)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTSHAREDMEMORYSESSION_OFFSET UNITYSDK_OFFSET(0x1D921120)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATECUSTOMSESSION_OFFSET UNITYSDK_OFFSET(0x1D921130)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTSOCKETSESSION_OFFSET UNITYSDK_OFFSET(0x1D921140)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTPIPESESSION_OFFSET UNITYSDK_OFFSET(0x1D921150)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTSHAREDMEMORYSESSION_OFFSET UNITYSDK_OFFSET(0x1D921160)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CLOSESESSION_OFFSET UNITYSDK_OFFSET(0x1D921170)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKANDCLOSEEXISTINGSESSION_OFFSET UNITYSDK_OFFSET(0x1D921180)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CLEARSESSIONINFO_OFFSET UNITYSDK_OFFSET(0x1D921190)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D9211D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONDATA_OFFSET UNITYSDK_OFFSET(0x1D9211E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONINFO_OFFSET UNITYSDK_OFFSET(0x1D9211F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISSESSIONVALID_OFFSET UNITYSDK_OFFSET(0x1D921230)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_RESTARTSESSION_OFFSET UNITYSDK_OFFSET(0x1D921240)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETLASTSESSIONERROR_OFFSET UNITYSDK_OFFSET(0x1D921250)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKVERSIONMATCH_OFFSET UNITYSDK_OFFSET(0x1D921260)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_INITIALIZESESSION_OFFSET UNITYSDK_OFFSET(0x1D921270)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_HANDLESTATUSRESULT_OFFSET UNITYSDK_OFFSET(0x1D921280)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSERVERENVSTRING_OFFSET UNITYSDK_OFFSET(0x1D921290)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSERVERENVSTRING_OFFSET UNITYSDK_OFFSET(0x1D9212A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSERVERENVVARCOUNT_OFFSET UNITYSDK_OFFSET(0x1D9212B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCALLRESULT_OFFSET UNITYSDK_OFFSET(0x1D9212C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOOKRESULT_OFFSET UNITYSDK_OFFSET(0x1D9212D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOOKSTATE_OFFSET UNITYSDK_OFFSET(0x1D9212E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTATUSSTRING_OFFSET UNITYSDK_OFFSET(0x1D9212F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSENODECOOKRESULT_OFFSET UNITYSDK_OFFSET(0x1D921330)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETENVINT_OFFSET UNITYSDK_OFFSET(0x1D921340)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONENVINT_OFFSET UNITYSDK_OFFSET(0x1D921350)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTRING_OFFSET UNITYSDK_OFFSET(0x1D921360)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTRINGBUFFERLENGTH_OFFSET UNITYSDK_OFFSET(0x1D921370)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKFORSPECIFICERRORS_OFFSET UNITYSDK_OFFSET(0x1D921380)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTIME_OFFSET UNITYSDK_OFFSET(0x1D921390)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETTIME_OFFSET UNITYSDK_OFFSET(0x1D9213A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETUSEHOUDINITIME_OFFSET UNITYSDK_OFFSET(0x1D9213B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETUSEHOUDINITIME_OFFSET UNITYSDK_OFFSET(0x1D9213C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADASSETLIBRARYFROMFILE_OFFSET UNITYSDK_OFFSET(0x1D9213D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADASSETLIBRARYFROMMEMORY_OFFSET UNITYSDK_OFFSET(0x1D9213E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATENODE_OFFSET UNITYSDK_OFFSET(0x1D9213F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_DELETENODE_OFFSET UNITYSDK_OFFSET(0x1D921400)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_COOKNODE_OFFSET UNITYSDK_OFFSET(0x1D921410)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_COOKNODEWITHOPTIONS_OFFSET UNITYSDK_OFFSET(0x1D921420)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENAMENODE_OFFSET UNITYSDK_OFFSET(0x1D921430)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTNODEINPUT_OFFSET UNITYSDK_OFFSET(0x1D921440)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_DISCONNECTNODEINPUT_OFFSET UNITYSDK_OFFSET(0x1D921450)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_QUERYNODEINPUT_OFFSET UNITYSDK_OFFSET(0x1D921460)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEINPUTNAME_OFFSET UNITYSDK_OFFSET(0x1D921470)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEOUTPUTNAME_OFFSET UNITYSDK_OFFSET(0x1D921480)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETAVAILABLEASSETCOUNT_OFFSET UNITYSDK_OFFSET(0x1D921490)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETAVAILABLEASSETS_OFFSET UNITYSDK_OFFSET(0x1D9214A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETASSETINFO_OFFSET UNITYSDK_OFFSET(0x1D9214B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEINFO_OFFSET UNITYSDK_OFFSET(0x1D9214C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEPATH_OFFSET UNITYSDK_OFFSET(0x1D9214D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISNODEVALID_OFFSET UNITYSDK_OFFSET(0x1D9214E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSECHILDNODELIST_OFFSET UNITYSDK_OFFSET(0x1D9214F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDCHILDNODELIST_OFFSET UNITYSDK_OFFSET(0x1D921500)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADHIPFILE_OFFSET UNITYSDK_OFFSET(0x1D921510)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVEHIPFILE_OFFSET UNITYSDK_OFFSET(0x1D921520)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOBJECTINFO_OFFSET UNITYSDK_OFFSET(0x1D921530)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOBJECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D921540)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETOBJECTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D921550)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSEOBJECTLIST_OFFSET UNITYSDK_OFFSET(0x1D921560)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDOBJECTLIST_OFFSET UNITYSDK_OFFSET(0x1D921570)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDOBJECTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D921580)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETDISPLAYGEOINFO_OFFSET UNITYSDK_OFFSET(0x1D921590)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOUTPUTGEOCOUNT_OFFSET UNITYSDK_OFFSET(0x1D9215A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOUTPUTGEOINFOS_OFFSET UNITYSDK_OFFSET(0x1D9215B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGEOINFO_OFFSET UNITYSDK_OFFSET(0x1D9215C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARTINFO_OFFSET UNITYSDK_OFFSET(0x1D9215D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINFO_OFFSET UNITYSDK_OFFSET(0x1D9215E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTENAMES_OFFSET UNITYSDK_OFFSET(0x1D9215F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTESTRINGDATA_OFFSET UNITYSDK_OFFSET(0x1D921600)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOATDATA_OFFSET UNITYSDK_OFFSET(0x1D921610)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOATARRAYDATA_OFFSET UNITYSDK_OFFSET(0x1D921620)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOAT64DATA_OFFSET UNITYSDK_OFFSET(0x1D921630)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINTDATA_OFFSET UNITYSDK_OFFSET(0x1D921640)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEUINT8DATA_OFFSET UNITYSDK_OFFSET(0x1D921650)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT8DATA_OFFSET UNITYSDK_OFFSET(0x1D921660)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT16DATA_OFFSET UNITYSDK_OFFSET(0x1D921670)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT64DATA_OFFSET UNITYSDK_OFFSET(0x1D921680)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPNAMES_OFFSET UNITYSDK_OFFSET(0x1D921690)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPMEMBERSHIP_OFFSET UNITYSDK_OFFSET(0x1D9216A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPCOUNTONPACKEDINSTANCEPART_OFFSET UNITYSDK_OFFSET(0x1D9216B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPNAMESONPACKEDINSTANCEPART_OFFSET UNITYSDK_OFFSET(0x1D9216D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPMEMBERSHIPONPACKEDINSTANCEPART_OFFSET UNITYSDK_OFFSET(0x1D9216E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCEDPARTIDS_OFFSET UNITYSDK_OFFSET(0x1D9216F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCERPARTTRANSFORMS_OFFSET UNITYSDK_OFFSET(0x1D921700)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCETRANSFORMSONPART_OFFSET UNITYSDK_OFFSET(0x1D921710)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCEDOBJECTIDS_OFFSET UNITYSDK_OFFSET(0x1D921720)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETFACECOUNTS_OFFSET UNITYSDK_OFFSET(0x1D921730)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETFACECOUNTS_OFFSET_2 UNITYSDK_OFFSET(0x1D921740)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVERTEXLIST_OFFSET UNITYSDK_OFFSET(0x1D921750)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETBOXINFO_OFFSET UNITYSDK_OFFSET(0x1D921760)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSPHEREINFO_OFFSET UNITYSDK_OFFSET(0x1D921770)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D921780)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVECOUNTS_OFFSET UNITYSDK_OFFSET(0x1D921790)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEORDERS_OFFSET UNITYSDK_OFFSET(0x1D9217A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEKNOTS_OFFSET UNITYSDK_OFFSET(0x1D9217B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINPUTCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D9217C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARTINFO_OFFSET UNITYSDK_OFFSET(0x1D9217D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETFACECOUNT_OFFSET UNITYSDK_OFFSET(0x1D9217E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVERTEXLIST_OFFSET UNITYSDK_OFFSET(0x1D9217F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINTDATA_OFFSET UNITYSDK_OFFSET(0x1D921800)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT8DATA_OFFSET UNITYSDK_OFFSET(0x1D921810)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT16DATA_OFFSET UNITYSDK_OFFSET(0x1D921820)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT64DATA_OFFSET UNITYSDK_OFFSET(0x1D921830)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEFLOATDATA_OFFSET UNITYSDK_OFFSET(0x1D921840)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEFLOATARRAYDATA_OFFSET UNITYSDK_OFFSET(0x1D921850)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTESTRINGDATA_OFFSET UNITYSDK_OFFSET(0x1D921860)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_ADDATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x1D921870)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_ADDGROUP_OFFSET UNITYSDK_OFFSET(0x1D921880)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_DELETEGROUP_OFFSET UNITYSDK_OFFSET(0x1D921890)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETGROUPMEMBERSHIP_OFFSET UNITYSDK_OFFSET(0x1D9218A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMMITGEO_OFFSET UNITYSDK_OFFSET(0x1D9218B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTGEO_OFFSET UNITYSDK_OFFSET(0x1D9218C0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D9218D0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVECOUNTS_OFFSET UNITYSDK_OFFSET(0x1D9218E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEORDERS_OFFSET UNITYSDK_OFFSET(0x1D9218F0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEKNOTS_OFFSET UNITYSDK_OFFSET(0x1D921900)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEINFO_OFFSET UNITYSDK_OFFSET(0x1D921910)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEPOSITIONS_OFFSET UNITYSDK_OFFSET(0x1D921920)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEPOSITIONSROTATIONSSCALES_OFFSET UNITYSDK_OFFSET(0x1D921930)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALONPART_OFFSET UNITYSDK_OFFSET(0x1D921940)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALNODEIDSONFACES_OFFSET UNITYSDK_OFFSET(0x1D921950)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALINFO_OFFSET UNITYSDK_OFFSET(0x1D921960)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETIMAGEINFO_OFFSET UNITYSDK_OFFSET(0x1D921970)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETIMAGEINFO_OFFSET UNITYSDK_OFFSET(0x1D921980)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENDERTEXTURETOIMAGE_OFFSET UNITYSDK_OFFSET(0x1D921990)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENDERCOPTOIMAGE_OFFSET UNITYSDK_OFFSET(0x1D9219A0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_EXTRACTIMAGETOMEMORY_OFFSET UNITYSDK_OFFSET(0x1D9219B0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETIMAGEPLANES_OFFSET UNITYSDK_OFFSET(0x1D9219E0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_EXTRACTIMAGETOFILE_OFFSET UNITYSDK_OFFSET(0x1D921A00)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMS_OFFSET UNITYSDK_OFFSET(0x1D921A10)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMTAGNAME_OFFSET UNITYSDK_OFFSET(0x1D921A20)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMTAGVALUE_OFFSET UNITYSDK_OFFSET(0x1D921A30)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_PARMHASTAG_OFFSET UNITYSDK_OFFSET(0x1D921A40)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMINTVALUES_OFFSET UNITYSDK_OFFSET(0x1D921A50)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMINTVALUE_OFFSET UNITYSDK_OFFSET(0x1D921A60)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMFLOATVALUES_OFFSET UNITYSDK_OFFSET(0x1D921A70)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMFLOATVALUE_OFFSET UNITYSDK_OFFSET(0x1D921A80)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMSTRINGVALUES_OFFSET UNITYSDK_OFFSET(0x1D921A90)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1D921AA0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMNODEVALUE_OFFSET UNITYSDK_OFFSET(0x1D921AB0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMCHOICEVALUES_OFFSET UNITYSDK_OFFSET(0x1D921AC0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMINTVALUES_OFFSET UNITYSDK_OFFSET(0x1D921AD0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMINTVALUE_OFFSET UNITYSDK_OFFSET(0x1D921AE0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMFLOATVALUES_OFFSET UNITYSDK_OFFSET(0x1D921AF0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMFLOATVALUE_OFFSET UNITYSDK_OFFSET(0x1D921B00)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1D921B10)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMSTRINGVALUE_OFFSET_2 UNITYSDK_OFFSET(0x1D921B20)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMNODEVALUE_OFFSET UNITYSDK_OFFSET(0x1D921B30)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_INSERTMULTIPARMINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D921B40)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_REMOVEMULTIPARMINSTANCE_OFFSET UNITYSDK_OFFSET(0x1D921B50)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMWITHTAG_OFFSET UNITYSDK_OFFSET(0x1D921B60)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTPARMTODEFAULT_OFFSET UNITYSDK_OFFSET(0x1D921B70)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTPARMTODEFAULTS_OFFSET UNITYSDK_OFFSET(0x1D921B80)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMIDFROMNAME_OFFSET UNITYSDK_OFFSET(0x1D921B90)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMSTRINGVALUE_OFFSET UNITYSDK_OFFSET(0x1D921BA0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPUTNODE_OFFSET UNITYSDK_OFFSET(0x1D921BB0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPUTCURVENODE_OFFSET UNITYSDK_OFFSET(0x1D921BC0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEHEIGHTFIELDINPUT_OFFSET UNITYSDK_OFFSET(0x1D921BD0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEHEIGHTFIELDINPUTVOLUMENODE_OFFSET UNITYSDK_OFFSET(0x1D921C00)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPRESET_OFFSET UNITYSDK_OFFSET(0x1D921C10)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPRESET_OFFSET UNITYSDK_OFFSET(0x1D921C40)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVOLUMEINFO_OFFSET UNITYSDK_OFFSET(0x1D921C50)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHEIGHTFIELDDATA_OFFSET UNITYSDK_OFFSET(0x1D921C60)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVOLUMEINFO_OFFSET UNITYSDK_OFFSET(0x1D921C70)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVOLUMETILEFLOATDATA_OFFSET UNITYSDK_OFFSET(0x1D921C80)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVOLUMEBOUNDS_OFFSET UNITYSDK_OFFSET(0x1D921CA0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETHEIGHTFIELDDATA_OFFSET UNITYSDK_OFFSET(0x1D921D10)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETACTIVECACHECOUNT_OFFSET UNITYSDK_OFFSET(0x1D921D20)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETACTIVECACHENAMES_OFFSET UNITYSDK_OFFSET(0x1D921D30)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCACHEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1D921D40)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCACHEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1D921D50)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVEGEOTOFILE_OFFSET UNITYSDK_OFFSET(0x1D921D60)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADGEOFROMFILE_OFFSET UNITYSDK_OFFSET(0x1D921D70)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVENODETOFILE_OFFSET UNITYSDK_OFFSET(0x1D921D80)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADNODEFROMFILE_OFFSET UNITYSDK_OFFSET(0x1D921D90)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGEOSIZE_OFFSET UNITYSDK_OFFSET(0x1D921DA0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHANDLEINFO_OFFSET UNITYSDK_OFFSET(0x1D921DB0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHANDLEBINDINGINFO_OFFSET UNITYSDK_OFFSET(0x1D921DC0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONVERTTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1D921DD0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTOTALCOOKCOUNT_OFFSET UNITYSDK_OFFSET(0x1D921DF0)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONSYNC_OFFSET UNITYSDK_OFFSET(0x1D921E00)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVIEWPORT_OFFSET UNITYSDK_OFFSET(0x1D921E10)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVIEWPORT_OFFSET UNITYSDK_OFFSET(0x1D921E20)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONSYNCINFO_OFFSET UNITYSDK_OFFSET(0x1D921E30)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONSYNCINFO_OFFSET UNITYSDK_OFFSET(0x1D921E40)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTIMELINEOPTIONS_OFFSET UNITYSDK_OFFSET(0x1D921E50)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETTIMELINEOPTIONS_OFFSET UNITYSDK_OFFSET(0x1D921E60)
#define HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETNODEDISPLAY_OFFSET UNITYSDK_OFFSET(0x1D921E70)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_SessionBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42215u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__sessionData = 0x10u;
    static constexpr ::std::size_t kField__sessionErrorMsg = 0x18u;
    static constexpr ::std::size_t kField_m_LastCallResultCode_k_u_BackingField = 0x20u;
    static constexpr ::std::size_t kField_m_ThrowErrorOverride_k_u_BackingField = 0x24u;
    static constexpr ::std::size_t kField_m_UserNotifiedSessionInvalid_k_u_BackingField = 0x25u;
    static constexpr ::std::size_t kField_m_LogErrorOverride_k_u_BackingField = 0x26u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D920A40u;
    static constexpr ::std::uintptr_t kRva_get_UserNotifiedSessionInvalid = 0x1D9208F0u;
    static constexpr ::std::uintptr_t kRva_set_UserNotifiedSessionInvalid = 0x1D920900u;
    static constexpr ::std::uintptr_t kRva_get_ConnectionState = 0x1D920910u;
    static constexpr ::std::uintptr_t kRva_set_ConnectionState = 0x1D920920u;
    static constexpr ::std::uintptr_t kRva_get_ThisSessionMode = 0x1D920930u;
    static constexpr ::std::uintptr_t kRva_set_ThisSessionMode = 0x1D920940u;
    static constexpr ::std::uintptr_t kRva_GetSessionErrorMsg = 0x1D920950u;
    static constexpr ::std::uintptr_t kRva_get_LogErrorOverride = 0x1D920960u;
    static constexpr ::std::uintptr_t kRva_set_LogErrorOverride = 0x1D920970u;
    static constexpr ::std::uintptr_t kRva_get_ThrowErrorOverride = 0x1D920980u;
    static constexpr ::std::uintptr_t kRva_set_ThrowErrorOverride = 0x1D920990u;
    static constexpr ::std::uintptr_t kRva_IsSessionSync = 0x1D9209A0u;
    static constexpr ::std::uintptr_t kRva_get_LastCallResultCode = 0x1D9209D0u;
    static constexpr ::std::uintptr_t kRva_set_LastCallResultCode = 0x1D9209E0u;
    static constexpr ::std::uintptr_t kRva_GetRegisteredAssetFromID = 0x1D9209F0u;
    static constexpr int kSlot_GetRegisteredAssetFromID = 4;
    static constexpr ::std::uintptr_t kRva_IsAssetRegistered = 0x1D920A00u;
    static constexpr int kSlot_IsAssetRegistered = 5;
    static constexpr ::std::uintptr_t kRva_RegisterAsset = 0x1D920A10u;
    static constexpr int kSlot_RegisterAsset = 6;
    static constexpr ::std::uintptr_t kRva_UnregisterAsset = 0x1D920A20u;
    static constexpr int kSlot_UnregisterAsset = 7;
    static constexpr ::std::uintptr_t kRva_ReregisterOnAwake = 0x1D920A30u;
    static constexpr int kSlot_ReregisterOnAwake = 8;
    static constexpr ::std::uintptr_t kRva_SetSessionErrorMsg = 0x1D920A50u;
    static constexpr int kSlot_SetSessionErrorMsg = 9;
    static constexpr ::std::uintptr_t kRva_SetSessionConnectionErrorMsg = 0x1D920A70u;
    static constexpr int kSlot_SetSessionConnectionErrorMsg = 10;
    static constexpr ::std::uintptr_t kRva_SetLibraryErrorMsg = 0x1D920F20u;
    static constexpr int kSlot_SetLibraryErrorMsg = 11;
    static constexpr ::std::uintptr_t kRva_CreateSessionData = 0x1D9210E0u;
    static constexpr int kSlot_CreateSessionData = 12;
    static constexpr ::std::uintptr_t kRva_CreateInProcessSession = 0x1D9210F0u;
    static constexpr int kSlot_CreateInProcessSession = 13;
    static constexpr ::std::uintptr_t kRva_CreateThriftSocketSession = 0x1D921100u;
    static constexpr int kSlot_CreateThriftSocketSession = 14;
    static constexpr ::std::uintptr_t kRva_CreateThriftPipeSession = 0x1D921110u;
    static constexpr int kSlot_CreateThriftPipeSession = 15;
    static constexpr ::std::uintptr_t kRva_CreateThriftSharedMemorySession = 0x1D921120u;
    static constexpr int kSlot_CreateThriftSharedMemorySession = 16;
    static constexpr ::std::uintptr_t kRva_CreateCustomSession = 0x1D921130u;
    static constexpr int kSlot_CreateCustomSession = 17;
    static constexpr ::std::uintptr_t kRva_ConnectThriftSocketSession = 0x1D921140u;
    static constexpr int kSlot_ConnectThriftSocketSession = 18;
    static constexpr ::std::uintptr_t kRva_ConnectThriftPipeSession = 0x1D921150u;
    static constexpr int kSlot_ConnectThriftPipeSession = 19;
    static constexpr ::std::uintptr_t kRva_ConnectThriftSharedMemorySession = 0x1D921160u;
    static constexpr int kSlot_ConnectThriftSharedMemorySession = 20;
    static constexpr ::std::uintptr_t kRva_CloseSession = 0x1D921170u;
    static constexpr int kSlot_CloseSession = 21;
    static constexpr ::std::uintptr_t kRva_CheckAndCloseExistingSession = 0x1D921180u;
    static constexpr int kSlot_CheckAndCloseExistingSession = 22;
    static constexpr ::std::uintptr_t kRva_ClearSessionInfo = 0x1D921190u;
    static constexpr int kSlot_ClearSessionInfo = 23;
    static constexpr ::std::uintptr_t kRva_SetSessionData = 0x1D9211D0u;
    static constexpr ::std::uintptr_t kRva_GetSessionData = 0x1D9211E0u;
    static constexpr ::std::uintptr_t kRva_GetSessionInfo = 0x1D9211F0u;
    static constexpr int kSlot_GetSessionInfo = 24;
    static constexpr ::std::uintptr_t kRva_IsSessionValid = 0x1D921230u;
    static constexpr int kSlot_IsSessionValid = 25;
    static constexpr ::std::uintptr_t kRva_RestartSession = 0x1D921240u;
    static constexpr int kSlot_RestartSession = 26;
    static constexpr ::std::uintptr_t kRva_GetLastSessionError = 0x1D921250u;
    static constexpr ::std::uintptr_t kRva_CheckVersionMatch = 0x1D921260u;
    static constexpr int kSlot_CheckVersionMatch = 27;
    static constexpr ::std::uintptr_t kRva_InitializeSession = 0x1D921270u;
    static constexpr int kSlot_InitializeSession = 28;
    static constexpr ::std::uintptr_t kRva_HandleStatusResult = 0x1D921280u;
    static constexpr int kSlot_HandleStatusResult = 29;
    static constexpr ::std::uintptr_t kRva_SetServerEnvString = 0x1D921290u;
    static constexpr int kSlot_SetServerEnvString = 30;
    static constexpr ::std::uintptr_t kRva_GetServerEnvString = 0x1D9212A0u;
    static constexpr int kSlot_GetServerEnvString = 31;
    static constexpr ::std::uintptr_t kRva_GetServerEnvVarCount = 0x1D9212B0u;
    static constexpr int kSlot_GetServerEnvVarCount = 32;
    static constexpr ::std::uintptr_t kRva_GetCallResult = 0x1D9212C0u;
    static constexpr int kSlot_GetCallResult = 33;
    static constexpr ::std::uintptr_t kRva_GetCookResult = 0x1D9212D0u;
    static constexpr int kSlot_GetCookResult = 34;
    static constexpr ::std::uintptr_t kRva_GetCookState = 0x1D9212E0u;
    static constexpr int kSlot_GetCookState = 35;
    static constexpr ::std::uintptr_t kRva_GetStatusString = 0x1D9212F0u;
    static constexpr int kSlot_GetStatusString = 36;
    static constexpr ::std::uintptr_t kRva_ComposeNodeCookResult = 0x1D921330u;
    static constexpr int kSlot_ComposeNodeCookResult = 37;
    static constexpr ::std::uintptr_t kRva_GetEnvInt = 0x1D921340u;
    static constexpr int kSlot_GetEnvInt = 38;
    static constexpr ::std::uintptr_t kRva_GetSessionEnvInt = 0x1D921350u;
    static constexpr int kSlot_GetSessionEnvInt = 39;
    static constexpr ::std::uintptr_t kRva_GetString = 0x1D921360u;
    static constexpr int kSlot_GetString = 40;
    static constexpr ::std::uintptr_t kRva_GetStringBufferLength = 0x1D921370u;
    static constexpr int kSlot_GetStringBufferLength = 41;
    static constexpr ::std::uintptr_t kRva_CheckForSpecificErrors = 0x1D921380u;
    static constexpr int kSlot_CheckForSpecificErrors = 42;
    static constexpr ::std::uintptr_t kRva_GetTime = 0x1D921390u;
    static constexpr int kSlot_GetTime = 43;
    static constexpr ::std::uintptr_t kRva_SetTime = 0x1D9213A0u;
    static constexpr int kSlot_SetTime = 44;
    static constexpr ::std::uintptr_t kRva_GetUseHoudiniTime = 0x1D9213B0u;
    static constexpr int kSlot_GetUseHoudiniTime = 45;
    static constexpr ::std::uintptr_t kRva_SetUseHoudiniTime = 0x1D9213C0u;
    static constexpr int kSlot_SetUseHoudiniTime = 46;
    static constexpr ::std::uintptr_t kRva_LoadAssetLibraryFromFile = 0x1D9213D0u;
    static constexpr int kSlot_LoadAssetLibraryFromFile = 47;
    static constexpr ::std::uintptr_t kRva_LoadAssetLibraryFromMemory = 0x1D9213E0u;
    static constexpr int kSlot_LoadAssetLibraryFromMemory = 48;
    static constexpr ::std::uintptr_t kRva_CreateNode = 0x1D9213F0u;
    static constexpr int kSlot_CreateNode = 49;
    static constexpr ::std::uintptr_t kRva_DeleteNode = 0x1D921400u;
    static constexpr int kSlot_DeleteNode = 50;
    static constexpr ::std::uintptr_t kRva_CookNode = 0x1D921410u;
    static constexpr int kSlot_CookNode = 51;
    static constexpr ::std::uintptr_t kRva_CookNodeWithOptions = 0x1D921420u;
    static constexpr int kSlot_CookNodeWithOptions = 52;
    static constexpr ::std::uintptr_t kRva_RenameNode = 0x1D921430u;
    static constexpr int kSlot_RenameNode = 53;
    static constexpr ::std::uintptr_t kRva_ConnectNodeInput = 0x1D921440u;
    static constexpr int kSlot_ConnectNodeInput = 54;
    static constexpr ::std::uintptr_t kRva_DisconnectNodeInput = 0x1D921450u;
    static constexpr int kSlot_DisconnectNodeInput = 55;
    static constexpr ::std::uintptr_t kRva_QueryNodeInput = 0x1D921460u;
    static constexpr int kSlot_QueryNodeInput = 56;
    static constexpr ::std::uintptr_t kRva_GetNodeInputName = 0x1D921470u;
    static constexpr int kSlot_GetNodeInputName = 57;
    static constexpr ::std::uintptr_t kRva_GetNodeOutputName = 0x1D921480u;
    static constexpr int kSlot_GetNodeOutputName = 58;
    static constexpr ::std::uintptr_t kRva_GetAvailableAssetCount = 0x1D921490u;
    static constexpr int kSlot_GetAvailableAssetCount = 59;
    static constexpr ::std::uintptr_t kRva_GetAvailableAssets = 0x1D9214A0u;
    static constexpr int kSlot_GetAvailableAssets = 60;
    static constexpr ::std::uintptr_t kRva_GetAssetInfo = 0x1D9214B0u;
    static constexpr int kSlot_GetAssetInfo = 61;
    static constexpr ::std::uintptr_t kRva_GetNodeInfo = 0x1D9214C0u;
    static constexpr int kSlot_GetNodeInfo = 62;
    static constexpr ::std::uintptr_t kRva_GetNodePath = 0x1D9214D0u;
    static constexpr int kSlot_GetNodePath = 63;
    static constexpr ::std::uintptr_t kRva_IsNodeValid = 0x1D9214E0u;
    static constexpr int kSlot_IsNodeValid = 64;
    static constexpr ::std::uintptr_t kRva_ComposeChildNodeList = 0x1D9214F0u;
    static constexpr int kSlot_ComposeChildNodeList = 65;
    static constexpr ::std::uintptr_t kRva_GetComposedChildNodeList = 0x1D921500u;
    static constexpr int kSlot_GetComposedChildNodeList = 66;
    static constexpr ::std::uintptr_t kRva_LoadHIPFile = 0x1D921510u;
    static constexpr int kSlot_LoadHIPFile = 67;
    static constexpr ::std::uintptr_t kRva_SaveHIPFile = 0x1D921520u;
    static constexpr int kSlot_SaveHIPFile = 68;
    static constexpr ::std::uintptr_t kRva_GetObjectInfo = 0x1D921530u;
    static constexpr int kSlot_GetObjectInfo = 69;
    static constexpr ::std::uintptr_t kRva_GetObjectTransform = 0x1D921540u;
    static constexpr int kSlot_GetObjectTransform = 70;
    static constexpr ::std::uintptr_t kRva_SetObjectTransform = 0x1D921550u;
    static constexpr int kSlot_SetObjectTransform = 71;
    static constexpr ::std::uintptr_t kRva_ComposeObjectList = 0x1D921560u;
    static constexpr int kSlot_ComposeObjectList = 72;
    static constexpr ::std::uintptr_t kRva_GetComposedObjectList = 0x1D921570u;
    static constexpr int kSlot_GetComposedObjectList = 73;
    static constexpr ::std::uintptr_t kRva_GetComposedObjectTransforms = 0x1D921580u;
    static constexpr int kSlot_GetComposedObjectTransforms = 74;
    static constexpr ::std::uintptr_t kRva_GetDisplayGeoInfo = 0x1D921590u;
    static constexpr int kSlot_GetDisplayGeoInfo = 75;
    static constexpr ::std::uintptr_t kRva_GetOutputGeoCount = 0x1D9215A0u;
    static constexpr int kSlot_GetOutputGeoCount = 76;
    static constexpr ::std::uintptr_t kRva_GetOutputGeoInfos = 0x1D9215B0u;
    static constexpr int kSlot_GetOutputGeoInfos = 77;
    static constexpr ::std::uintptr_t kRva_GetGeoInfo = 0x1D9215C0u;
    static constexpr int kSlot_GetGeoInfo = 78;
    static constexpr ::std::uintptr_t kRva_GetPartInfo = 0x1D9215D0u;
    static constexpr int kSlot_GetPartInfo = 79;
    static constexpr ::std::uintptr_t kRva_GetAttributeInfo = 0x1D9215E0u;
    static constexpr int kSlot_GetAttributeInfo = 80;
    static constexpr ::std::uintptr_t kRva_GetAttributeNames = 0x1D9215F0u;
    static constexpr int kSlot_GetAttributeNames = 81;
    static constexpr ::std::uintptr_t kRva_GetAttributeStringData = 0x1D921600u;
    static constexpr int kSlot_GetAttributeStringData = 82;
    static constexpr ::std::uintptr_t kRva_GetAttributeFloatData = 0x1D921610u;
    static constexpr int kSlot_GetAttributeFloatData = 83;
    static constexpr ::std::uintptr_t kRva_GetAttributeFloatArrayData = 0x1D921620u;
    static constexpr int kSlot_GetAttributeFloatArrayData = 84;
    static constexpr ::std::uintptr_t kRva_GetAttributeFloat64Data = 0x1D921630u;
    static constexpr int kSlot_GetAttributeFloat64Data = 85;
    static constexpr ::std::uintptr_t kRva_GetAttributeIntData = 0x1D921640u;
    static constexpr int kSlot_GetAttributeIntData = 86;
    static constexpr ::std::uintptr_t kRva_GetAttributeUInt8Data = 0x1D921650u;
    static constexpr int kSlot_GetAttributeUInt8Data = 87;
    static constexpr ::std::uintptr_t kRva_GetAttributeInt8Data = 0x1D921660u;
    static constexpr int kSlot_GetAttributeInt8Data = 88;
    static constexpr ::std::uintptr_t kRva_GetAttributeInt16Data = 0x1D921670u;
    static constexpr int kSlot_GetAttributeInt16Data = 89;
    static constexpr ::std::uintptr_t kRva_GetAttributeInt64Data = 0x1D921680u;
    static constexpr int kSlot_GetAttributeInt64Data = 90;
    static constexpr ::std::uintptr_t kRva_GetGroupNames = 0x1D921690u;
    static constexpr int kSlot_GetGroupNames = 91;
    static constexpr ::std::uintptr_t kRva_GetGroupMembership = 0x1D9216A0u;
    static constexpr int kSlot_GetGroupMembership = 92;
    static constexpr ::std::uintptr_t kRva_GetGroupCountOnPackedInstancePart = 0x1D9216B0u;
    static constexpr int kSlot_GetGroupCountOnPackedInstancePart = 93;
    static constexpr ::std::uintptr_t kRva_GetGroupNamesOnPackedInstancePart = 0x1D9216D0u;
    static constexpr int kSlot_GetGroupNamesOnPackedInstancePart = 94;
    static constexpr ::std::uintptr_t kRva_GetGroupMembershipOnPackedInstancePart = 0x1D9216E0u;
    static constexpr int kSlot_GetGroupMembershipOnPackedInstancePart = 95;
    static constexpr ::std::uintptr_t kRva_GetInstancedPartIds = 0x1D9216F0u;
    static constexpr int kSlot_GetInstancedPartIds = 96;
    static constexpr ::std::uintptr_t kRva_GetInstancerPartTransforms = 0x1D921700u;
    static constexpr int kSlot_GetInstancerPartTransforms = 97;
    static constexpr ::std::uintptr_t kRva_GetInstanceTransformsOnPart = 0x1D921710u;
    static constexpr int kSlot_GetInstanceTransformsOnPart = 98;
    static constexpr ::std::uintptr_t kRva_GetInstancedObjectIds = 0x1D921720u;
    static constexpr int kSlot_GetInstancedObjectIds = 99;
    static constexpr ::std::uintptr_t kRva_GetFaceCounts = 0x1D921730u;
    static constexpr int kSlot_GetFaceCounts = 100;
    static constexpr ::std::uintptr_t kRva_GetFaceCounts_2 = 0x1D921740u;
    static constexpr int kSlot_GetFaceCounts_2 = 101;
    static constexpr ::std::uintptr_t kRva_GetVertexList = 0x1D921750u;
    static constexpr int kSlot_GetVertexList = 102;
    static constexpr ::std::uintptr_t kRva_GetBoxInfo = 0x1D921760u;
    static constexpr int kSlot_GetBoxInfo = 103;
    static constexpr ::std::uintptr_t kRva_GetSphereInfo = 0x1D921770u;
    static constexpr int kSlot_GetSphereInfo = 104;
    static constexpr ::std::uintptr_t kRva_GetCurveInfo = 0x1D921780u;
    static constexpr int kSlot_GetCurveInfo = 105;
    static constexpr ::std::uintptr_t kRva_GetCurveCounts = 0x1D921790u;
    static constexpr int kSlot_GetCurveCounts = 106;
    static constexpr ::std::uintptr_t kRva_GetCurveOrders = 0x1D9217A0u;
    static constexpr int kSlot_GetCurveOrders = 107;
    static constexpr ::std::uintptr_t kRva_GetCurveKnots = 0x1D9217B0u;
    static constexpr int kSlot_GetCurveKnots = 108;
    static constexpr ::std::uintptr_t kRva_GetInputCurveInfo = 0x1D9217C0u;
    static constexpr int kSlot_GetInputCurveInfo = 109;
    static constexpr ::std::uintptr_t kRva_SetPartInfo = 0x1D9217D0u;
    static constexpr int kSlot_SetPartInfo = 110;
    static constexpr ::std::uintptr_t kRva_SetFaceCount = 0x1D9217E0u;
    static constexpr int kSlot_SetFaceCount = 111;
    static constexpr ::std::uintptr_t kRva_SetVertexList = 0x1D9217F0u;
    static constexpr int kSlot_SetVertexList = 112;
    static constexpr ::std::uintptr_t kRva_SetAttributeIntData = 0x1D921800u;
    static constexpr int kSlot_SetAttributeIntData = 113;
    static constexpr ::std::uintptr_t kRva_SetAttributeInt8Data = 0x1D921810u;
    static constexpr int kSlot_SetAttributeInt8Data = 114;
    static constexpr ::std::uintptr_t kRva_SetAttributeInt16Data = 0x1D921820u;
    static constexpr int kSlot_SetAttributeInt16Data = 115;
    static constexpr ::std::uintptr_t kRva_SetAttributeInt64Data = 0x1D921830u;
    static constexpr int kSlot_SetAttributeInt64Data = 116;
    static constexpr ::std::uintptr_t kRva_SetAttributeFloatData = 0x1D921840u;
    static constexpr int kSlot_SetAttributeFloatData = 117;
    static constexpr ::std::uintptr_t kRva_SetAttributeFloatArrayData = 0x1D921850u;
    static constexpr int kSlot_SetAttributeFloatArrayData = 118;
    static constexpr ::std::uintptr_t kRva_SetAttributeStringData = 0x1D921860u;
    static constexpr int kSlot_SetAttributeStringData = 119;
    static constexpr ::std::uintptr_t kRva_AddAttribute = 0x1D921870u;
    static constexpr int kSlot_AddAttribute = 120;
    static constexpr ::std::uintptr_t kRva_AddGroup = 0x1D921880u;
    static constexpr int kSlot_AddGroup = 121;
    static constexpr ::std::uintptr_t kRva_DeleteGroup = 0x1D921890u;
    static constexpr int kSlot_DeleteGroup = 122;
    static constexpr ::std::uintptr_t kRva_SetGroupMembership = 0x1D9218A0u;
    static constexpr int kSlot_SetGroupMembership = 123;
    static constexpr ::std::uintptr_t kRva_CommitGeo = 0x1D9218B0u;
    static constexpr int kSlot_CommitGeo = 124;
    static constexpr ::std::uintptr_t kRva_RevertGeo = 0x1D9218C0u;
    static constexpr int kSlot_RevertGeo = 125;
    static constexpr ::std::uintptr_t kRva_SetCurveInfo = 0x1D9218D0u;
    static constexpr int kSlot_SetCurveInfo = 126;
    static constexpr ::std::uintptr_t kRva_SetCurveCounts = 0x1D9218E0u;
    static constexpr int kSlot_SetCurveCounts = 127;
    static constexpr ::std::uintptr_t kRva_SetCurveOrders = 0x1D9218F0u;
    static constexpr int kSlot_SetCurveOrders = 128;
    static constexpr ::std::uintptr_t kRva_SetCurveKnots = 0x1D921900u;
    static constexpr int kSlot_SetCurveKnots = 129;
    static constexpr ::std::uintptr_t kRva_SetInputCurveInfo = 0x1D921910u;
    static constexpr int kSlot_SetInputCurveInfo = 130;
    static constexpr ::std::uintptr_t kRva_SetInputCurvePositions = 0x1D921920u;
    static constexpr int kSlot_SetInputCurvePositions = 131;
    static constexpr ::std::uintptr_t kRva_SetInputCurvePositionsRotationsScales = 0x1D921930u;
    static constexpr int kSlot_SetInputCurvePositionsRotationsScales = 132;
    static constexpr ::std::uintptr_t kRva_GetMaterialOnPart = 0x1D921940u;
    static constexpr int kSlot_GetMaterialOnPart = 133;
    static constexpr ::std::uintptr_t kRva_GetMaterialNodeIDsOnFaces = 0x1D921950u;
    static constexpr int kSlot_GetMaterialNodeIDsOnFaces = 134;
    static constexpr ::std::uintptr_t kRva_GetMaterialInfo = 0x1D921960u;
    static constexpr int kSlot_GetMaterialInfo = 135;
    static constexpr ::std::uintptr_t kRva_GetImageInfo = 0x1D921970u;
    static constexpr int kSlot_GetImageInfo = 136;
    static constexpr ::std::uintptr_t kRva_SetImageInfo = 0x1D921980u;
    static constexpr int kSlot_SetImageInfo = 137;
    static constexpr ::std::uintptr_t kRva_RenderTextureToImage = 0x1D921990u;
    static constexpr int kSlot_RenderTextureToImage = 138;
    static constexpr ::std::uintptr_t kRva_RenderCOPToImage = 0x1D9219A0u;
    static constexpr int kSlot_RenderCOPToImage = 139;
    static constexpr ::std::uintptr_t kRva_ExtractImageToMemory = 0x1D9219B0u;
    static constexpr int kSlot_ExtractImageToMemory = 140;
    static constexpr ::std::uintptr_t kRva_GetImagePlanes = 0x1D9219E0u;
    static constexpr int kSlot_GetImagePlanes = 141;
    static constexpr ::std::uintptr_t kRva_ExtractImageToFile = 0x1D921A00u;
    static constexpr int kSlot_ExtractImageToFile = 142;
    static constexpr ::std::uintptr_t kRva_GetParams = 0x1D921A10u;
    static constexpr int kSlot_GetParams = 143;
    static constexpr ::std::uintptr_t kRva_GetParmTagName = 0x1D921A20u;
    static constexpr int kSlot_GetParmTagName = 144;
    static constexpr ::std::uintptr_t kRva_GetParmTagValue = 0x1D921A30u;
    static constexpr int kSlot_GetParmTagValue = 145;
    static constexpr ::std::uintptr_t kRva_ParmHasTag = 0x1D921A40u;
    static constexpr int kSlot_ParmHasTag = 146;
    static constexpr ::std::uintptr_t kRva_GetParamIntValues = 0x1D921A50u;
    static constexpr int kSlot_GetParamIntValues = 147;
    static constexpr ::std::uintptr_t kRva_GetParamIntValue = 0x1D921A60u;
    static constexpr int kSlot_GetParamIntValue = 148;
    static constexpr ::std::uintptr_t kRva_GetParamFloatValues = 0x1D921A70u;
    static constexpr int kSlot_GetParamFloatValues = 149;
    static constexpr ::std::uintptr_t kRva_GetParamFloatValue = 0x1D921A80u;
    static constexpr int kSlot_GetParamFloatValue = 150;
    static constexpr ::std::uintptr_t kRva_GetParamStringValues = 0x1D921A90u;
    static constexpr int kSlot_GetParamStringValues = 151;
    static constexpr ::std::uintptr_t kRva_GetParamStringValue = 0x1D921AA0u;
    static constexpr int kSlot_GetParamStringValue = 152;
    static constexpr ::std::uintptr_t kRva_GetParamNodeValue = 0x1D921AB0u;
    static constexpr int kSlot_GetParamNodeValue = 153;
    static constexpr ::std::uintptr_t kRva_GetParamChoiceValues = 0x1D921AC0u;
    static constexpr int kSlot_GetParamChoiceValues = 154;
    static constexpr ::std::uintptr_t kRva_SetParamIntValues = 0x1D921AD0u;
    static constexpr int kSlot_SetParamIntValues = 155;
    static constexpr ::std::uintptr_t kRva_SetParamIntValue = 0x1D921AE0u;
    static constexpr int kSlot_SetParamIntValue = 156;
    static constexpr ::std::uintptr_t kRva_SetParamFloatValues = 0x1D921AF0u;
    static constexpr int kSlot_SetParamFloatValues = 157;
    static constexpr ::std::uintptr_t kRva_SetParamFloatValue = 0x1D921B00u;
    static constexpr int kSlot_SetParamFloatValue = 158;
    static constexpr ::std::uintptr_t kRva_SetParamStringValue = 0x1D921B10u;
    static constexpr int kSlot_SetParamStringValue = 159;
    static constexpr ::std::uintptr_t kRva_SetParamStringValue_2 = 0x1D921B20u;
    static constexpr int kSlot_SetParamStringValue_2 = 160;
    static constexpr ::std::uintptr_t kRva_SetParamNodeValue = 0x1D921B30u;
    static constexpr int kSlot_SetParamNodeValue = 161;
    static constexpr ::std::uintptr_t kRva_InsertMultiparmInstance = 0x1D921B40u;
    static constexpr int kSlot_InsertMultiparmInstance = 162;
    static constexpr ::std::uintptr_t kRva_RemoveMultiParmInstance = 0x1D921B50u;
    static constexpr int kSlot_RemoveMultiParmInstance = 163;
    static constexpr ::std::uintptr_t kRva_GetParmWithTag = 0x1D921B60u;
    static constexpr int kSlot_GetParmWithTag = 164;
    static constexpr ::std::uintptr_t kRva_RevertParmToDefault = 0x1D921B70u;
    static constexpr int kSlot_RevertParmToDefault = 165;
    static constexpr ::std::uintptr_t kRva_RevertParmToDefaults = 0x1D921B80u;
    static constexpr int kSlot_RevertParmToDefaults = 166;
    static constexpr ::std::uintptr_t kRva_GetParmIDFromName = 0x1D921B90u;
    static constexpr int kSlot_GetParmIDFromName = 167;
    static constexpr ::std::uintptr_t kRva_GetParmStringValue = 0x1D921BA0u;
    static constexpr int kSlot_GetParmStringValue = 168;
    static constexpr ::std::uintptr_t kRva_CreateInputNode = 0x1D921BB0u;
    static constexpr int kSlot_CreateInputNode = 169;
    static constexpr ::std::uintptr_t kRva_CreateInputCurveNode = 0x1D921BC0u;
    static constexpr int kSlot_CreateInputCurveNode = 170;
    static constexpr ::std::uintptr_t kRva_CreateHeightFieldInput = 0x1D921BD0u;
    static constexpr int kSlot_CreateHeightFieldInput = 171;
    static constexpr ::std::uintptr_t kRva_CreateHeightfieldInputVolumeNode = 0x1D921C00u;
    static constexpr int kSlot_CreateHeightfieldInputVolumeNode = 172;
    static constexpr ::std::uintptr_t kRva_GetPreset = 0x1D921C10u;
    static constexpr int kSlot_GetPreset = 173;
    static constexpr ::std::uintptr_t kRva_SetPreset = 0x1D921C40u;
    static constexpr int kSlot_SetPreset = 174;
    static constexpr ::std::uintptr_t kRva_GetVolumeInfo = 0x1D921C50u;
    static constexpr int kSlot_GetVolumeInfo = 175;
    static constexpr ::std::uintptr_t kRva_GetHeightFieldData = 0x1D921C60u;
    static constexpr int kSlot_GetHeightFieldData = 176;
    static constexpr ::std::uintptr_t kRva_SetVolumeInfo = 0x1D921C70u;
    static constexpr int kSlot_SetVolumeInfo = 177;
    static constexpr ::std::uintptr_t kRva_SetVolumeTileFloatData = 0x1D921C80u;
    static constexpr int kSlot_SetVolumeTileFloatData = 178;
    static constexpr ::std::uintptr_t kRva_GetVolumeBounds = 0x1D921CA0u;
    static constexpr int kSlot_GetVolumeBounds = 179;
    static constexpr ::std::uintptr_t kRva_SetHeightFieldData = 0x1D921D10u;
    static constexpr int kSlot_SetHeightFieldData = 180;
    static constexpr ::std::uintptr_t kRva_GetActiveCacheCount = 0x1D921D20u;
    static constexpr int kSlot_GetActiveCacheCount = 181;
    static constexpr ::std::uintptr_t kRva_GetActiveCacheNames = 0x1D921D30u;
    static constexpr int kSlot_GetActiveCacheNames = 182;
    static constexpr ::std::uintptr_t kRva_GetCacheProperty = 0x1D921D40u;
    static constexpr int kSlot_GetCacheProperty = 183;
    static constexpr ::std::uintptr_t kRva_SetCacheProperty = 0x1D921D50u;
    static constexpr int kSlot_SetCacheProperty = 184;
    static constexpr ::std::uintptr_t kRva_SaveGeoToFile = 0x1D921D60u;
    static constexpr int kSlot_SaveGeoToFile = 185;
    static constexpr ::std::uintptr_t kRva_LoadGeoFromFile = 0x1D921D70u;
    static constexpr int kSlot_LoadGeoFromFile = 186;
    static constexpr ::std::uintptr_t kRva_SaveNodeToFile = 0x1D921D80u;
    static constexpr int kSlot_SaveNodeToFile = 187;
    static constexpr ::std::uintptr_t kRva_LoadNodeFromFile = 0x1D921D90u;
    static constexpr int kSlot_LoadNodeFromFile = 188;
    static constexpr ::std::uintptr_t kRva_GetGeoSize = 0x1D921DA0u;
    static constexpr int kSlot_GetGeoSize = 189;
    static constexpr ::std::uintptr_t kRva_GetHandleInfo = 0x1D921DB0u;
    static constexpr int kSlot_GetHandleInfo = 190;
    static constexpr ::std::uintptr_t kRva_GetHandleBindingInfo = 0x1D921DC0u;
    static constexpr int kSlot_GetHandleBindingInfo = 191;
    static constexpr ::std::uintptr_t kRva_ConvertTransform = 0x1D921DD0u;
    static constexpr int kSlot_ConvertTransform = 192;
    static constexpr ::std::uintptr_t kRva_GetTotalCookCount = 0x1D921DF0u;
    static constexpr int kSlot_GetTotalCookCount = 193;
    static constexpr ::std::uintptr_t kRva_SetSessionSync = 0x1D921E00u;
    static constexpr int kSlot_SetSessionSync = 194;
    static constexpr ::std::uintptr_t kRva_GetViewport = 0x1D921E10u;
    static constexpr int kSlot_GetViewport = 195;
    static constexpr ::std::uintptr_t kRva_SetViewport = 0x1D921E20u;
    static constexpr int kSlot_SetViewport = 196;
    static constexpr ::std::uintptr_t kRva_GetSessionSyncInfo = 0x1D921E30u;
    static constexpr int kSlot_GetSessionSyncInfo = 197;
    static constexpr ::std::uintptr_t kRva_SetSessionSyncInfo = 0x1D921E40u;
    static constexpr int kSlot_SetSessionSyncInfo = 198;
    static constexpr ::std::uintptr_t kRva_GetTimelineOptions = 0x1D921E50u;
    static constexpr int kSlot_GetTimelineOptions = 199;
    static constexpr ::std::uintptr_t kRva_SetTimelineOptions = 0x1D921E60u;
    static constexpr int kSlot_SetTimelineOptions = 200;
    static constexpr ::std::uintptr_t kRva_SetNodeDisplay = 0x1D921E70u;
    static constexpr int kSlot_SetNodeDisplay = 201;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_SessionBase_TypeDefinitionIndex = 42215u;
#pragma pack(push, 1)
class HEU_SessionBase : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_SessionData* _sessionData; // 0x10
    ::System::String* _sessionErrorMsg; // 0x18
    ::HoudiniEngineUnity::HAPI_Result m_LastCallResultCode_k_u_BackingField; // 0x20
    ::System::Boolean m_ThrowErrorOverride_k_u_BackingField; // 0x24
    ::System::Boolean m_UserNotifiedSessionInvalid_k_u_BackingField; // 0x25
    ::System::Boolean m_LogErrorOverride_k_u_BackingField; // 0x26
    ::std::uint8_t _tail_pad_0x27[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D920A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_UserNotifiedSessionInvalid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_UserNotifiedSessionInvalid { static constexpr ::std::uintptr_t rva = 0x1D9208F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_UserNotifiedSessionInvalid"; using Fn = Fn_get_UserNotifiedSessionInvalid; };
    ::System::Boolean get_UserNotifiedSessionInvalid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_USERNOTIFIEDSESSIONINVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_USERNOTIFIEDSESSIONINVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_UserNotifiedSessionInvalid = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_UserNotifiedSessionInvalid { static constexpr ::std::uintptr_t rva = 0x1D920900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_UserNotifiedSessionInvalid"; using Fn = Fn_set_UserNotifiedSessionInvalid; };
    ::System::Void set_UserNotifiedSessionInvalid(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_USERNOTIFIEDSESSIONINVALID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_USERNOTIFIEDSESSIONINVALID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ConnectionState = ::HoudiniEngineUnity::SessionConnectionState (*)(void*, const ::MethodInfo*);
    struct Hook_get_ConnectionState { static constexpr ::std::uintptr_t rva = 0x1D920910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ConnectionState"; using Fn = Fn_get_ConnectionState; };
    ::HoudiniEngineUnity::SessionConnectionState get_ConnectionState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_CONNECTIONSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::SessionConnectionState (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_CONNECTIONSTATE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ConnectionState = ::System::Void (*)(void*, ::HoudiniEngineUnity::SessionConnectionState, const ::MethodInfo*);
    struct Hook_set_ConnectionState { static constexpr ::std::uintptr_t rva = 0x1D920920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ConnectionState"; using Fn = Fn_set_ConnectionState; };
    ::System::Void set_ConnectionState(::HoudiniEngineUnity::SessionConnectionState a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_CONNECTIONSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::SessionConnectionState, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_CONNECTIONSTATE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThisSessionMode = ::HoudiniEngineUnity::SessionMode (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThisSessionMode { static constexpr ::std::uintptr_t rva = 0x1D920930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThisSessionMode"; using Fn = Fn_get_ThisSessionMode; };
    ::HoudiniEngineUnity::SessionMode get_ThisSessionMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_THISSESSIONMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::SessionMode (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_THISSESSIONMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThisSessionMode = ::System::Void (*)(void*, ::HoudiniEngineUnity::SessionMode, const ::MethodInfo*);
    struct Hook_set_ThisSessionMode { static constexpr ::std::uintptr_t rva = 0x1D920940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThisSessionMode"; using Fn = Fn_set_ThisSessionMode; };
    ::System::Void set_ThisSessionMode(::HoudiniEngineUnity::SessionMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_THISSESSIONMODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::SessionMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_THISSESSIONMODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSessionErrorMsg = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSessionErrorMsg { static constexpr ::std::uintptr_t rva = 0x1D920950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionErrorMsg"; using Fn = Fn_GetSessionErrorMsg; };
    ::System::String* GetSessionErrorMsg(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONERRORMSG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONERRORMSG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LogErrorOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_LogErrorOverride { static constexpr ::std::uintptr_t rva = 0x1D920960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LogErrorOverride"; using Fn = Fn_get_LogErrorOverride; };
    ::System::Boolean get_LogErrorOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_LOGERROROVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_LOGERROROVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LogErrorOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_LogErrorOverride { static constexpr ::std::uintptr_t rva = 0x1D920970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LogErrorOverride"; using Fn = Fn_set_LogErrorOverride; };
    ::System::Void set_LogErrorOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_LOGERROROVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_LOGERROROVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThrowErrorOverride = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThrowErrorOverride { static constexpr ::std::uintptr_t rva = 0x1D920980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThrowErrorOverride"; using Fn = Fn_get_ThrowErrorOverride; };
    ::System::Boolean get_ThrowErrorOverride(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_THROWERROROVERRIDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_THROWERROROVERRIDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_ThrowErrorOverride = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ThrowErrorOverride { static constexpr ::std::uintptr_t rva = 0x1D920990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ThrowErrorOverride"; using Fn = Fn_set_ThrowErrorOverride; };
    ::System::Void set_ThrowErrorOverride(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_THROWERROROVERRIDE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_THROWERROROVERRIDE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsSessionSync = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSessionSync { static constexpr ::std::uintptr_t rva = 0x1D9209A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsSessionSync"; using Fn = Fn_IsSessionSync; };
    ::System::Boolean IsSessionSync(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISSESSIONSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISSESSIONSYNC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_LastCallResultCode = ::HoudiniEngineUnity::HAPI_Result (*)(void*, const ::MethodInfo*);
    struct Hook_get_LastCallResultCode { static constexpr ::std::uintptr_t rva = 0x1D9209D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LastCallResultCode"; using Fn = Fn_get_LastCallResultCode; };
    ::HoudiniEngineUnity::HAPI_Result get_LastCallResultCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_LASTCALLRESULTCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HAPI_Result (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GET_LASTCALLRESULTCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_LastCallResultCode = ::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_Result, const ::MethodInfo*);
    struct Hook_set_LastCallResultCode { static constexpr ::std::uintptr_t rva = 0x1D9209E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LastCallResultCode"; using Fn = Fn_set_LastCallResultCode; };
    ::System::Void set_LastCallResultCode(::HoudiniEngineUnity::HAPI_Result a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_LASTCALLRESULTCODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HAPI_Result, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SET_LASTCALLRESULTCODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetRegisteredAssetFromID = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetRegisteredAssetFromID { static constexpr ::std::uintptr_t rva = 0x1D9209F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "GetRegisteredAssetFromID"; using Fn = Fn_GetRegisteredAssetFromID; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* GetRegisteredAssetFromID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETREGISTEREDASSETFROMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETREGISTEREDASSETFROMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_GetRegisteredAssetFromID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_IsAssetRegistered = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_IsAssetRegistered { static constexpr ::std::uintptr_t rva = 0x1D920A00u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IsAssetRegistered"; using Fn = Fn_IsAssetRegistered; };
    ::System::Boolean IsAssetRegistered(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISASSETREGISTERED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISASSETREGISTERED_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsAssetRegistered(::HoudiniEngineUnity::HEU_HoudiniAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_RegisterAsset = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_RegisterAsset { static constexpr ::std::uintptr_t rva = 0x1D920A10u; static constexpr int slot = 6; static constexpr ::std::string_view name = "RegisterAsset"; using Fn = Fn_RegisterAsset; };
    ::System::Void RegisterAsset(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_REGISTERASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_REGISTERASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RegisterAsset(::HoudiniEngineUnity::HEU_HoudiniAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_UnregisterAsset = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_UnregisterAsset { static constexpr ::std::uintptr_t rva = 0x1D920A20u; static constexpr int slot = 7; static constexpr ::std::string_view name = "UnregisterAsset"; using Fn = Fn_UnregisterAsset; };
    ::System::Void UnregisterAsset(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_UNREGISTERASSET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_UNREGISTERASSET_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_UnregisterAsset(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_ReregisterOnAwake = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_ReregisterOnAwake { static constexpr ::std::uintptr_t rva = 0x1D920A30u; static constexpr int slot = 8; static constexpr ::std::string_view name = "ReregisterOnAwake"; using Fn = Fn_ReregisterOnAwake; };
    ::System::Void ReregisterOnAwake(::HoudiniEngineUnity::HEU_HoudiniAsset* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_REREGISTERONAWAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_REREGISTERONAWAKE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ReregisterOnAwake(::HoudiniEngineUnity::HEU_HoudiniAsset* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_SetSessionErrorMsg = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSessionErrorMsg { static constexpr ::std::uintptr_t rva = 0x1D920A50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "SetSessionErrorMsg"; using Fn = Fn_SetSessionErrorMsg; };
    ::System::Void SetSessionErrorMsg(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONERRORMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONERRORMSG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSessionErrorMsg(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1, a2);
    }
    using Fn_SetSessionConnectionErrorMsg = ::System::Void (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_Result, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSessionConnectionErrorMsg { static constexpr ::std::uintptr_t rva = 0x1D920A70u; static constexpr int slot = 10; static constexpr ::std::string_view name = "SetSessionConnectionErrorMsg"; using Fn = Fn_SetSessionConnectionErrorMsg; };
    ::System::Void SetSessionConnectionErrorMsg(::System::String* a1, ::HoudiniEngineUnity::HAPI_Result a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONCONNECTIONERRORMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_Result, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONCONNECTIONERRORMSG_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Void CallVirtual_SetSessionConnectionErrorMsg(::System::String* a1, ::HoudiniEngineUnity::HAPI_Result a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10, a1, a2, a3, a4);
    }
    using Fn_SetLibraryErrorMsg = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetLibraryErrorMsg { static constexpr ::std::uintptr_t rva = 0x1D920F20u; static constexpr int slot = 11; static constexpr ::std::string_view name = "SetLibraryErrorMsg"; using Fn = Fn_SetLibraryErrorMsg; };
    ::System::Void SetLibraryErrorMsg(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETLIBRARYERRORMSG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETLIBRARYERRORMSG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetLibraryErrorMsg(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_CreateSessionData = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateSessionData { static constexpr ::std::uintptr_t rva = 0x1D9210E0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "CreateSessionData"; using Fn = Fn_CreateSessionData; };
    ::System::Boolean CreateSessionData(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATESESSIONDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATESESSIONDATA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateSessionData(::System::Boolean a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 12, a1, a2);
    }
    using Fn_CreateInProcessSession = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateInProcessSession { static constexpr ::std::uintptr_t rva = 0x1D9210F0u; static constexpr int slot = 13; static constexpr ::std::string_view name = "CreateInProcessSession"; using Fn = Fn_CreateInProcessSession; };
    ::System::Boolean CreateInProcessSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPROCESSSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPROCESSSESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateInProcessSession(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_CreateThriftSocketSession = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateThriftSocketSession { static constexpr ::std::uintptr_t rva = 0x1D921100u; static constexpr int slot = 14; static constexpr ::std::string_view name = "CreateThriftSocketSession"; using Fn = Fn_CreateThriftSocketSession; };
    ::System::Boolean CreateThriftSocketSession(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTSOCKETSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTSOCKETSESSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateThriftSocketSession(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 14, a1, a2, a3, a4, a5, a6);
    }
    using Fn_CreateThriftPipeSession = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateThriftPipeSession { static constexpr ::std::uintptr_t rva = 0x1D921110u; static constexpr int slot = 15; static constexpr ::std::string_view name = "CreateThriftPipeSession"; using Fn = Fn_CreateThriftPipeSession; };
    ::System::Boolean CreateThriftPipeSession(::System::Boolean a1, ::System::String* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTPIPESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTPIPESESSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateThriftPipeSession(::System::Boolean a1, ::System::String* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15, a1, a2, a3, a4, a5);
    }
    using Fn_CreateThriftSharedMemorySession = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateThriftSharedMemorySession { static constexpr ::std::uintptr_t rva = 0x1D921120u; static constexpr int slot = 16; static constexpr ::std::string_view name = "CreateThriftSharedMemorySession"; using Fn = Fn_CreateThriftSharedMemorySession; };
    ::System::Boolean CreateThriftSharedMemorySession(::System::Boolean a1, ::System::String* a2, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Single a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTSHAREDMEMORYSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATETHRIFTSHAREDMEMORYSESSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateThriftSharedMemorySession(::System::Boolean a1, ::System::String* a2, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Single a6, ::System::Boolean a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_CreateCustomSession = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateCustomSession { static constexpr ::std::uintptr_t rva = 0x1D921130u; static constexpr int slot = 17; static constexpr ::std::string_view name = "CreateCustomSession"; using Fn = Fn_CreateCustomSession; };
    ::System::Boolean CreateCustomSession(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATECUSTOMSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATECUSTOMSESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateCustomSession(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_ConnectThriftSocketSession = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectThriftSocketSession { static constexpr ::std::uintptr_t rva = 0x1D921140u; static constexpr int slot = 18; static constexpr ::std::string_view name = "ConnectThriftSocketSession"; using Fn = Fn_ConnectThriftSocketSession; };
    ::System::Boolean ConnectThriftSocketSession(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTSOCKETSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTSOCKETSESSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ConnectThriftSocketSession(::System::Boolean a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Single a5, ::System::Boolean a6, ::System::Boolean a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_ConnectThriftPipeSession = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectThriftPipeSession { static constexpr ::std::uintptr_t rva = 0x1D921150u; static constexpr int slot = 19; static constexpr ::std::string_view name = "ConnectThriftPipeSession"; using Fn = Fn_ConnectThriftPipeSession; };
    ::System::Boolean ConnectThriftPipeSession(::System::Boolean a1, ::System::String* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTPIPESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTPIPESESSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ConnectThriftPipeSession(::System::Boolean a1, ::System::String* a2, ::System::Boolean a3, ::System::Single a4, ::System::Boolean a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3, a4, a5, a6);
    }
    using Fn_ConnectThriftSharedMemorySession = ::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ConnectThriftSharedMemorySession { static constexpr ::std::uintptr_t rva = 0x1D921160u; static constexpr int slot = 20; static constexpr ::std::string_view name = "ConnectThriftSharedMemorySession"; using Fn = Fn_ConnectThriftSharedMemorySession; };
    ::System::Boolean ConnectThriftSharedMemorySession(::System::Boolean a1, ::System::String* a2, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTSHAREDMEMORYSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::String*, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType, ::System::Int32, ::System::Boolean, ::System::Single, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTTHRIFTSHAREDMEMORYSESSION_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ConnectThriftSharedMemorySession(::System::Boolean a1, ::System::String* a2, ::HoudiniEngineUnity::HAPI_ThriftSharedMemoryBufferType a3, ::System::Int32 a4, ::System::Boolean a5, ::System::Single a6, ::System::Boolean a7, ::System::Boolean a8) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_CloseSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CloseSession { static constexpr ::std::uintptr_t rva = 0x1D921170u; static constexpr int slot = 21; static constexpr ::std::string_view name = "CloseSession"; using Fn = Fn_CloseSession; };
    ::System::Boolean CloseSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CLOSESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CLOSESESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CloseSession() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21);
    }
    using Fn_CheckAndCloseExistingSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckAndCloseExistingSession { static constexpr ::std::uintptr_t rva = 0x1D921180u; static constexpr int slot = 22; static constexpr ::std::string_view name = "CheckAndCloseExistingSession"; using Fn = Fn_CheckAndCloseExistingSession; };
    ::System::Boolean CheckAndCloseExistingSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKANDCLOSEEXISTINGSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKANDCLOSEEXISTINGSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckAndCloseExistingSession() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22);
    }
    using Fn_ClearSessionInfo = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ClearSessionInfo { static constexpr ::std::uintptr_t rva = 0x1D921190u; static constexpr int slot = 23; static constexpr ::std::string_view name = "ClearSessionInfo"; using Fn = Fn_ClearSessionInfo; };
    ::System::Void ClearSessionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CLEARSESSIONINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CLEARSESSIONINFO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_ClearSessionInfo() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 23);
    }
    using Fn_SetSessionData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionData*, const ::MethodInfo*);
    struct Hook_SetSessionData { static constexpr ::std::uintptr_t rva = 0x1D9211D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetSessionData"; using Fn = Fn_SetSessionData; };
    ::System::Void SetSessionData(::HoudiniEngineUnity::HEU_SessionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSessionData = ::HoudiniEngineUnity::HEU_SessionData* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSessionData { static constexpr ::std::uintptr_t rva = 0x1D9211E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSessionData"; using Fn = Fn_GetSessionData; };
    ::HoudiniEngineUnity::HEU_SessionData* GetSessionData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionData* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetSessionInfo = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSessionInfo { static constexpr ::std::uintptr_t rva = 0x1D9211F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetSessionInfo"; using Fn = Fn_GetSessionInfo; };
    ::System::String* GetSessionInfo(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONINFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONINFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetSessionInfo() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IsSessionValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsSessionValid { static constexpr ::std::uintptr_t rva = 0x1D921230u; static constexpr int slot = 25; static constexpr ::std::string_view name = "IsSessionValid"; using Fn = Fn_IsSessionValid; };
    ::System::Boolean IsSessionValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISSESSIONVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISSESSIONVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsSessionValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25);
    }
    using Fn_RestartSession = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_RestartSession { static constexpr ::std::uintptr_t rva = 0x1D921240u; static constexpr int slot = 26; static constexpr ::std::string_view name = "RestartSession"; using Fn = Fn_RestartSession; };
    ::System::Boolean RestartSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_RESTARTSESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_RESTARTSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RestartSession() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26);
    }
    using Fn_GetLastSessionError = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetLastSessionError { static constexpr ::std::uintptr_t rva = 0x1D921250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLastSessionError"; using Fn = Fn_GetLastSessionError; };
    ::System::String* GetLastSessionError(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETLASTSESSIONERROR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETLASTSESSIONERROR_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_CheckVersionMatch = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_CheckVersionMatch { static constexpr ::std::uintptr_t rva = 0x1D921260u; static constexpr int slot = 27; static constexpr ::std::string_view name = "CheckVersionMatch"; using Fn = Fn_CheckVersionMatch; };
    ::System::Boolean CheckVersionMatch(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKVERSIONMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKVERSIONMATCH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CheckVersionMatch() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27);
    }
    using Fn_InitializeSession = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionData*, const ::MethodInfo*);
    struct Hook_InitializeSession { static constexpr ::std::uintptr_t rva = 0x1D921270u; static constexpr int slot = 28; static constexpr ::std::string_view name = "InitializeSession"; using Fn = Fn_InitializeSession; };
    ::System::Boolean InitializeSession(::HoudiniEngineUnity::HEU_SessionData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_INITIALIZESESSION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_INITIALIZESESSION_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InitializeSession(::HoudiniEngineUnity::HEU_SessionData* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28, a1);
    }
    using Fn_HandleStatusResult = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Result, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_HandleStatusResult { static constexpr ::std::uintptr_t rva = 0x1D921280u; static constexpr int slot = 29; static constexpr ::std::string_view name = "HandleStatusResult"; using Fn = Fn_HandleStatusResult; };
    ::System::Boolean HandleStatusResult(::HoudiniEngineUnity::HAPI_Result a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_HANDLESTATUSRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Result, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_HANDLESTATUSRESULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HandleStatusResult(::HoudiniEngineUnity::HAPI_Result a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_SetServerEnvString = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_SetServerEnvString { static constexpr ::std::uintptr_t rva = 0x1D921290u; static constexpr int slot = 30; static constexpr ::std::string_view name = "SetServerEnvString"; using Fn = Fn_SetServerEnvString; };
    ::System::Void SetServerEnvString(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSERVERENVSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSERVERENVSTRING_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_SetServerEnvString(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2);
    }
    using Fn_GetServerEnvString = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_GetServerEnvString { static constexpr ::std::uintptr_t rva = 0x1D9212A0u; static constexpr int slot = 31; static constexpr ::std::string_view name = "GetServerEnvString"; using Fn = Fn_GetServerEnvString; };
    ::System::Boolean GetServerEnvString(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSERVERENVSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSERVERENVSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetServerEnvString(::System::String* a1, ::System::String** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2);
    }
    using Fn_GetServerEnvVarCount = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetServerEnvVarCount { static constexpr ::std::uintptr_t rva = 0x1D9212B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetServerEnvVarCount"; using Fn = Fn_GetServerEnvVarCount; };
    ::System::Boolean GetServerEnvVarCount(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSERVERENVVARCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSERVERENVVARCOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetServerEnvVarCount(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1);
    }
    using Fn_GetCallResult = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Result*, const ::MethodInfo*);
    struct Hook_GetCallResult { static constexpr ::std::uintptr_t rva = 0x1D9212C0u; static constexpr int slot = 33; static constexpr ::std::string_view name = "GetCallResult"; using Fn = Fn_GetCallResult; };
    ::System::Boolean GetCallResult(::HoudiniEngineUnity::HAPI_Result* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCALLRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Result*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCALLRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCallResult(::HoudiniEngineUnity::HAPI_Result* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1);
    }
    using Fn_GetCookResult = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Result*, const ::MethodInfo*);
    struct Hook_GetCookResult { static constexpr ::std::uintptr_t rva = 0x1D9212D0u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetCookResult"; using Fn = Fn_GetCookResult; };
    ::System::Boolean GetCookResult(::HoudiniEngineUnity::HAPI_Result* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOOKRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Result*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOOKRESULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCookResult(::HoudiniEngineUnity::HAPI_Result* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34, a1);
    }
    using Fn_GetCookState = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_State*, const ::MethodInfo*);
    struct Hook_GetCookState { static constexpr ::std::uintptr_t rva = 0x1D9212E0u; static constexpr int slot = 35; static constexpr ::std::string_view name = "GetCookState"; using Fn = Fn_GetCookState; };
    ::System::Boolean GetCookState(::HoudiniEngineUnity::HAPI_State* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOOKSTATE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_State*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOOKSTATE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCookState(::HoudiniEngineUnity::HAPI_State* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35, a1);
    }
    using Fn_GetStatusString = ::System::String* (*)(void*, ::HoudiniEngineUnity::HAPI_StatusType, ::HoudiniEngineUnity::HAPI_StatusVerbosity, const ::MethodInfo*);
    struct Hook_GetStatusString { static constexpr ::std::uintptr_t rva = 0x1D9212F0u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetStatusString"; using Fn = Fn_GetStatusString; };
    ::System::String* GetStatusString(::HoudiniEngineUnity::HAPI_StatusType a1, ::HoudiniEngineUnity::HAPI_StatusVerbosity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTATUSSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::HoudiniEngineUnity::HAPI_StatusType, ::HoudiniEngineUnity::HAPI_StatusVerbosity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTATUSSTRING_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_GetStatusString(::HoudiniEngineUnity::HAPI_StatusType a1, ::HoudiniEngineUnity::HAPI_StatusVerbosity a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2);
    }
    using Fn_ComposeNodeCookResult = ::System::String* (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_StatusVerbosity, const ::MethodInfo*);
    struct Hook_ComposeNodeCookResult { static constexpr ::std::uintptr_t rva = 0x1D921330u; static constexpr int slot = 37; static constexpr ::std::string_view name = "ComposeNodeCookResult"; using Fn = Fn_ComposeNodeCookResult; };
    ::System::String* ComposeNodeCookResult(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_StatusVerbosity a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSENODECOOKRESULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_StatusVerbosity, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSENODECOOKRESULT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_ComposeNodeCookResult(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_StatusVerbosity a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2);
    }
    using Fn_GetEnvInt = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_EnvIntType, const ::MethodInfo*);
    struct Hook_GetEnvInt { static constexpr ::std::uintptr_t rva = 0x1D921340u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetEnvInt"; using Fn = Fn_GetEnvInt; };
    ::System::Int32 GetEnvInt(::HoudiniEngineUnity::HAPI_EnvIntType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETENVINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_EnvIntType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETENVINT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetEnvInt(::HoudiniEngineUnity::HAPI_EnvIntType a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 38, a1);
    }
    using Fn_GetSessionEnvInt = ::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_SessionEnvIntType, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetSessionEnvInt { static constexpr ::std::uintptr_t rva = 0x1D921350u; static constexpr int slot = 39; static constexpr ::std::string_view name = "GetSessionEnvInt"; using Fn = Fn_GetSessionEnvInt; };
    ::System::Int32 GetSessionEnvInt(::HoudiniEngineUnity::HAPI_SessionEnvIntType a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONENVINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::HoudiniEngineUnity::HAPI_SessionEnvIntType, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONENVINT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetSessionEnvInt(::HoudiniEngineUnity::HAPI_SessionEnvIntType a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2);
    }
    using Fn_GetString = ::System::Boolean (*)(void*, ::System::Int32, ::System::String**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetString { static constexpr ::std::uintptr_t rva = 0x1D921360u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetString"; using Fn = Fn_GetString; };
    ::System::Boolean GetString(::System::Int32 a1, ::System::String** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTRING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTRING_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetString(::System::Int32 a1, ::System::String** a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2, a3);
    }
    using Fn_GetStringBufferLength = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStringBufferLength { static constexpr ::std::uintptr_t rva = 0x1D921370u; static constexpr int slot = 41; static constexpr ::std::string_view name = "GetStringBufferLength"; using Fn = Fn_GetStringBufferLength; };
    ::System::Int32 GetStringBufferLength(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTRINGBUFFERLENGTH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSTRINGBUFFERLENGTH_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetStringBufferLength(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 41, a1);
    }
    using Fn_CheckForSpecificErrors = ::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_CheckForSpecificErrors { static constexpr ::std::uintptr_t rva = 0x1D921380u; static constexpr int slot = 42; static constexpr ::std::string_view name = "CheckForSpecificErrors"; using Fn = Fn_CheckForSpecificErrors; };
    ::System::Int32 CheckForSpecificErrors(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKFORSPECIFICERRORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CHECKFORSPECIFICERRORS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CheckForSpecificErrors(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2);
    }
    using Fn_GetTime = ::System::Double (*)(void*, const ::MethodInfo*);
    struct Hook_GetTime { static constexpr ::std::uintptr_t rva = 0x1D921390u; static constexpr int slot = 43; static constexpr ::std::string_view name = "GetTime"; using Fn = Fn_GetTime; };
    ::System::Double GetTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Double (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Double CallVirtual_GetTime() {
        return ::unitysdk::invoke_virtual<::System::Double>(reinterpret_cast<::Il2CppObject*>(this), 43);
    }
    using Fn_SetTime = ::System::Boolean (*)(void*, ::System::Double, const ::MethodInfo*);
    struct Hook_SetTime { static constexpr ::std::uintptr_t rva = 0x1D9213A0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "SetTime"; using Fn = Fn_SetTime; };
    ::System::Boolean SetTime(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetTime(::System::Double a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44, a1);
    }
    using Fn_GetUseHoudiniTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_GetUseHoudiniTime { static constexpr ::std::uintptr_t rva = 0x1D9213B0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "GetUseHoudiniTime"; using Fn = Fn_GetUseHoudiniTime; };
    ::System::Boolean GetUseHoudiniTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETUSEHOUDINITIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETUSEHOUDINITIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetUseHoudiniTime() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45);
    }
    using Fn_SetUseHoudiniTime = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetUseHoudiniTime { static constexpr ::std::uintptr_t rva = 0x1D9213C0u; static constexpr int slot = 46; static constexpr ::std::string_view name = "SetUseHoudiniTime"; using Fn = Fn_SetUseHoudiniTime; };
    ::System::Boolean SetUseHoudiniTime(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETUSEHOUDINITIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETUSEHOUDINITIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetUseHoudiniTime(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46, a1);
    }
    using Fn_LoadAssetLibraryFromFile = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LoadAssetLibraryFromFile { static constexpr ::std::uintptr_t rva = 0x1D9213D0u; static constexpr int slot = 47; static constexpr ::std::string_view name = "LoadAssetLibraryFromFile"; using Fn = Fn_LoadAssetLibraryFromFile; };
    ::System::Boolean LoadAssetLibraryFromFile(::System::String* a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADASSETLIBRARYFROMFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADASSETLIBRARYFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadAssetLibraryFromFile(::System::String* a1, ::System::Boolean a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2, a3);
    }
    using Fn_LoadAssetLibraryFromMemory = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LoadAssetLibraryFromMemory { static constexpr ::std::uintptr_t rva = 0x1D9213E0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "LoadAssetLibraryFromMemory"; using Fn = Fn_LoadAssetLibraryFromMemory; };
    ::System::Boolean LoadAssetLibraryFromMemory(::Il2CppArray<::System::Byte>* a1, ::System::Boolean a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADASSETLIBRARYFROMMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADASSETLIBRARYFROMMEMORY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadAssetLibraryFromMemory(::Il2CppArray<::System::Byte>* a1, ::System::Boolean a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2, a3);
    }
    using Fn_CreateNode = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateNode { static constexpr ::std::uintptr_t rva = 0x1D9213F0u; static constexpr int slot = 49; static constexpr ::std::string_view name = "CreateNode"; using Fn = Fn_CreateNode; };
    ::System::Boolean CreateNode(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATENODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateNode(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Boolean a4, ::System::Int32* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49, a1, a2, a3, a4, a5);
    }
    using Fn_DeleteNode = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_DeleteNode { static constexpr ::std::uintptr_t rva = 0x1D921400u; static constexpr int slot = 50; static constexpr ::std::string_view name = "DeleteNode"; using Fn = Fn_DeleteNode; };
    ::System::Void DeleteNode(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_DELETENODE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_DELETENODE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DeleteNode(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 50, a1);
    }
    using Fn_CookNode = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CookNode { static constexpr ::std::uintptr_t rva = 0x1D921410u; static constexpr int slot = 51; static constexpr ::std::string_view name = "CookNode"; using Fn = Fn_CookNode; };
    ::System::Boolean CookNode(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_COOKNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_COOKNODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CookNode(::System::Int32 a1, ::System::Boolean a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 51, a1, a2, a3);
    }
    using Fn_CookNodeWithOptions = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_CookOptions, const ::MethodInfo*);
    struct Hook_CookNodeWithOptions { static constexpr ::std::uintptr_t rva = 0x1D921420u; static constexpr int slot = 52; static constexpr ::std::string_view name = "CookNodeWithOptions"; using Fn = Fn_CookNodeWithOptions; };
    ::System::Boolean CookNodeWithOptions(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_CookOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_COOKNODEWITHOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_CookOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_COOKNODEWITHOPTIONS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CookNodeWithOptions(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_CookOptions a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 52, a1, a2);
    }
    using Fn_RenameNode = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RenameNode { static constexpr ::std::uintptr_t rva = 0x1D921430u; static constexpr int slot = 53; static constexpr ::std::string_view name = "RenameNode"; using Fn = Fn_RenameNode; };
    ::System::Boolean RenameNode(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENAMENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENAMENODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RenameNode(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 53, a1, a2);
    }
    using Fn_ConnectNodeInput = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ConnectNodeInput { static constexpr ::std::uintptr_t rva = 0x1D921440u; static constexpr int slot = 54; static constexpr ::std::string_view name = "ConnectNodeInput"; using Fn = Fn_ConnectNodeInput; };
    ::System::Boolean ConnectNodeInput(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTNODEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONNECTNODEINPUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ConnectNodeInput(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 54, a1, a2, a3, a4);
    }
    using Fn_DisconnectNodeInput = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DisconnectNodeInput { static constexpr ::std::uintptr_t rva = 0x1D921450u; static constexpr int slot = 55; static constexpr ::std::string_view name = "DisconnectNodeInput"; using Fn = Fn_DisconnectNodeInput; };
    ::System::Boolean DisconnectNodeInput(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_DISCONNECTNODEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_DISCONNECTNODEINPUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DisconnectNodeInput(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 55, a1, a2, a3);
    }
    using Fn_QueryNodeInput = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_QueryNodeInput { static constexpr ::std::uintptr_t rva = 0x1D921460u; static constexpr int slot = 56; static constexpr ::std::string_view name = "QueryNodeInput"; using Fn = Fn_QueryNodeInput; };
    ::System::Boolean QueryNodeInput(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_QUERYNODEINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_QUERYNODEINPUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_QueryNodeInput(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 56, a1, a2, a3, a4);
    }
    using Fn_GetNodeInputName = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNodeInputName { static constexpr ::std::uintptr_t rva = 0x1D921470u; static constexpr int slot = 57; static constexpr ::std::string_view name = "GetNodeInputName"; using Fn = Fn_GetNodeInputName; };
    ::System::Boolean GetNodeInputName(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEINPUTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEINPUTNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetNodeInputName(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 57, a1, a2, a3);
    }
    using Fn_GetNodeOutputName = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetNodeOutputName { static constexpr ::std::uintptr_t rva = 0x1D921480u; static constexpr int slot = 58; static constexpr ::std::string_view name = "GetNodeOutputName"; using Fn = Fn_GetNodeOutputName; };
    ::System::Boolean GetNodeOutputName(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEOUTPUTNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEOUTPUTNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetNodeOutputName(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 58, a1, a2, a3);
    }
    using Fn_GetAvailableAssetCount = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetAvailableAssetCount { static constexpr ::std::uintptr_t rva = 0x1D921490u; static constexpr int slot = 59; static constexpr ::std::string_view name = "GetAvailableAssetCount"; using Fn = Fn_GetAvailableAssetCount; };
    ::System::Boolean GetAvailableAssetCount(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETAVAILABLEASSETCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETAVAILABLEASSETCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAvailableAssetCount(::System::Int32 a1, ::System::Int32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 59, a1, a2);
    }
    using Fn_GetAvailableAssets = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAvailableAssets { static constexpr ::std::uintptr_t rva = 0x1D9214A0u; static constexpr int slot = 60; static constexpr ::std::string_view name = "GetAvailableAssets"; using Fn = Fn_GetAvailableAssets; };
    ::System::Boolean GetAvailableAssets(::System::Int32 a1, ::Il2CppArray<::System::Int32>** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETAVAILABLEASSETS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETAVAILABLEASSETS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAvailableAssets(::System::Int32 a1, ::Il2CppArray<::System::Int32>** a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 60, a1, a2, a3);
    }
    using Fn_GetAssetInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_AssetInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetAssetInfo { static constexpr ::std::uintptr_t rva = 0x1D9214B0u; static constexpr int slot = 61; static constexpr ::std::string_view name = "GetAssetInfo"; using Fn = Fn_GetAssetInfo; };
    ::System::Boolean GetAssetInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_AssetInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETASSETINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_AssetInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETASSETINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAssetInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_AssetInfo* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 61, a1, a2, a3);
    }
    using Fn_GetNodeInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetNodeInfo { static constexpr ::std::uintptr_t rva = 0x1D9214C0u; static constexpr int slot = 62; static constexpr ::std::string_view name = "GetNodeInfo"; using Fn = Fn_GetNodeInfo; };
    ::System::Boolean GetNodeInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_NodeInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetNodeInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_NodeInfo* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 62, a1, a2, a3);
    }
    using Fn_GetNodePath = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String**, const ::MethodInfo*);
    struct Hook_GetNodePath { static constexpr ::std::uintptr_t rva = 0x1D9214D0u; static constexpr int slot = 63; static constexpr ::std::string_view name = "GetNodePath"; using Fn = Fn_GetNodePath; };
    ::System::Boolean GetNodePath(::System::Int32 a1, ::System::Int32 a2, ::System::String** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETNODEPATH_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetNodePath(::System::Int32 a1, ::System::Int32 a2, ::System::String** a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 63, a1, a2, a3);
    }
    using Fn_IsNodeValid = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsNodeValid { static constexpr ::std::uintptr_t rva = 0x1D9214E0u; static constexpr int slot = 64; static constexpr ::std::string_view name = "IsNodeValid"; using Fn = Fn_IsNodeValid; };
    ::System::Boolean IsNodeValid(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISNODEVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_ISNODEVALID_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsNodeValid(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 64, a1, a2);
    }
    using Fn_ComposeChildNodeList = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ComposeChildNodeList { static constexpr ::std::uintptr_t rva = 0x1D9214F0u; static constexpr int slot = 65; static constexpr ::std::string_view name = "ComposeChildNodeList"; using Fn = Fn_ComposeChildNodeList; };
    ::System::Boolean ComposeChildNodeList(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32* a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSECHILDNODELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSECHILDNODELIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ComposeChildNodeList(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32* a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 65, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetComposedChildNodeList = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetComposedChildNodeList { static constexpr ::std::uintptr_t rva = 0x1D921500u; static constexpr int slot = 66; static constexpr ::std::string_view name = "GetComposedChildNodeList"; using Fn = Fn_GetComposedChildNodeList; };
    ::System::Boolean GetComposedChildNodeList(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDCHILDNODELIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDCHILDNODELIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetComposedChildNodeList(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 66, a1, a2, a3, a4);
    }
    using Fn_LoadHIPFile = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LoadHIPFile { static constexpr ::std::uintptr_t rva = 0x1D921510u; static constexpr int slot = 67; static constexpr ::std::string_view name = "LoadHIPFile"; using Fn = Fn_LoadHIPFile; };
    ::System::Boolean LoadHIPFile(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADHIPFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADHIPFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadHIPFile(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 67, a1, a2);
    }
    using Fn_SaveHIPFile = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SaveHIPFile { static constexpr ::std::uintptr_t rva = 0x1D921520u; static constexpr int slot = 68; static constexpr ::std::string_view name = "SaveHIPFile"; using Fn = Fn_SaveHIPFile; };
    ::System::Boolean SaveHIPFile(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVEHIPFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVEHIPFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SaveHIPFile(::System::String* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 68, a1, a2);
    }
    using Fn_GetObjectInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ObjectInfo*, const ::MethodInfo*);
    struct Hook_GetObjectInfo { static constexpr ::std::uintptr_t rva = 0x1D921530u; static constexpr int slot = 69; static constexpr ::std::string_view name = "GetObjectInfo"; using Fn = Fn_GetObjectInfo; };
    ::System::Boolean GetObjectInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_ObjectInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOBJECTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ObjectInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOBJECTINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetObjectInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_ObjectInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 69, a1, a2);
    }
    using Fn_GetObjectTransform = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*);
    struct Hook_GetObjectTransform { static constexpr ::std::uintptr_t rva = 0x1D921540u; static constexpr int slot = 70; static constexpr ::std::string_view name = "GetObjectTransform"; using Fn = Fn_GetObjectTransform; };
    ::System::Boolean GetObjectTransform(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::HoudiniEngineUnity::HAPI_Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOBJECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::HoudiniEngineUnity::HAPI_Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOBJECTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetObjectTransform(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::HoudiniEngineUnity::HAPI_Transform* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 70, a1, a2, a3, a4);
    }
    using Fn_SetObjectTransform = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_TransformEuler*, const ::MethodInfo*);
    struct Hook_SetObjectTransform { static constexpr ::std::uintptr_t rva = 0x1D921550u; static constexpr int slot = 71; static constexpr ::std::string_view name = "SetObjectTransform"; using Fn = Fn_SetObjectTransform; };
    ::System::Boolean SetObjectTransform(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_TransformEuler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETOBJECTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_TransformEuler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETOBJECTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetObjectTransform(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_TransformEuler* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 71, a1, a2);
    }
    using Fn_ComposeObjectList = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ComposeObjectList { static constexpr ::std::uintptr_t rva = 0x1D921560u; static constexpr int slot = 72; static constexpr ::std::string_view name = "ComposeObjectList"; using Fn = Fn_ComposeObjectList; };
    ::System::Boolean ComposeObjectList(::System::Int32 a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSEOBJECTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMPOSEOBJECTLIST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ComposeObjectList(::System::Int32 a1, ::System::Int32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 72, a1, a2);
    }
    using Fn_GetComposedObjectList = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComposedObjectList { static constexpr ::std::uintptr_t rva = 0x1D921570u; static constexpr int slot = 73; static constexpr ::std::string_view name = "GetComposedObjectList"; using Fn = Fn_GetComposedObjectList; };
    ::System::Boolean GetComposedObjectList(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDOBJECTLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDOBJECTLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetComposedObjectList(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ObjectInfo>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 73, a1, a2, a3, a4);
    }
    using Fn_GetComposedObjectTransforms = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetComposedObjectTransforms { static constexpr ::std::uintptr_t rva = 0x1D921580u; static constexpr int slot = 74; static constexpr ::std::string_view name = "GetComposedObjectTransforms"; using Fn = Fn_GetComposedObjectTransforms; };
    ::System::Boolean GetComposedObjectTransforms(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_RSTOrder a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDOBJECTTRANSFORMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCOMPOSEDOBJECTTRANSFORMS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetComposedObjectTransforms(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_RSTOrder a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 74, a1, a2, a3, a4, a5);
    }
    using Fn_GetDisplayGeoInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_GeoInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetDisplayGeoInfo { static constexpr ::std::uintptr_t rva = 0x1D921590u; static constexpr int slot = 75; static constexpr ::std::string_view name = "GetDisplayGeoInfo"; using Fn = Fn_GetDisplayGeoInfo; };
    ::System::Boolean GetDisplayGeoInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_GeoInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETDISPLAYGEOINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_GeoInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETDISPLAYGEOINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetDisplayGeoInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_GeoInfo* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 75, a1, a2, a3);
    }
    using Fn_GetOutputGeoCount = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOutputGeoCount { static constexpr ::std::uintptr_t rva = 0x1D9215A0u; static constexpr int slot = 76; static constexpr ::std::string_view name = "GetOutputGeoCount"; using Fn = Fn_GetOutputGeoCount; };
    ::System::Boolean GetOutputGeoCount(::System::Int32 a1, ::System::Int32* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOUTPUTGEOCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOUTPUTGEOCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetOutputGeoCount(::System::Int32 a1, ::System::Int32* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 76, a1, a2, a3);
    }
    using Fn_GetOutputGeoInfos = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_GeoInfo>**, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetOutputGeoInfos { static constexpr ::std::uintptr_t rva = 0x1D9215B0u; static constexpr int slot = 77; static constexpr ::std::string_view name = "GetOutputGeoInfos"; using Fn = Fn_GetOutputGeoInfos; };
    ::System::Boolean GetOutputGeoInfos(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_GeoInfo>** a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOUTPUTGEOINFOS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_GeoInfo>**, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETOUTPUTGEOINFOS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetOutputGeoInfos(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_GeoInfo>** a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 77, a1, a2, a3, a4);
    }
    using Fn_GetGeoInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_GeoInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetGeoInfo { static constexpr ::std::uintptr_t rva = 0x1D9215C0u; static constexpr int slot = 78; static constexpr ::std::string_view name = "GetGeoInfo"; using Fn = Fn_GetGeoInfo; };
    ::System::Boolean GetGeoInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_GeoInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGEOINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_GeoInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGEOINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGeoInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_GeoInfo* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 78, a1, a2, a3);
    }
    using Fn_GetPartInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_GetPartInfo { static constexpr ::std::uintptr_t rva = 0x1D9215D0u; static constexpr int slot = 79; static constexpr ::std::string_view name = "GetPartInfo"; using Fn = Fn_GetPartInfo; };
    ::System::Boolean GetPartInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PartInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetPartInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PartInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 79, a1, a2, a3);
    }
    using Fn_GetAttributeInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_GetAttributeInfo { static constexpr ::std::uintptr_t rva = 0x1D9215E0u; static constexpr int slot = 80; static constexpr ::std::string_view name = "GetAttributeInfo"; using Fn = Fn_GetAttributeInfo; };
    ::System::Boolean GetAttributeInfo(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeOwner a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeInfo(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeOwner a4, ::HoudiniEngineUnity::HAPI_AttributeInfo* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 80, a1, a2, a3, a4, a5);
    }
    using Fn_GetAttributeNames = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::Il2CppArray<::System::String*>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeNames { static constexpr ::std::uintptr_t rva = 0x1D9215F0u; static constexpr int slot = 81; static constexpr ::std::string_view name = "GetAttributeNames"; using Fn = Fn_GetAttributeNames; };
    ::System::Boolean GetAttributeNames(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_AttributeOwner a3, ::Il2CppArray<::System::String*>** a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTENAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_AttributeOwner, ::Il2CppArray<::System::String*>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTENAMES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeNames(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_AttributeOwner a3, ::Il2CppArray<::System::String*>** a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 81, a1, a2, a3, a4, a5);
    }
    using Fn_GetAttributeStringData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeStringData { static constexpr ::std::uintptr_t rva = 0x1D921600u; static constexpr int slot = 82; static constexpr ::std::string_view name = "GetAttributeStringData"; using Fn = Fn_GetAttributeStringData; };
    ::System::Boolean GetAttributeStringData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTESTRINGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTESTRINGDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeStringData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 82, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeFloatData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeFloatData { static constexpr ::std::uintptr_t rva = 0x1D921610u; static constexpr int slot = 83; static constexpr ::std::string_view name = "GetAttributeFloatData"; using Fn = Fn_GetAttributeFloatData; };
    ::System::Boolean GetAttributeFloatData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOATDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOATDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeFloatData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 83, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeFloatArrayData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>**, ::System::Int32, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeFloatArrayData { static constexpr ::std::uintptr_t rva = 0x1D921620u; static constexpr int slot = 84; static constexpr ::std::string_view name = "GetAttributeFloatArrayData"; using Fn = Fn_GetAttributeFloatArrayData; };
    ::System::Boolean GetAttributeFloatArrayData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>** a5, ::System::Int32 a6, ::Il2CppArray<::System::Int32>** a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOATARRAYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>**, ::System::Int32, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOATARRAYDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeFloatArrayData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>** a5, ::System::Int32 a6, ::Il2CppArray<::System::Int32>** a7, ::System::Int32 a8, ::System::Int32 a9) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 84, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_GetAttributeFloat64Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Double>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeFloat64Data { static constexpr ::std::uintptr_t rva = 0x1D921630u; static constexpr int slot = 85; static constexpr ::std::string_view name = "GetAttributeFloat64Data"; using Fn = Fn_GetAttributeFloat64Data; };
    ::System::Boolean GetAttributeFloat64Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Double>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOAT64DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Double>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEFLOAT64DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeFloat64Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Double>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 85, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeIntData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeIntData { static constexpr ::std::uintptr_t rva = 0x1D921640u; static constexpr int slot = 86; static constexpr ::std::string_view name = "GetAttributeIntData"; using Fn = Fn_GetAttributeIntData; };
    ::System::Boolean GetAttributeIntData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeIntData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 86, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeUInt8Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeUInt8Data { static constexpr ::std::uintptr_t rva = 0x1D921650u; static constexpr int slot = 87; static constexpr ::std::string_view name = "GetAttributeUInt8Data"; using Fn = Fn_GetAttributeUInt8Data; };
    ::System::Boolean GetAttributeUInt8Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEUINT8DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEUINT8DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeUInt8Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Byte>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 87, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeInt8Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::SByte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeInt8Data { static constexpr ::std::uintptr_t rva = 0x1D921660u; static constexpr int slot = 88; static constexpr ::std::string_view name = "GetAttributeInt8Data"; using Fn = Fn_GetAttributeInt8Data; };
    ::System::Boolean GetAttributeInt8Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::SByte>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT8DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::SByte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT8DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeInt8Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::SByte>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 88, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeInt16Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int16>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeInt16Data { static constexpr ::std::uintptr_t rva = 0x1D921670u; static constexpr int slot = 89; static constexpr ::std::string_view name = "GetAttributeInt16Data"; using Fn = Fn_GetAttributeInt16Data; };
    ::System::Boolean GetAttributeInt16Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int16>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT16DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int16>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT16DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeInt16Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int16>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 89, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetAttributeInt64Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int64>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAttributeInt64Data { static constexpr ::std::uintptr_t rva = 0x1D921680u; static constexpr int slot = 90; static constexpr ::std::string_view name = "GetAttributeInt64Data"; using Fn = Fn_GetAttributeInt64Data; };
    ::System::Boolean GetAttributeInt64Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int64>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT64DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int64>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETATTRIBUTEINT64DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAttributeInt64Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int64>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 90, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_GetGroupNames = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::Il2CppArray<::System::Int32>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGroupNames { static constexpr ::std::uintptr_t rva = 0x1D921690u; static constexpr int slot = 91; static constexpr ::std::string_view name = "GetGroupNames"; using Fn = Fn_GetGroupNames; };
    ::System::Boolean GetGroupNames(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_GroupType a2, ::Il2CppArray<::System::Int32>** a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPNAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::Il2CppArray<::System::Int32>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPNAMES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGroupNames(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_GroupType a2, ::Il2CppArray<::System::Int32>** a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 91, a1, a2, a3, a4);
    }
    using Fn_GetGroupMembership = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::System::Boolean*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGroupMembership { static constexpr ::std::uintptr_t rva = 0x1D9216A0u; static constexpr int slot = 92; static constexpr ::std::string_view name = "GetGroupMembership"; using Fn = Fn_GetGroupMembership; };
    ::System::Boolean GetGroupMembership(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, ::System::Boolean* a5, ::Il2CppArray<::System::Int32>* a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPMEMBERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::System::Boolean*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPMEMBERSHIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGroupMembership(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, ::System::Boolean* a5, ::Il2CppArray<::System::Int32>* a6, ::System::Int32 a7, ::System::Int32 a8) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 92, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_GetGroupCountOnPackedInstancePart = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetGroupCountOnPackedInstancePart { static constexpr ::std::uintptr_t rva = 0x1D9216B0u; static constexpr int slot = 93; static constexpr ::std::string_view name = "GetGroupCountOnPackedInstancePart"; using Fn = Fn_GetGroupCountOnPackedInstancePart; };
    ::System::Boolean GetGroupCountOnPackedInstancePart(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPCOUNTONPACKEDINSTANCEPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPCOUNTONPACKEDINSTANCEPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGroupCountOnPackedInstancePart(::System::Int32 a1, ::System::Int32 a2, ::System::Int32* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 93, a1, a2, a3, a4);
    }
    using Fn_GetGroupNamesOnPackedInstancePart = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::Il2CppArray<::System::Int32>**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGroupNamesOnPackedInstancePart { static constexpr ::std::uintptr_t rva = 0x1D9216D0u; static constexpr int slot = 94; static constexpr ::std::string_view name = "GetGroupNamesOnPackedInstancePart"; using Fn = Fn_GetGroupNamesOnPackedInstancePart; };
    ::System::Boolean GetGroupNamesOnPackedInstancePart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::Il2CppArray<::System::Int32>** a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPNAMESONPACKEDINSTANCEPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::Il2CppArray<::System::Int32>**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPNAMESONPACKEDINSTANCEPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGroupNamesOnPackedInstancePart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::Il2CppArray<::System::Int32>** a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 94, a1, a2, a3, a4, a5);
    }
    using Fn_GetGroupMembershipOnPackedInstancePart = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::System::Boolean*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetGroupMembershipOnPackedInstancePart { static constexpr ::std::uintptr_t rva = 0x1D9216E0u; static constexpr int slot = 95; static constexpr ::std::string_view name = "GetGroupMembershipOnPackedInstancePart"; using Fn = Fn_GetGroupMembershipOnPackedInstancePart; };
    ::System::Boolean GetGroupMembershipOnPackedInstancePart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, ::System::Boolean* a5, ::Il2CppArray<::System::Int32>* a6, ::System::Int32 a7, ::System::Int32 a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPMEMBERSHIPONPACKEDINSTANCEPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::System::Boolean*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGROUPMEMBERSHIPONPACKEDINSTANCEPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGroupMembershipOnPackedInstancePart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, ::System::Boolean* a5, ::Il2CppArray<::System::Int32>* a6, ::System::Int32 a7, ::System::Int32 a8) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 95, a1, a2, a3, a4, a5, a6, a7, a8);
    }
    using Fn_GetInstancedPartIds = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstancedPartIds { static constexpr ::std::uintptr_t rva = 0x1D9216F0u; static constexpr int slot = 96; static constexpr ::std::string_view name = "GetInstancedPartIds"; using Fn = Fn_GetInstancedPartIds; };
    ::System::Boolean GetInstancedPartIds(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCEDPARTIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCEDPARTIDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetInstancedPartIds(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 96, a1, a2, a3, a4, a5);
    }
    using Fn_GetInstancerPartTransforms = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstancerPartTransforms { static constexpr ::std::uintptr_t rva = 0x1D921700u; static constexpr int slot = 97; static constexpr ::std::string_view name = "GetInstancerPartTransforms"; using Fn = Fn_GetInstancerPartTransforms; };
    ::System::Boolean GetInstancerPartTransforms(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCERPARTTRANSFORMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCERPARTTRANSFORMS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetInstancerPartTransforms(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a4, ::System::Int32 a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 97, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetInstanceTransformsOnPart = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstanceTransformsOnPart { static constexpr ::std::uintptr_t rva = 0x1D921710u; static constexpr int slot = 98; static constexpr ::std::string_view name = "GetInstanceTransformsOnPart"; using Fn = Fn_GetInstanceTransformsOnPart; };
    ::System::Boolean GetInstanceTransformsOnPart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCETRANSFORMSONPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_RSTOrder, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCETRANSFORMSONPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetInstanceTransformsOnPart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_RSTOrder a3, ::Il2CppArray<::HoudiniEngineUnity::HAPI_Transform>* a4, ::System::Int32 a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 98, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetInstancedObjectIds = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetInstancedObjectIds { static constexpr ::std::uintptr_t rva = 0x1D921720u; static constexpr int slot = 99; static constexpr ::std::string_view name = "GetInstancedObjectIds"; using Fn = Fn_GetInstancedObjectIds; };
    ::System::Boolean GetInstancedObjectIds(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCEDOBJECTIDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINSTANCEDOBJECTIDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetInstancedObjectIds(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 99, a1, a2, a3, a4);
    }
    using Fn_GetFaceCounts = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFaceCounts { static constexpr ::std::uintptr_t rva = 0x1D921730u; static constexpr int slot = 100; static constexpr ::std::string_view name = "GetFaceCounts"; using Fn = Fn_GetFaceCounts; };
    ::System::Boolean GetFaceCounts(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETFACECOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETFACECOUNTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetFaceCounts(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 100, a1, a2, a3, a4, a5);
    }
    using Fn_GetFaceCounts_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetFaceCounts_2 { static constexpr ::std::uintptr_t rva = 0x1D921740u; static constexpr int slot = 101; static constexpr ::std::string_view name = "GetFaceCounts"; using Fn = Fn_GetFaceCounts_2; };
    ::System::Boolean GetFaceCounts_2(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETFACECOUNTS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETFACECOUNTS_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetFaceCounts_2(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 101, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetVertexList = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetVertexList { static constexpr ::std::uintptr_t rva = 0x1D921750u; static constexpr int slot = 102; static constexpr ::std::string_view name = "GetVertexList"; using Fn = Fn_GetVertexList; };
    ::System::Boolean GetVertexList(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVERTEXLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVERTEXLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetVertexList(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 102, a1, a2, a3, a4, a5);
    }
    using Fn_GetBoxInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_BoxInfo*, const ::MethodInfo*);
    struct Hook_GetBoxInfo { static constexpr ::std::uintptr_t rva = 0x1D921760u; static constexpr int slot = 103; static constexpr ::std::string_view name = "GetBoxInfo"; using Fn = Fn_GetBoxInfo; };
    ::System::Boolean GetBoxInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_BoxInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETBOXINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_BoxInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETBOXINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetBoxInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_BoxInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 103, a1, a2, a3);
    }
    using Fn_GetSphereInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_SphereInfo*, const ::MethodInfo*);
    struct Hook_GetSphereInfo { static constexpr ::std::uintptr_t rva = 0x1D921770u; static constexpr int slot = 104; static constexpr ::std::string_view name = "GetSphereInfo"; using Fn = Fn_GetSphereInfo; };
    ::System::Boolean GetSphereInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_SphereInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSPHEREINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_SphereInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSPHEREINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetSphereInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_SphereInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 104, a1, a2, a3);
    }
    using Fn_GetCurveInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_CurveInfo*, const ::MethodInfo*);
    struct Hook_GetCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D921780u; static constexpr int slot = 105; static constexpr ::std::string_view name = "GetCurveInfo"; using Fn = Fn_GetCurveInfo; };
    ::System::Boolean GetCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_CurveInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_CurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_CurveInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 105, a1, a2, a3);
    }
    using Fn_GetCurveCounts = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurveCounts { static constexpr ::std::uintptr_t rva = 0x1D921790u; static constexpr int slot = 106; static constexpr ::std::string_view name = "GetCurveCounts"; using Fn = Fn_GetCurveCounts; };
    ::System::Boolean GetCurveCounts(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVECOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVECOUNTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCurveCounts(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 106, a1, a2, a3, a4, a5);
    }
    using Fn_GetCurveOrders = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurveOrders { static constexpr ::std::uintptr_t rva = 0x1D9217A0u; static constexpr int slot = 107; static constexpr ::std::string_view name = "GetCurveOrders"; using Fn = Fn_GetCurveOrders; };
    ::System::Boolean GetCurveOrders(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEORDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEORDERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCurveOrders(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 107, a1, a2, a3, a4, a5);
    }
    using Fn_GetCurveKnots = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetCurveKnots { static constexpr ::std::uintptr_t rva = 0x1D9217B0u; static constexpr int slot = 108; static constexpr ::std::string_view name = "GetCurveKnots"; using Fn = Fn_GetCurveKnots; };
    ::System::Boolean GetCurveKnots(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEKNOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCURVEKNOTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCurveKnots(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 108, a1, a2, a3, a4, a5);
    }
    using Fn_GetInputCurveInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_InputCurveInfo*, const ::MethodInfo*);
    struct Hook_GetInputCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D9217C0u; static constexpr int slot = 109; static constexpr ::std::string_view name = "GetInputCurveInfo"; using Fn = Fn_GetInputCurveInfo; };
    ::System::Boolean GetInputCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_InputCurveInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINPUTCURVEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_InputCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETINPUTCURVEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetInputCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_InputCurveInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 109, a1, a2, a3);
    }
    using Fn_SetPartInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*);
    struct Hook_SetPartInfo { static constexpr ::std::uintptr_t rva = 0x1D9217D0u; static constexpr int slot = 110; static constexpr ::std::string_view name = "SetPartInfo"; using Fn = Fn_SetPartInfo; };
    ::System::Boolean SetPartInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PartInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARTINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_PartInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARTINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetPartInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_PartInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 110, a1, a2, a3);
    }
    using Fn_SetFaceCount = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetFaceCount { static constexpr ::std::uintptr_t rva = 0x1D9217E0u; static constexpr int slot = 111; static constexpr ::std::string_view name = "SetFaceCount"; using Fn = Fn_SetFaceCount; };
    ::System::Boolean SetFaceCount(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETFACECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETFACECOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetFaceCount(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 111, a1, a2, a3, a4, a5);
    }
    using Fn_SetVertexList = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVertexList { static constexpr ::std::uintptr_t rva = 0x1D9217F0u; static constexpr int slot = 112; static constexpr ::std::string_view name = "SetVertexList"; using Fn = Fn_SetVertexList; };
    ::System::Boolean SetVertexList(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVERTEXLIST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVERTEXLIST_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetVertexList(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 112, a1, a2, a3, a4, a5);
    }
    using Fn_SetAttributeIntData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeIntData { static constexpr ::std::uintptr_t rva = 0x1D921800u; static constexpr int slot = 113; static constexpr ::std::string_view name = "SetAttributeIntData"; using Fn = Fn_SetAttributeIntData; };
    ::System::Boolean SetAttributeIntData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINTDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINTDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeIntData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 113, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAttributeInt8Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::SByte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeInt8Data { static constexpr ::std::uintptr_t rva = 0x1D921810u; static constexpr int slot = 114; static constexpr ::std::string_view name = "SetAttributeInt8Data"; using Fn = Fn_SetAttributeInt8Data; };
    ::System::Boolean SetAttributeInt8Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::SByte>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT8DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::SByte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT8DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeInt8Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::SByte>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 114, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAttributeInt16Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int16>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeInt16Data { static constexpr ::std::uintptr_t rva = 0x1D921820u; static constexpr int slot = 115; static constexpr ::std::string_view name = "SetAttributeInt16Data"; using Fn = Fn_SetAttributeInt16Data; };
    ::System::Boolean SetAttributeInt16Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int16>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT16DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int16>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT16DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeInt16Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int16>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 115, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAttributeInt64Data = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int64>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeInt64Data { static constexpr ::std::uintptr_t rva = 0x1D921830u; static constexpr int slot = 116; static constexpr ::std::string_view name = "SetAttributeInt64Data"; using Fn = Fn_SetAttributeInt64Data; };
    ::System::Boolean SetAttributeInt64Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int64>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT64DATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Int64>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEINT64DATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeInt64Data(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Int64>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 116, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAttributeFloatData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeFloatData { static constexpr ::std::uintptr_t rva = 0x1D921840u; static constexpr int slot = 117; static constexpr ::std::string_view name = "SetAttributeFloatData"; using Fn = Fn_SetAttributeFloatData; };
    ::System::Boolean SetAttributeFloatData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEFLOATDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEFLOATDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeFloatData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 117, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_SetAttributeFloatArrayData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeFloatArrayData { static constexpr ::std::uintptr_t rva = 0x1D921850u; static constexpr int slot = 118; static constexpr ::std::string_view name = "SetAttributeFloatArrayData"; using Fn = Fn_SetAttributeFloatArrayData; };
    ::System::Boolean SetAttributeFloatArrayData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>* a5, ::System::Int32 a6, ::Il2CppArray<::System::Int32>* a7, ::System::Int32 a8, ::System::Int32 a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEFLOATARRAYDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTEFLOATARRAYDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeFloatArrayData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::Single>* a5, ::System::Int32 a6, ::Il2CppArray<::System::Int32>* a7, ::System::Int32 a8, ::System::Int32 a9) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 118, a1, a2, a3, a4, a5, a6, a7, a8, a9);
    }
    using Fn_SetAttributeStringData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetAttributeStringData { static constexpr ::std::uintptr_t rva = 0x1D921860u; static constexpr int slot = 119; static constexpr ::std::string_view name = "SetAttributeStringData"; using Fn = Fn_SetAttributeStringData; };
    ::System::Boolean SetAttributeStringData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::String*>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTESTRINGDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, ::Il2CppArray<::System::String*>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETATTRIBUTESTRINGDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAttributeStringData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, ::Il2CppArray<::System::String*>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 119, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_AddAttribute = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*);
    struct Hook_AddAttribute { static constexpr ::std::uintptr_t rva = 0x1D921870u; static constexpr int slot = 120; static constexpr ::std::string_view name = "AddAttribute"; using Fn = Fn_AddAttribute; };
    ::System::Boolean AddAttribute(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_ADDATTRIBUTE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::HoudiniEngineUnity::HAPI_AttributeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_ADDATTRIBUTE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddAttribute(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::HoudiniEngineUnity::HAPI_AttributeInfo* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 120, a1, a2, a3, a4);
    }
    using Fn_AddGroup = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, const ::MethodInfo*);
    struct Hook_AddGroup { static constexpr ::std::uintptr_t rva = 0x1D921880u; static constexpr int slot = 121; static constexpr ::std::string_view name = "AddGroup"; using Fn = Fn_AddGroup; };
    ::System::Boolean AddGroup(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_ADDGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_ADDGROUP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AddGroup(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 121, a1, a2, a3, a4);
    }
    using Fn_DeleteGroup = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, const ::MethodInfo*);
    struct Hook_DeleteGroup { static constexpr ::std::uintptr_t rva = 0x1D921890u; static constexpr int slot = 122; static constexpr ::std::string_view name = "DeleteGroup"; using Fn = Fn_DeleteGroup; };
    ::System::Boolean DeleteGroup(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_DELETEGROUP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_DELETEGROUP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_DeleteGroup(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 122, a1, a2, a3, a4);
    }
    using Fn_SetGroupMembership = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetGroupMembership { static constexpr ::std::uintptr_t rva = 0x1D9218A0u; static constexpr int slot = 123; static constexpr ::std::string_view name = "SetGroupMembership"; using Fn = Fn_SetGroupMembership; };
    ::System::Boolean SetGroupMembership(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETGROUPMEMBERSHIP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_GroupType, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETGROUPMEMBERSHIP_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetGroupMembership(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_GroupType a3, ::System::String* a4, ::Il2CppArray<::System::Int32>* a5, ::System::Int32 a6, ::System::Int32 a7) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 123, a1, a2, a3, a4, a5, a6, a7);
    }
    using Fn_CommitGeo = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CommitGeo { static constexpr ::std::uintptr_t rva = 0x1D9218B0u; static constexpr int slot = 124; static constexpr ::std::string_view name = "CommitGeo"; using Fn = Fn_CommitGeo; };
    ::System::Boolean CommitGeo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMMITGEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_COMMITGEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CommitGeo(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 124, a1);
    }
    using Fn_RevertGeo = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RevertGeo { static constexpr ::std::uintptr_t rva = 0x1D9218C0u; static constexpr int slot = 125; static constexpr ::std::string_view name = "RevertGeo"; using Fn = Fn_RevertGeo; };
    ::System::Boolean RevertGeo(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTGEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTGEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RevertGeo(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 125, a1);
    }
    using Fn_SetCurveInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_CurveInfo*, const ::MethodInfo*);
    struct Hook_SetCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D9218D0u; static constexpr int slot = 126; static constexpr ::std::string_view name = "SetCurveInfo"; using Fn = Fn_SetCurveInfo; };
    ::System::Boolean SetCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_CurveInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_CurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_CurveInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 126, a1, a2, a3);
    }
    using Fn_SetCurveCounts = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurveCounts { static constexpr ::std::uintptr_t rva = 0x1D9218E0u; static constexpr int slot = 127; static constexpr ::std::string_view name = "SetCurveCounts"; using Fn = Fn_SetCurveCounts; };
    ::System::Boolean SetCurveCounts(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVECOUNTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVECOUNTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetCurveCounts(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 127, a1, a2, a3, a4, a5);
    }
    using Fn_SetCurveOrders = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurveOrders { static constexpr ::std::uintptr_t rva = 0x1D9218F0u; static constexpr int slot = 128; static constexpr ::std::string_view name = "SetCurveOrders"; using Fn = Fn_SetCurveOrders; };
    ::System::Boolean SetCurveOrders(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEORDERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEORDERS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetCurveOrders(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Int32>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 128, a1, a2, a3, a4, a5);
    }
    using Fn_SetCurveKnots = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCurveKnots { static constexpr ::std::uintptr_t rva = 0x1D921900u; static constexpr int slot = 129; static constexpr ::std::string_view name = "SetCurveKnots"; using Fn = Fn_SetCurveKnots; };
    ::System::Boolean SetCurveKnots(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEKNOTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCURVEKNOTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetCurveKnots(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 129, a1, a2, a3, a4, a5);
    }
    using Fn_SetInputCurveInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_InputCurveInfo*, const ::MethodInfo*);
    struct Hook_SetInputCurveInfo { static constexpr ::std::uintptr_t rva = 0x1D921910u; static constexpr int slot = 130; static constexpr ::std::string_view name = "SetInputCurveInfo"; using Fn = Fn_SetInputCurveInfo; };
    ::System::Boolean SetInputCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_InputCurveInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_InputCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetInputCurveInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_InputCurveInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 130, a1, a2, a3);
    }
    using Fn_SetInputCurvePositions = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInputCurvePositions { static constexpr ::std::uintptr_t rva = 0x1D921920u; static constexpr int slot = 131; static constexpr ::std::string_view name = "SetInputCurvePositions"; using Fn = Fn_SetInputCurvePositions; };
    ::System::Boolean SetInputCurvePositions(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEPOSITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEPOSITIONS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetInputCurvePositions(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 131, a1, a2, a3, a4, a5);
    }
    using Fn_SetInputCurvePositionsRotationsScales = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetInputCurvePositionsRotationsScales { static constexpr ::std::uintptr_t rva = 0x1D921930u; static constexpr int slot = 132; static constexpr ::std::string_view name = "SetInputCurvePositionsRotationsScales"; using Fn = Fn_SetInputCurvePositionsRotationsScales; };
    ::System::Boolean SetInputCurvePositionsRotationsScales(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppArray<::System::Single>* a6, ::System::Int32 a7, ::System::Int32 a8, ::Il2CppArray<::System::Single>* a9, ::System::Int32 a10, ::System::Int32 a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEPOSITIONSROTATIONSSCALES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETINPUTCURVEPOSITIONSROTATIONSSCALES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetInputCurvePositionsRotationsScales(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5, ::Il2CppArray<::System::Single>* a6, ::System::Int32 a7, ::System::Int32 a8, ::Il2CppArray<::System::Single>* a9, ::System::Int32 a10, ::System::Int32 a11) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 132, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    }
    using Fn_GetMaterialOnPart = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_MaterialInfo*, const ::MethodInfo*);
    struct Hook_GetMaterialOnPart { static constexpr ::std::uintptr_t rva = 0x1D921940u; static constexpr int slot = 133; static constexpr ::std::string_view name = "GetMaterialOnPart"; using Fn = Fn_GetMaterialOnPart; };
    ::System::Boolean GetMaterialOnPart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_MaterialInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALONPART_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_MaterialInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALONPART_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMaterialOnPart(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_MaterialInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 133, a1, a2, a3);
    }
    using Fn_GetMaterialNodeIDsOnFaces = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetMaterialNodeIDsOnFaces { static constexpr ::std::uintptr_t rva = 0x1D921950u; static constexpr int slot = 134; static constexpr ::std::string_view name = "GetMaterialNodeIDsOnFaces"; using Fn = Fn_GetMaterialNodeIDsOnFaces; };
    ::System::Boolean GetMaterialNodeIDsOnFaces(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean* a3, ::Il2CppArray<::System::Int32>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALNODEIDSONFACES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALNODEIDSONFACES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMaterialNodeIDsOnFaces(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean* a3, ::Il2CppArray<::System::Int32>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 134, a1, a2, a3, a4, a5);
    }
    using Fn_GetMaterialInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_MaterialInfo*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetMaterialInfo { static constexpr ::std::uintptr_t rva = 0x1D921960u; static constexpr int slot = 135; static constexpr ::std::string_view name = "GetMaterialInfo"; using Fn = Fn_GetMaterialInfo; };
    ::System::Boolean GetMaterialInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_MaterialInfo* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_MaterialInfo*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETMATERIALINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetMaterialInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_MaterialInfo* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 135, a1, a2, a3);
    }
    using Fn_GetImageInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ImageInfo*, const ::MethodInfo*);
    struct Hook_GetImageInfo { static constexpr ::std::uintptr_t rva = 0x1D921970u; static constexpr int slot = 136; static constexpr ::std::string_view name = "GetImageInfo"; using Fn = Fn_GetImageInfo; };
    ::System::Boolean GetImageInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_ImageInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETIMAGEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ImageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETIMAGEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetImageInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_ImageInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 136, a1, a2);
    }
    using Fn_SetImageInfo = ::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ImageInfo*, const ::MethodInfo*);
    struct Hook_SetImageInfo { static constexpr ::std::uintptr_t rva = 0x1D921980u; static constexpr int slot = 137; static constexpr ::std::string_view name = "SetImageInfo"; using Fn = Fn_SetImageInfo; };
    ::System::Boolean SetImageInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_ImageInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETIMAGEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::HoudiniEngineUnity::HAPI_ImageInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETIMAGEINFO_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetImageInfo(::System::Int32 a1, ::HoudiniEngineUnity::HAPI_ImageInfo* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 137, a1, a2);
    }
    using Fn_RenderTextureToImage = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_RenderTextureToImage { static constexpr ::std::uintptr_t rva = 0x1D921990u; static constexpr int slot = 138; static constexpr ::std::string_view name = "RenderTextureToImage"; using Fn = Fn_RenderTextureToImage; };
    ::System::Boolean RenderTextureToImage(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENDERTEXTURETOIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENDERTEXTURETOIMAGE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RenderTextureToImage(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 138, a1, a2, a3);
    }
    using Fn_RenderCOPToImage = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RenderCOPToImage { static constexpr ::std::uintptr_t rva = 0x1D9219A0u; static constexpr int slot = 139; static constexpr ::std::string_view name = "RenderCOPToImage"; using Fn = Fn_RenderCOPToImage; };
    ::System::Boolean RenderCOPToImage(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENDERCOPTOIMAGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_RENDERCOPTOIMAGE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RenderCOPToImage(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 139, a1);
    }
    using Fn_ExtractImageToMemory = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_ExtractImageToMemory { static constexpr ::std::uintptr_t rva = 0x1D9219B0u; static constexpr int slot = 140; static constexpr ::std::string_view name = "ExtractImageToMemory"; using Fn = Fn_ExtractImageToMemory; };
    ::System::Boolean ExtractImageToMemory(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::Il2CppArray<::System::Byte>** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_EXTRACTIMAGETOMEMORY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_EXTRACTIMAGETOMEMORY_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ExtractImageToMemory(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::Il2CppArray<::System::Byte>** a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 140, a1, a2, a3, a4);
    }
    using Fn_GetImagePlanes = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetImagePlanes { static constexpr ::std::uintptr_t rva = 0x1D9219E0u; static constexpr int slot = 141; static constexpr ::std::string_view name = "GetImagePlanes"; using Fn = Fn_GetImagePlanes; };
    ::System::Boolean GetImagePlanes(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETIMAGEPLANES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETIMAGEPLANES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetImagePlanes(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 141, a1, a2, a3);
    }
    using Fn_ExtractImageToFile = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_ExtractImageToFile { static constexpr ::std::uintptr_t rva = 0x1D921A00u; static constexpr int slot = 142; static constexpr ::std::string_view name = "ExtractImageToFile"; using Fn = Fn_ExtractImageToFile; };
    ::System::Boolean ExtractImageToFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String** a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_EXTRACTIMAGETOFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_EXTRACTIMAGETOFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ExtractImageToFile(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, ::System::String** a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 142, a1, a2, a3, a4, a5);
    }
    using Fn_GetParams = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParams { static constexpr ::std::uintptr_t rva = 0x1D921A10u; static constexpr int slot = 143; static constexpr ::std::string_view name = "GetParams"; using Fn = Fn_GetParams; };
    ::System::Boolean GetParams(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParams(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmInfo>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 143, a1, a2, a3, a4);
    }
    using Fn_GetParmTagName = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParmTagName { static constexpr ::std::uintptr_t rva = 0x1D921A20u; static constexpr int slot = 144; static constexpr ::std::string_view name = "GetParmTagName"; using Fn = Fn_GetParmTagName; };
    ::System::Boolean GetParmTagName(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMTAGNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMTAGNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParmTagName(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 144, a1, a2, a3, a4);
    }
    using Fn_GetParmTagValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParmTagValue { static constexpr ::std::uintptr_t rva = 0x1D921A30u; static constexpr int slot = 145; static constexpr ::std::string_view name = "GetParmTagValue"; using Fn = Fn_GetParmTagValue; };
    ::System::Boolean GetParmTagValue(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMTAGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMTAGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParmTagValue(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 145, a1, a2, a3, a4);
    }
    using Fn_ParmHasTag = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ParmHasTag { static constexpr ::std::uintptr_t rva = 0x1D921A40u; static constexpr int slot = 146; static constexpr ::std::string_view name = "ParmHasTag"; using Fn = Fn_ParmHasTag; };
    ::System::Boolean ParmHasTag(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_PARMHASTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_PARMHASTAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ParmHasTag(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 146, a1, a2, a3, a4);
    }
    using Fn_GetParamIntValues = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParamIntValues { static constexpr ::std::uintptr_t rva = 0x1D921A50u; static constexpr int slot = 147; static constexpr ::std::string_view name = "GetParamIntValues"; using Fn = Fn_GetParamIntValues; };
    ::System::Boolean GetParamIntValues(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMINTVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMINTVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamIntValues(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 147, a1, a2, a3, a4);
    }
    using Fn_GetParamIntValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParamIntValue { static constexpr ::std::uintptr_t rva = 0x1D921A60u; static constexpr int slot = 148; static constexpr ::std::string_view name = "GetParamIntValue"; using Fn = Fn_GetParamIntValue; };
    ::System::Boolean GetParamIntValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMINTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamIntValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 148, a1, a2, a3, a4);
    }
    using Fn_GetParamFloatValues = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParamFloatValues { static constexpr ::std::uintptr_t rva = 0x1D921A70u; static constexpr int slot = 149; static constexpr ::std::string_view name = "GetParamFloatValues"; using Fn = Fn_GetParamFloatValues; };
    ::System::Boolean GetParamFloatValues(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMFLOATVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMFLOATVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamFloatValues(::System::Int32 a1, ::Il2CppArray<::System::Single>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 149, a1, a2, a3, a4);
    }
    using Fn_GetParamFloatValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetParamFloatValue { static constexpr ::std::uintptr_t rva = 0x1D921A80u; static constexpr int slot = 150; static constexpr ::std::string_view name = "GetParamFloatValue"; using Fn = Fn_GetParamFloatValue; };
    ::System::Boolean GetParamFloatValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Single* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMFLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMFLOATVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamFloatValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Single* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 150, a1, a2, a3, a4);
    }
    using Fn_GetParamStringValues = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParamStringValues { static constexpr ::std::uintptr_t rva = 0x1D921A90u; static constexpr int slot = 151; static constexpr ::std::string_view name = "GetParamStringValues"; using Fn = Fn_GetParamStringValues; };
    ::System::Boolean GetParamStringValues(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMSTRINGVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMSTRINGVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamStringValues(::System::Int32 a1, ::Il2CppArray<::System::Int32>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 151, a1, a2, a3, a4);
    }
    using Fn_GetParamStringValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParamStringValue { static constexpr ::std::uintptr_t rva = 0x1D921AA0u; static constexpr int slot = 152; static constexpr ::std::string_view name = "GetParamStringValue"; using Fn = Fn_GetParamStringValue; };
    ::System::Boolean GetParamStringValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMSTRINGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamStringValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 152, a1, a2, a3, a4);
    }
    using Fn_GetParamNodeValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParamNodeValue { static constexpr ::std::uintptr_t rva = 0x1D921AB0u; static constexpr int slot = 153; static constexpr ::std::string_view name = "GetParamNodeValue"; using Fn = Fn_GetParamNodeValue; };
    ::System::Boolean GetParamNodeValue(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMNODEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMNODEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamNodeValue(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 153, a1, a2, a3);
    }
    using Fn_GetParamChoiceValues = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmChoiceInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParamChoiceValues { static constexpr ::std::uintptr_t rva = 0x1D921AC0u; static constexpr int slot = 154; static constexpr ::std::string_view name = "GetParamChoiceValues"; using Fn = Fn_GetParamChoiceValues; };
    ::System::Boolean GetParamChoiceValues(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmChoiceInfo>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMCHOICEVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmChoiceInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARAMCHOICEVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParamChoiceValues(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmChoiceInfo>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 154, a1, a2, a3, a4);
    }
    using Fn_SetParamIntValues = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParamIntValues { static constexpr ::std::uintptr_t rva = 0x1D921AD0u; static constexpr int slot = 155; static constexpr ::std::string_view name = "SetParamIntValues"; using Fn = Fn_SetParamIntValues; };
    ::System::Boolean SetParamIntValues(::System::Int32 a1, ::Il2CppArray<::System::Int32>** a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMINTVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Int32>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMINTVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamIntValues(::System::Int32 a1, ::Il2CppArray<::System::Int32>** a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 155, a1, a2, a3, a4);
    }
    using Fn_SetParamIntValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParamIntValue { static constexpr ::std::uintptr_t rva = 0x1D921AE0u; static constexpr int slot = 156; static constexpr ::std::string_view name = "SetParamIntValue"; using Fn = Fn_SetParamIntValue; };
    ::System::Boolean SetParamIntValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMINTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamIntValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 156, a1, a2, a3, a4);
    }
    using Fn_SetParamFloatValues = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>**, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParamFloatValues { static constexpr ::std::uintptr_t rva = 0x1D921AF0u; static constexpr int slot = 157; static constexpr ::std::string_view name = "SetParamFloatValues"; using Fn = Fn_SetParamFloatValues; };
    ::System::Boolean SetParamFloatValues(::System::Int32 a1, ::Il2CppArray<::System::Single>** a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMFLOATVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Single>**, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMFLOATVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamFloatValues(::System::Int32 a1, ::Il2CppArray<::System::Single>** a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 157, a1, a2, a3, a4);
    }
    using Fn_SetParamFloatValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_SetParamFloatValue { static constexpr ::std::uintptr_t rva = 0x1D921B00u; static constexpr int slot = 158; static constexpr ::std::string_view name = "SetParamFloatValue"; using Fn = Fn_SetParamFloatValue; };
    ::System::Boolean SetParamFloatValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMFLOATVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMFLOATVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamFloatValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Single a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 158, a1, a2, a3, a4);
    }
    using Fn_SetParamStringValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParamStringValue { static constexpr ::std::uintptr_t rva = 0x1D921B10u; static constexpr int slot = 159; static constexpr ::std::string_view name = "SetParamStringValue"; using Fn = Fn_SetParamStringValue; };
    ::System::Boolean SetParamStringValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMSTRINGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamStringValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 159, a1, a2, a3, a4);
    }
    using Fn_SetParamStringValue_2 = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParamStringValue_2 { static constexpr ::std::uintptr_t rva = 0x1D921B20u; static constexpr int slot = 160; static constexpr ::std::string_view name = "SetParamStringValue"; using Fn = Fn_SetParamStringValue_2; };
    ::System::Boolean SetParamStringValue_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMSTRINGVALUE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMSTRINGVALUE_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamStringValue_2(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 160, a1, a2, a3, a4);
    }
    using Fn_SetParamNodeValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetParamNodeValue { static constexpr ::std::uintptr_t rva = 0x1D921B30u; static constexpr int slot = 161; static constexpr ::std::string_view name = "SetParamNodeValue"; using Fn = Fn_SetParamNodeValue; };
    ::System::Boolean SetParamNodeValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMNODEVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPARAMNODEVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParamNodeValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 161, a1, a2, a3);
    }
    using Fn_InsertMultiparmInstance = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InsertMultiparmInstance { static constexpr ::std::uintptr_t rva = 0x1D921B40u; static constexpr int slot = 162; static constexpr ::std::string_view name = "InsertMultiparmInstance"; using Fn = Fn_InsertMultiparmInstance; };
    ::System::Boolean InsertMultiparmInstance(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_INSERTMULTIPARMINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_INSERTMULTIPARMINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_InsertMultiparmInstance(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 162, a1, a2, a3);
    }
    using Fn_RemoveMultiParmInstance = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveMultiParmInstance { static constexpr ::std::uintptr_t rva = 0x1D921B50u; static constexpr int slot = 163; static constexpr ::std::string_view name = "RemoveMultiParmInstance"; using Fn = Fn_RemoveMultiParmInstance; };
    ::System::Boolean RemoveMultiParmInstance(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_REMOVEMULTIPARMINSTANCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_REMOVEMULTIPARMINSTANCE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RemoveMultiParmInstance(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 163, a1, a2, a3);
    }
    using Fn_GetParmWithTag = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParmWithTag { static constexpr ::std::uintptr_t rva = 0x1D921B60u; static constexpr int slot = 164; static constexpr ::std::string_view name = "GetParmWithTag"; using Fn = Fn_GetParmWithTag; };
    ::System::Boolean GetParmWithTag(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMWITHTAG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMWITHTAG_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParmWithTag(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 164, a1, a2, a3);
    }
    using Fn_RevertParmToDefault = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RevertParmToDefault { static constexpr ::std::uintptr_t rva = 0x1D921B70u; static constexpr int slot = 165; static constexpr ::std::string_view name = "RevertParmToDefault"; using Fn = Fn_RevertParmToDefault; };
    ::System::Boolean RevertParmToDefault(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTPARMTODEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTPARMTODEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RevertParmToDefault(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 165, a1, a2, a3);
    }
    using Fn_RevertParmToDefaults = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_RevertParmToDefaults { static constexpr ::std::uintptr_t rva = 0x1D921B80u; static constexpr int slot = 166; static constexpr ::std::string_view name = "RevertParmToDefaults"; using Fn = Fn_RevertParmToDefaults; };
    ::System::Boolean RevertParmToDefaults(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTPARMTODEFAULTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_REVERTPARMTODEFAULTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_RevertParmToDefaults(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 166, a1, a2);
    }
    using Fn_GetParmIDFromName = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParmIDFromName { static constexpr ::std::uintptr_t rva = 0x1D921B90u; static constexpr int slot = 167; static constexpr ::std::string_view name = "GetParmIDFromName"; using Fn = Fn_GetParmIDFromName; };
    ::System::Boolean GetParmIDFromName(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMIDFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMIDFROMNAME_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParmIDFromName(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 167, a1, a2, a3);
    }
    using Fn_GetParmStringValue = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetParmStringValue { static constexpr ::std::uintptr_t rva = 0x1D921BA0u; static constexpr int slot = 168; static constexpr ::std::string_view name = "GetParmStringValue"; using Fn = Fn_GetParmStringValue; };
    ::System::Boolean GetParmStringValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMSTRINGVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPARMSTRINGVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParmStringValue(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 168, a1, a2, a3, a4, a5);
    }
    using Fn_CreateInputNode = ::System::Boolean (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateInputNode { static constexpr ::std::uintptr_t rva = 0x1D921BB0u; static constexpr int slot = 169; static constexpr ::std::string_view name = "CreateInputNode"; using Fn = Fn_CreateInputNode; };
    ::System::Boolean CreateInputNode(::System::Int32* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPUTNODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPUTNODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateInputNode(::System::Int32* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 169, a1, a2);
    }
    using Fn_CreateInputCurveNode = ::System::Boolean (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateInputCurveNode { static constexpr ::std::uintptr_t rva = 0x1D921BC0u; static constexpr int slot = 170; static constexpr ::std::string_view name = "CreateInputCurveNode"; using Fn = Fn_CreateInputCurveNode; };
    ::System::Boolean CreateInputCurveNode(::System::Int32* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPUTCURVENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEINPUTCURVENODE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateInputCurveNode(::System::Int32* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 170, a1, a2);
    }
    using Fn_CreateHeightFieldInput = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::HoudiniEngineUnity::HAPI_HeightFieldSampling, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_CreateHeightFieldInput { static constexpr ::std::uintptr_t rva = 0x1D921BD0u; static constexpr int slot = 171; static constexpr ::std::string_view name = "CreateHeightFieldInput"; using Fn = Fn_CreateHeightFieldInput; };
    ::System::Boolean CreateHeightFieldInput(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::HoudiniEngineUnity::HAPI_HeightFieldSampling a6, ::System::Int32* a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Int32* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEHEIGHTFIELDINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, ::HoudiniEngineUnity::HAPI_HeightFieldSampling, ::System::Int32*, ::System::Int32*, ::System::Int32*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEHEIGHTFIELDINPUT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateHeightFieldInput(::System::Int32 a1, ::System::String* a2, ::System::Int32 a3, ::System::Int32 a4, ::System::Single a5, ::HoudiniEngineUnity::HAPI_HeightFieldSampling a6, ::System::Int32* a7, ::System::Int32* a8, ::System::Int32* a9, ::System::Int32* a10) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 171, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10);
    }
    using Fn_CreateHeightfieldInputVolumeNode = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_CreateHeightfieldInputVolumeNode { static constexpr ::std::uintptr_t rva = 0x1D921C00u; static constexpr int slot = 172; static constexpr ::std::string_view name = "CreateHeightfieldInputVolumeNode"; using Fn = Fn_CreateHeightfieldInputVolumeNode; };
    ::System::Boolean CreateHeightfieldInputVolumeNode(::System::Int32 a1, ::System::Int32* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEHEIGHTFIELDINPUTVOLUMENODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CREATEHEIGHTFIELDINPUTVOLUMENODE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_CreateHeightfieldInputVolumeNode(::System::Int32 a1, ::System::Int32* a2, ::System::String* a3, ::System::Int32 a4, ::System::Int32 a5, ::System::Single a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 172, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetPreset = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*);
    struct Hook_GetPreset { static constexpr ::std::uintptr_t rva = 0x1D921C10u; static constexpr int slot = 173; static constexpr ::std::string_view name = "GetPreset"; using Fn = Fn_GetPreset; };
    ::System::Boolean GetPreset(::System::Int32 a1, ::Il2CppArray<::System::Byte>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETPRESET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetPreset(::System::Int32 a1, ::Il2CppArray<::System::Byte>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 173, a1, a2);
    }
    using Fn_SetPreset = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SetPreset { static constexpr ::std::uintptr_t rva = 0x1D921C40u; static constexpr int slot = 174; static constexpr ::std::string_view name = "SetPreset"; using Fn = Fn_SetPreset; };
    ::System::Boolean SetPreset(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPRESET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETPRESET_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetPreset(::System::Int32 a1, ::Il2CppArray<::System::Byte>* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 174, a1, a2);
    }
    using Fn_GetVolumeInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*);
    struct Hook_GetVolumeInfo { static constexpr ::std::uintptr_t rva = 0x1D921C50u; static constexpr int slot = 175; static constexpr ::std::string_view name = "GetVolumeInfo"; using Fn = Fn_GetVolumeInfo; };
    ::System::Boolean GetVolumeInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVOLUMEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVOLUMEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetVolumeInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 175, a1, a2, a3);
    }
    using Fn_GetHeightFieldData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHeightFieldData { static constexpr ::std::uintptr_t rva = 0x1D921C60u; static constexpr int slot = 176; static constexpr ::std::string_view name = "GetHeightFieldData"; using Fn = Fn_GetHeightFieldData; };
    ::System::Boolean GetHeightFieldData(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHEIGHTFIELDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHEIGHTFIELDDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetHeightFieldData(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::System::Single>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 176, a1, a2, a3, a4, a5);
    }
    using Fn_SetVolumeInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*);
    struct Hook_SetVolumeInfo { static constexpr ::std::uintptr_t rva = 0x1D921C70u; static constexpr int slot = 177; static constexpr ::std::string_view name = "SetVolumeInfo"; using Fn = Fn_SetVolumeInfo; };
    ::System::Boolean SetVolumeInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVOLUMEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_VolumeInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVOLUMEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetVolumeInfo(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_VolumeInfo* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 177, a1, a2, a3);
    }
    using Fn_SetVolumeTileFloatData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_VolumeTileInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetVolumeTileFloatData { static constexpr ::std::uintptr_t rva = 0x1D921C80u; static constexpr int slot = 178; static constexpr ::std::string_view name = "SetVolumeTileFloatData"; using Fn = Fn_SetVolumeTileFloatData; };
    ::System::Boolean SetVolumeTileFloatData(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_VolumeTileInfo* a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVOLUMETILEFLOATDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::HoudiniEngineUnity::HAPI_VolumeTileInfo*, ::Il2CppArray<::System::Single>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVOLUMETILEFLOATDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetVolumeTileFloatData(::System::Int32 a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_VolumeTileInfo* a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 178, a1, a2, a3, a4, a5);
    }
    using Fn_GetVolumeBounds = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*);
    struct Hook_GetVolumeBounds { static constexpr ::std::uintptr_t rva = 0x1D921CA0u; static constexpr int slot = 179; static constexpr ::std::string_view name = "GetVolumeBounds"; using Fn = Fn_GetVolumeBounds; };
    ::System::Boolean GetVolumeBounds(::System::Int32 a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, ::System::Single* a7, ::System::Single* a8, ::System::Single* a9, ::System::Single* a10, ::System::Single* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVOLUMEBOUNDS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, ::System::Single*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVOLUMEBOUNDS_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetVolumeBounds(::System::Int32 a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::System::Single* a5, ::System::Single* a6, ::System::Single* a7, ::System::Single* a8, ::System::Single* a9, ::System::Single* a10, ::System::Single* a11) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 179, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
    }
    using Fn_SetHeightFieldData = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetHeightFieldData { static constexpr ::std::uintptr_t rva = 0x1D921D10u; static constexpr int slot = 180; static constexpr ::std::string_view name = "SetHeightFieldData"; using Fn = Fn_SetHeightFieldData; };
    ::System::Boolean SetHeightFieldData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, ::System::Int32 a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETHEIGHTFIELDDATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Single>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETHEIGHTFIELDDATA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetHeightFieldData(::System::Int32 a1, ::System::Int32 a2, ::System::String* a3, ::Il2CppArray<::System::Single>* a4, ::System::Int32 a5, ::System::Int32 a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 180, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetActiveCacheCount = ::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetActiveCacheCount { static constexpr ::std::uintptr_t rva = 0x1D921D20u; static constexpr int slot = 181; static constexpr ::std::string_view name = "GetActiveCacheCount"; using Fn = Fn_GetActiveCacheCount; };
    ::System::Boolean GetActiveCacheCount(::System::Int32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETACTIVECACHECOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETACTIVECACHECOUNT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetActiveCacheCount(::System::Int32* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 181, a1);
    }
    using Fn_GetActiveCacheNames = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetActiveCacheNames { static constexpr ::std::uintptr_t rva = 0x1D921D30u; static constexpr int slot = 182; static constexpr ::std::string_view name = "GetActiveCacheNames"; using Fn = Fn_GetActiveCacheNames; };
    ::System::Boolean GetActiveCacheNames(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETACTIVECACHENAMES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Int32>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETACTIVECACHENAMES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetActiveCacheNames(::Il2CppArray<::System::Int32>* a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 182, a1, a2);
    }
    using Fn_GetCacheProperty = ::System::Boolean (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_CacheProperty, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetCacheProperty { static constexpr ::std::uintptr_t rva = 0x1D921D40u; static constexpr int slot = 183; static constexpr ::std::string_view name = "GetCacheProperty"; using Fn = Fn_GetCacheProperty; };
    ::System::Boolean GetCacheProperty(::System::String* a1, ::HoudiniEngineUnity::HAPI_CacheProperty a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCACHEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_CacheProperty, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETCACHEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetCacheProperty(::System::String* a1, ::HoudiniEngineUnity::HAPI_CacheProperty a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 183, a1, a2, a3);
    }
    using Fn_SetCacheProperty = ::System::Boolean (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_CacheProperty, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCacheProperty { static constexpr ::std::uintptr_t rva = 0x1D921D50u; static constexpr int slot = 184; static constexpr ::std::string_view name = "SetCacheProperty"; using Fn = Fn_SetCacheProperty; };
    ::System::Boolean SetCacheProperty(::System::String* a1, ::HoudiniEngineUnity::HAPI_CacheProperty a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCACHEPROPERTY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::HoudiniEngineUnity::HAPI_CacheProperty, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETCACHEPROPERTY_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetCacheProperty(::System::String* a1, ::HoudiniEngineUnity::HAPI_CacheProperty a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 184, a1, a2, a3);
    }
    using Fn_SaveGeoToFile = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveGeoToFile { static constexpr ::std::uintptr_t rva = 0x1D921D60u; static constexpr int slot = 185; static constexpr ::std::string_view name = "SaveGeoToFile"; using Fn = Fn_SaveGeoToFile; };
    ::System::Boolean SaveGeoToFile(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVEGEOTOFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVEGEOTOFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SaveGeoToFile(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 185, a1, a2);
    }
    using Fn_LoadGeoFromFile = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_LoadGeoFromFile { static constexpr ::std::uintptr_t rva = 0x1D921D70u; static constexpr int slot = 186; static constexpr ::std::string_view name = "LoadGeoFromFile"; using Fn = Fn_LoadGeoFromFile; };
    ::System::Boolean LoadGeoFromFile(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADGEOFROMFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADGEOFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadGeoFromFile(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 186, a1, a2);
    }
    using Fn_SaveNodeToFile = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_SaveNodeToFile { static constexpr ::std::uintptr_t rva = 0x1D921D80u; static constexpr int slot = 187; static constexpr ::std::string_view name = "SaveNodeToFile"; using Fn = Fn_SaveNodeToFile; };
    ::System::Boolean SaveNodeToFile(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVENODETOFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SAVENODETOFILE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SaveNodeToFile(::System::Int32 a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 187, a1, a2);
    }
    using Fn_LoadNodeFromFile = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_LoadNodeFromFile { static constexpr ::std::uintptr_t rva = 0x1D921D90u; static constexpr int slot = 188; static constexpr ::std::string_view name = "LoadNodeFromFile"; using Fn = Fn_LoadNodeFromFile; };
    ::System::Boolean LoadNodeFromFile(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADNODEFROMFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_LOADNODEFROMFILE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_LoadNodeFromFile(::System::String* a1, ::System::Int32 a2, ::System::String* a3, ::System::Boolean a4, ::System::Int32* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 188, a1, a2, a3, a4, a5);
    }
    using Fn_GetGeoSize = ::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetGeoSize { static constexpr ::std::uintptr_t rva = 0x1D921DA0u; static constexpr int slot = 189; static constexpr ::std::string_view name = "GetGeoSize"; using Fn = Fn_GetGeoSize; };
    ::System::Boolean GetGeoSize(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGEOSIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETGEOSIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetGeoSize(::System::Int32 a1, ::System::String* a2, ::System::Int32* a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 189, a1, a2, a3);
    }
    using Fn_GetHandleInfo = ::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHandleInfo { static constexpr ::std::uintptr_t rva = 0x1D921DB0u; static constexpr int slot = 190; static constexpr ::std::string_view name = "GetHandleInfo"; using Fn = Fn_GetHandleInfo; };
    ::System::Boolean GetHandleInfo(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleInfo>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHANDLEINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHANDLEINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetHandleInfo(::System::Int32 a1, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleInfo>* a2, ::System::Int32 a3, ::System::Int32 a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 190, a1, a2, a3, a4);
    }
    using Fn_GetHandleBindingInfo = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleBindingInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetHandleBindingInfo { static constexpr ::std::uintptr_t rva = 0x1D921DC0u; static constexpr int slot = 191; static constexpr ::std::string_view name = "GetHandleBindingInfo"; using Fn = Fn_GetHandleBindingInfo; };
    ::System::Boolean GetHandleBindingInfo(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleBindingInfo>* a3, ::System::Int32 a4, ::System::Int32 a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHANDLEBINDINGINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleBindingInfo>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETHANDLEBINDINGINFO_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetHandleBindingInfo(::System::Int32 a1, ::System::Int32 a2, ::Il2CppArray<::HoudiniEngineUnity::HAPI_HandleBindingInfo>* a3, ::System::Int32 a4, ::System::Int32 a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 191, a1, a2, a3, a4, a5);
    }
    using Fn_ConvertTransform = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_TransformEuler*, ::HoudiniEngineUnity::HAPI_RSTOrder, ::HoudiniEngineUnity::HAPI_XYZOrder, ::HoudiniEngineUnity::HAPI_TransformEuler*, const ::MethodInfo*);
    struct Hook_ConvertTransform { static constexpr ::std::uintptr_t rva = 0x1D921DD0u; static constexpr int slot = 192; static constexpr ::std::string_view name = "ConvertTransform"; using Fn = Fn_ConvertTransform; };
    ::System::Boolean ConvertTransform(::HoudiniEngineUnity::HAPI_TransformEuler* a1, ::HoudiniEngineUnity::HAPI_RSTOrder a2, ::HoudiniEngineUnity::HAPI_XYZOrder a3, ::HoudiniEngineUnity::HAPI_TransformEuler* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONVERTTRANSFORM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_TransformEuler*, ::HoudiniEngineUnity::HAPI_RSTOrder, ::HoudiniEngineUnity::HAPI_XYZOrder, ::HoudiniEngineUnity::HAPI_TransformEuler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_CONVERTTRANSFORM_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ConvertTransform(::HoudiniEngineUnity::HAPI_TransformEuler* a1, ::HoudiniEngineUnity::HAPI_RSTOrder a2, ::HoudiniEngineUnity::HAPI_XYZOrder a3, ::HoudiniEngineUnity::HAPI_TransformEuler* a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 192, a1, a2, a3, a4);
    }
    using Fn_GetTotalCookCount = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetTotalCookCount { static constexpr ::std::uintptr_t rva = 0x1D921DF0u; static constexpr int slot = 193; static constexpr ::std::string_view name = "GetTotalCookCount"; using Fn = Fn_GetTotalCookCount; };
    ::System::Boolean GetTotalCookCount(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTOTALCOOKCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTOTALCOOKCOUNT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetTotalCookCount(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, ::System::Int32* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 193, a1, a2, a3, a4, a5);
    }
    using Fn_SetSessionSync = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetSessionSync { static constexpr ::std::uintptr_t rva = 0x1D921E00u; static constexpr int slot = 194; static constexpr ::std::string_view name = "SetSessionSync"; using Fn = Fn_SetSessionSync; };
    ::System::Boolean SetSessionSync(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONSYNC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONSYNC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetSessionSync(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 194, a1);
    }
    using Fn_GetViewport = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Viewport*, const ::MethodInfo*);
    struct Hook_GetViewport { static constexpr ::std::uintptr_t rva = 0x1D921E10u; static constexpr int slot = 195; static constexpr ::std::string_view name = "GetViewport"; using Fn = Fn_GetViewport; };
    ::System::Boolean GetViewport(::HoudiniEngineUnity::HAPI_Viewport* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Viewport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETVIEWPORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetViewport(::HoudiniEngineUnity::HAPI_Viewport* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 195, a1);
    }
    using Fn_SetViewport = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Viewport*, const ::MethodInfo*);
    struct Hook_SetViewport { static constexpr ::std::uintptr_t rva = 0x1D921E20u; static constexpr int slot = 196; static constexpr ::std::string_view name = "SetViewport"; using Fn = Fn_SetViewport; };
    ::System::Boolean SetViewport(::HoudiniEngineUnity::HAPI_Viewport* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVIEWPORT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_Viewport*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETVIEWPORT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetViewport(::HoudiniEngineUnity::HAPI_Viewport* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 196, a1);
    }
    using Fn_GetSessionSyncInfo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_SessionSyncInfo*, const ::MethodInfo*);
    struct Hook_GetSessionSyncInfo { static constexpr ::std::uintptr_t rva = 0x1D921E30u; static constexpr int slot = 197; static constexpr ::std::string_view name = "GetSessionSyncInfo"; using Fn = Fn_GetSessionSyncInfo; };
    ::System::Boolean GetSessionSyncInfo(::HoudiniEngineUnity::HAPI_SessionSyncInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONSYNCINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_SessionSyncInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETSESSIONSYNCINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetSessionSyncInfo(::HoudiniEngineUnity::HAPI_SessionSyncInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 197, a1);
    }
    using Fn_SetSessionSyncInfo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_SessionSyncInfo*, const ::MethodInfo*);
    struct Hook_SetSessionSyncInfo { static constexpr ::std::uintptr_t rva = 0x1D921E40u; static constexpr int slot = 198; static constexpr ::std::string_view name = "SetSessionSyncInfo"; using Fn = Fn_SetSessionSyncInfo; };
    ::System::Boolean SetSessionSyncInfo(::HoudiniEngineUnity::HAPI_SessionSyncInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONSYNCINFO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_SessionSyncInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETSESSIONSYNCINFO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetSessionSyncInfo(::HoudiniEngineUnity::HAPI_SessionSyncInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 198, a1);
    }
    using Fn_GetTimelineOptions = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_TimelineOptions*, const ::MethodInfo*);
    struct Hook_GetTimelineOptions { static constexpr ::std::uintptr_t rva = 0x1D921E50u; static constexpr int slot = 199; static constexpr ::std::string_view name = "GetTimelineOptions"; using Fn = Fn_GetTimelineOptions; };
    ::System::Boolean GetTimelineOptions(::HoudiniEngineUnity::HAPI_TimelineOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTIMELINEOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_TimelineOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_GETTIMELINEOPTIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetTimelineOptions(::HoudiniEngineUnity::HAPI_TimelineOptions* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 199, a1);
    }
    using Fn_SetTimelineOptions = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_TimelineOptions*, const ::MethodInfo*);
    struct Hook_SetTimelineOptions { static constexpr ::std::uintptr_t rva = 0x1D921E60u; static constexpr int slot = 200; static constexpr ::std::string_view name = "SetTimelineOptions"; using Fn = Fn_SetTimelineOptions; };
    ::System::Boolean SetTimelineOptions(::HoudiniEngineUnity::HAPI_TimelineOptions* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETTIMELINEOPTIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HAPI_TimelineOptions*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETTIMELINEOPTIONS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetTimelineOptions(::HoudiniEngineUnity::HAPI_TimelineOptions* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 200, a1);
    }
    using Fn_SetNodeDisplay = ::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetNodeDisplay { static constexpr ::std::uintptr_t rva = 0x1D921E70u; static constexpr int slot = 201; static constexpr ::std::string_view name = "SetNodeDisplay"; using Fn = Fn_SetNodeDisplay; };
    ::System::Boolean SetNodeDisplay(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETNODEDISPLAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_SESSIONBASE_SETNODEDISPLAY_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetNodeDisplay(::System::Int32 a1, ::System::Int32 a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 201, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_SessionBase) == 0x28, "HEU_SessionBase size mismatch");
static_assert(offsetof(HEU_SessionBase, _sessionData) == 0x10, "HEU_SessionBase._sessionData offset mismatch");
static_assert(offsetof(HEU_SessionBase, _sessionErrorMsg) == 0x18, "HEU_SessionBase._sessionErrorMsg offset mismatch");
static_assert(offsetof(HEU_SessionBase, m_LastCallResultCode_k_u_BackingField) == 0x20, "HEU_SessionBase.m_LastCallResultCode_k_u_BackingField offset mismatch");
static_assert(offsetof(HEU_SessionBase, m_ThrowErrorOverride_k_u_BackingField) == 0x24, "HEU_SessionBase.m_ThrowErrorOverride_k_u_BackingField offset mismatch");
static_assert(offsetof(HEU_SessionBase, m_UserNotifiedSessionInvalid_k_u_BackingField) == 0x25, "HEU_SessionBase.m_UserNotifiedSessionInvalid_k_u_BackingField offset mismatch");
static_assert(offsetof(HEU_SessionBase, m_LogErrorOverride_k_u_BackingField) == 0x26, "HEU_SessionBase.m_LogErrorOverride_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
