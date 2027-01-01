#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/sc/ScriptableObject.h"

#define HOUDINIENGINEUNITY_HEU_PARAMETERS_CTOR_OFFSET UNITYSDK_OFFSET(0x1D90C210)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_PARENTASSET_OFFSET UNITYSDK_OFFSET(0x1D902560)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_SHOWPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D902570)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_SHOWPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D902580)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x1D902590)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x1D9025A0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_ROOTPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D9025B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_PARAMETERMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1D9025C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_REQUIRESREGENERATION_OFFSET UNITYSDK_OFFSET(0x1D9025D0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_REQUIRESREGENERATION_OFFSET UNITYSDK_OFFSET(0x1D9025E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D9025F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D902600)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETDEFAULTPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D902610)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_RECACHEUI_OFFSET UNITYSDK_OFFSET(0x1D902620)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_RECACHEUI_OFFSET UNITYSDK_OFFSET(0x1D902630)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_AREPARAMETERSVALID_OFFSET UNITYSDK_OFFSET(0x1D902640)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSESSION_OFFSET UNITYSDK_OFFSET(0x1D902650)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_RECOOK_OFFSET UNITYSDK_OFFSET(0x1D9026C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D9026D0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETER_OFFSET UNITYSDK_OFFSET(0x1D9026E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETER_OFFSET_2 UNITYSDK_OFFSET(0x1D8E6FC0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERWITHPARMID_OFFSET UNITYSDK_OFFSET(0x1D902730)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_REMOVEPARAMETER_OFFSET UNITYSDK_OFFSET(0x1D902820)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_HAVEPARAMETERSCHANGED_OFFSET UNITYSDK_OFFSET(0x1D8BEB60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_RESETALLTODEFAULT_OFFSET UNITYSDK_OFFSET(0x1D9028C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FE1C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FD450)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FE970)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D8FDC00)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D901F60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D901A70)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETINTPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FCCA0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINTPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FC4F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETINTPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D902960)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINTPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D903200)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCHOICEPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D9001C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCHOICEPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D9008E0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETBOOLPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FC020)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETBOOLPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FBB40)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETSTRINGPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FFA20)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSTRINGPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D8FF260)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETSTRINGPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D903760)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSTRINGPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D903F80)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETASSETREFPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D901010)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETASSETREFPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D9044B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETASSETREFPARAMETERVALUE_OFFSET UNITYSDK_OFFSET(0x1D901580)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETASSETREFPARAMETERVALUES_OFFSET UNITYSDK_OFFSET(0x1D904A40)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETRAMPPARAMETERNUMPOINTS_OFFSET UNITYSDK_OFFSET(0x1D904FB0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETRAMPPARAMETERNUMPOINTS_OFFSET UNITYSDK_OFFSET(0x1D9059F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATRAMPPARAMETERPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1D905E90)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATRAMPPARAMETERPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1D9069A0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATRAMPPARAMETERPOINTS_OFFSET UNITYSDK_OFFSET(0x1D9074D0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATRAMPPARAMETERPOINTS_OFFSET UNITYSDK_OFFSET(0x1D9079F0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORRAMPPARAMETERPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1D907FD0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORRAMPPARAMETERPOINTVALUE_OFFSET UNITYSDK_OFFSET(0x1D908C20)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORRAMPPARAMETERPOINTS_OFFSET UNITYSDK_OFFSET(0x1D909890)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORRAMPPARAMETERPOINTS_OFFSET UNITYSDK_OFFSET(0x1D909DC0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_TRIGGERBUTTONPARAMETER_OFFSET UNITYSDK_OFFSET(0x1D90A380)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETPARAMETERTUPLES_OFFSET UNITYSDK_OFFSET(0x1D90AA60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERTUPLES_OFFSET UNITYSDK_OFFSET(0x1D90B190)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1D8BFA80)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SETUPRAMPPARAMETER_OFFSET UNITYSDK_OFFSET(0x1D90B630)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADVALUESTOHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D8BAE60)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_INSERTINSTANCETOMULTIPARM_OFFSET UNITYSDK_OFFSET(0x1D905790)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_REMOVEINSTANCESFROMMULTIPARM_OFFSET UNITYSDK_OFFSET(0x1D9058C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_CLEARINSTANCESFROMMULTIPARM_OFFSET UNITYSDK_OFFSET(0x1D90BC70)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_HASMODIFIERSPENDING_OFFSET UNITYSDK_OFFSET(0x1D8B9E90)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_PROCESSMODIFIERS_OFFSET UNITYSDK_OFFSET(0x1D8B9EB0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERDATAFORUIRESTORE_OFFSET UNITYSDK_OFFSET(0x1D8BF880)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINPUTNODECONNECTIONOBJECTS_OFFSET UNITYSDK_OFFSET(0x1D8C6A40)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_DOWNLOADPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D8C2220)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D8C22D0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_DOWNLOADASDEFAULTPRESETDATA_OFFSET UNITYSDK_OFFSET(0x1D8B60C0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADPARAMETERINPUTS_OFFSET UNITYSDK_OFFSET(0x1D8C2530)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_UPDATETRANSFORMPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1D90BD90)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SYNCPARAMETERFROMHOUDINI_OFFSET UNITYSDK_OFFSET(0x1D90BDE0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_SYNCINTERNALPARAMETERSFORUNDOCOMPARE_OFFSET UNITYSDK_OFFSET(0x1D8CC1B0)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_CLEANUP_OFFSET UNITYSDK_OFFSET(0x1D8AB530)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_RESETALLTODEFAULT_OFFSET_2 UNITYSDK_OFFSET(0x1D8B0450)
#define HOUDINIENGINEUNITY_HEU_PARAMETERS_ISEQUIVALENTTO_OFFSET UNITYSDK_OFFSET(0x1D90BEE0)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_Parameters_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42185u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__nodeID = 0x18u;
    static constexpr ::std::size_t kField__uiLabel = 0x20u;
    static constexpr ::std::size_t kField__paramInts = 0x28u;
    static constexpr ::std::size_t kField__paramFloats = 0x30u;
    static constexpr ::std::size_t kField__paramStrings = 0x38u;
    static constexpr ::std::size_t kField__paramChoices = 0x40u;
    static constexpr ::std::size_t kField__rootParameters = 0x48u;
    static constexpr ::std::size_t kField__parameterList = 0x50u;
    static constexpr ::std::size_t kField__parameterModifiers = 0x58u;
    static constexpr ::std::size_t kField__regenerateParameters = 0x60u;
    static constexpr ::std::size_t kField__presetData = 0x68u;
    static constexpr ::std::size_t kField__defaultPresetData = 0x70u;
    static constexpr ::std::size_t kField__validParameters = 0x78u;
    static constexpr ::std::size_t kField__showParameters = 0x79u;
    static constexpr ::std::size_t kField__recacheUI = 0x7Au;
    static constexpr ::std::size_t kField__parentAsset = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D90C210u;
    static constexpr ::std::uintptr_t kRva_get_ParentAsset = 0x1D902560u;
    static constexpr int kSlot_get_ParentAsset = 52;
    static constexpr ::std::uintptr_t kRva_get_ShowParameters = 0x1D902570u;
    static constexpr int kSlot_get_ShowParameters = 4;
    static constexpr ::std::uintptr_t kRva_set_ShowParameters = 0x1D902580u;
    static constexpr int kSlot_set_ShowParameters = 5;
    static constexpr ::std::uintptr_t kRva_get_NodeID = 0x1D902590u;
    static constexpr int kSlot_get_NodeID = 6;
    static constexpr ::std::uintptr_t kRva_set_NodeID = 0x1D9025A0u;
    static constexpr ::std::uintptr_t kRva_get_RootParameters = 0x1D9025B0u;
    static constexpr int kSlot_get_RootParameters = 7;
    static constexpr ::std::uintptr_t kRva_get_ParameterModifiers = 0x1D9025C0u;
    static constexpr int kSlot_get_ParameterModifiers = 8;
    static constexpr ::std::uintptr_t kRva_get_RequiresRegeneration = 0x1D9025D0u;
    static constexpr ::std::uintptr_t kRva_set_RequiresRegeneration = 0x1D9025E0u;
    static constexpr ::std::uintptr_t kRva_GetPresetData = 0x1D9025F0u;
    static constexpr ::std::uintptr_t kRva_SetPresetData = 0x1D902600u;
    static constexpr ::std::uintptr_t kRva_GetDefaultPresetData = 0x1D902610u;
    static constexpr ::std::uintptr_t kRva_get_RecacheUI = 0x1D902620u;
    static constexpr ::std::uintptr_t kRva_set_RecacheUI = 0x1D902630u;
    static constexpr ::std::uintptr_t kRva_AreParametersValid = 0x1D902640u;
    static constexpr int kSlot_AreParametersValid = 9;
    static constexpr ::std::uintptr_t kRva_GetSession = 0x1D902650u;
    static constexpr int kSlot_GetSession = 53;
    static constexpr ::std::uintptr_t kRva_Recook = 0x1D9026C0u;
    static constexpr int kSlot_Recook = 54;
    static constexpr ::std::uintptr_t kRva_GetParameters = 0x1D9026D0u;
    static constexpr int kSlot_GetParameters = 10;
    static constexpr ::std::uintptr_t kRva_GetParameter = 0x1D9026E0u;
    static constexpr int kSlot_GetParameter = 11;
    static constexpr ::std::uintptr_t kRva_GetParameter_2 = 0x1D8E6FC0u;
    static constexpr int kSlot_GetParameter_2 = 12;
    static constexpr ::std::uintptr_t kRva_GetParameterWithParmID = 0x1D902730u;
    static constexpr int kSlot_GetParameterWithParmID = 13;
    static constexpr ::std::uintptr_t kRva_RemoveParameter = 0x1D902820u;
    static constexpr int kSlot_RemoveParameter = 14;
    static constexpr ::std::uintptr_t kRva_HaveParametersChanged = 0x1D8BEB60u;
    static constexpr int kSlot_HaveParametersChanged = 15;
    static constexpr ::std::uintptr_t kRva_ResetAllToDefault = 0x1D9028C0u;
    static constexpr int kSlot_ResetAllToDefault = 16;
    static constexpr ::std::uintptr_t kRva_SetFloatParameterValue = 0x1D8FE1C0u;
    static constexpr int kSlot_SetFloatParameterValue = 17;
    static constexpr ::std::uintptr_t kRva_GetFloatParameterValue = 0x1D8FD450u;
    static constexpr int kSlot_GetFloatParameterValue = 18;
    static constexpr ::std::uintptr_t kRva_SetFloatParameterValues = 0x1D8FE970u;
    static constexpr int kSlot_SetFloatParameterValues = 19;
    static constexpr ::std::uintptr_t kRva_GetFloatParameterValues = 0x1D8FDC00u;
    static constexpr int kSlot_GetFloatParameterValues = 20;
    static constexpr ::std::uintptr_t kRva_SetColorParameterValue = 0x1D901F60u;
    static constexpr int kSlot_SetColorParameterValue = 21;
    static constexpr ::std::uintptr_t kRva_GetColorParameterValue = 0x1D901A70u;
    static constexpr int kSlot_GetColorParameterValue = 22;
    static constexpr ::std::uintptr_t kRva_SetIntParameterValue = 0x1D8FCCA0u;
    static constexpr int kSlot_SetIntParameterValue = 23;
    static constexpr ::std::uintptr_t kRva_GetIntParameterValue = 0x1D8FC4F0u;
    static constexpr int kSlot_GetIntParameterValue = 24;
    static constexpr ::std::uintptr_t kRva_SetIntParameterValues = 0x1D902960u;
    static constexpr int kSlot_SetIntParameterValues = 25;
    static constexpr ::std::uintptr_t kRva_GetIntParameterValues = 0x1D903200u;
    static constexpr int kSlot_GetIntParameterValues = 26;
    static constexpr ::std::uintptr_t kRva_SetChoiceParameterValue = 0x1D9001C0u;
    static constexpr int kSlot_SetChoiceParameterValue = 27;
    static constexpr ::std::uintptr_t kRva_GetChoiceParameterValue = 0x1D9008E0u;
    static constexpr int kSlot_GetChoiceParameterValue = 28;
    static constexpr ::std::uintptr_t kRva_SetBoolParameterValue = 0x1D8FC020u;
    static constexpr int kSlot_SetBoolParameterValue = 29;
    static constexpr ::std::uintptr_t kRva_GetBoolParameterValue = 0x1D8FBB40u;
    static constexpr int kSlot_GetBoolParameterValue = 30;
    static constexpr ::std::uintptr_t kRva_SetStringParameterValue = 0x1D8FFA20u;
    static constexpr int kSlot_SetStringParameterValue = 31;
    static constexpr ::std::uintptr_t kRva_GetStringParameterValue = 0x1D8FF260u;
    static constexpr int kSlot_GetStringParameterValue = 32;
    static constexpr ::std::uintptr_t kRva_SetStringParameterValues = 0x1D903760u;
    static constexpr int kSlot_SetStringParameterValues = 33;
    static constexpr ::std::uintptr_t kRva_GetStringParameterValues = 0x1D903F80u;
    static constexpr int kSlot_GetStringParameterValues = 34;
    static constexpr ::std::uintptr_t kRva_SetAssetRefParameterValue = 0x1D901010u;
    static constexpr int kSlot_SetAssetRefParameterValue = 35;
    static constexpr ::std::uintptr_t kRva_SetAssetRefParameterValues = 0x1D9044B0u;
    static constexpr int kSlot_SetAssetRefParameterValues = 37;
    static constexpr ::std::uintptr_t kRva_GetAssetRefParameterValue = 0x1D901580u;
    static constexpr int kSlot_GetAssetRefParameterValue = 36;
    static constexpr ::std::uintptr_t kRva_GetAssetRefParameterValues = 0x1D904A40u;
    static constexpr int kSlot_GetAssetRefParameterValues = 38;
    static constexpr ::std::uintptr_t kRva_SetRampParameterNumPoints = 0x1D904FB0u;
    static constexpr int kSlot_SetRampParameterNumPoints = 39;
    static constexpr ::std::uintptr_t kRva_GetRampParameterNumPoints = 0x1D9059F0u;
    static constexpr int kSlot_GetRampParameterNumPoints = 40;
    static constexpr ::std::uintptr_t kRva_SetFloatRampParameterPointValue = 0x1D905E90u;
    static constexpr int kSlot_SetFloatRampParameterPointValue = 41;
    static constexpr ::std::uintptr_t kRva_GetFloatRampParameterPointValue = 0x1D9069A0u;
    static constexpr int kSlot_GetFloatRampParameterPointValue = 42;
    static constexpr ::std::uintptr_t kRva_SetFloatRampParameterPoints = 0x1D9074D0u;
    static constexpr int kSlot_SetFloatRampParameterPoints = 43;
    static constexpr ::std::uintptr_t kRva_GetFloatRampParameterPoints = 0x1D9079F0u;
    static constexpr int kSlot_GetFloatRampParameterPoints = 44;
    static constexpr ::std::uintptr_t kRva_SetColorRampParameterPointValue = 0x1D907FD0u;
    static constexpr int kSlot_SetColorRampParameterPointValue = 45;
    static constexpr ::std::uintptr_t kRva_GetColorRampParameterPointValue = 0x1D908C20u;
    static constexpr int kSlot_GetColorRampParameterPointValue = 46;
    static constexpr ::std::uintptr_t kRva_SetColorRampParameterPoints = 0x1D909890u;
    static constexpr int kSlot_SetColorRampParameterPoints = 47;
    static constexpr ::std::uintptr_t kRva_GetColorRampParameterPoints = 0x1D909DC0u;
    static constexpr int kSlot_GetColorRampParameterPoints = 48;
    static constexpr ::std::uintptr_t kRva_TriggerButtonParameter = 0x1D90A380u;
    static constexpr int kSlot_TriggerButtonParameter = 49;
    static constexpr ::std::uintptr_t kRva_SetParameterTuples = 0x1D90AA60u;
    static constexpr int kSlot_SetParameterTuples = 50;
    static constexpr ::std::uintptr_t kRva_GetParameterTuples = 0x1D90B190u;
    static constexpr int kSlot_GetParameterTuples = 51;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1D8BFA80u;
    static constexpr ::std::uintptr_t kRva_SetupRampParameter = 0x1D90B630u;
    static constexpr ::std::uintptr_t kRva_UploadValuesToHoudini = 0x1D8BAE60u;
    static constexpr ::std::uintptr_t kRva_InsertInstanceToMultiParm = 0x1D905790u;
    static constexpr ::std::uintptr_t kRva_RemoveInstancesFromMultiParm = 0x1D9058C0u;
    static constexpr ::std::uintptr_t kRva_ClearInstancesFromMultiParm = 0x1D90BC70u;
    static constexpr ::std::uintptr_t kRva_HasModifiersPending = 0x1D8B9E90u;
    static constexpr ::std::uintptr_t kRva_ProcessModifiers = 0x1D8B9EB0u;
    static constexpr ::std::uintptr_t kRva_GetParameterDataForUIRestore = 0x1D8BF880u;
    static constexpr ::std::uintptr_t kRva_GetInputNodeConnectionObjects = 0x1D8C6A40u;
    static constexpr ::std::uintptr_t kRva_DownloadPresetData = 0x1D8C2220u;
    static constexpr ::std::uintptr_t kRva_UploadPresetData = 0x1D8C22D0u;
    static constexpr ::std::uintptr_t kRva_DownloadAsDefaultPresetData = 0x1D8B60C0u;
    static constexpr ::std::uintptr_t kRva_UploadParameterInputs = 0x1D8C2530u;
    static constexpr ::std::uintptr_t kRva_UpdateTransformParameters = 0x1D90BD90u;
    static constexpr ::std::uintptr_t kRva_SyncParameterFromHoudini = 0x1D90BDE0u;
    static constexpr ::std::uintptr_t kRva_SyncInternalParametersForUndoCompare = 0x1D8CC1B0u;
    static constexpr ::std::uintptr_t kRva_CleanUp = 0x1D8AB530u;
    static constexpr ::std::uintptr_t kRva_ResetAllToDefault_2 = 0x1D8B0450u;
    static constexpr ::std::uintptr_t kRva_IsEquivalentTo = 0x1D90BEE0u;
    static constexpr int kSlot_IsEquivalentTo = 55;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_Parameters_TypeDefinitionIndex = 42185u;
