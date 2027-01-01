#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ev/EventKeywords.h"
#include "unitysdk/types/mscorlib_137265/ev/EventLevel.h"
#include "unitysdk/types/mscorlib_137265/ev/EventSourceSettings.h"
#include "unitysdk/types/mscorlib_137265/gu/Guid.h"
#include "unitysdk/types/mscorlib_137265/se/SessionMask.h"

#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET UNITYSDK_OFFSET(0x1E1AB3C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E1AB3D0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1AB3E0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E1BBD20)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGE_OFFSET UNITYSDK_OFFSET(0x1E1A6C70)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGEINNER_OFFSET UNITYSDK_OFFSET(0x1E1A6D40)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGE_OFFSET_2 UNITYSDK_OFFSET(0x1E1A7C50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITECLEANUP_OFFSET UNITYSDK_OFFSET(0x1E1A7B60)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_INITIALIZEPROVIDERMETADATA_OFFSET UNITYSDK_OFFSET(0x1E1A8390)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDVALUETOMETADATA_OFFSET UNITYSDK_OFFSET(0x1E1A88B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_HEXDIGIT_OFFSET UNITYSDK_OFFSET(0x1E1A8EF0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1E1A8260)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_NAME_OFFSET UNITYSDK_OFFSET(0x1E1A8FF0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_GUID_OFFSET UNITYSDK_OFFSET(0x1E1A9000)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET UNITYSDK_OFFSET(0x1E1A9010)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET_2 UNITYSDK_OFFSET(0x1E1A6D00)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET_3 UNITYSDK_OFFSET(0x1E1A9020)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETGUID_OFFSET UNITYSDK_OFFSET(0x1E1A9090)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETNAME_OFFSET UNITYSDK_OFFSET(0x1E1AAFD0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SETCURRENTTHREADACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E19C740)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_CURRENTTHREADACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E19C4F0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_INTERNALCURRENTTHREADACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E19A850)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_FALLBACKACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E1AB130)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E1AB240)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ONEVENTCOMMAND_OFFSET UNITYSDK_OFFSET(0x1E1ABB10)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET UNITYSDK_OFFSET(0x1E1ABB20)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_2 UNITYSDK_OFFSET(0x1E1ABB60)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_3 UNITYSDK_OFFSET(0x1E1ABCA0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_4 UNITYSDK_OFFSET(0x1E1ABE00)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_5 UNITYSDK_OFFSET(0x1E1ABF50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_6 UNITYSDK_OFFSET(0x1E1AC0F0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTCORE_OFFSET UNITYSDK_OFFSET(0x1E1ABB40)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTWITHRELATEDACTIVITYIDCORE_OFFSET UNITYSDK_OFFSET(0x1E1AC2C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_7 UNITYSDK_OFFSET(0x1E1AE190)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E1A1980)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPOSE_OFFSET_2 UNITYSDK_OFFSET(0x1E1AED00)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_FINALIZE_OFFSET UNITYSDK_OFFSET(0x1E1AF1A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITESTRINGTOLISTENER_OFFSET UNITYSDK_OFFSET(0x1E1AF270)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTRAW_OFFSET UNITYSDK_OFFSET(0x1E1A7AE0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1E1AB520)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETNAME_OFFSET_2 UNITYSDK_OFFSET(0x1E1AB000)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GENERATEGUIDFROMNAME_OFFSET UNITYSDK_OFFSET(0x1E1AAE10)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DECODEOBJECT_OFFSET UNITYSDK_OFFSET(0x1E1B0B20)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETDISPATCHER_OFFSET UNITYSDK_OFFSET(0x1E1B12F0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTVARARGS_OFFSET UNITYSDK_OFFSET(0x1E1AE1A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SERIALIZEEVENTARGS_OFFSET UNITYSDK_OFFSET(0x1E1B1730)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_LOGEVENTARGSMISMATCHES_OFFSET UNITYSDK_OFFSET(0x1E1B1320)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETPARAMLENGTHINCLUDINGBYTEARRAY_OFFSET UNITYSDK_OFFSET(0x1E1B1A90)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITETOALLLISTENERS_OFFSET UNITYSDK_OFFSET(0x1E1ADE20)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITETOALLLISTENERS_OFFSET_2 UNITYSDK_OFFSET(0x1E1B1600)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPATCHTOALLLISTENERS_OFFSET UNITYSDK_OFFSET(0x1E1B1BC0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTSTRING_OFFSET UNITYSDK_OFFSET(0x1E1AF450)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITESTRINGTOALLLISTENERS_OFFSET UNITYSDK_OFFSET(0x1E1B34B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETETWSESSIONMASK_OFFSET UNITYSDK_OFFSET(0x1E1ACD90)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLEDBYDEFAULT_OFFSET UNITYSDK_OFFSET(0x1E1B3810)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLEDCOMMON_OFFSET UNITYSDK_OFFSET(0x1E1A9060)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_THROWEVENTSOURCEEXCEPTION_OFFSET UNITYSDK_OFFSET(0x1E1AD180)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_VALIDATEEVENTOPCODEFORTRANSFER_OFFSET UNITYSDK_OFFSET(0x1E1ACD50)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETOPCODEWITHDEFAULT_OFFSET UNITYSDK_OFFSET(0x1E1B3930)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SENDCOMMAND_OFFSET UNITYSDK_OFFSET(0x1E1B3990)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DOCOMMAND_OFFSET UNITYSDK_OFFSET(0x1E1AF930)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEETWSESSION_OFFSET UNITYSDK_OFFSET(0x1E1B4530)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_PARSECOMMANDARGS_OFFSET UNITYSDK_OFFSET(0x1E1B4120)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEKWDTRIGGERS_OFFSET UNITYSDK_OFFSET(0x1E1B49B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ENABLEEVENTFORDISPATCHER_OFFSET UNITYSDK_OFFSET(0x1E1B4060)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ANYEVENTENABLED_OFFSET UNITYSDK_OFFSET(0x1E1B4920)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_ISDISPOSED_OFFSET UNITYSDK_OFFSET(0x1E1B5640)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ENSUREDESCRIPTORSINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1E1B3B40)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SENDMANIFEST_OFFSET UNITYSDK_OFFSET(0x1E1AEDA0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETCUSTOMATTRIBUTEHELPER_OFFSET UNITYSDK_OFFSET(0x1E1A92D0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ATTRIBUTETYPENAMESMATCH_OFFSET UNITYSDK_OFFSET(0x1E1B8050)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETEVENTSOURCEBASETYPE_OFFSET UNITYSDK_OFFSET(0x1E1B84B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CREATEMANIFESTANDDESCRIPTORS_OFFSET UNITYSDK_OFFSET(0x1E1B5680)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REMOVEFIRSTARGIFRELATEDACTIVITYID_OFFSET UNITYSDK_OFFSET(0x1E1BA260)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDPROVIDERENUMKIND_OFFSET UNITYSDK_OFFSET(0x1E1B8A20)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDEVENTDESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x1E1BB1C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_TRIMEVENTDESCRIPTORS_OFFSET UNITYSDK_OFFSET(0x1E1BB3F0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x1E1A14E0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DEBUGCHECKEVENT_OFFSET UNITYSDK_OFFSET(0x1E1BA4A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETHELPERCALLFIRSTARG_OFFSET UNITYSDK_OFFSET(0x1E1BB8B0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REPORTOUTOFBANDMESSAGE_OFFSET UNITYSDK_OFFSET(0x1E19A1A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_VALIDATESETTINGS_OFFSET UNITYSDK_OFFSET(0x1E1AB4C0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_THROWONEVENTWRITEERRORS_OFFSET UNITYSDK_OFFSET(0x1E1B38A0)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_SELFDESCRIBINGEVENTS_OFFSET UNITYSDK_OFFSET(0x1E1AD160)
#define SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REPORTACTIVITYSAMPLINGINFO_OFFSET UNITYSDK_OFFSET(0x1E1B4B10)