#pragma pack(push, 1)
class HEU_Parameters : public ::UnityEngine::ScriptableObject {
public:
    using u_u_c_u_DisplayClass82_0 = ::HoudiniEngineUnity::HEU_Parameters__u_u_c_u_DisplayClass82_0;
    ::System::Int32 _nodeID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::System::String* _uiLabel; // 0x20
    ::Il2CppArray<::System::Int32>* _paramInts; // 0x28
    ::Il2CppArray<::System::Single>* _paramFloats; // 0x30
    ::Il2CppArray<::System::String*>* _paramStrings; // 0x38
    ::Il2CppArray<::HoudiniEngineUnity::HAPI_ParmChoiceInfo>* _paramChoices; // 0x40
    ::Il2CppList<::System::Int32>* _rootParameters; // 0x48
    ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterData*>* _parameterList; // 0x50
    ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterModifier*>* _parameterModifiers; // 0x58
    ::System::Boolean _regenerateParameters; // 0x60
    ::std::uint8_t _pad_0x61[0x7];
    ::Il2CppArray<::System::Byte>* _presetData; // 0x68
    ::Il2CppArray<::System::Byte>* _defaultPresetData; // 0x70
    ::System::Boolean _validParameters; // 0x78
    ::System::Boolean _showParameters; // 0x79
    ::System::Boolean _recacheUI; // 0x7A
    ::std::uint8_t _pad_0x7B[0x5];
    ::HoudiniEngineUnity::HEU_HoudiniAsset* _parentAsset; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D90C210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_ParentAsset = ::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParentAsset { static constexpr ::std::uintptr_t rva = 0x1D902560u; static constexpr int slot = 52; static constexpr ::std::string_view name = "get_ParentAsset"; using Fn = Fn_get_ParentAsset; };
    ::HoudiniEngineUnity::HEU_HoudiniAsset* get_ParentAsset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_PARENTASSET_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_HoudiniAsset* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_PARENTASSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_HoudiniAsset* CallVirtual_get_ParentAsset() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_HoudiniAsset*>(reinterpret_cast<::Il2CppObject*>(this), 52);
    }
    using Fn_get_ShowParameters = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ShowParameters { static constexpr ::std::uintptr_t rva = 0x1D902570u; static constexpr int slot = 4; static constexpr ::std::string_view name = "get_ShowParameters"; using Fn = Fn_get_ShowParameters; };
    ::System::Boolean get_ShowParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_SHOWPARAMETERS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_SHOWPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_get_ShowParameters() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_set_ShowParameters = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_ShowParameters { static constexpr ::std::uintptr_t rva = 0x1D902580u; static constexpr int slot = 5; static constexpr ::std::string_view name = "set_ShowParameters"; using Fn = Fn_set_ShowParameters; };
    ::System::Void set_ShowParameters(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_SHOWPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_SHOWPARAMETERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_set_ShowParameters(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_get_NodeID = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_NodeID { static constexpr ::std::uintptr_t rva = 0x1D902590u; static constexpr int slot = 6; static constexpr ::std::string_view name = "get_NodeID"; using Fn = Fn_get_NodeID; };
    ::System::Int32 get_NodeID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_NODEID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_NODEID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_get_NodeID() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_set_NodeID = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_NodeID { static constexpr ::std::uintptr_t rva = 0x1D9025A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_NodeID"; using Fn = Fn_set_NodeID; };
    ::System::Void set_NodeID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_NODEID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_NODEID_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_RootParameters = ::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_RootParameters { static constexpr ::std::uintptr_t rva = 0x1D9025B0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "get_RootParameters"; using Fn = Fn_get_RootParameters; };
    ::Il2CppList<::System::Int32>* get_RootParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_ROOTPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::Int32>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_ROOTPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::System::Int32>* CallVirtual_get_RootParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::System::Int32>*>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_get_ParameterModifiers = ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterModifier*>* (*)(void*, const ::MethodInfo*);
    struct Hook_get_ParameterModifiers { static constexpr ::std::uintptr_t rva = 0x1D9025C0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "get_ParameterModifiers"; using Fn = Fn_get_ParameterModifiers; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterModifier*>* get_ParameterModifiers(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_PARAMETERMODIFIERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_ParameterModifier*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_PARAMETERMODIFIERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterModifier*>* CallVirtual_get_ParameterModifiers() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_ParameterModifier*>*>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_get_RequiresRegeneration = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RequiresRegeneration { static constexpr ::std::uintptr_t rva = 0x1D9025D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RequiresRegeneration"; using Fn = Fn_get_RequiresRegeneration; };
    ::System::Boolean get_RequiresRegeneration(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_REQUIRESREGENERATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_REQUIRESREGENERATION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RequiresRegeneration = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RequiresRegeneration { static constexpr ::std::uintptr_t rva = 0x1D9025E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RequiresRegeneration"; using Fn = Fn_set_RequiresRegeneration; };
    ::System::Void set_RequiresRegeneration(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_REQUIRESREGENERATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_REQUIRESREGENERATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetPresetData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetPresetData { static constexpr ::std::uintptr_t rva = 0x1D9025F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetPresetData"; using Fn = Fn_GetPresetData; };
    ::Il2CppArray<::System::Byte>* GetPresetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPRESETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPRESETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_SetPresetData = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SetPresetData { static constexpr ::std::uintptr_t rva = 0x1D902600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetPresetData"; using Fn = Fn_SetPresetData; };
    ::System::Void SetPresetData(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetDefaultPresetData = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDefaultPresetData { static constexpr ::std::uintptr_t rva = 0x1D902610u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDefaultPresetData"; using Fn = Fn_GetDefaultPresetData; };
    ::Il2CppArray<::System::Byte>* GetDefaultPresetData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETDEFAULTPRESETDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETDEFAULTPRESETDATA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_RecacheUI = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_RecacheUI { static constexpr ::std::uintptr_t rva = 0x1D902620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_RecacheUI"; using Fn = Fn_get_RecacheUI; };
    ::System::Boolean get_RecacheUI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_RECACHEUI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GET_RECACHEUI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_RecacheUI = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_RecacheUI { static constexpr ::std::uintptr_t rva = 0x1D902630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_RecacheUI"; using Fn = Fn_set_RecacheUI; };
    ::System::Void set_RecacheUI(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_RECACHEUI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SET_RECACHEUI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AreParametersValid = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AreParametersValid { static constexpr ::std::uintptr_t rva = 0x1D902640u; static constexpr int slot = 9; static constexpr ::std::string_view name = "AreParametersValid"; using Fn = Fn_AreParametersValid; };
    ::System::Boolean AreParametersValid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_AREPARAMETERSVALID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_AREPARAMETERSVALID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_AreParametersValid() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_GetSession = ::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*);
    struct Hook_GetSession { static constexpr ::std::uintptr_t rva = 0x1D902650u; static constexpr int slot = 53; static constexpr ::std::string_view name = "GetSession"; using Fn = Fn_GetSession; };
    ::HoudiniEngineUnity::HEU_SessionBase* GetSession(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSESSION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_SessionBase* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSESSION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_SessionBase* CallVirtual_GetSession() {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_SessionBase*>(reinterpret_cast<::Il2CppObject*>(this), 53);
    }
    using Fn_Recook = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Recook { static constexpr ::std::uintptr_t rva = 0x1D9026C0u; static constexpr int slot = 54; static constexpr ::std::string_view name = "Recook"; using Fn = Fn_Recook; };
    ::System::Void Recook(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_RECOOK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_RECOOK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Recook() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 54);
    }
    using Fn_GetParameters = ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterData*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetParameters { static constexpr ::std::uintptr_t rva = 0x1D9026D0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetParameters"; using Fn = Fn_GetParameters; };
    ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterData*>* GetParameters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::HoudiniEngineUnity::HEU_ParameterData*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::HoudiniEngineUnity::HEU_ParameterData*>* CallVirtual_GetParameters() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::HoudiniEngineUnity::HEU_ParameterData*>*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_GetParameter = ::HoudiniEngineUnity::HEU_ParameterData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParameter { static constexpr ::std::uintptr_t rva = 0x1D9026E0u; static constexpr int slot = 11; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter; };
    ::HoudiniEngineUnity::HEU_ParameterData* GetParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ParameterData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_ParameterData* CallVirtual_GetParameter(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_ParameterData*>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_GetParameter_2 = ::HoudiniEngineUnity::HEU_ParameterData* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_GetParameter_2 { static constexpr ::std::uintptr_t rva = 0x1D8E6FC0u; static constexpr int slot = 12; static constexpr ::std::string_view name = "GetParameter"; using Fn = Fn_GetParameter_2; };
    ::HoudiniEngineUnity::HEU_ParameterData* GetParameter_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETER_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ParameterData* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETER_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_ParameterData* CallVirtual_GetParameter_2(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_ParameterData*>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_GetParameterWithParmID = ::HoudiniEngineUnity::HEU_ParameterData* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetParameterWithParmID { static constexpr ::std::uintptr_t rva = 0x1D902730u; static constexpr int slot = 13; static constexpr ::std::string_view name = "GetParameterWithParmID"; using Fn = Fn_GetParameterWithParmID; };
    ::HoudiniEngineUnity::HEU_ParameterData* GetParameterWithParmID(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERWITHPARMID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HoudiniEngineUnity::HEU_ParameterData* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERWITHPARMID_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::HoudiniEngineUnity::HEU_ParameterData* CallVirtual_GetParameterWithParmID(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::HoudiniEngineUnity::HEU_ParameterData*>(reinterpret_cast<::Il2CppObject*>(this), 13, a1);
    }
    using Fn_RemoveParameter = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveParameter { static constexpr ::std::uintptr_t rva = 0x1D902820u; static constexpr int slot = 14; static constexpr ::std::string_view name = "RemoveParameter"; using Fn = Fn_RemoveParameter; };
    ::System::Void RemoveParameter(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_REMOVEPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_REMOVEPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_RemoveParameter(::System::Int32 a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 14, a1);
    }
    using Fn_HaveParametersChanged = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HaveParametersChanged { static constexpr ::std::uintptr_t rva = 0x1D8BEB60u; static constexpr int slot = 15; static constexpr ::std::string_view name = "HaveParametersChanged"; using Fn = Fn_HaveParametersChanged; };
    ::System::Boolean HaveParametersChanged(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_HAVEPARAMETERSCHANGED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_HAVEPARAMETERSCHANGED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HaveParametersChanged() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 15);
    }
    using Fn_ResetAllToDefault = ::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ResetAllToDefault { static constexpr ::std::uintptr_t rva = 0x1D9028C0u; static constexpr int slot = 16; static constexpr ::std::string_view name = "ResetAllToDefault"; using Fn = Fn_ResetAllToDefault; };
    ::System::Boolean ResetAllToDefault(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_RESETALLTODEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_RESETALLTODEFAULT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_ResetAllToDefault(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 16, a1);
    }
    using Fn_SetFloatParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FE1C0u; static constexpr int slot = 17; static constexpr ::std::string_view name = "SetFloatParameterValue"; using Fn = Fn_SetFloatParameterValue; };
    ::System::Boolean SetFloatParameterValue(::System::String* a1, ::System::Single a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetFloatParameterValue(::System::String* a1, ::System::Single a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 17, a1, a2, a3, a4);
    }
    using Fn_GetFloatParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Single*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetFloatParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FD450u; static constexpr int slot = 18; static constexpr ::std::string_view name = "GetFloatParameterValue"; using Fn = Fn_GetFloatParameterValue; };
    ::System::Boolean GetFloatParameterValue(::System::String* a1, ::System::Single* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Single*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetFloatParameterValue(::System::String* a1, ::System::Single* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 18, a1, a2, a3);
    }
    using Fn_SetFloatParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatParameterValues { static constexpr ::std::uintptr_t rva = 0x1D8FE970u; static constexpr int slot = 19; static constexpr ::std::string_view name = "SetFloatParameterValues"; using Fn = Fn_SetFloatParameterValues; };
    ::System::Boolean SetFloatParameterValues(::System::String* a1, ::Il2CppArray<::System::Single>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetFloatParameterValues(::System::String* a1, ::Il2CppArray<::System::Single>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 19, a1, a2, a3);
    }
    using Fn_GetFloatParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*);
    struct Hook_GetFloatParameterValues { static constexpr ::std::uintptr_t rva = 0x1D8FDC00u; static constexpr int slot = 20; static constexpr ::std::string_view name = "GetFloatParameterValues"; using Fn = Fn_GetFloatParameterValues; };
    ::System::Boolean GetFloatParameterValues(::System::String* a1, ::Il2CppArray<::System::Single>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Single>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetFloatParameterValues(::System::String* a1, ::Il2CppArray<::System::Single>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 20, a1, a2);
    }
    using Fn_SetColorParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorParameterValue { static constexpr ::std::uintptr_t rva = 0x1D901F60u; static constexpr int slot = 21; static constexpr ::std::string_view name = "SetColorParameterValue"; using Fn = Fn_SetColorParameterValue; };
    ::System::Boolean SetColorParameterValue(::System::String* a1, ::UnityEngine::Color a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Color, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetColorParameterValue(::System::String* a1, ::UnityEngine::Color a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 21, a1, a2, a3);
    }
    using Fn_GetColorParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*);
    struct Hook_GetColorParameterValue { static constexpr ::std::uintptr_t rva = 0x1D901A70u; static constexpr int slot = 22; static constexpr ::std::string_view name = "GetColorParameterValue"; using Fn = Fn_GetColorParameterValue; };
    ::System::Boolean GetColorParameterValue(::System::String* a1, ::UnityEngine::Color* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::Color*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetColorParameterValue(::System::String* a1, ::UnityEngine::Color* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 22, a1, a2);
    }
    using Fn_SetIntParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIntParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FCCA0u; static constexpr int slot = 23; static constexpr ::std::string_view name = "SetIntParameterValue"; using Fn = Fn_SetIntParameterValue; };
    ::System::Boolean SetIntParameterValue(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETINTPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETINTPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetIntParameterValue(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 23, a1, a2, a3, a4);
    }
    using Fn_GetIntParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetIntParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FC4F0u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetIntParameterValue"; using Fn = Fn_GetIntParameterValue; };
    ::System::Boolean GetIntParameterValue(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINTPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINTPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIntParameterValue(::System::String* a1, ::System::Int32* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 24, a1, a2, a3);
    }
    using Fn_SetIntParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetIntParameterValues { static constexpr ::std::uintptr_t rva = 0x1D902960u; static constexpr int slot = 25; static constexpr ::std::string_view name = "SetIntParameterValues"; using Fn = Fn_SetIntParameterValues; };
    ::System::Boolean SetIntParameterValues(::System::String* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETINTPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETINTPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetIntParameterValues(::System::String* a1, ::Il2CppArray<::System::Int32>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 25, a1, a2, a3);
    }
    using Fn_GetIntParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*);
    struct Hook_GetIntParameterValues { static constexpr ::std::uintptr_t rva = 0x1D903200u; static constexpr int slot = 26; static constexpr ::std::string_view name = "GetIntParameterValues"; using Fn = Fn_GetIntParameterValues; };
    ::System::Boolean GetIntParameterValues(::System::String* a1, ::Il2CppArray<::System::Int32>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINTPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::Int32>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINTPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetIntParameterValues(::System::String* a1, ::Il2CppArray<::System::Int32>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 26, a1, a2);
    }
    using Fn_SetChoiceParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetChoiceParameterValue { static constexpr ::std::uintptr_t rva = 0x1D9001C0u; static constexpr int slot = 27; static constexpr ::std::string_view name = "SetChoiceParameterValue"; using Fn = Fn_SetChoiceParameterValue; };
    ::System::Boolean SetChoiceParameterValue(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCHOICEPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCHOICEPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetChoiceParameterValue(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 27, a1, a2, a3);
    }
    using Fn_GetChoiceParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetChoiceParameterValue { static constexpr ::std::uintptr_t rva = 0x1D9008E0u; static constexpr int slot = 28; static constexpr ::std::string_view name = "GetChoiceParameterValue"; using Fn = Fn_GetChoiceParameterValue; };
    ::System::Boolean GetChoiceParameterValue(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCHOICEPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCHOICEPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetChoiceParameterValue(::System::String* a1, ::System::Int32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 28, a1, a2);
    }
    using Fn_SetBoolParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetBoolParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FC020u; static constexpr int slot = 29; static constexpr ::std::string_view name = "SetBoolParameterValue"; using Fn = Fn_SetBoolParameterValue; };
    ::System::Boolean SetBoolParameterValue(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETBOOLPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETBOOLPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetBoolParameterValue(::System::String* a1, ::System::Boolean a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 29, a1, a2, a3, a4);
    }
    using Fn_GetBoolParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Boolean*, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetBoolParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FBB40u; static constexpr int slot = 30; static constexpr ::std::string_view name = "GetBoolParameterValue"; using Fn = Fn_GetBoolParameterValue; };
    ::System::Boolean GetBoolParameterValue(::System::String* a1, ::System::Boolean* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETBOOLPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Boolean*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETBOOLPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetBoolParameterValue(::System::String* a1, ::System::Boolean* a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 30, a1, a2, a3);
    }
    using Fn_SetStringParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStringParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FFA20u; static constexpr int slot = 31; static constexpr ::std::string_view name = "SetStringParameterValue"; using Fn = Fn_SetStringParameterValue; };
    ::System::Boolean SetStringParameterValue(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETSTRINGPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETSTRINGPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetStringParameterValue(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 31, a1, a2, a3, a4);
    }
    using Fn_GetStringParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::System::String**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetStringParameterValue { static constexpr ::std::uintptr_t rva = 0x1D8FF260u; static constexpr int slot = 32; static constexpr ::std::string_view name = "GetStringParameterValue"; using Fn = Fn_GetStringParameterValue; };
    ::System::Boolean GetStringParameterValue(::System::String* a1, ::System::String** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSTRINGPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSTRINGPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStringParameterValue(::System::String* a1, ::System::String** a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 32, a1, a2, a3);
    }
    using Fn_SetStringParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetStringParameterValues { static constexpr ::std::uintptr_t rva = 0x1D903760u; static constexpr int slot = 33; static constexpr ::std::string_view name = "SetStringParameterValues"; using Fn = Fn_SetStringParameterValues; };
    ::System::Boolean SetStringParameterValues(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETSTRINGPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETSTRINGPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetStringParameterValues(::System::String* a1, ::Il2CppArray<::System::String*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 33, a1, a2, a3);
    }
    using Fn_GetStringParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>**, const ::MethodInfo*);
    struct Hook_GetStringParameterValues { static constexpr ::std::uintptr_t rva = 0x1D903F80u; static constexpr int slot = 34; static constexpr ::std::string_view name = "GetStringParameterValues"; using Fn = Fn_GetStringParameterValues; };
    ::System::Boolean GetStringParameterValues(::System::String* a1, ::Il2CppArray<::System::String*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSTRINGPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::System::String*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETSTRINGPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetStringParameterValues(::System::String* a1, ::Il2CppArray<::System::String*>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 34, a1, a2);
    }
    using Fn_SetAssetRefParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAssetRefParameterValue { static constexpr ::std::uintptr_t rva = 0x1D901010u; static constexpr int slot = 35; static constexpr ::std::string_view name = "SetAssetRefParameterValue"; using Fn = Fn_SetAssetRefParameterValue; };
    ::System::Boolean SetAssetRefParameterValue(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETASSETREFPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETASSETREFPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAssetRefParameterValue(::System::String* a1, ::UnityEngine::GameObject* a2, ::System::Int32 a3, ::System::Boolean a4) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 35, a1, a2, a3, a4);
    }
    using Fn_SetAssetRefParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetAssetRefParameterValues { static constexpr ::std::uintptr_t rva = 0x1D9044B0u; static constexpr int slot = 37; static constexpr ::std::string_view name = "SetAssetRefParameterValues"; using Fn = Fn_SetAssetRefParameterValues; };
    ::System::Boolean SetAssetRefParameterValues(::System::String* a1, ::Il2CppArray<::UnityEngine::GameObject*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETASSETREFPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETASSETREFPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetAssetRefParameterValues(::System::String* a1, ::Il2CppArray<::UnityEngine::GameObject*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 37, a1, a2, a3);
    }
    using Fn_GetAssetRefParameterValue = ::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject**, ::System::Int32, const ::MethodInfo*);
    struct Hook_GetAssetRefParameterValue { static constexpr ::std::uintptr_t rva = 0x1D901580u; static constexpr int slot = 36; static constexpr ::std::string_view name = "GetAssetRefParameterValue"; using Fn = Fn_GetAssetRefParameterValue; };
    ::System::Boolean GetAssetRefParameterValue(::System::String* a1, ::UnityEngine::GameObject** a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETASSETREFPARAMETERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::UnityEngine::GameObject**, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETASSETREFPARAMETERVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAssetRefParameterValue(::System::String* a1, ::UnityEngine::GameObject** a2, ::System::Int32 a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 36, a1, a2, a3);
    }
    using Fn_GetAssetRefParameterValues = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>**, const ::MethodInfo*);
    struct Hook_GetAssetRefParameterValues { static constexpr ::std::uintptr_t rva = 0x1D904A40u; static constexpr int slot = 38; static constexpr ::std::string_view name = "GetAssetRefParameterValues"; using Fn = Fn_GetAssetRefParameterValues; };
    ::System::Boolean GetAssetRefParameterValues(::System::String* a1, ::Il2CppArray<::UnityEngine::GameObject*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETASSETREFPARAMETERVALUES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::UnityEngine::GameObject*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETASSETREFPARAMETERVALUES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetAssetRefParameterValues(::System::String* a1, ::Il2CppArray<::UnityEngine::GameObject*>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 38, a1, a2);
    }
    using Fn_SetRampParameterNumPoints = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetRampParameterNumPoints { static constexpr ::std::uintptr_t rva = 0x1D904FB0u; static constexpr int slot = 39; static constexpr ::std::string_view name = "SetRampParameterNumPoints"; using Fn = Fn_SetRampParameterNumPoints; };
    ::System::Boolean SetRampParameterNumPoints(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETRAMPPARAMETERNUMPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETRAMPPARAMETERNUMPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetRampParameterNumPoints(::System::String* a1, ::System::Int32 a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 39, a1, a2, a3);
    }
    using Fn_GetRampParameterNumPoints = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_GetRampParameterNumPoints { static constexpr ::std::uintptr_t rva = 0x1D9059F0u; static constexpr int slot = 40; static constexpr ::std::string_view name = "GetRampParameterNumPoints"; using Fn = Fn_GetRampParameterNumPoints; };
    ::System::Boolean GetRampParameterNumPoints(::System::String* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETRAMPPARAMETERNUMPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETRAMPPARAMETERNUMPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetRampParameterNumPoints(::System::String* a1, ::System::Int32* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 40, a1, a2);
    }
    using Fn_SetFloatRampParameterPointValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single, ::System::Single, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatRampParameterPointValue { static constexpr ::std::uintptr_t rva = 0x1D905E90u; static constexpr int slot = 41; static constexpr ::std::string_view name = "SetFloatRampParameterPointValue"; using Fn = Fn_SetFloatRampParameterPointValue; };
    ::System::Boolean SetFloatRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATRAMPPARAMETERPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single, ::System::Single, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATRAMPPARAMETERPOINTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetFloatRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single a3, ::System::Single a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 41, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetFloatRampParameterPointValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single*, ::System::Single*, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper*, const ::MethodInfo*);
    struct Hook_GetFloatRampParameterPointValue { static constexpr ::std::uintptr_t rva = 0x1D9069A0u; static constexpr int slot = 42; static constexpr ::std::string_view name = "GetFloatRampParameterPointValue"; using Fn = Fn_GetFloatRampParameterPointValue; };
    ::System::Boolean GetFloatRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATRAMPPARAMETERPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single*, ::System::Single*, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATRAMPPARAMETERPOINTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetFloatRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single* a3, ::System::Single* a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 42, a1, a2, a3, a4, a5);
    }
    using Fn_SetFloatRampParameterPoints = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetFloatRampParameterPoints { static constexpr ::std::uintptr_t rva = 0x1D9074D0u; static constexpr int slot = 43; static constexpr ::std::string_view name = "SetFloatRampParameterPoints"; using Fn = Fn_SetFloatRampParameterPoints; };
    ::System::Boolean SetFloatRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATRAMPPARAMETERPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETFLOATRAMPPARAMETERPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetFloatRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 43, a1, a2, a3);
    }
    using Fn_GetFloatRampParameterPoints = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>**, const ::MethodInfo*);
    struct Hook_GetFloatRampParameterPoints { static constexpr ::std::uintptr_t rva = 0x1D9079F0u; static constexpr int slot = 44; static constexpr ::std::string_view name = "GetFloatRampParameterPoints"; using Fn = Fn_GetFloatRampParameterPoints; };
    ::System::Boolean GetFloatRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATRAMPPARAMETERPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETFLOATRAMPPARAMETERPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetFloatRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_FloatRampPointWrapper*>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_SetColorRampParameterPointValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single, ::UnityEngine::Color, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorRampParameterPointValue { static constexpr ::std::uintptr_t rva = 0x1D907FD0u; static constexpr int slot = 45; static constexpr ::std::string_view name = "SetColorRampParameterPointValue"; using Fn = Fn_SetColorRampParameterPointValue; };
    ::System::Boolean SetColorRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single a3, ::UnityEngine::Color a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a5, ::System::Boolean a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORRAMPPARAMETERPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single, ::UnityEngine::Color, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORRAMPPARAMETERPOINTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetColorRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single a3, ::UnityEngine::Color a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper a5, ::System::Boolean a6) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 45, a1, a2, a3, a4, a5, a6);
    }
    using Fn_GetColorRampParameterPointValue = ::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single*, ::UnityEngine::Color*, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper*, const ::MethodInfo*);
    struct Hook_GetColorRampParameterPointValue { static constexpr ::std::uintptr_t rva = 0x1D908C20u; static constexpr int slot = 46; static constexpr ::std::string_view name = "GetColorRampParameterPointValue"; using Fn = Fn_GetColorRampParameterPointValue; };
    ::System::Boolean GetColorRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single* a3, ::UnityEngine::Color* a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORRAMPPARAMETERPOINTVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::Int32, ::System::Single*, ::UnityEngine::Color*, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORRAMPPARAMETERPOINTVALUE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetColorRampParameterPointValue(::System::String* a1, ::System::Int32 a2, ::System::Single* a3, ::UnityEngine::Color* a4, ::HoudiniEngineUnity::HEU_HoudiniRampInterpolationTypeWrapper* a5) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 46, a1, a2, a3, a4, a5);
    }
    using Fn_SetColorRampParameterPoints = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetColorRampParameterPoints { static constexpr ::std::uintptr_t rva = 0x1D909890u; static constexpr int slot = 47; static constexpr ::std::string_view name = "SetColorRampParameterPoints"; using Fn = Fn_SetColorRampParameterPoints; };
    ::System::Boolean SetColorRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORRAMPPARAMETERPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETCOLORRAMPPARAMETERPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetColorRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>* a2, ::System::Boolean a3) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 47, a1, a2, a3);
    }
    using Fn_GetColorRampParameterPoints = ::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>**, const ::MethodInfo*);
    struct Hook_GetColorRampParameterPoints { static constexpr ::std::uintptr_t rva = 0x1D909DC0u; static constexpr int slot = 48; static constexpr ::std::string_view name = "GetColorRampParameterPoints"; using Fn = Fn_GetColorRampParameterPoints; };
    ::System::Boolean GetColorRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORRAMPPARAMETERPOINTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETCOLORRAMPPARAMETERPOINTS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetColorRampParameterPoints(::System::String* a1, ::Il2CppArray<::HoudiniEngineUnity::HEU_ColorRampPointWrapper*>** a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 48, a1, a2);
    }
    using Fn_TriggerButtonParameter = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_TriggerButtonParameter { static constexpr ::std::uintptr_t rva = 0x1D90A380u; static constexpr int slot = 49; static constexpr ::std::string_view name = "TriggerButtonParameter"; using Fn = Fn_TriggerButtonParameter; };
    ::System::Boolean TriggerButtonParameter(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_TRIGGERBUTTONPARAMETER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_TRIGGERBUTTONPARAMETER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_TriggerButtonParameter(::System::String* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 49, a1);
    }
    using Fn_SetParameterTuples = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_SetParameterTuples { static constexpr ::std::uintptr_t rva = 0x1D90AA60u; static constexpr int slot = 50; static constexpr ::std::string_view name = "SetParameterTuples"; using Fn = Fn_SetParameterTuples; };
    ::System::Boolean SetParameterTuples(::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETPARAMETERTUPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETPARAMETERTUPLES_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_SetParameterTuples(::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>* a1, ::System::Boolean a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 50, a1, a2);
    }
    using Fn_GetParameterTuples = ::System::Boolean (*)(void*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>**, const ::MethodInfo*);
    struct Hook_GetParameterTuples { static constexpr ::std::uintptr_t rva = 0x1D90B190u; static constexpr int slot = 51; static constexpr ::std::string_view name = "GetParameterTuples"; using Fn = Fn_GetParameterTuples; };
    ::System::Boolean GetParameterTuples(::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERTUPLES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERTUPLES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_GetParameterTuples(::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterTupleWrapper*>** a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 51, a1);
    }
    using Fn_Initialize = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterData*>*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputNode*>*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1D8BFA80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Boolean Initialize(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::Int32 a2, ::HoudiniEngineUnity::HAPI_NodeInfo* a3, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterData*>* a4, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputNode*>* a5, ::HoudiniEngineUnity::HEU_HoudiniAsset* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_INITIALIZE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::Int32, ::HoudiniEngineUnity::HAPI_NodeInfo*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterData*>*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputNode*>*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_INITIALIZE_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_SetupRampParameter = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ParameterData*, const ::MethodInfo*);
    struct Hook_SetupRampParameter { static constexpr ::std::uintptr_t rva = 0x1D90B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetupRampParameter"; using Fn = Fn_SetupRampParameter; };
    ::System::Void SetupRampParameter(::HoudiniEngineUnity::HEU_ParameterData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SETUPRAMPPARAMETER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_ParameterData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SETUPRAMPPARAMETER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadValuesToHoudini = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UploadValuesToHoudini { static constexpr ::std::uintptr_t rva = 0x1D8BAE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadValuesToHoudini"; using Fn = Fn_UploadValuesToHoudini; };
    ::System::Boolean UploadValuesToHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADVALUESTOHOUDINI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADVALUESTOHOUDINI_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_InsertInstanceToMultiParm = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_InsertInstanceToMultiParm { static constexpr ::std::uintptr_t rva = 0x1D905790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InsertInstanceToMultiParm"; using Fn = Fn_InsertInstanceToMultiParm; };
    ::System::Void InsertInstanceToMultiParm(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_INSERTINSTANCETOMULTIPARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_INSERTINSTANCETOMULTIPARM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_RemoveInstancesFromMultiParm = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_RemoveInstancesFromMultiParm { static constexpr ::std::uintptr_t rva = 0x1D9058C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveInstancesFromMultiParm"; using Fn = Fn_RemoveInstancesFromMultiParm; };
    ::System::Void RemoveInstancesFromMultiParm(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_REMOVEINSTANCESFROMMULTIPARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_REMOVEINSTANCESFROMMULTIPARM_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_ClearInstancesFromMultiParm = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ClearInstancesFromMultiParm { static constexpr ::std::uintptr_t rva = 0x1D90BC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearInstancesFromMultiParm"; using Fn = Fn_ClearInstancesFromMultiParm; };
    ::System::Void ClearInstancesFromMultiParm(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_CLEARINSTANCESFROMMULTIPARM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_CLEARINSTANCESFROMMULTIPARM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HasModifiersPending = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HasModifiersPending { static constexpr ::std::uintptr_t rva = 0x1D8B9E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasModifiersPending"; using Fn = Fn_HasModifiersPending; };
    ::System::Boolean HasModifiersPending(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_HASMODIFIERSPENDING_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_HASMODIFIERSPENDING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ProcessModifiers = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ProcessModifiers { static constexpr ::std::uintptr_t rva = 0x1D8B9EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ProcessModifiers"; using Fn = Fn_ProcessModifiers; };
    ::System::Void ProcessModifiers(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_PROCESSMODIFIERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_PROCESSMODIFIERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetParameterDataForUIRestore = ::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterData*>*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputNode*>*, const ::MethodInfo*);
    struct Hook_GetParameterDataForUIRestore { static constexpr ::std::uintptr_t rva = 0x1D8BF880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParameterDataForUIRestore"; using Fn = Fn_GetParameterDataForUIRestore; };
    ::System::Void GetParameterDataForUIRestore(::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterData*>* a1, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputNode*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERDATAFORUIRESTORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_ParameterData*>*, ::Il2CppDictionary<::System::String*, ::HoudiniEngineUnity::HEU_InputNode*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETPARAMETERDATAFORUIRESTORE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetInputNodeConnectionObjects = ::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*);
    struct Hook_GetInputNodeConnectionObjects { static constexpr ::std::uintptr_t rva = 0x1D8C6A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetInputNodeConnectionObjects"; using Fn = Fn_GetInputNodeConnectionObjects; };
    ::System::Void GetInputNodeConnectionObjects(::Il2CppList<::UnityEngine::GameObject*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINPUTNODECONNECTIONOBJECTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::UnityEngine::GameObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_GETINPUTNODECONNECTIONOBJECTS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DownloadPresetData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DownloadPresetData { static constexpr ::std::uintptr_t rva = 0x1D8C2220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadPresetData"; using Fn = Fn_DownloadPresetData; };
    ::System::Void DownloadPresetData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_DOWNLOADPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_DOWNLOADPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadPresetData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_UploadPresetData { static constexpr ::std::uintptr_t rva = 0x1D8C22D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadPresetData"; using Fn = Fn_UploadPresetData; };
    ::System::Void UploadPresetData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DownloadAsDefaultPresetData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_DownloadAsDefaultPresetData { static constexpr ::std::uintptr_t rva = 0x1D8B60C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DownloadAsDefaultPresetData"; using Fn = Fn_DownloadAsDefaultPresetData; };
    ::System::Void DownloadAsDefaultPresetData(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_DOWNLOADASDEFAULTPRESETDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_DOWNLOADASDEFAULTPRESETDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UploadParameterInputs = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UploadParameterInputs { static constexpr ::std::uintptr_t rva = 0x1D8C2530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UploadParameterInputs"; using Fn = Fn_UploadParameterInputs; };
    ::System::Void UploadParameterInputs(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HEU_HoudiniAsset* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADPARAMETERINPUTS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HEU_HoudiniAsset*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_UPLOADPARAMETERINPUTS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_UpdateTransformParameters = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_TransformEuler*, const ::MethodInfo*);
    struct Hook_UpdateTransformParameters { static constexpr ::std::uintptr_t rva = 0x1D90BD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateTransformParameters"; using Fn = Fn_UpdateTransformParameters; };
    ::System::Void UpdateTransformParameters(::HoudiniEngineUnity::HEU_SessionBase* a1, ::HoudiniEngineUnity::HAPI_TransformEuler* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_UPDATETRANSFORMPARAMETERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::HoudiniEngineUnity::HAPI_TransformEuler*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_UPDATETRANSFORMPARAMETERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncParameterFromHoudini = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, const ::MethodInfo*);
    struct Hook_SyncParameterFromHoudini { static constexpr ::std::uintptr_t rva = 0x1D90BDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncParameterFromHoudini"; using Fn = Fn_SyncParameterFromHoudini; };
    ::System::Void SyncParameterFromHoudini(::HoudiniEngineUnity::HEU_SessionBase* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SYNCPARAMETERFROMHOUDINI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SYNCPARAMETERFROMHOUDINI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_SyncInternalParametersForUndoCompare = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_SyncInternalParametersForUndoCompare { static constexpr ::std::uintptr_t rva = 0x1D8CC1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SyncInternalParametersForUndoCompare"; using Fn = Fn_SyncInternalParametersForUndoCompare; };
    ::System::Void SyncInternalParametersForUndoCompare(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_SYNCINTERNALPARAMETERSFORUNDOCOMPARE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_SYNCINTERNALPARAMETERSFORUNDOCOMPARE_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CleanUp = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CleanUp { static constexpr ::std::uintptr_t rva = 0x1D8AB530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CleanUp"; using Fn = Fn_CleanUp; };
    ::System::Void CleanUp(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_CLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_CLEANUP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ResetAllToDefault_2 = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*);
    struct Hook_ResetAllToDefault_2 { static constexpr ::std::uintptr_t rva = 0x1D8B0450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllToDefault"; using Fn = Fn_ResetAllToDefault_2; };
    ::System::Void ResetAllToDefault_2(::HoudiniEngineUnity::HEU_SessionBase* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_RESETALLTODEFAULT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_SessionBase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_RESETALLTODEFAULT_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsEquivalentTo = ::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Parameters*, const ::MethodInfo*);
    struct Hook_IsEquivalentTo { static constexpr ::std::uintptr_t rva = 0x1D90BEE0u; static constexpr int slot = 55; static constexpr ::std::string_view name = "IsEquivalentTo"; using Fn = Fn_IsEquivalentTo; };
    ::System::Boolean IsEquivalentTo(::HoudiniEngineUnity::HEU_Parameters* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_PARAMETERS_ISEQUIVALENTTO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::HoudiniEngineUnity::HEU_Parameters*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_PARAMETERS_ISEQUIVALENTTO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsEquivalentTo(::HoudiniEngineUnity::HEU_Parameters* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 55, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_Parameters) == 0x88, "HEU_Parameters size mismatch");
static_assert(offsetof(HEU_Parameters, _nodeID) == 0x18, "HEU_Parameters._nodeID offset mismatch");
static_assert(offsetof(HEU_Parameters, _uiLabel) == 0x20, "HEU_Parameters._uiLabel offset mismatch");
static_assert(offsetof(HEU_Parameters, _paramInts) == 0x28, "HEU_Parameters._paramInts offset mismatch");
static_assert(offsetof(HEU_Parameters, _paramFloats) == 0x30, "HEU_Parameters._paramFloats offset mismatch");
static_assert(offsetof(HEU_Parameters, _paramStrings) == 0x38, "HEU_Parameters._paramStrings offset mismatch");
static_assert(offsetof(HEU_Parameters, _paramChoices) == 0x40, "HEU_Parameters._paramChoices offset mismatch");
static_assert(offsetof(HEU_Parameters, _rootParameters) == 0x48, "HEU_Parameters._rootParameters offset mismatch");
static_assert(offsetof(HEU_Parameters, _parameterList) == 0x50, "HEU_Parameters._parameterList offset mismatch");
static_assert(offsetof(HEU_Parameters, _parameterModifiers) == 0x58, "HEU_Parameters._parameterModifiers offset mismatch");
static_assert(offsetof(HEU_Parameters, _regenerateParameters) == 0x60, "HEU_Parameters._regenerateParameters offset mismatch");
static_assert(offsetof(HEU_Parameters, _presetData) == 0x68, "HEU_Parameters._presetData offset mismatch");
static_assert(offsetof(HEU_Parameters, _defaultPresetData) == 0x70, "HEU_Parameters._defaultPresetData offset mismatch");
static_assert(offsetof(HEU_Parameters, _validParameters) == 0x78, "HEU_Parameters._validParameters offset mismatch");
static_assert(offsetof(HEU_Parameters, _showParameters) == 0x79, "HEU_Parameters._showParameters offset mismatch");
static_assert(offsetof(HEU_Parameters, _recacheUI) == 0x7A, "HEU_Parameters._recacheUI offset mismatch");
static_assert(offsetof(HEU_Parameters, _parentAsset) == 0x80, "HEU_Parameters._parentAsset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