namespace System::Diagnostics::Tracing {
namespace offsets {
struct EventSource_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 1662u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_name = 0x10u;
    static constexpr ::std::size_t kField_providerMetadata = 0x18u;
    static constexpr ::std::size_t kField_m_Dispatchers = 0x20u;
    static constexpr ::std::size_t kField_m_etwSessionIdMap = 0x28u;
    static constexpr ::std::size_t kField_m_activityTracker = 0x30u;
    static constexpr ::std::size_t kField_m_traits = 0x38u;
    static constexpr ::std::size_t kField_m_eventData = 0x40u;
    static constexpr ::std::size_t kField_m_provider = 0x48u;
    static constexpr ::std::size_t kField_m_legacySessions = 0x50u;
    static constexpr ::std::size_t kField_m_deferredCommands = 0x58u;
    static constexpr ::std::size_t kField_m_constructionException = 0x60u;
    static constexpr ::std::size_t kField_m_eventCommandExecuted = 0x68u;
    static constexpr ::std::size_t kField_m_rawManifest = 0x70u;
    static constexpr ::std::size_t kField_m_matchAnyKeyword = 0x78u;
    static constexpr ::std::size_t kField_m_activityFilteringForETWEnabled = 0x80u;
    static constexpr ::std::size_t kField_m_config = 0x84u;
    static constexpr ::std::size_t kField_m_eventSourceEnabled = 0x88u;
    static constexpr ::std::size_t kField_m_outOfBandMessageCount = 0x89u;
    static constexpr ::std::size_t kField_m_completelyInited = 0x8Au;
    static constexpr ::std::size_t kField_m_level = 0x8Cu;
    static constexpr ::std::size_t kField_m_keywordTriggers = 0x90u;
    static constexpr ::std::size_t kField_m_curLiveSessions = 0x98u;
    static constexpr ::std::size_t kField_m_id = 0x9Cu;
    static constexpr ::std::size_t kField_m_guid = 0xA0u;
    static constexpr ::std::uint32_t kStatic_s_activityDying = 0xC270u;
    static constexpr ::std::uint32_t kStatic_namespaceBytes = 0xC278u;
    static constexpr ::std::uint32_t kStatic_s_currentPid = 0x4B10u;
    static constexpr ::std::uint32_t kStatic_AspNetEventSourceGuid = 0x4B14u;
    static constexpr ::std::uint32_t kStatic_m_EventSourceExceptionRecurenceCount = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E1AB3C0u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E1AB3D0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1AB3E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E1BBD20u;
    static constexpr ::std::uintptr_t kRva_WriteMultiMerge = 0x1E1A6C70u;
    static constexpr ::std::uintptr_t kRva_WriteMultiMergeInner = 0x1E1A6D40u;
    static constexpr ::std::uintptr_t kRva_WriteMultiMerge_2 = 0x1E1A7C50u;
    static constexpr ::std::uintptr_t kRva_WriteCleanup = 0x1E1A7B60u;
    static constexpr ::std::uintptr_t kRva_InitializeProviderMetadata = 0x1E1A8390u;
    static constexpr ::std::uintptr_t kRva_AddValueToMetaData = 0x1E1A88B0u;
    static constexpr ::std::uintptr_t kRva_HexDigit = 0x1E1A8EF0u;
    static constexpr ::std::uintptr_t kRva_UpdateDescriptor = 0x1E1A8260u;
    static constexpr ::std::uintptr_t kRva_get_Name = 0x1E1A8FF0u;
    static constexpr ::std::uintptr_t kRva_get_Guid = 0x1E1A9000u;
    static constexpr ::std::uintptr_t kRva_IsEnabled = 0x1E1A9010u;
    static constexpr ::std::uintptr_t kRva_IsEnabled_2 = 0x1E1A6D00u;
    static constexpr ::std::uintptr_t kRva_IsEnabled_3 = 0x1E1A9020u;
    static constexpr ::std::uintptr_t kRva_GetGuid = 0x1E1A9090u;
    static constexpr ::std::uintptr_t kRva_GetName = 0x1E1AAFD0u;
    static constexpr ::std::uintptr_t kRva_SetCurrentThreadActivityId = 0x1E19C740u;
    static constexpr ::std::uintptr_t kRva_get_CurrentThreadActivityId = 0x1E19C4F0u;
    static constexpr ::std::uintptr_t kRva_get_InternalCurrentThreadActivityId = 0x1E19A850u;
    static constexpr ::std::uintptr_t kRva_get_FallbackActivityId = 0x1E1AB130u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E1AB240u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_OnEventCommand = 0x1E1ABB10u;
    static constexpr int kSlot_OnEventCommand = 5;
    static constexpr ::std::uintptr_t kRva_WriteEvent = 0x1E1ABB20u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_2 = 0x1E1ABB60u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_3 = 0x1E1ABCA0u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_4 = 0x1E1ABE00u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_5 = 0x1E1ABF50u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_6 = 0x1E1AC0F0u;
    static constexpr ::std::uintptr_t kRva_WriteEventCore = 0x1E1ABB40u;
    static constexpr ::std::uintptr_t kRva_WriteEventWithRelatedActivityIdCore = 0x1E1AC2C0u;
    static constexpr ::std::uintptr_t kRva_WriteEvent_7 = 0x1E1AE190u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x1E1A1980u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Dispose_2 = 0x1E1AED00u;
    static constexpr int kSlot_Dispose_2 = 6;
    static constexpr ::std::uintptr_t kRva_Finalize = 0x1E1AF1A0u;
    static constexpr int kSlot_Finalize = 1;
    static constexpr ::std::uintptr_t kRva_WriteStringToListener = 0x1E1AF270u;
    static constexpr ::std::uintptr_t kRva_WriteEventRaw = 0x1E1A7AE0u;
    static constexpr ::std::uintptr_t kRva_Initialize = 0x1E1AB520u;
    static constexpr ::std::uintptr_t kRva_GetName_2 = 0x1E1AB000u;
    static constexpr ::std::uintptr_t kRva_GenerateGuidFromName = 0x1E1AAE10u;
    static constexpr ::std::uintptr_t kRva_DecodeObject = 0x1E1B0B20u;
    static constexpr ::std::uintptr_t kRva_GetDispatcher = 0x1E1B12F0u;
    static constexpr ::std::uintptr_t kRva_WriteEventVarargs = 0x1E1AE1A0u;
    static constexpr ::std::uintptr_t kRva_SerializeEventArgs = 0x1E1B1730u;
    static constexpr ::std::uintptr_t kRva_LogEventArgsMismatches = 0x1E1B1320u;
    static constexpr ::std::uintptr_t kRva_GetParamLengthIncludingByteArray = 0x1E1B1A90u;
    static constexpr ::std::uintptr_t kRva_WriteToAllListeners = 0x1E1ADE20u;
    static constexpr ::std::uintptr_t kRva_WriteToAllListeners_2 = 0x1E1B1600u;
    static constexpr ::std::uintptr_t kRva_DispatchToAllListeners = 0x1E1B1BC0u;
    static constexpr ::std::uintptr_t kRva_WriteEventString = 0x1E1AF450u;
    static constexpr ::std::uintptr_t kRva_WriteStringToAllListeners = 0x1E1B34B0u;
    static constexpr ::std::uintptr_t kRva_GetEtwSessionMask = 0x1E1ACD90u;
    static constexpr ::std::uintptr_t kRva_IsEnabledByDefault = 0x1E1B3810u;
    static constexpr ::std::uintptr_t kRva_IsEnabledCommon = 0x1E1A9060u;
    static constexpr ::std::uintptr_t kRva_ThrowEventSourceException = 0x1E1AD180u;
    static constexpr ::std::uintptr_t kRva_ValidateEventOpcodeForTransfer = 0x1E1ACD50u;
    static constexpr ::std::uintptr_t kRva_GetOpcodeWithDefault = 0x1E1B3930u;
    static constexpr ::std::uintptr_t kRva_SendCommand = 0x1E1B3990u;
    static constexpr ::std::uintptr_t kRva_DoCommand = 0x1E1AF930u;
    static constexpr ::std::uintptr_t kRva_UpdateEtwSession = 0x1E1B4530u;
    static constexpr ::std::uintptr_t kRva_ParseCommandArgs = 0x1E1B4120u;
    static constexpr ::std::uintptr_t kRva_UpdateKwdTriggers = 0x1E1B49B0u;
    static constexpr ::std::uintptr_t kRva_EnableEventForDispatcher = 0x1E1B4060u;
    static constexpr ::std::uintptr_t kRva_AnyEventEnabled = 0x1E1B4920u;
    static constexpr ::std::uintptr_t kRva_get_IsDisposed = 0x1E1B5640u;
    static constexpr ::std::uintptr_t kRva_EnsureDescriptorsInitialized = 0x1E1B3B40u;
    static constexpr ::std::uintptr_t kRva_SendManifest = 0x1E1AEDA0u;
    static constexpr ::std::uintptr_t kRva_GetCustomAttributeHelper = 0x1E1A92D0u;
    static constexpr ::std::uintptr_t kRva_AttributeTypeNamesMatch = 0x1E1B8050u;
    static constexpr ::std::uintptr_t kRva_GetEventSourceBaseType = 0x1E1B84B0u;
    static constexpr ::std::uintptr_t kRva_CreateManifestAndDescriptors = 0x1E1B5680u;
    static constexpr ::std::uintptr_t kRva_RemoveFirstArgIfRelatedActivityId = 0x1E1BA260u;
    static constexpr ::std::uintptr_t kRva_AddProviderEnumKind = 0x1E1B8A20u;
    static constexpr ::std::uintptr_t kRva_AddEventDescriptor = 0x1E1BB1C0u;
    static constexpr ::std::uintptr_t kRva_TrimEventDescriptors = 0x1E1BB3F0u;
    static constexpr ::std::uintptr_t kRva_AddListener = 0x1E1A14E0u;
    static constexpr ::std::uintptr_t kRva_DebugCheckEvent = 0x1E1BA4A0u;
    static constexpr ::std::uintptr_t kRva_GetHelperCallFirstArg = 0x1E1BB8B0u;
    static constexpr ::std::uintptr_t kRva_ReportOutOfBandMessage = 0x1E19A1A0u;
    static constexpr ::std::uintptr_t kRva_ValidateSettings = 0x1E1AB4C0u;
    static constexpr ::std::uintptr_t kRva_get_ThrowOnEventWriteErrors = 0x1E1B38A0u;
    static constexpr ::std::uintptr_t kRva_get_SelfDescribingEvents = 0x1E1AD160u;
    static constexpr ::std::uintptr_t kRva_ReportActivitySamplingInfo = 0x1E1B4B10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EventSource_TypeDefinitionIndex = 1662u;
#pragma pack(push, 1)
class EventSource : public ::Il2CppObject {
public:
    using EventData = ::System::Diagnostics::Tracing::EventSource__EventData;
    using Sha1ForNonSecretPurposes = ::System::Diagnostics::Tracing::EventSource__Sha1ForNonSecretPurposes;
    using OverideEventProvider = ::System::Diagnostics::Tracing::EventSource__OverideEventProvider;
    using EventMetadata = ::System::Diagnostics::Tracing::EventSource__EventMetadata;
    ::System::String* m_name; // 0x10
    ::Il2CppArray<::System::Byte>* providerMetadata; // 0x18
    ::System::Diagnostics::Tracing::EventDispatcher* m_Dispatchers; // 0x20
    ::Il2CppArray<::System::Diagnostics::Tracing::EtwSession*>* m_etwSessionIdMap; // 0x28
    ::System::Diagnostics::Tracing::ActivityTracker* m_activityTracker; // 0x30
    ::Il2CppArray<::System::String*>* m_traits; // 0x38
    ::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>* m_eventData; // 0x40
    ::System::Diagnostics::Tracing::EventSource__OverideEventProvider* m_provider; // 0x48
    ::Il2CppList<::System::Diagnostics::Tracing::EtwSession*>* m_legacySessions; // 0x50
    ::System::Diagnostics::Tracing::EventCommandEventArgs* m_deferredCommands; // 0x58
    ::System::Exception* m_constructionException; // 0x60
    ::Il2CppObject* m_eventCommandExecuted; // 0x68
    ::Il2CppArray<::System::Byte>* m_rawManifest; // 0x70
    ::System::Diagnostics::Tracing::EventKeywords m_matchAnyKeyword; // 0x78
    ::System::Diagnostics::Tracing::SessionMask m_activityFilteringForETWEnabled; // 0x80
    ::System::Diagnostics::Tracing::EventSourceSettings m_config; // 0x84
    ::System::Boolean m_eventSourceEnabled; // 0x88
    ::System::Byte m_outOfBandMessageCount; // 0x89
    ::System::Boolean m_completelyInited; // 0x8A
    ::std::uint8_t _pad_0x8B[0x1];
    ::System::Diagnostics::Tracing::EventLevel m_level; // 0x8C
    ::System::Int64 m_keywordTriggers; // 0x90
    ::System::Diagnostics::Tracing::SessionMask m_curLiveSessions; // 0x98
    ::System::Int32 m_id; // 0x9C
    ::System::Guid m_guid; // 0xA0
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_activityDying() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(EventSource_TypeDefinitionIndex, 0xC270u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_namespaceBytes() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(EventSource_TypeDefinitionIndex, 0xC278u));
    }
    [[nodiscard]] static ::System::UInt32* StaticGet_s_currentPid() noexcept {
        return reinterpret_cast<::System::UInt32*>(::Il2CppClass::GetStaticFieldFromIndex(EventSource_TypeDefinitionIndex, 0x4B10u));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_AspNetEventSourceGuid() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(EventSource_TypeDefinitionIndex, 0x4B14u));
    }
    [[nodiscard]] static ::System::Byte* StaticGet_m_EventSourceExceptionRecurenceCount() noexcept {
        return reinterpret_cast<::System::Byte*>(::Il2CppClass::GetStaticFieldFromIndex(EventSource_TypeDefinitionIndex, 0x0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E1AB3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSourceSettings, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E1AB3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::Diagnostics::Tracing::EventSourceSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSourceSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSourceSettings, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1AB3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(::System::Diagnostics::Tracing::EventSourceSettings a1, ::Il2CppArray<::System::String*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSourceSettings, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CTOR_OFFSET_3);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E1BBD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_WriteMultiMerge = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Guid*, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteMultiMerge { static constexpr ::std::uintptr_t rva = 0x1E1A6C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMultiMerge"; using Fn = Fn_WriteMultiMerge; };
    ::System::Void WriteMultiMerge(::System::String* a1, ::System::Diagnostics::Tracing::EventSourceOptions* a2, ::System::Diagnostics::Tracing::TraceLoggingEventTypes* a3, ::System::Guid* a4, ::System::Guid* a5, ::Il2CppArray<::Il2CppObject*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Guid*, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteMultiMergeInner = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Guid*, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteMultiMergeInner { static constexpr ::std::uintptr_t rva = 0x1E1A6D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMultiMergeInner"; using Fn = Fn_WriteMultiMergeInner; };
    ::System::Void WriteMultiMergeInner(::System::String* a1, ::System::Diagnostics::Tracing::EventSourceOptions* a2, ::System::Diagnostics::Tracing::TraceLoggingEventTypes* a3, ::System::Guid* a4, ::System::Guid* a5, ::Il2CppArray<::Il2CppObject*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGEINNER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Guid*, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGEINNER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteMultiMerge_2 = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Guid*, ::System::Guid*, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*);
    struct Hook_WriteMultiMerge_2 { static constexpr ::std::uintptr_t rva = 0x1E1A7C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteMultiMerge"; using Fn = Fn_WriteMultiMerge_2; };
    ::System::Void WriteMultiMerge_2(::System::String* a1, ::System::Diagnostics::Tracing::EventSourceOptions* a2, ::System::Diagnostics::Tracing::TraceLoggingEventTypes* a3, ::System::Guid* a4, ::System::Guid* a5, ::System::Diagnostics::Tracing::EventSource__EventData* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Guid*, ::System::Guid*, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEMULTIMERGE_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_WriteCleanup = ::System::Void (*)(void*, ::System::Runtime::InteropServices::GCHandle*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteCleanup { static constexpr ::std::uintptr_t rva = 0x1E1A7B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteCleanup"; using Fn = Fn_WriteCleanup; };
    ::System::Void WriteCleanup(::System::Runtime::InteropServices::GCHandle* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITECLEANUP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::InteropServices::GCHandle*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITECLEANUP_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_InitializeProviderMetadata = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_InitializeProviderMetadata { static constexpr ::std::uintptr_t rva = 0x1E1A8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeProviderMetadata"; using Fn = Fn_InitializeProviderMetadata; };
    ::System::Void InitializeProviderMetadata(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_INITIALIZEPROVIDERMETADATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_INITIALIZEPROVIDERMETADATA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AddValueToMetaData = ::System::Int32 (*)(::Il2CppList<::System::Byte>*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddValueToMetaData { static constexpr ::std::uintptr_t rva = 0x1E1A88B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddValueToMetaData"; using Fn = Fn_AddValueToMetaData; };
    static ::System::Int32 AddValueToMetaData(::Il2CppList<::System::Byte>* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDVALUETOMETADATA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppList<::System::Byte>*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDVALUETOMETADATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HexDigit = ::System::Int32 (*)(::System::Char, const ::MethodInfo*);
    struct Hook_HexDigit { static constexpr ::std::uintptr_t rva = 0x1E1A8EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HexDigit"; using Fn = Fn_HexDigit; };
    static ::System::Int32 HexDigit(::System::Char a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_HEXDIGIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Char, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_HEXDIGIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_UpdateDescriptor = ::System::Diagnostics::Tracing::NameInfo* (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::EventDescriptor*, const ::MethodInfo*);
    struct Hook_UpdateDescriptor { static constexpr ::std::uintptr_t rva = 0x1E1A8260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateDescriptor"; using Fn = Fn_UpdateDescriptor; };
    ::System::Diagnostics::Tracing::NameInfo* UpdateDescriptor(::System::String* a1, ::System::Diagnostics::Tracing::TraceLoggingEventTypes* a2, ::System::Diagnostics::Tracing::EventSourceOptions* a3, ::System::Diagnostics::Tracing::EventDescriptor* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEDESCRIPTOR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::NameInfo* (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::TraceLoggingEventTypes*, ::System::Diagnostics::Tracing::EventSourceOptions*, ::System::Diagnostics::Tracing::EventDescriptor*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEDESCRIPTOR_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_get_Name = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Name { static constexpr ::std::uintptr_t rva = 0x1E1A8FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Name"; using Fn = Fn_get_Name; };
    ::System::String* get_Name(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_NAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_NAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Guid = ::System::Guid (*)(void*, const ::MethodInfo*);
    struct Hook_get_Guid { static constexpr ::std::uintptr_t rva = 0x1E1A9000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Guid"; using Fn = Fn_get_Guid; };
    ::System::Guid get_Guid(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_GUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_GUID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsEnabled { static constexpr ::std::uintptr_t rva = 0x1E1A9010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabled"; using Fn = Fn_IsEnabled; };
    ::System::Boolean IsEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IsEnabled_2 = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*);
    struct Hook_IsEnabled_2 { static constexpr ::std::uintptr_t rva = 0x1E1A6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabled"; using Fn = Fn_IsEnabled_2; };
    ::System::Boolean IsEnabled_2(::System::Diagnostics::Tracing::EventLevel a1, ::System::Diagnostics::Tracing::EventKeywords a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEnabled_3 = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventChannel, const ::MethodInfo*);
    struct Hook_IsEnabled_3 { static constexpr ::std::uintptr_t rva = 0x1E1A9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabled"; using Fn = Fn_IsEnabled_3; };
    ::System::Boolean IsEnabled_3(::System::Diagnostics::Tracing::EventLevel a1, ::System::Diagnostics::Tracing::EventKeywords a2, ::System::Diagnostics::Tracing::EventChannel a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventChannel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLED_OFFSET_3);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetGuid = ::System::Guid (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetGuid { static constexpr ::std::uintptr_t rva = 0x1E1A9090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetGuid"; using Fn = Fn_GetGuid; };
    static ::System::Guid GetGuid(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETGUID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETGUID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetName = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetName { static constexpr ::std::uintptr_t rva = 0x1E1AAFD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName; };
    static ::System::String* GetName(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_SetCurrentThreadActivityId = ::System::Void (*)(::System::Guid, const ::MethodInfo*);
    struct Hook_SetCurrentThreadActivityId { static constexpr ::std::uintptr_t rva = 0x1E19C740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCurrentThreadActivityId"; using Fn = Fn_SetCurrentThreadActivityId; };
    static ::System::Void SetCurrentThreadActivityId(::System::Guid a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SETCURRENTTHREADACTIVITYID_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Guid, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SETCURRENTTHREADACTIVITYID_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_CurrentThreadActivityId = ::System::Guid (*)(const ::MethodInfo*);
    struct Hook_get_CurrentThreadActivityId { static constexpr ::std::uintptr_t rva = 0x1E19C4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_CurrentThreadActivityId"; using Fn = Fn_get_CurrentThreadActivityId; };
    static ::System::Guid get_CurrentThreadActivityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_CURRENTTHREADACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_CURRENTTHREADACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_InternalCurrentThreadActivityId = ::System::Guid (*)(const ::MethodInfo*);
    struct Hook_get_InternalCurrentThreadActivityId { static constexpr ::std::uintptr_t rva = 0x1E19A850u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_InternalCurrentThreadActivityId"; using Fn = Fn_get_InternalCurrentThreadActivityId; };
    static ::System::Guid get_InternalCurrentThreadActivityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_INTERNALCURRENTTHREADACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_INTERNALCURRENTTHREADACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_FallbackActivityId = ::System::Guid (*)(const ::MethodInfo*);
    struct Hook_get_FallbackActivityId { static constexpr ::std::uintptr_t rva = 0x1E1AB130u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_FallbackActivityId"; using Fn = Fn_get_FallbackActivityId; };
    static ::System::Guid get_FallbackActivityId(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_FALLBACKACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_FALLBACKACTIVITYID_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E1AB240u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_OnEventCommand = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommandEventArgs*, const ::MethodInfo*);
    struct Hook_OnEventCommand { static constexpr ::std::uintptr_t rva = 0x1E1ABB10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "OnEventCommand"; using Fn = Fn_OnEventCommand; };
    ::System::Void OnEventCommand(::System::Diagnostics::Tracing::EventCommandEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ONEVENTCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommandEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ONEVENTCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_OnEventCommand(::System::Diagnostics::Tracing::EventCommandEventArgs* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_WriteEvent = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteEvent { static constexpr ::std::uintptr_t rva = 0x1E1ABB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent; };
    ::System::Void WriteEvent(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEvent_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteEvent_2 { static constexpr ::std::uintptr_t rva = 0x1E1ABB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_2; };
    ::System::Void WriteEvent_2(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_2);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteEvent_3 = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_WriteEvent_3 { static constexpr ::std::uintptr_t rva = 0x1E1ABCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_3; };
    ::System::Void WriteEvent_3(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_3);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteEvent_4 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEvent_4 { static constexpr ::std::uintptr_t rva = 0x1E1ABE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_4; };
    ::System::Void WriteEvent_4(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_4 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_4);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_WriteEvent_5 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEvent_5 { static constexpr ::std::uintptr_t rva = 0x1E1ABF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_5; };
    ::System::Void WriteEvent_5(::System::Int32 a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_5 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_5);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteEvent_6 = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEvent_6 { static constexpr ::std::uintptr_t rva = 0x1E1AC0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_6; };
    ::System::Void WriteEvent_6(::System::Int32 a1, ::System::String* a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_6 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_6);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteEventCore = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*);
    struct Hook_WriteEventCore { static constexpr ::std::uintptr_t rva = 0x1E1ABB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEventCore"; using Fn = Fn_WriteEventCore; };
    ::System::Void WriteEventCore(::System::Int32 a1, ::System::Int32 a2, ::System::Diagnostics::Tracing::EventSource__EventData* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteEventWithRelatedActivityIdCore = ::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*);
    struct Hook_WriteEventWithRelatedActivityIdCore { static constexpr ::std::uintptr_t rva = 0x1E1AC2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEventWithRelatedActivityIdCore"; using Fn = Fn_WriteEventWithRelatedActivityIdCore; };
    ::System::Void WriteEventWithRelatedActivityIdCore(::System::Int32 a1, ::System::Guid* a2, ::System::Int32 a3, ::System::Diagnostics::Tracing::EventSource__EventData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTWITHRELATEDACTIVITYIDCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTWITHRELATEDACTIVITYIDCORE_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteEvent_7 = ::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteEvent_7 { static constexpr ::std::uintptr_t rva = 0x1E1AE190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEvent"; using Fn = Fn_WriteEvent_7; };
    ::System::Void WriteEvent_7(::System::Int32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_7 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENT_OFFSET_7);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x1E1A1980u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Dispose_2 = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_Dispose_2 { static constexpr ::std::uintptr_t rva = 0x1E1AED00u; static constexpr int slot = 6; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose_2; };
    ::System::Void Dispose_2(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPOSE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPOSE_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose_2(::System::Boolean a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Finalize = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Finalize { static constexpr ::std::uintptr_t rva = 0x1E1AF1A0u; static constexpr int slot = 1; static constexpr ::std::string_view name = "Finalize"; using Fn = Fn_Finalize; };
    ::System::Void Finalize(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_FINALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_FINALIZE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Finalize() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 1);
    }
    using Fn_WriteStringToListener = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, ::System::String*, ::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*);
    struct Hook_WriteStringToListener { static constexpr ::std::uintptr_t rva = 0x1E1AF270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringToListener"; using Fn = Fn_WriteStringToListener; };
    ::System::Void WriteStringToListener(::System::Diagnostics::Tracing::EventListener* a1, ::System::String* a2, ::System::Diagnostics::Tracing::SessionMask a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITESTRINGTOLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, ::System::String*, ::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITESTRINGTOLISTENER_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteEventRaw = ::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_WriteEventRaw { static constexpr ::std::uintptr_t rva = 0x1E1A7AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEventRaw"; using Fn = Fn_WriteEventRaw; };
    ::System::Void WriteEventRaw(::System::String* a1, ::System::Diagnostics::Tracing::EventDescriptor* a2, ::System::Guid* a3, ::System::Guid* a4, ::System::Int32 a5, ::System::IntPtr a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTRAW_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Diagnostics::Tracing::EventDescriptor*, ::System::Guid*, ::System::Guid*, ::System::Int32, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTRAW_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_Initialize = ::System::Void (*)(void*, ::System::Guid, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*);
    struct Hook_Initialize { static constexpr ::std::uintptr_t rva = 0x1E1AB520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Initialize"; using Fn = Fn_Initialize; };
    ::System::Void Initialize(::System::Guid a1, ::System::String* a2, ::Il2CppArray<::System::String*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_INITIALIZE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Guid, ::System::String*, ::Il2CppArray<::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_INITIALIZE_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetName_2 = ::System::String* (*)(::System::Type*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*);
    struct Hook_GetName_2 { static constexpr ::std::uintptr_t rva = 0x1E1AB000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetName"; using Fn = Fn_GetName_2; };
    static ::System::String* GetName_2(::System::Type* a1, ::System::Diagnostics::Tracing::EventManifestOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETNAME_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETNAME_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GenerateGuidFromName = ::System::Guid (*)(::System::String*, const ::MethodInfo*);
    struct Hook_GenerateGuidFromName { static constexpr ::std::uintptr_t rva = 0x1E1AAE10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GenerateGuidFromName"; using Fn = Fn_GenerateGuidFromName; };
    static ::System::Guid GenerateGuidFromName(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GENERATEGUIDFROMNAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Guid (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GENERATEGUIDFROMNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DecodeObject = ::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData**, const ::MethodInfo*);
    struct Hook_DecodeObject { static constexpr ::std::uintptr_t rva = 0x1E1B0B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DecodeObject"; using Fn = Fn_DecodeObject; };
    ::Il2CppObject* DecodeObject(::System::Int32 a1, ::System::Int32 a2, ::System::Diagnostics::Tracing::EventSource__EventData** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DECODEOBJECT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DECODEOBJECT_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDispatcher = ::System::Diagnostics::Tracing::EventDispatcher* (*)(void*, ::System::Diagnostics::Tracing::EventListener*, const ::MethodInfo*);
    struct Hook_GetDispatcher { static constexpr ::std::uintptr_t rva = 0x1E1B12F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDispatcher"; using Fn = Fn_GetDispatcher; };
    ::System::Diagnostics::Tracing::EventDispatcher* GetDispatcher(::System::Diagnostics::Tracing::EventListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETDISPATCHER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventDispatcher* (*)(void*, ::System::Diagnostics::Tracing::EventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETDISPATCHER_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteEventVarargs = ::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteEventVarargs { static constexpr ::std::uintptr_t rva = 0x1E1AE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEventVarargs"; using Fn = Fn_WriteEventVarargs; };
    ::System::Void WriteEventVarargs(::System::Int32 a1, ::System::Guid* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTVARARGS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTVARARGS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_SerializeEventArgs = ::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_SerializeEventArgs { static constexpr ::std::uintptr_t rva = 0x1E1B1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SerializeEventArgs"; using Fn = Fn_SerializeEventArgs; };
    ::Il2CppArray<::Il2CppObject*>* SerializeEventArgs(::System::Int32 a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SERIALIZEEVENTARGS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::Il2CppObject*>* (*)(void*, ::System::Int32, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SERIALIZEEVENTARGS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LogEventArgsMismatches = ::System::Void (*)(void*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_LogEventArgsMismatches { static constexpr ::std::uintptr_t rva = 0x1E1B1320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogEventArgsMismatches"; using Fn = Fn_LogEventArgsMismatches; };
    ::System::Void LogEventArgsMismatches(::Il2CppArray<::System::Reflection::ParameterInfo*>* a1, ::Il2CppArray<::Il2CppObject*>* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_LOGEVENTARGSMISMATCHES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_LOGEVENTARGSMISMATCHES_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetParamLengthIncludingByteArray = ::System::Int32 (*)(void*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*);
    struct Hook_GetParamLengthIncludingByteArray { static constexpr ::std::uintptr_t rva = 0x1E1B1A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetParamLengthIncludingByteArray"; using Fn = Fn_GetParamLengthIncludingByteArray; };
    ::System::Int32 GetParamLengthIncludingByteArray(::Il2CppArray<::System::Reflection::ParameterInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETPARAMLENGTHINCLUDINGBYTEARRAY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETPARAMLENGTHINCLUDINGBYTEARRAY_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_WriteToAllListeners = ::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*);
    struct Hook_WriteToAllListeners { static constexpr ::std::uintptr_t rva = 0x1E1ADE20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToAllListeners"; using Fn = Fn_WriteToAllListeners; };
    ::System::Void WriteToAllListeners(::System::Int32 a1, ::System::Guid* a2, ::System::Int32 a3, ::System::Diagnostics::Tracing::EventSource__EventData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITETOALLLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::System::Int32, ::System::Diagnostics::Tracing::EventSource__EventData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITETOALLLISTENERS_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_WriteToAllListeners_2 = ::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*);
    struct Hook_WriteToAllListeners_2 { static constexpr ::std::uintptr_t rva = 0x1E1B1600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteToAllListeners"; using Fn = Fn_WriteToAllListeners_2; };
    ::System::Void WriteToAllListeners_2(::System::Int32 a1, ::System::Guid* a2, ::Il2CppArray<::Il2CppObject*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITETOALLLISTENERS_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::Il2CppArray<::Il2CppObject*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITETOALLLISTENERS_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DispatchToAllListeners = ::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::System::Diagnostics::Tracing::EventWrittenEventArgs*, const ::MethodInfo*);
    struct Hook_DispatchToAllListeners { static constexpr ::std::uintptr_t rva = 0x1E1B1BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DispatchToAllListeners"; using Fn = Fn_DispatchToAllListeners; };
    ::System::Void DispatchToAllListeners(::System::Int32 a1, ::System::Guid* a2, ::System::Diagnostics::Tracing::EventWrittenEventArgs* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPATCHTOALLLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Guid*, ::System::Diagnostics::Tracing::EventWrittenEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DISPATCHTOALLLISTENERS_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteEventString = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventLevel, ::System::Int64, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteEventString { static constexpr ::std::uintptr_t rva = 0x1E1AF450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteEventString"; using Fn = Fn_WriteEventString; };
    ::System::Void WriteEventString(::System::Diagnostics::Tracing::EventLevel a1, ::System::Int64 a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTSTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventLevel, ::System::Int64, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITEEVENTSTRING_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_WriteStringToAllListeners = ::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_WriteStringToAllListeners { static constexpr ::std::uintptr_t rva = 0x1E1B34B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "WriteStringToAllListeners"; using Fn = Fn_WriteStringToAllListeners; };
    ::System::Void WriteStringToAllListeners(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITESTRINGTOALLLISTENERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_WRITESTRINGTOALLLISTENERS_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetEtwSessionMask = ::System::Diagnostics::Tracing::SessionMask (*)(void*, ::System::Int32, ::System::Guid*, const ::MethodInfo*);
    struct Hook_GetEtwSessionMask { static constexpr ::std::uintptr_t rva = 0x1E1ACD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEtwSessionMask"; using Fn = Fn_GetEtwSessionMask; };
    ::System::Diagnostics::Tracing::SessionMask GetEtwSessionMask(::System::Int32 a1, ::System::Guid* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETETWSESSIONMASK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::SessionMask (*)(void*, ::System::Int32, ::System::Guid*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETETWSESSIONMASK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsEnabledByDefault = ::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*);
    struct Hook_IsEnabledByDefault { static constexpr ::std::uintptr_t rva = 0x1E1B3810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabledByDefault"; using Fn = Fn_IsEnabledByDefault; };
    ::System::Boolean IsEnabledByDefault(::System::Int32 a1, ::System::Boolean a2, ::System::Diagnostics::Tracing::EventLevel a3, ::System::Diagnostics::Tracing::EventKeywords a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLEDBYDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLEDBYDEFAULT_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IsEnabledCommon = ::System::Boolean (*)(void*, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventChannel, const ::MethodInfo*);
    struct Hook_IsEnabledCommon { static constexpr ::std::uintptr_t rva = 0x1E1A9060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsEnabledCommon"; using Fn = Fn_IsEnabledCommon; };
    ::System::Boolean IsEnabledCommon(::System::Boolean a1, ::System::Diagnostics::Tracing::EventLevel a2, ::System::Diagnostics::Tracing::EventKeywords a3, ::System::Diagnostics::Tracing::EventLevel a4, ::System::Diagnostics::Tracing::EventKeywords a5, ::System::Diagnostics::Tracing::EventChannel a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLEDCOMMON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::System::Diagnostics::Tracing::EventChannel, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ISENABLEDCOMMON_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ThrowEventSourceException = ::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*);
    struct Hook_ThrowEventSourceException { static constexpr ::std::uintptr_t rva = 0x1E1AD180u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ThrowEventSourceException"; using Fn = Fn_ThrowEventSourceException; };
    ::System::Void ThrowEventSourceException(::System::String* a1, ::System::Exception* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_THROWEVENTSOURCEEXCEPTION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Exception*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_THROWEVENTSOURCEEXCEPTION_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateEventOpcodeForTransfer = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource__EventMetadata*, ::System::String*, const ::MethodInfo*);
    struct Hook_ValidateEventOpcodeForTransfer { static constexpr ::std::uintptr_t rva = 0x1E1ACD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateEventOpcodeForTransfer"; using Fn = Fn_ValidateEventOpcodeForTransfer; };
    ::System::Void ValidateEventOpcodeForTransfer(::System::Diagnostics::Tracing::EventSource__EventMetadata* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_VALIDATEEVENTOPCODEFORTRANSFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventSource__EventMetadata*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_VALIDATEEVENTOPCODEFORTRANSFER_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetOpcodeWithDefault = ::System::Diagnostics::Tracing::EventOpcode (*)(::System::Diagnostics::Tracing::EventOpcode, ::System::String*, const ::MethodInfo*);
    struct Hook_GetOpcodeWithDefault { static constexpr ::std::uintptr_t rva = 0x1E1B3930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOpcodeWithDefault"; using Fn = Fn_GetOpcodeWithDefault; };
    static ::System::Diagnostics::Tracing::EventOpcode GetOpcodeWithDefault(::System::Diagnostics::Tracing::EventOpcode a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETOPCODEWITHDEFAULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventOpcode (*)(::System::Diagnostics::Tracing::EventOpcode, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETOPCODEWITHDEFAULT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SendCommand = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::EventCommand, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_SendCommand { static constexpr ::std::uintptr_t rva = 0x1E1B3990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendCommand"; using Fn = Fn_SendCommand; };
    ::System::Void SendCommand(::System::Diagnostics::Tracing::EventListener* a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Diagnostics::Tracing::EventCommand a4, ::System::Boolean a5, ::System::Diagnostics::Tracing::EventLevel a6, ::System::Diagnostics::Tracing::EventKeywords a7, ::Il2CppObject* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SENDCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, ::System::Int32, ::System::Int32, ::System::Diagnostics::Tracing::EventCommand, ::System::Boolean, ::System::Diagnostics::Tracing::EventLevel, ::System::Diagnostics::Tracing::EventKeywords, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SENDCOMMAND_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_DoCommand = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommandEventArgs*, const ::MethodInfo*);
    struct Hook_DoCommand { static constexpr ::std::uintptr_t rva = 0x1E1AF930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DoCommand"; using Fn = Fn_DoCommand; };
    ::System::Void DoCommand(::System::Diagnostics::Tracing::EventCommandEventArgs* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DOCOMMAND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventCommandEventArgs*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DOCOMMAND_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_UpdateEtwSession = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateEtwSession { static constexpr ::std::uintptr_t rva = 0x1E1B4530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateEtwSession"; using Fn = Fn_UpdateEtwSession; };
    ::System::Void UpdateEtwSession(::System::Int32 a1, ::System::Int32 a2, ::System::Boolean a3, ::System::String* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEETWSESSION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEETWSESSION_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_ParseCommandArgs = ::System::Boolean (*)(::Il2CppObject*, ::System::Boolean*, ::System::String**, ::System::Int32*, const ::MethodInfo*);
    struct Hook_ParseCommandArgs { static constexpr ::std::uintptr_t rva = 0x1E1B4120u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseCommandArgs"; using Fn = Fn_ParseCommandArgs; };
    static ::System::Boolean ParseCommandArgs(::Il2CppObject* a1, ::System::Boolean* a2, ::System::String** a3, ::System::Int32* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_PARSECOMMANDARGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, ::System::Boolean*, ::System::String**, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_PARSECOMMANDARGS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_UpdateKwdTriggers = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_UpdateKwdTriggers { static constexpr ::std::uintptr_t rva = 0x1E1B49B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UpdateKwdTriggers"; using Fn = Fn_UpdateKwdTriggers; };
    ::System::Void UpdateKwdTriggers(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEKWDTRIGGERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_UPDATEKWDTRIGGERS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EnableEventForDispatcher = ::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDispatcher*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableEventForDispatcher { static constexpr ::std::uintptr_t rva = 0x1E1B4060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableEventForDispatcher"; using Fn = Fn_EnableEventForDispatcher; };
    ::System::Boolean EnableEventForDispatcher(::System::Diagnostics::Tracing::EventDispatcher* a1, ::System::Int32 a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ENABLEEVENTFORDISPATCHER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Diagnostics::Tracing::EventDispatcher*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ENABLEEVENTFORDISPATCHER_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_AnyEventEnabled = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_AnyEventEnabled { static constexpr ::std::uintptr_t rva = 0x1E1B4920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AnyEventEnabled"; using Fn = Fn_AnyEventEnabled; };
    ::System::Boolean AnyEventEnabled(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ANYEVENTENABLED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ANYEVENTENABLED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_IsDisposed = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_IsDisposed { static constexpr ::std::uintptr_t rva = 0x1E1B5640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsDisposed"; using Fn = Fn_get_IsDisposed; };
    ::System::Boolean get_IsDisposed(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_ISDISPOSED_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_ISDISPOSED_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EnsureDescriptorsInitialized = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EnsureDescriptorsInitialized { static constexpr ::std::uintptr_t rva = 0x1E1B3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnsureDescriptorsInitialized"; using Fn = Fn_EnsureDescriptorsInitialized; };
    ::System::Void EnsureDescriptorsInitialized(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ENSUREDESCRIPTORSINITIALIZED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ENSUREDESCRIPTORSINITIALIZED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SendManifest = ::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_SendManifest { static constexpr ::std::uintptr_t rva = 0x1E1AEDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SendManifest"; using Fn = Fn_SendManifest; };
    ::System::Boolean SendManifest(::Il2CppArray<::System::Byte>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SENDMANIFEST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_SENDMANIFEST_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetCustomAttributeHelper = ::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*);
    struct Hook_GetCustomAttributeHelper { static constexpr ::std::uintptr_t rva = 0x1E1A92D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomAttributeHelper"; using Fn = Fn_GetCustomAttributeHelper; };
    static ::System::Attribute* GetCustomAttributeHelper(::System::Reflection::MemberInfo* a1, ::System::Type* a2, ::System::Diagnostics::Tracing::EventManifestOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETCUSTOMATTRIBUTEHELPER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Attribute* (*)(::System::Reflection::MemberInfo*, ::System::Type*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETCUSTOMATTRIBUTEHELPER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AttributeTypeNamesMatch = ::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*);
    struct Hook_AttributeTypeNamesMatch { static constexpr ::std::uintptr_t rva = 0x1E1B8050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AttributeTypeNamesMatch"; using Fn = Fn_AttributeTypeNamesMatch; };
    static ::System::Boolean AttributeTypeNamesMatch(::System::Type* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ATTRIBUTETYPENAMESMATCH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ATTRIBUTETYPENAMESMATCH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetEventSourceBaseType = ::System::Type* (*)(::System::Type*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetEventSourceBaseType { static constexpr ::std::uintptr_t rva = 0x1E1B84B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetEventSourceBaseType"; using Fn = Fn_GetEventSourceBaseType; };
    static ::System::Type* GetEventSourceBaseType(::System::Type* a1, ::System::Boolean a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETEVENTSOURCEBASETYPE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Type* (*)(::System::Type*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETEVENTSOURCEBASETYPE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateManifestAndDescriptors = ::Il2CppArray<::System::Byte>* (*)(::System::Type*, ::System::String*, ::System::Diagnostics::Tracing::EventSource*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*);
    struct Hook_CreateManifestAndDescriptors { static constexpr ::std::uintptr_t rva = 0x1E1B5680u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateManifestAndDescriptors"; using Fn = Fn_CreateManifestAndDescriptors; };
    static ::Il2CppArray<::System::Byte>* CreateManifestAndDescriptors(::System::Type* a1, ::System::String* a2, ::System::Diagnostics::Tracing::EventSource* a3, ::System::Diagnostics::Tracing::EventManifestOptions a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CREATEMANIFESTANDDESCRIPTORS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::Type*, ::System::String*, ::System::Diagnostics::Tracing::EventSource*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_CREATEMANIFESTANDDESCRIPTORS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_RemoveFirstArgIfRelatedActivityId = ::System::Boolean (*)(::Il2CppArray<::System::Reflection::ParameterInfo*>**, const ::MethodInfo*);
    struct Hook_RemoveFirstArgIfRelatedActivityId { static constexpr ::std::uintptr_t rva = 0x1E1BA260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RemoveFirstArgIfRelatedActivityId"; using Fn = Fn_RemoveFirstArgIfRelatedActivityId; };
    static ::System::Boolean RemoveFirstArgIfRelatedActivityId(::Il2CppArray<::System::Reflection::ParameterInfo*>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REMOVEFIRSTARGIFRELATEDACTIVITYID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Reflection::ParameterInfo*>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REMOVEFIRSTARGIFRELATEDACTIVITYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddProviderEnumKind = ::System::Void (*)(::System::Diagnostics::Tracing::ManifestBuilder*, ::System::Reflection::FieldInfo*, ::System::String*, const ::MethodInfo*);
    struct Hook_AddProviderEnumKind { static constexpr ::std::uintptr_t rva = 0x1E1B8A20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddProviderEnumKind"; using Fn = Fn_AddProviderEnumKind; };
    static ::System::Void AddProviderEnumKind(::System::Diagnostics::Tracing::ManifestBuilder* a1, ::System::Reflection::FieldInfo* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDPROVIDERENUMKIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Diagnostics::Tracing::ManifestBuilder*, ::System::Reflection::FieldInfo*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDPROVIDERENUMKIND_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AddEventDescriptor = ::System::Void (*)(::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>**, ::System::String*, ::System::Diagnostics::Tracing::EventAttribute*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AddEventDescriptor { static constexpr ::std::uintptr_t rva = 0x1E1BB1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddEventDescriptor"; using Fn = Fn_AddEventDescriptor; };
    static ::System::Void AddEventDescriptor(::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>** a1, ::System::String* a2, ::System::Diagnostics::Tracing::EventAttribute* a3, ::Il2CppArray<::System::Reflection::ParameterInfo*>* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDEVENTDESCRIPTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>**, ::System::String*, ::System::Diagnostics::Tracing::EventAttribute*, ::Il2CppArray<::System::Reflection::ParameterInfo*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDEVENTDESCRIPTOR_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_TrimEventDescriptors = ::System::Void (*)(::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>**, const ::MethodInfo*);
    struct Hook_TrimEventDescriptors { static constexpr ::std::uintptr_t rva = 0x1E1BB3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimEventDescriptors"; using Fn = Fn_TrimEventDescriptors; };
    static ::System::Void TrimEventDescriptors(::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>** a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_TRIMEVENTDESCRIPTORS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_TRIMEVENTDESCRIPTORS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AddListener = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, const ::MethodInfo*);
    struct Hook_AddListener { static constexpr ::std::uintptr_t rva = 0x1E1A14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddListener"; using Fn = Fn_AddListener; };
    ::System::Void AddListener(::System::Diagnostics::Tracing::EventListener* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDLISTENER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_ADDLISTENER_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DebugCheckEvent = ::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>**, ::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>*, ::System::Reflection::MethodInfo_*, ::System::Diagnostics::Tracing::EventAttribute*, ::System::Diagnostics::Tracing::ManifestBuilder*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*);
    struct Hook_DebugCheckEvent { static constexpr ::std::uintptr_t rva = 0x1E1BA4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DebugCheckEvent"; using Fn = Fn_DebugCheckEvent; };
    static ::System::Void DebugCheckEvent(::Il2CppDictionary<::System::String*, ::System::String*>** a1, ::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>* a2, ::System::Reflection::MethodInfo_* a3, ::System::Diagnostics::Tracing::EventAttribute* a4, ::System::Diagnostics::Tracing::ManifestBuilder* a5, ::System::Diagnostics::Tracing::EventManifestOptions a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DEBUGCHECKEVENT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppDictionary<::System::String*, ::System::String*>**, ::Il2CppArray<::System::Diagnostics::Tracing::EventSource__EventMetadata>*, ::System::Reflection::MethodInfo_*, ::System::Diagnostics::Tracing::EventAttribute*, ::System::Diagnostics::Tracing::ManifestBuilder*, ::System::Diagnostics::Tracing::EventManifestOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_DEBUGCHECKEVENT_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_GetHelperCallFirstArg = ::System::Int32 (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_GetHelperCallFirstArg { static constexpr ::std::uintptr_t rva = 0x1E1BB8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetHelperCallFirstArg"; using Fn = Fn_GetHelperCallFirstArg; };
    static ::System::Int32 GetHelperCallFirstArg(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETHELPERCALLFIRSTARG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GETHELPERCALLFIRSTARG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReportOutOfBandMessage = ::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_ReportOutOfBandMessage { static constexpr ::std::uintptr_t rva = 0x1E19A1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportOutOfBandMessage"; using Fn = Fn_ReportOutOfBandMessage; };
    ::System::Void ReportOutOfBandMessage(::System::String* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REPORTOUTOFBANDMESSAGE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REPORTOUTOFBANDMESSAGE_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_ValidateSettings = ::System::Diagnostics::Tracing::EventSourceSettings (*)(void*, ::System::Diagnostics::Tracing::EventSourceSettings, const ::MethodInfo*);
    struct Hook_ValidateSettings { static constexpr ::std::uintptr_t rva = 0x1E1AB4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateSettings"; using Fn = Fn_ValidateSettings; };
    ::System::Diagnostics::Tracing::EventSourceSettings ValidateSettings(::System::Diagnostics::Tracing::EventSourceSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_VALIDATESETTINGS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Diagnostics::Tracing::EventSourceSettings (*)(void*, ::System::Diagnostics::Tracing::EventSourceSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_VALIDATESETTINGS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_ThrowOnEventWriteErrors = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_ThrowOnEventWriteErrors { static constexpr ::std::uintptr_t rva = 0x1E1B38A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ThrowOnEventWriteErrors"; using Fn = Fn_get_ThrowOnEventWriteErrors; };
    ::System::Boolean get_ThrowOnEventWriteErrors(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_THROWONEVENTWRITEERRORS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_THROWONEVENTWRITEERRORS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_SelfDescribingEvents = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SelfDescribingEvents { static constexpr ::std::uintptr_t rva = 0x1E1AD160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SelfDescribingEvents"; using Fn = Fn_get_SelfDescribingEvents; };
    ::System::Boolean get_SelfDescribingEvents(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_SELFDESCRIBINGEVENTS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_GET_SELFDESCRIBINGEVENTS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ReportActivitySamplingInfo = ::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, ::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*);
    struct Hook_ReportActivitySamplingInfo { static constexpr ::std::uintptr_t rva = 0x1E1B4B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReportActivitySamplingInfo"; using Fn = Fn_ReportActivitySamplingInfo; };
    ::System::Void ReportActivitySamplingInfo(::System::Diagnostics::Tracing::EventListener* a1, ::System::Diagnostics::Tracing::SessionMask a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REPORTACTIVITYSAMPLINGINFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Diagnostics::Tracing::EventListener*, ::System::Diagnostics::Tracing::SessionMask, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_DIAGNOSTICS_TRACING_EVENTSOURCE_REPORTACTIVITYSAMPLINGINFO_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EventSource) == 0xB0, "EventSource size mismatch");
static_assert(offsetof(EventSource, m_name) == 0x10, "EventSource.m_name offset mismatch");
static_assert(offsetof(EventSource, providerMetadata) == 0x18, "EventSource.providerMetadata offset mismatch");
static_assert(offsetof(EventSource, m_Dispatchers) == 0x20, "EventSource.m_Dispatchers offset mismatch");
static_assert(offsetof(EventSource, m_etwSessionIdMap) == 0x28, "EventSource.m_etwSessionIdMap offset mismatch");
static_assert(offsetof(EventSource, m_activityTracker) == 0x30, "EventSource.m_activityTracker offset mismatch");
static_assert(offsetof(EventSource, m_traits) == 0x38, "EventSource.m_traits offset mismatch");
static_assert(offsetof(EventSource, m_eventData) == 0x40, "EventSource.m_eventData offset mismatch");
static_assert(offsetof(EventSource, m_provider) == 0x48, "EventSource.m_provider offset mismatch");
static_assert(offsetof(EventSource, m_legacySessions) == 0x50, "EventSource.m_legacySessions offset mismatch");
static_assert(offsetof(EventSource, m_deferredCommands) == 0x58, "EventSource.m_deferredCommands offset mismatch");
static_assert(offsetof(EventSource, m_constructionException) == 0x60, "EventSource.m_constructionException offset mismatch");
static_assert(offsetof(EventSource, m_eventCommandExecuted) == 0x68, "EventSource.m_eventCommandExecuted offset mismatch");
static_assert(offsetof(EventSource, m_rawManifest) == 0x70, "EventSource.m_rawManifest offset mismatch");
static_assert(offsetof(EventSource, m_matchAnyKeyword) == 0x78, "EventSource.m_matchAnyKeyword offset mismatch");
static_assert(offsetof(EventSource, m_activityFilteringForETWEnabled) == 0x80, "EventSource.m_activityFilteringForETWEnabled offset mismatch");
static_assert(offsetof(EventSource, m_config) == 0x84, "EventSource.m_config offset mismatch");
static_assert(offsetof(EventSource, m_eventSourceEnabled) == 0x88, "EventSource.m_eventSourceEnabled offset mismatch");
static_assert(offsetof(EventSource, m_outOfBandMessageCount) == 0x89, "EventSource.m_outOfBandMessageCount offset mismatch");
static_assert(offsetof(EventSource, m_completelyInited) == 0x8A, "EventSource.m_completelyInited offset mismatch");
static_assert(offsetof(EventSource, m_level) == 0x8C, "EventSource.m_level offset mismatch");
static_assert(offsetof(EventSource, m_keywordTriggers) == 0x90, "EventSource.m_keywordTriggers offset mismatch");
static_assert(offsetof(EventSource, m_curLiveSessions) == 0x98, "EventSource.m_curLiveSessions offset mismatch");
static_assert(offsetof(EventSource, m_id) == 0x9C, "EventSource.m_id offset mismatch");
static_assert(offsetof(EventSource, m_guid) == 0xA0, "EventSource.m_guid offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System::Diagnostics::Tracing
