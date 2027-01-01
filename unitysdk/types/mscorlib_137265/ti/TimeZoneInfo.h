#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/da/DateTime.h"
#include "unitysdk/types/mscorlib_137265/st/StreamingContext.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeSpan.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION.h"
#include "unitysdk/types/mscorlib_137265/ti/TimeZoneInfo__TransitionTime.h"

#define SYSTEM_TIMEZONEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E13D640)
#define SYSTEM_TIMEZONEINFO_CTOR_OFFSET_2 UNITYSDK_OFFSET(0x1E134CA0)
#define SYSTEM_TIMEZONEINFO_CTOR_OFFSET_3 UNITYSDK_OFFSET(0x1E1400A0)
#define SYSTEM_TIMEZONEINFO_UTCOFFSETOUTOFRANGE_OFFSET UNITYSDK_OFFSET(0x1E1304B0)
#define SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULE_OFFSET UNITYSDK_OFFSET(0x1E1304F0)
#define SYSTEM_TIMEZONEINFO_CREATELOCALUNITY_OFFSET UNITYSDK_OFFSET(0x1E131C00)
#define SYSTEM_TIMEZONEINFO_ENUMDYNAMICTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E1322F0)
#define SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E132630)
#define SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONWIN32_OFFSET UNITYSDK_OFFSET(0x1E132970)
#define SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONEFFECTIVEYEARS_OFFSET UNITYSDK_OFFSET(0x1E132CB0)
#define SYSTEM_TIMEZONEINFO_GETTIMEZONEINFORMATIONFORYEAR_OFFSET UNITYSDK_OFFSET(0x1E1334B0)
#define SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E133EC0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_OFFSET UNITYSDK_OFFSET(0x1E134440)
#define SYSTEM_TIMEZONEINFO_TRYCREATETIMEZONE_OFFSET UNITYSDK_OFFSET(0x1E134700)
#define SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEINFOWINRTFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E135140)
#define SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEKEYNAMEWIN32FALLBACK_OFFSET UNITYSDK_OFFSET(0x1E135630)
#define SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDWINRTFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E135910)
#define SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESWINRTFALLBACK_OFFSET UNITYSDK_OFFSET(0x1E135EC0)
#define SYSTEM_TIMEZONEINFO_GET_BASEUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x1E136430)
#define SYSTEM_TIMEZONEINFO_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x1E136440)
#define SYSTEM_TIMEZONEINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x1E136450)
#define SYSTEM_TIMEZONEINFO_GET_LOCAL_OFFSET UNITYSDK_OFFSET(0x1E136460)
#define SYSTEM_TIMEZONEINFO_READLINK_OFFSET UNITYSDK_OFFSET(0x1E136BE0)
#define SYSTEM_TIMEZONEINFO_READLINK_OFFSET_2 UNITYSDK_OFFSET(0x1E136C90)
#define SYSTEM_TIMEZONEINFO_TRYGETNAMEFROMPATH_OFFSET UNITYSDK_OFFSET(0x1E136FA0)
#define SYSTEM_TIMEZONEINFO_CREATELOCAL_OFFSET UNITYSDK_OFFSET(0x1E1364E0)
#define SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDCORE_OFFSET UNITYSDK_OFFSET(0x1E137AF0)
#define SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESCORE_OFFSET UNITYSDK_OFFSET(0x1E137B60)
#define SYSTEM_TIMEZONEINFO_GET_SUPPORTSDAYLIGHTSAVINGTIME_OFFSET UNITYSDK_OFFSET(0x1E138720)
#define SYSTEM_TIMEZONEINFO_GET_UTC_OFFSET UNITYSDK_OFFSET(0x1E1355C0)
#define SYSTEM_TIMEZONEINFO_GET_TIMEZONEDIRECTORY_OFFSET UNITYSDK_OFFSET(0x1E137220)
#define SYSTEM_TIMEZONEINFO_GET_ISWINDOWS_OFFSET UNITYSDK_OFFSET(0x1E137280)
#define SYSTEM_TIMEZONEINFO_TRIMSPECIAL_OFFSET UNITYSDK_OFFSET(0x1E1374C0)
#define SYSTEM_TIMEZONEINFO_GET_TIMEZONEKEY_OFFSET UNITYSDK_OFFSET(0x1E1385A0)
#define SYSTEM_TIMEZONEINFO_GET_LOCALZONEKEY_OFFSET UNITYSDK_OFFSET(0x1E137340)
#define SYSTEM_TIMEZONEINFO_TRYADDTICKS_OFFSET UNITYSDK_OFFSET(0x1E138790)
#define SYSTEM_TIMEZONEINFO_CONVERTTIME_OFFSET UNITYSDK_OFFSET(0x1E138830)
#define SYSTEM_TIMEZONEINFO_CONVERTTIMEFROMUTC_OFFSET UNITYSDK_OFFSET(0x1E138F70)
#define SYSTEM_TIMEZONEINFO_CONVERTTIMEFROMUTC_OFFSET_2 UNITYSDK_OFFSET(0x1E138F00)
#define SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET UNITYSDK_OFFSET(0x1E1391F0)
#define SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET_2 UNITYSDK_OFFSET(0x1E138EF0)
#define SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET_3 UNITYSDK_OFFSET(0x1E139280)
#define SYSTEM_TIMEZONEINFO_GETDATETIMENOWUTCOFFSETFROMUTC_OFFSET UNITYSDK_OFFSET(0x1E139870)
#define SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET UNITYSDK_OFFSET(0x1E138730)
#define SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET_2 UNITYSDK_OFFSET(0x1E139990)
#define SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET_3 UNITYSDK_OFFSET(0x1E132270)
#define SYSTEM_TIMEZONEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x1E139A00)
#define SYSTEM_TIMEZONEINFO_EQUALS_OFFSET_2 UNITYSDK_OFFSET(0x1E139A60)
#define SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYID_OFFSET UNITYSDK_OFFSET(0x1E137640)
#define SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYFILENAME_OFFSET UNITYSDK_OFFSET(0x1E1378F0)
#define SYSTEM_TIMEZONEINFO_FROMREGISTRYKEY_OFFSET UNITYSDK_OFFSET(0x1E139C20)
#define SYSTEM_TIMEZONEINFO_PARSEREGTZI_OFFSET UNITYSDK_OFFSET(0x1E13A260)
#define SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULES_OFFSET UNITYSDK_OFFSET(0x1E13AA60)
#define SYSTEM_TIMEZONEINFO_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1E13AB90)
#define SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET UNITYSDK_OFFSET(0x1E13AD90)
#define SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONES_OFFSET UNITYSDK_OFFSET(0x1E135D90)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x1E1391D0)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET_2 UNITYSDK_OFFSET(0x1E1395E0)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSETHELPER_OFFSET UNITYSDK_OFFSET(0x1E13B0A0)
#define SYSTEM_TIMEZONEINFO_HASSAMERULES_OFFSET UNITYSDK_OFFSET(0x1E139AC0)
#define SYSTEM_TIMEZONEINFO_ISAMBIGUOUSTIME_OFFSET UNITYSDK_OFFSET(0x1E13C480)
#define SYSTEM_TIMEZONEINFO_ISAMBIGUOUSLOCALDSTFROMUTC_OFFSET UNITYSDK_OFFSET(0x1E13CA60)
#define SYSTEM_TIMEZONEINFO_ISINDST_OFFSET UNITYSDK_OFFSET(0x1E13C240)
#define SYSTEM_TIMEZONEINFO_ISINDSTFORYEAR_OFFSET UNITYSDK_OFFSET(0x1E13CDA0)
#define SYSTEM_TIMEZONEINFO_ISDAYLIGHTSAVINGTIME_OFFSET UNITYSDK_OFFSET(0x1E13CFE0)
#define SYSTEM_TIMEZONEINFO_ISDAYLIGHTSAVINGTIME_OFFSET_2 UNITYSDK_OFFSET(0x1E13D100)
#define SYSTEM_TIMEZONEINFO_ISINVALIDTIME_OFFSET UNITYSDK_OFFSET(0x1E138CA0)
#define SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET UNITYSDK_OFFSET(0x1E13D110)
#define SYSTEM_TIMEZONEINFO_VALIDATE_OFFSET UNITYSDK_OFFSET(0x1E13D1F0)
#define SYSTEM_TIMEZONEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1E13D630)
#define SYSTEM_TIMEZONEINFO_GETAPPLICABLERULE_OFFSET UNITYSDK_OFFSET(0x1E13BDF0)
#define SYSTEM_TIMEZONEINFO_TRYGETTRANSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x1E13B4F0)
#define SYSTEM_TIMEZONEINFO_TRANSITIONPOINT_OFFSET UNITYSDK_OFFSET(0x1E13C840)
#define SYSTEM_TIMEZONEINFO_VALIDATERULES_OFFSET UNITYSDK_OFFSET(0x1E13A970)
#define SYSTEM_TIMEZONEINFO_BUILDFROMSTREAM_OFFSET UNITYSDK_OFFSET(0x1E13A090)
#define SYSTEM_TIMEZONEINFO_VALIDTZFILE_OFFSET UNITYSDK_OFFSET(0x1E13D9A0)
#define SYSTEM_TIMEZONEINFO_SWAPINT32_OFFSET UNITYSDK_OFFSET(0x1E13F470)
#define SYSTEM_TIMEZONEINFO_READBIGENDIANINT32_OFFSET UNITYSDK_OFFSET(0x1E13F480)
#define SYSTEM_TIMEZONEINFO_PARSETZBUFFER_OFFSET UNITYSDK_OFFSET(0x1E13DC90)
#define SYSTEM_TIMEZONEINFO_PARSEABBREVIATIONS_OFFSET UNITYSDK_OFFSET(0x1E13F4A0)
#define SYSTEM_TIMEZONEINFO_PARSETIMESTYPES_OFFSET UNITYSDK_OFFSET(0x1E13F940)
#define SYSTEM_TIMEZONEINFO_PARSETRANSITIONS_OFFSET UNITYSDK_OFFSET(0x1E13FC60)
#define SYSTEM_TIMEZONEINFO_DATETIMEFROMUNIXTIME_OFFSET UNITYSDK_OFFSET(0x1E13FFA0)
#define SYSTEM_TIMEZONEINFO_GETLOCALUTCOFFSET_OFFSET UNITYSDK_OFFSET(0x1E13FFE0)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET_3 UNITYSDK_OFFSET(0x1E140080)
#define SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_OFFSET UNITYSDK_OFFSET(0x1E139930)

namespace System {
namespace offsets {
struct TimeZoneInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 343u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_id = 0x10u;
    static constexpr ::std::size_t kField_displayName = 0x18u;
    static constexpr ::std::size_t kField_standardDisplayName = 0x20u;
    static constexpr ::std::size_t kField_transitions = 0x28u;
    static constexpr ::std::size_t kField_adjustmentRules = 0x30u;
    static constexpr ::std::size_t kField_daylightDisplayName = 0x38u;
    static constexpr ::std::size_t kField_supportsDaylightSavingTime = 0x40u;
    static constexpr ::std::size_t kField_baseUtcOffset = 0x48u;
    static constexpr ::std::uint32_t kStatic_timeZoneDirectory = 0x2AD00u;
    static constexpr ::std::uint32_t kStatic_localZoneKey = 0x2AD08u;
    static constexpr ::std::uint32_t kStatic_systemTimeZones = 0x2AD10u;
    static constexpr ::std::uint32_t kStatic_utc = 0x2AD18u;
    static constexpr ::std::uint32_t kStatic_timeZoneKey = 0x2AD20u;
    static constexpr ::std::uint32_t kStatic_local = 0x2AD28u;
    static constexpr ::std::uint32_t kStatic_readlinkNotFound = 0x8D80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E13D640u;
    static constexpr ::std::uintptr_t kRva__ctor_2 = 0x1E134CA0u;
    static constexpr ::std::uintptr_t kRva__ctor_3 = 0x1E1400A0u;
    static constexpr ::std::uintptr_t kRva_UtcOffsetOutOfRange = 0x1E1304B0u;
    static constexpr ::std::uintptr_t kRva_CreateAdjustmentRule = 0x1E1304F0u;
    static constexpr ::std::uintptr_t kRva_CreateLocalUnity = 0x1E131C00u;
    static constexpr ::std::uintptr_t kRva_EnumDynamicTimeZoneInformation = 0x1E1322F0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicTimeZoneInformation = 0x1E132630u;
    static constexpr ::std::uintptr_t kRva_GetDynamicTimeZoneInformationWin32 = 0x1E132970u;
    static constexpr ::std::uintptr_t kRva_GetDynamicTimeZoneInformationEffectiveYears = 0x1E132CB0u;
    static constexpr ::std::uintptr_t kRva_GetTimeZoneInformationForYear = 0x1E1334B0u;
    static constexpr ::std::uintptr_t kRva_CreateAdjustmentRuleFromTimeZoneInformation = 0x1E133EC0u;
    static constexpr ::std::uintptr_t kRva_TransitionTimeFromTimeZoneInformation = 0x1E134440u;
    static constexpr ::std::uintptr_t kRva_TryCreateTimeZone = 0x1E134700u;
    static constexpr ::std::uintptr_t kRva_GetLocalTimeZoneInfoWinRTFallback = 0x1E135140u;
    static constexpr ::std::uintptr_t kRva_GetLocalTimeZoneKeyNameWin32Fallback = 0x1E135630u;
    static constexpr ::std::uintptr_t kRva_FindSystemTimeZoneByIdWinRTFallback = 0x1E135910u;
    static constexpr ::std::uintptr_t kRva_GetSystemTimeZonesWinRTFallback = 0x1E135EC0u;
    static constexpr ::std::uintptr_t kRva_get_BaseUtcOffset = 0x1E136430u;
    static constexpr ::std::uintptr_t kRva_get_DisplayName = 0x1E136440u;
    static constexpr ::std::uintptr_t kRva_get_Id = 0x1E136450u;
    static constexpr ::std::uintptr_t kRva_get_Local = 0x1E136460u;
    static constexpr ::std::uintptr_t kRva_readlink = 0x1E136BE0u;
    static constexpr ::std::uintptr_t kRva_readlink_2 = 0x1E136C90u;
    static constexpr ::std::uintptr_t kRva_TryGetNameFromPath = 0x1E136FA0u;
    static constexpr ::std::uintptr_t kRva_CreateLocal = 0x1E1364E0u;
    static constexpr ::std::uintptr_t kRva_FindSystemTimeZoneByIdCore = 0x1E137AF0u;
    static constexpr ::std::uintptr_t kRva_GetSystemTimeZonesCore = 0x1E137B60u;
    static constexpr ::std::uintptr_t kRva_get_SupportsDaylightSavingTime = 0x1E138720u;
    static constexpr ::std::uintptr_t kRva_get_Utc = 0x1E1355C0u;
    static constexpr ::std::uintptr_t kRva_get_TimeZoneDirectory = 0x1E137220u;
    static constexpr ::std::uintptr_t kRva_get_IsWindows = 0x1E137280u;
    static constexpr ::std::uintptr_t kRva_TrimSpecial = 0x1E1374C0u;
    static constexpr ::std::uintptr_t kRva_get_TimeZoneKey = 0x1E1385A0u;
    static constexpr ::std::uintptr_t kRva_get_LocalZoneKey = 0x1E137340u;
    static constexpr ::std::uintptr_t kRva_TryAddTicks = 0x1E138790u;
    static constexpr ::std::uintptr_t kRva_ConvertTime = 0x1E138830u;
    static constexpr ::std::uintptr_t kRva_ConvertTimeFromUtc = 0x1E138F70u;
    static constexpr ::std::uintptr_t kRva_ConvertTimeFromUtc_2 = 0x1E138F00u;
    static constexpr ::std::uintptr_t kRva_ConvertTimeToUtc = 0x1E1391F0u;
    static constexpr ::std::uintptr_t kRva_ConvertTimeToUtc_2 = 0x1E138EF0u;
    static constexpr ::std::uintptr_t kRva_ConvertTimeToUtc_3 = 0x1E139280u;
    static constexpr ::std::uintptr_t kRva_GetDateTimeNowUtcOffsetFromUtc = 0x1E139870u;
    static constexpr ::std::uintptr_t kRva_CreateCustomTimeZone = 0x1E138730u;
    static constexpr ::std::uintptr_t kRva_CreateCustomTimeZone_2 = 0x1E139990u;
    static constexpr ::std::uintptr_t kRva_CreateCustomTimeZone_3 = 0x1E132270u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1E139A00u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_Equals_2 = 0x1E139A60u;
    static constexpr int kSlot_Equals_2 = 4;
    static constexpr ::std::uintptr_t kRva_FindSystemTimeZoneById = 0x1E137640u;
    static constexpr ::std::uintptr_t kRva_FindSystemTimeZoneByFileName = 0x1E1378F0u;
    static constexpr ::std::uintptr_t kRva_FromRegistryKey = 0x1E139C20u;
    static constexpr ::std::uintptr_t kRva_ParseRegTzi = 0x1E13A260u;
    static constexpr ::std::uintptr_t kRva_GetAdjustmentRules = 0x1E13AA60u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1E13AB90u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_ISerializable_GetObjectData = 0x1E13AD90u;
    static constexpr int kSlot_System_Runtime_Serialization_ISerializable_GetObjectData = 5;
    static constexpr ::std::uintptr_t kRva_GetSystemTimeZones = 0x1E135D90u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffset = 0x1E1391D0u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffset_2 = 0x1E1395E0u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffsetHelper = 0x1E13B0A0u;
    static constexpr ::std::uintptr_t kRva_HasSameRules = 0x1E139AC0u;
    static constexpr ::std::uintptr_t kRva_IsAmbiguousTime = 0x1E13C480u;
    static constexpr ::std::uintptr_t kRva_IsAmbiguousLocalDstFromUtc = 0x1E13CA60u;
    static constexpr ::std::uintptr_t kRva_IsInDST = 0x1E13C240u;
    static constexpr ::std::uintptr_t kRva_IsInDSTForYear = 0x1E13CDA0u;
    static constexpr ::std::uintptr_t kRva_IsDaylightSavingTime = 0x1E13CFE0u;
    static constexpr ::std::uintptr_t kRva_IsDaylightSavingTime_2 = 0x1E13D100u;
    static constexpr ::std::uintptr_t kRva_IsInvalidTime = 0x1E138CA0u;
    static constexpr ::std::uintptr_t kRva_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 0x1E13D110u;
    static constexpr int kSlot_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = 6;
    static constexpr ::std::uintptr_t kRva_Validate = 0x1E13D1F0u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1E13D630u;
    static constexpr int kSlot_ToString = 3;
    static constexpr ::std::uintptr_t kRva_GetApplicableRule = 0x1E13BDF0u;
    static constexpr ::std::uintptr_t kRva_TryGetTransitionOffset = 0x1E13B4F0u;
    static constexpr ::std::uintptr_t kRva_TransitionPoint = 0x1E13C840u;
    static constexpr ::std::uintptr_t kRva_ValidateRules = 0x1E13A970u;
    static constexpr ::std::uintptr_t kRva_BuildFromStream = 0x1E13A090u;
    static constexpr ::std::uintptr_t kRva_ValidTZFile = 0x1E13D9A0u;
    static constexpr ::std::uintptr_t kRva_SwapInt32 = 0x1E13F470u;
    static constexpr ::std::uintptr_t kRva_ReadBigEndianInt32 = 0x1E13F480u;
    static constexpr ::std::uintptr_t kRva_ParseTZBuffer = 0x1E13DC90u;
    static constexpr ::std::uintptr_t kRva_ParseAbbreviations = 0x1E13F4A0u;
    static constexpr ::std::uintptr_t kRva_ParseTimesTypes = 0x1E13F940u;
    static constexpr ::std::uintptr_t kRva_ParseTransitions = 0x1E13FC60u;
    static constexpr ::std::uintptr_t kRva_DateTimeFromUnixTime = 0x1E13FFA0u;
    static constexpr ::std::uintptr_t kRva_GetLocalUtcOffset = 0x1E13FFE0u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffset_3 = 0x1E140080u;
    static constexpr ::std::uintptr_t kRva_GetUtcOffsetFromUtc = 0x1E139930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TimeZoneInfo_TypeDefinitionIndex = 343u;
#pragma pack(push, 1)
class TimeZoneInfo : public ::Il2CppObject {
public:
    using AdjustmentRule = ::System::TimeZoneInfo__AdjustmentRule;
    using TransitionTime = ::System::TimeZoneInfo__TransitionTime;
    using SYSTEMTIME = ::System::TimeZoneInfo__SYSTEMTIME;
    using TIME_ZONE_INFORMATION = ::System::TimeZoneInfo__TIME_ZONE_INFORMATION;
    using DYNAMIC_TIME_ZONE_INFORMATION = ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION;
    using u_u_c = ::System::TimeZoneInfo__u_u_c;
    ::System::String* id; // 0x10
    ::System::String* displayName; // 0x18
    ::System::String* standardDisplayName; // 0x20
    ::Il2CppList<::Il2CppObject*>* transitions; // 0x28
    ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* adjustmentRules; // 0x30
    ::System::String* daylightDisplayName; // 0x38
    ::System::Boolean supportsDaylightSavingTime; // 0x40
    ::std::uint8_t _pad_0x41[0x7];
    ::System::TimeSpan baseUtcOffset; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_timeZoneDirectory() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x2AD00u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_localZoneKey() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x2AD08u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_systemTimeZones() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x2AD10u));
    }
    [[nodiscard]] static ::System::TimeZoneInfo** StaticGet_utc() noexcept {
        return reinterpret_cast<::System::TimeZoneInfo**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x2AD18u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_timeZoneKey() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x2AD20u));
    }
    [[nodiscard]] static ::System::TimeZoneInfo** StaticGet_local() noexcept {
        return reinterpret_cast<::System::TimeZoneInfo**>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x2AD28u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_readlinkNotFound() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(TimeZoneInfo_TypeDefinitionIndex, 0x8D80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E13D640u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__ctor_2 = ::System::Void (*)(void*, ::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor_2 { static constexpr ::std::uintptr_t rva = 0x1E134CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_2; };
    ::System::Void _ctor_2(::System::String* a1, ::System::TimeSpan a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CTOR_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CTOR_OFFSET_2);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn__ctor_3 = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor_3 { static constexpr ::std::uintptr_t rva = 0x1E1400A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor_3; };
    ::System::Void _ctor_3(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CTOR_OFFSET_3 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CTOR_OFFSET_3);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_UtcOffsetOutOfRange = ::System::Boolean (*)(::System::TimeSpan, const ::MethodInfo*);
    struct Hook_UtcOffsetOutOfRange { static constexpr ::std::uintptr_t rva = 0x1E1304B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "UtcOffsetOutOfRange"; using Fn = Fn_UtcOffsetOutOfRange; };
    static ::System::Boolean UtcOffsetOutOfRange(::System::TimeSpan a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_UTCOFFSETOUTOFRANGE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeSpan, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_UTCOFFSETOUTOFRANGE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_CreateAdjustmentRule = ::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>* (*)(::System::Int32, ::Il2CppArray<::System::Int64>**, ::Il2CppArray<::System::String*>**, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateAdjustmentRule { static constexpr ::std::uintptr_t rva = 0x1E1304F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdjustmentRule"; using Fn = Fn_CreateAdjustmentRule; };
    static ::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>* CreateAdjustmentRule(::System::Int32 a1, ::Il2CppArray<::System::Int64>** a2, ::Il2CppArray<::System::String*>** a3, ::System::String* a4, ::System::String* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>* (*)(::System::Int32, ::Il2CppArray<::System::Int64>**, ::Il2CppArray<::System::String*>**, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_CreateLocalUnity = ::System::TimeZoneInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateLocalUnity { static constexpr ::std::uintptr_t rva = 0x1E131C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocalUnity"; using Fn = Fn_CreateLocalUnity; };
    static ::System::TimeZoneInfo* CreateLocalUnity(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATELOCALUNITY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATELOCALUNITY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_EnumDynamicTimeZoneInformation = ::System::UInt32 (*)(::System::UInt32, ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, const ::MethodInfo*);
    struct Hook_EnumDynamicTimeZoneInformation { static constexpr ::std::uintptr_t rva = 0x1E1322F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnumDynamicTimeZoneInformation"; using Fn = Fn_EnumDynamicTimeZoneInformation; };
    static ::System::UInt32 EnumDynamicTimeZoneInformation(::System::UInt32 a1, ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ENUMDYNAMICTIMEZONEINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::UInt32, ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ENUMDYNAMICTIMEZONEINFORMATION_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicTimeZoneInformation = ::System::UInt32 (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, const ::MethodInfo*);
    struct Hook_GetDynamicTimeZoneInformation { static constexpr ::std::uintptr_t rva = 0x1E132630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicTimeZoneInformation"; using Fn = Fn_GetDynamicTimeZoneInformation; };
    static ::System::UInt32 GetDynamicTimeZoneInformation(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATION_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDynamicTimeZoneInformationWin32 = ::System::UInt32 (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, const ::MethodInfo*);
    struct Hook_GetDynamicTimeZoneInformationWin32 { static constexpr ::std::uintptr_t rva = 0x1E132970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicTimeZoneInformationWin32"; using Fn = Fn_GetDynamicTimeZoneInformationWin32; };
    static ::System::UInt32 GetDynamicTimeZoneInformationWin32(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONWIN32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONWIN32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetDynamicTimeZoneInformationEffectiveYears = ::System::UInt32 (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_GetDynamicTimeZoneInformationEffectiveYears { static constexpr ::std::uintptr_t rva = 0x1E132CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDynamicTimeZoneInformationEffectiveYears"; using Fn = Fn_GetDynamicTimeZoneInformationEffectiveYears; };
    static ::System::UInt32 GetDynamicTimeZoneInformationEffectiveYears(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION* a1, ::System::UInt32* a2, ::System::UInt32* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONEFFECTIVEYEARS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, ::System::UInt32*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETDYNAMICTIMEZONEINFORMATIONEFFECTIVEYEARS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetTimeZoneInformationForYear = ::System::Boolean (*)(::System::UInt16, ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, ::System::TimeZoneInfo__TIME_ZONE_INFORMATION*, const ::MethodInfo*);
    struct Hook_GetTimeZoneInformationForYear { static constexpr ::std::uintptr_t rva = 0x1E1334B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTimeZoneInformationForYear"; using Fn = Fn_GetTimeZoneInformationForYear; };
    static ::System::Boolean GetTimeZoneInformationForYear(::System::UInt16 a1, ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION* a2, ::System::TimeZoneInfo__TIME_ZONE_INFORMATION* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETTIMEZONEINFORMATIONFORYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, ::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, ::System::TimeZoneInfo__TIME_ZONE_INFORMATION*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETTIMEZONEINFORMATIONFORYEAR_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CreateAdjustmentRuleFromTimeZoneInformation = ::System::TimeZoneInfo__AdjustmentRule* (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, ::System::DateTime, ::System::DateTime, ::System::Int32, const ::MethodInfo*);
    struct Hook_CreateAdjustmentRuleFromTimeZoneInformation { static constexpr ::std::uintptr_t rva = 0x1E133EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateAdjustmentRuleFromTimeZoneInformation"; using Fn = Fn_CreateAdjustmentRuleFromTimeZoneInformation; };
    static ::System::TimeZoneInfo__AdjustmentRule* CreateAdjustmentRuleFromTimeZoneInformation(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION* a1, ::System::DateTime a2, ::System::DateTime a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__AdjustmentRule* (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION*, ::System::DateTime, ::System::DateTime, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATEADJUSTMENTRULEFROMTIMEZONEINFORMATION_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TransitionTimeFromTimeZoneInformation = ::System::Boolean (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, ::System::TimeZoneInfo__TransitionTime*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TransitionTimeFromTimeZoneInformation { static constexpr ::std::uintptr_t rva = 0x1E134440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransitionTimeFromTimeZoneInformation"; using Fn = Fn_TransitionTimeFromTimeZoneInformation; };
    static ::System::Boolean TransitionTimeFromTimeZoneInformation(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION a1, ::System::TimeZoneInfo__TransitionTime* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, ::System::TimeZoneInfo__TransitionTime*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONTIMEFROMTIMEZONEINFORMATION_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_TryCreateTimeZone = ::System::TimeZoneInfo* (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, const ::MethodInfo*);
    struct Hook_TryCreateTimeZone { static constexpr ::std::uintptr_t rva = 0x1E134700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryCreateTimeZone"; using Fn = Fn_TryCreateTimeZone; };
    static ::System::TimeZoneInfo* TryCreateTimeZone(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRYCREATETIMEZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::TimeZoneInfo__DYNAMIC_TIME_ZONE_INFORMATION, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRYCREATETIMEZONE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalTimeZoneInfoWinRTFallback = ::System::TimeZoneInfo* (*)(const ::MethodInfo*);
    struct Hook_GetLocalTimeZoneInfoWinRTFallback { static constexpr ::std::uintptr_t rva = 0x1E135140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalTimeZoneInfoWinRTFallback"; using Fn = Fn_GetLocalTimeZoneInfoWinRTFallback; };
    static ::System::TimeZoneInfo* GetLocalTimeZoneInfoWinRTFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEINFOWINRTFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEINFOWINRTFALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetLocalTimeZoneKeyNameWin32Fallback = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetLocalTimeZoneKeyNameWin32Fallback { static constexpr ::std::uintptr_t rva = 0x1E135630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalTimeZoneKeyNameWin32Fallback"; using Fn = Fn_GetLocalTimeZoneKeyNameWin32Fallback; };
    static ::System::String* GetLocalTimeZoneKeyNameWin32Fallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEKEYNAMEWIN32FALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETLOCALTIMEZONEKEYNAMEWIN32FALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FindSystemTimeZoneByIdWinRTFallback = ::System::TimeZoneInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindSystemTimeZoneByIdWinRTFallback { static constexpr ::std::uintptr_t rva = 0x1E135910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSystemTimeZoneByIdWinRTFallback"; using Fn = Fn_FindSystemTimeZoneByIdWinRTFallback; };
    static ::System::TimeZoneInfo* FindSystemTimeZoneByIdWinRTFallback(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDWINRTFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDWINRTFALLBACK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSystemTimeZonesWinRTFallback = ::Il2CppList<::System::TimeZoneInfo*>* (*)(const ::MethodInfo*);
    struct Hook_GetSystemTimeZonesWinRTFallback { static constexpr ::std::uintptr_t rva = 0x1E135EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemTimeZonesWinRTFallback"; using Fn = Fn_GetSystemTimeZonesWinRTFallback; };
    static ::Il2CppList<::System::TimeZoneInfo*>* GetSystemTimeZonesWinRTFallback(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESWINRTFALLBACK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::TimeZoneInfo*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESWINRTFALLBACK_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_BaseUtcOffset = ::System::TimeSpan (*)(void*, const ::MethodInfo*);
    struct Hook_get_BaseUtcOffset { static constexpr ::std::uintptr_t rva = 0x1E136430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BaseUtcOffset"; using Fn = Fn_get_BaseUtcOffset; };
    ::System::TimeSpan get_BaseUtcOffset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_BASEUTCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_BASEUTCOFFSET_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_DisplayName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_DisplayName { static constexpr ::std::uintptr_t rva = 0x1E136440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DisplayName"; using Fn = Fn_get_DisplayName; };
    ::System::String* get_DisplayName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_DISPLAYNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_DISPLAYNAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Id = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_get_Id { static constexpr ::std::uintptr_t rva = 0x1E136450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Id"; using Fn = Fn_get_Id; };
    ::System::String* get_Id(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_ID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_ID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Local = ::System::TimeZoneInfo* (*)(const ::MethodInfo*);
    struct Hook_get_Local { static constexpr ::std::uintptr_t rva = 0x1E136460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Local"; using Fn = Fn_get_Local; };
    static ::System::TimeZoneInfo* get_Local(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_LOCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_LOCAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_readlink = ::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_readlink { static constexpr ::std::uintptr_t rva = 0x1E136BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "readlink"; using Fn = Fn_readlink; };
    static ::System::Int32 readlink(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_READLINK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_READLINK_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_readlink_2 = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_readlink_2 { static constexpr ::std::uintptr_t rva = 0x1E136C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "readlink"; using Fn = Fn_readlink_2; };
    static ::System::String* readlink_2(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_READLINK_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_READLINK_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_TryGetNameFromPath = ::System::Boolean (*)(::System::String*, ::System::String**, const ::MethodInfo*);
    struct Hook_TryGetNameFromPath { static constexpr ::std::uintptr_t rva = 0x1E136FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetNameFromPath"; using Fn = Fn_TryGetNameFromPath; };
    static ::System::Boolean TryGetNameFromPath(::System::String* a1, ::System::String** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRYGETNAMEFROMPATH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRYGETNAMEFROMPATH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateLocal = ::System::TimeZoneInfo* (*)(const ::MethodInfo*);
    struct Hook_CreateLocal { static constexpr ::std::uintptr_t rva = 0x1E1364E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateLocal"; using Fn = Fn_CreateLocal; };
    static ::System::TimeZoneInfo* CreateLocal(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATELOCAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATELOCAL_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FindSystemTimeZoneByIdCore = ::System::TimeZoneInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindSystemTimeZoneByIdCore { static constexpr ::std::uintptr_t rva = 0x1E137AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSystemTimeZoneByIdCore"; using Fn = Fn_FindSystemTimeZoneByIdCore; };
    static ::System::TimeZoneInfo* FindSystemTimeZoneByIdCore(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDCORE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYIDCORE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetSystemTimeZonesCore = ::System::Void (*)(::Il2CppList<::System::TimeZoneInfo*>*, const ::MethodInfo*);
    struct Hook_GetSystemTimeZonesCore { static constexpr ::std::uintptr_t rva = 0x1E137B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemTimeZonesCore"; using Fn = Fn_GetSystemTimeZonesCore; };
    static ::System::Void GetSystemTimeZonesCore(::Il2CppList<::System::TimeZoneInfo*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESCORE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::TimeZoneInfo*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONESCORE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_SupportsDaylightSavingTime = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_SupportsDaylightSavingTime { static constexpr ::std::uintptr_t rva = 0x1E138720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_SupportsDaylightSavingTime"; using Fn = Fn_get_SupportsDaylightSavingTime; };
    ::System::Boolean get_SupportsDaylightSavingTime(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_SUPPORTSDAYLIGHTSAVINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_SUPPORTSDAYLIGHTSAVINGTIME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Utc = ::System::TimeZoneInfo* (*)(const ::MethodInfo*);
    struct Hook_get_Utc { static constexpr ::std::uintptr_t rva = 0x1E1355C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Utc"; using Fn = Fn_get_Utc; };
    static ::System::TimeZoneInfo* get_Utc(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_UTC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_UTC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_TimeZoneDirectory = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_get_TimeZoneDirectory { static constexpr ::std::uintptr_t rva = 0x1E137220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeZoneDirectory"; using Fn = Fn_get_TimeZoneDirectory; };
    static ::System::String* get_TimeZoneDirectory(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_TIMEZONEDIRECTORY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_TIMEZONEDIRECTORY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_IsWindows = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_IsWindows { static constexpr ::std::uintptr_t rva = 0x1E137280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_IsWindows"; using Fn = Fn_get_IsWindows; };
    static ::System::Boolean get_IsWindows(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_ISWINDOWS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_ISWINDOWS_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TrimSpecial = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_TrimSpecial { static constexpr ::std::uintptr_t rva = 0x1E1374C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TrimSpecial"; using Fn = Fn_TrimSpecial; };
    static ::System::String* TrimSpecial(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRIMSPECIAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRIMSPECIAL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_TimeZoneKey = ::Microsoft::Win32::RegistryKey* (*)(const ::MethodInfo*);
    struct Hook_get_TimeZoneKey { static constexpr ::std::uintptr_t rva = 0x1E1385A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_TimeZoneKey"; using Fn = Fn_get_TimeZoneKey; };
    static ::Microsoft::Win32::RegistryKey* get_TimeZoneKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_TIMEZONEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_TIMEZONEKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LocalZoneKey = ::Microsoft::Win32::RegistryKey* (*)(const ::MethodInfo*);
    struct Hook_get_LocalZoneKey { static constexpr ::std::uintptr_t rva = 0x1E137340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LocalZoneKey"; using Fn = Fn_get_LocalZoneKey; };
    static ::Microsoft::Win32::RegistryKey* get_LocalZoneKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GET_LOCALZONEKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Microsoft::Win32::RegistryKey* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GET_LOCALZONEKEY_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_TryAddTicks = ::System::Boolean (*)(::System::DateTime, ::System::Int64, ::System::DateTime*, ::System::DateTimeKind, const ::MethodInfo*);
    struct Hook_TryAddTicks { static constexpr ::std::uintptr_t rva = 0x1E138790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryAddTicks"; using Fn = Fn_TryAddTicks; };
    static ::System::Boolean TryAddTicks(::System::DateTime a1, ::System::Int64 a2, ::System::DateTime* a3, ::System::DateTimeKind a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRYADDTICKS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::DateTime, ::System::Int64, ::System::DateTime*, ::System::DateTimeKind, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRYADDTICKS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ConvertTime = ::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfo*, const ::MethodInfo*);
    struct Hook_ConvertTime { static constexpr ::std::uintptr_t rva = 0x1E138830u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTime"; using Fn = Fn_ConvertTime; };
    static ::System::DateTime ConvertTime(::System::DateTime a1, ::System::TimeZoneInfo* a2, ::System::TimeZoneInfo* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CONVERTTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CONVERTTIME_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ConvertTimeFromUtc = ::System::DateTime (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_ConvertTimeFromUtc { static constexpr ::std::uintptr_t rva = 0x1E138F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTimeFromUtc"; using Fn = Fn_ConvertTimeFromUtc; };
    ::System::DateTime ConvertTimeFromUtc(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CONVERTTIMEFROMUTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CONVERTTIMEFROMUTC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ConvertTimeFromUtc_2 = ::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, const ::MethodInfo*);
    struct Hook_ConvertTimeFromUtc_2 { static constexpr ::std::uintptr_t rva = 0x1E138F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTimeFromUtc"; using Fn = Fn_ConvertTimeFromUtc_2; };
    static ::System::DateTime ConvertTimeFromUtc_2(::System::DateTime a1, ::System::TimeZoneInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CONVERTTIMEFROMUTC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CONVERTTIMEFROMUTC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertTimeToUtc = ::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*);
    struct Hook_ConvertTimeToUtc { static constexpr ::std::uintptr_t rva = 0x1E1391F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTimeToUtc"; using Fn = Fn_ConvertTimeToUtc; };
    static ::System::DateTime ConvertTimeToUtc(::System::DateTime a1, ::System::TimeZoneInfoOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertTimeToUtc_2 = ::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, const ::MethodInfo*);
    struct Hook_ConvertTimeToUtc_2 { static constexpr ::std::uintptr_t rva = 0x1E138EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTimeToUtc"; using Fn = Fn_ConvertTimeToUtc_2; };
    static ::System::DateTime ConvertTimeToUtc_2(::System::DateTime a1, ::System::TimeZoneInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ConvertTimeToUtc_3 = ::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfoOptions, const ::MethodInfo*);
    struct Hook_ConvertTimeToUtc_3 { static constexpr ::std::uintptr_t rva = 0x1E139280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ConvertTimeToUtc"; using Fn = Fn_ConvertTimeToUtc_3; };
    static ::System::DateTime ConvertTimeToUtc_3(::System::DateTime a1, ::System::TimeZoneInfo* a2, ::System::TimeZoneInfoOptions a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::TimeZoneInfoOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CONVERTTIMETOUTC_OFFSET_3);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_GetDateTimeNowUtcOffsetFromUtc = ::System::TimeSpan (*)(::System::DateTime, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetDateTimeNowUtcOffsetFromUtc { static constexpr ::std::uintptr_t rva = 0x1E139870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetDateTimeNowUtcOffsetFromUtc"; using Fn = Fn_GetDateTimeNowUtcOffsetFromUtc; };
    static ::System::TimeSpan GetDateTimeNowUtcOffsetFromUtc(::System::DateTime a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETDATETIMENOWUTCOFFSETFROMUTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::DateTime, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETDATETIMENOWUTCOFFSETFROMUTC_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CreateCustomTimeZone = ::System::TimeZoneInfo* (*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_CreateCustomTimeZone { static constexpr ::std::uintptr_t rva = 0x1E138730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomTimeZone"; using Fn = Fn_CreateCustomTimeZone; };
    static ::System::TimeZoneInfo* CreateCustomTimeZone(::System::String* a1, ::System::TimeSpan a2, ::System::String* a3, ::System::String* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CreateCustomTimeZone_2 = ::System::TimeZoneInfo* (*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, const ::MethodInfo*);
    struct Hook_CreateCustomTimeZone_2 { static constexpr ::std::uintptr_t rva = 0x1E139990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomTimeZone"; using Fn = Fn_CreateCustomTimeZone_2; };
    static ::System::TimeZoneInfo* CreateCustomTimeZone_2(::System::String* a1, ::System::TimeSpan a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_CreateCustomTimeZone_3 = ::System::TimeZoneInfo* (*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CreateCustomTimeZone_3 { static constexpr ::std::uintptr_t rva = 0x1E132270u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CreateCustomTimeZone"; using Fn = Fn_CreateCustomTimeZone_3; };
    static ::System::TimeZoneInfo* CreateCustomTimeZone_3(::System::String* a1, ::System::TimeSpan a2, ::System::String* a3, ::System::String* a4, ::System::String* a5, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* a6, ::System::Boolean a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET_3 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::System::TimeSpan, ::System::String*, ::System::String*, ::System::String*, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_CREATECUSTOMTIMEZONE_OFFSET_3);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1E139A00u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_Equals_2 = ::System::Boolean (*)(void*, ::System::TimeZoneInfo*, const ::MethodInfo*);
    struct Hook_Equals_2 { static constexpr ::std::uintptr_t rva = 0x1E139A60u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals_2; };
    ::System::Boolean Equals_2(::System::TimeZoneInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_EQUALS_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeZoneInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_EQUALS_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals_2(::System::TimeZoneInfo* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_FindSystemTimeZoneById = ::System::TimeZoneInfo* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FindSystemTimeZoneById { static constexpr ::std::uintptr_t rva = 0x1E137640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSystemTimeZoneById"; using Fn = Fn_FindSystemTimeZoneById; };
    static ::System::TimeZoneInfo* FindSystemTimeZoneById(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYID_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYID_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FindSystemTimeZoneByFileName = ::System::TimeZoneInfo* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_FindSystemTimeZoneByFileName { static constexpr ::std::uintptr_t rva = 0x1E1378F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FindSystemTimeZoneByFileName"; using Fn = Fn_FindSystemTimeZoneByFileName; };
    static ::System::TimeZoneInfo* FindSystemTimeZoneByFileName(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_FINDSYSTEMTIMEZONEBYFILENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FromRegistryKey = ::System::TimeZoneInfo* (*)(::System::String*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*);
    struct Hook_FromRegistryKey { static constexpr ::std::uintptr_t rva = 0x1E139C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromRegistryKey"; using Fn = Fn_FromRegistryKey; };
    static ::System::TimeZoneInfo* FromRegistryKey(::System::String* a1, ::Microsoft::Win32::RegistryKey* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_FROMREGISTRYKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::Microsoft::Win32::RegistryKey*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_FROMREGISTRYKEY_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseRegTzi = ::System::Void (*)(::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_ParseRegTzi { static constexpr ::std::uintptr_t rva = 0x1E13A260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseRegTzi"; using Fn = Fn_ParseRegTzi; };
    static ::System::Void ParseRegTzi(::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppArray<::System::Byte>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_PARSEREGTZI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_PARSEREGTZI_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_GetAdjustmentRules = ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* (*)(void*, const ::MethodInfo*);
    struct Hook_GetAdjustmentRules { static constexpr ::std::uintptr_t rva = 0x1E13AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetAdjustmentRules"; using Fn = Fn_GetAdjustmentRules; };
    ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* GetAdjustmentRules(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETADJUSTMENTRULES_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1E13AB90u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_System_Runtime_Serialization_ISerializable_GetObjectData = ::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_ISerializable_GetObjectData { static constexpr ::std::uintptr_t rva = 0x1E13AD90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "System.Runtime.Serialization.ISerializable.GetObjectData"; using Fn = Fn_System_Runtime_Serialization_ISerializable_GetObjectData; };
    ::System::Void System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Runtime::Serialization::SerializationInfo*, ::System::Runtime::Serialization::StreamingContext, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_ISERIALIZABLE_GETOBJECTDATA_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_ISerializable_GetObjectData(::System::Runtime::Serialization::SerializationInfo* a1, ::System::Runtime::Serialization::StreamingContext a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1, a2);
    }
    using Fn_GetSystemTimeZones = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_GetSystemTimeZones { static constexpr ::std::uintptr_t rva = 0x1E135D90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSystemTimeZones"; using Fn = Fn_GetSystemTimeZones; };
    static ::Il2CppObject* GetSystemTimeZones(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETSYSTEMTIMEZONES_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetUtcOffset = ::System::TimeSpan (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetUtcOffset { static constexpr ::std::uintptr_t rva = 0x1E1391D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcOffset"; using Fn = Fn_GetUtcOffset; };
    ::System::TimeSpan GetUtcOffset(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetUtcOffset_2 = ::System::TimeSpan (*)(void*, ::System::DateTime, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetUtcOffset_2 { static constexpr ::std::uintptr_t rva = 0x1E1395E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcOffset"; using Fn = Fn_GetUtcOffset_2; };
    ::System::TimeSpan GetUtcOffset_2(::System::DateTime a1, ::System::Boolean* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::DateTime, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET_2);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_GetUtcOffsetHelper = ::System::TimeSpan (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_GetUtcOffsetHelper { static constexpr ::std::uintptr_t rva = 0x1E13B0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcOffsetHelper"; using Fn = Fn_GetUtcOffsetHelper; };
    static ::System::TimeSpan GetUtcOffsetHelper(::System::DateTime a1, ::System::TimeZoneInfo* a2, ::System::Boolean* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETUTCOFFSETHELPER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETUTCOFFSETHELPER_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HasSameRules = ::System::Boolean (*)(void*, ::System::TimeZoneInfo*, const ::MethodInfo*);
    struct Hook_HasSameRules { static constexpr ::std::uintptr_t rva = 0x1E139AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HasSameRules"; using Fn = Fn_HasSameRules; };
    ::System::Boolean HasSameRules(::System::TimeZoneInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_HASSAMERULES_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeZoneInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_HASSAMERULES_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAmbiguousTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_IsAmbiguousTime { static constexpr ::std::uintptr_t rva = 0x1E13C480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAmbiguousTime"; using Fn = Fn_IsAmbiguousTime; };
    ::System::Boolean IsAmbiguousTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISAMBIGUOUSTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISAMBIGUOUSTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsAmbiguousLocalDstFromUtc = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_IsAmbiguousLocalDstFromUtc { static constexpr ::std::uintptr_t rva = 0x1E13CA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsAmbiguousLocalDstFromUtc"; using Fn = Fn_IsAmbiguousLocalDstFromUtc; };
    ::System::Boolean IsAmbiguousLocalDstFromUtc(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISAMBIGUOUSLOCALDSTFROMUTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISAMBIGUOUSLOCALDSTFROMUTC_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsInDST = ::System::Boolean (*)(void*, ::System::TimeZoneInfo__AdjustmentRule*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_IsInDST { static constexpr ::std::uintptr_t rva = 0x1E13C240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInDST"; using Fn = Fn_IsInDST; };
    ::System::Boolean IsInDST(::System::TimeZoneInfo__AdjustmentRule* a1, ::System::DateTime a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISINDST_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeZoneInfo__AdjustmentRule*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISINDST_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInDSTForYear = ::System::Boolean (*)(void*, ::System::TimeZoneInfo__AdjustmentRule*, ::System::DateTime, ::System::Int32, const ::MethodInfo*);
    struct Hook_IsInDSTForYear { static constexpr ::std::uintptr_t rva = 0x1E13CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInDSTForYear"; using Fn = Fn_IsInDSTForYear; };
    ::System::Boolean IsInDSTForYear(::System::TimeZoneInfo__AdjustmentRule* a1, ::System::DateTime a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISINDSTFORYEAR_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::TimeZoneInfo__AdjustmentRule*, ::System::DateTime, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISINDSTFORYEAR_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_IsDaylightSavingTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_IsDaylightSavingTime { static constexpr ::std::uintptr_t rva = 0x1E13CFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDaylightSavingTime"; using Fn = Fn_IsDaylightSavingTime; };
    ::System::Boolean IsDaylightSavingTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISDAYLIGHTSAVINGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISDAYLIGHTSAVINGTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IsDaylightSavingTime_2 = ::System::Boolean (*)(void*, ::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*);
    struct Hook_IsDaylightSavingTime_2 { static constexpr ::std::uintptr_t rva = 0x1E13D100u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsDaylightSavingTime"; using Fn = Fn_IsDaylightSavingTime_2; };
    ::System::Boolean IsDaylightSavingTime_2(::System::DateTime a1, ::System::TimeZoneInfoOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISDAYLIGHTSAVINGTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISDAYLIGHTSAVINGTIME_OFFSET_2);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IsInvalidTime = ::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_IsInvalidTime { static constexpr ::std::uintptr_t rva = 0x1E138CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IsInvalidTime"; using Fn = Fn_IsInvalidTime; };
    ::System::Boolean IsInvalidTime(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_ISINVALIDTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_ISINVALIDTIME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization { static constexpr ::std::uintptr_t rva = 0x1E13D110u; static constexpr int slot = 6; static constexpr ::std::string_view name = "System.Runtime.Serialization.IDeserializationCallback.OnDeserialization"; using Fn = Fn_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization; };
    ::System::Void System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_SYSTEM_RUNTIME_SERIALIZATION_IDESERIALIZATIONCALLBACK_ONDESERIALIZATION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_System_Runtime_Serialization_IDeserializationCallback_OnDeserialization(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_Validate = ::System::Void (*)(::System::String*, ::System::TimeSpan, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, const ::MethodInfo*);
    struct Hook_Validate { static constexpr ::std::uintptr_t rva = 0x1E13D1F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Validate"; using Fn = Fn_Validate; };
    static ::System::Void Validate(::System::String* a1, ::System::TimeSpan a2, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_VALIDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::TimeSpan, ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_VALIDATE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1E13D630u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
    using Fn_GetApplicableRule = ::System::TimeZoneInfo__AdjustmentRule* (*)(void*, ::System::DateTime, const ::MethodInfo*);
    struct Hook_GetApplicableRule { static constexpr ::std::uintptr_t rva = 0x1E13BDF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetApplicableRule"; using Fn = Fn_GetApplicableRule; };
    ::System::TimeZoneInfo__AdjustmentRule* GetApplicableRule(::System::DateTime a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETAPPLICABLERULE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo__AdjustmentRule* (*)(void*, ::System::DateTime, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETAPPLICABLERULE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_TryGetTransitionOffset = ::System::Boolean (*)(void*, ::System::DateTime, ::System::TimeSpan*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_TryGetTransitionOffset { static constexpr ::std::uintptr_t rva = 0x1E13B4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TryGetTransitionOffset"; using Fn = Fn_TryGetTransitionOffset; };
    ::System::Boolean TryGetTransitionOffset(::System::DateTime a1, ::System::TimeSpan* a2, ::System::Boolean* a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRYGETTRANSITIONOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::DateTime, ::System::TimeSpan*, ::System::Boolean*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRYGETTRANSITIONOFFSET_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_TransitionPoint = ::System::DateTime (*)(::System::TimeZoneInfo__TransitionTime, ::System::Int32, const ::MethodInfo*);
    struct Hook_TransitionPoint { static constexpr ::std::uintptr_t rva = 0x1E13C840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "TransitionPoint"; using Fn = Fn_TransitionPoint; };
    static ::System::DateTime TransitionPoint(::System::TimeZoneInfo__TransitionTime a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_TRANSITIONPOINT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::TimeZoneInfo__TransitionTime, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_TRANSITIONPOINT_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidateRules = ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* (*)(::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>*, const ::MethodInfo*);
    struct Hook_ValidateRules { static constexpr ::std::uintptr_t rva = 0x1E13A970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidateRules"; using Fn = Fn_ValidateRules; };
    static ::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* ValidateRules(::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_VALIDATERULES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::TimeZoneInfo__AdjustmentRule*>* (*)(::Il2CppList<::System::TimeZoneInfo__AdjustmentRule*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_VALIDATERULES_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BuildFromStream = ::System::TimeZoneInfo* (*)(::System::String*, ::System::IO::Stream*, const ::MethodInfo*);
    struct Hook_BuildFromStream { static constexpr ::std::uintptr_t rva = 0x1E13A090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BuildFromStream"; using Fn = Fn_BuildFromStream; };
    static ::System::TimeZoneInfo* BuildFromStream(::System::String* a1, ::System::IO::Stream* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_BUILDFROMSTREAM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::System::IO::Stream*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_BUILDFROMSTREAM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ValidTZFile = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ValidTZFile { static constexpr ::std::uintptr_t rva = 0x1E13D9A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ValidTZFile"; using Fn = Fn_ValidTZFile; };
    static ::System::Boolean ValidTZFile(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_VALIDTZFILE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_VALIDTZFILE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SwapInt32 = ::System::Int32 (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_SwapInt32 { static constexpr ::std::uintptr_t rva = 0x1E13F470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SwapInt32"; using Fn = Fn_SwapInt32; };
    static ::System::Int32 SwapInt32(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_SWAPINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_SWAPINT32_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ReadBigEndianInt32 = ::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ReadBigEndianInt32 { static constexpr ::std::uintptr_t rva = 0x1E13F480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ReadBigEndianInt32"; using Fn = Fn_ReadBigEndianInt32; };
    static ::System::Int32 ReadBigEndianInt32(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_READBIGENDIANINT32_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_READBIGENDIANINT32_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ParseTZBuffer = ::System::TimeZoneInfo* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseTZBuffer { static constexpr ::std::uintptr_t rva = 0x1E13DC90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTZBuffer"; using Fn = Fn_ParseTZBuffer; };
    static ::System::TimeZoneInfo* ParseTZBuffer(::System::String* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_PARSETZBUFFER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::TimeZoneInfo* (*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_PARSETZBUFFER_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseAbbreviations = ::Il2CppDictionary<::System::Int32, ::System::String*>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ParseAbbreviations { static constexpr ::std::uintptr_t rva = 0x1E13F4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseAbbreviations"; using Fn = Fn_ParseAbbreviations; };
    static ::Il2CppDictionary<::System::Int32, ::System::String*>* ParseAbbreviations(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_PARSEABBREVIATIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::String*>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_PARSEABBREVIATIONS_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_ParseTimesTypes = ::Il2CppDictionary<::System::Int32, ::System::TimeType*>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::String*>*, const ::MethodInfo*);
    struct Hook_ParseTimesTypes { static constexpr ::std::uintptr_t rva = 0x1E13F940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTimesTypes"; using Fn = Fn_ParseTimesTypes; };
    static ::Il2CppDictionary<::System::Int32, ::System::TimeType*>* ParseTimesTypes(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppDictionary<::System::Int32, ::System::String*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_PARSETIMESTYPES_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::Int32, ::System::TimeType*>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::String*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_PARSETIMESTYPES_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ParseTransitions = ::Il2CppList<::Il2CppObject*>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::TimeType*>*, const ::MethodInfo*);
    struct Hook_ParseTransitions { static constexpr ::std::uintptr_t rva = 0x1E13FC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ParseTransitions"; using Fn = Fn_ParseTransitions; };
    static ::Il2CppList<::Il2CppObject*>* ParseTransitions(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, ::System::Int32 a3, ::Il2CppDictionary<::System::Int32, ::System::TimeType*>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_PARSETRANSITIONS_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::Il2CppObject*>* (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::Il2CppDictionary<::System::Int32, ::System::TimeType*>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_PARSETRANSITIONS_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_DateTimeFromUnixTime = ::System::DateTime (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_DateTimeFromUnixTime { static constexpr ::std::uintptr_t rva = 0x1E13FFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DateTimeFromUnixTime"; using Fn = Fn_DateTimeFromUnixTime; };
    static ::System::DateTime DateTimeFromUnixTime(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_DATETIMEFROMUNIXTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::DateTime (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_DATETIMEFROMUNIXTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetLocalUtcOffset = ::System::TimeSpan (*)(::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*);
    struct Hook_GetLocalUtcOffset { static constexpr ::std::uintptr_t rva = 0x1E13FFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetLocalUtcOffset"; using Fn = Fn_GetLocalUtcOffset; };
    static ::System::TimeSpan GetLocalUtcOffset(::System::DateTime a1, ::System::TimeZoneInfoOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETLOCALUTCOFFSET_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETLOCALUTCOFFSET_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetUtcOffset_3 = ::System::TimeSpan (*)(void*, ::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*);
    struct Hook_GetUtcOffset_3 { static constexpr ::std::uintptr_t rva = 0x1E140080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcOffset"; using Fn = Fn_GetUtcOffset_3; };
    ::System::TimeSpan GetUtcOffset_3(::System::DateTime a1, ::System::TimeZoneInfoOptions a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET_3 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(void*, ::System::DateTime, ::System::TimeZoneInfoOptions, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETUTCOFFSET_OFFSET_3);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GetUtcOffsetFromUtc = ::System::TimeSpan (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_GetUtcOffsetFromUtc { static constexpr ::std::uintptr_t rva = 0x1E139930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetUtcOffsetFromUtc"; using Fn = Fn_GetUtcOffsetFromUtc; };
    static ::System::TimeSpan GetUtcOffsetFromUtc(::System::DateTime a1, ::System::TimeZoneInfo* a2, ::System::Boolean* a3, ::System::Boolean* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::TimeSpan (*)(::System::DateTime, ::System::TimeZoneInfo*, ::System::Boolean*, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SYSTEM_TIMEZONEINFO_GETUTCOFFSETFROMUTC_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TimeZoneInfo) == 0x50, "TimeZoneInfo size mismatch");
static_assert(offsetof(TimeZoneInfo, id) == 0x10, "TimeZoneInfo.id offset mismatch");
static_assert(offsetof(TimeZoneInfo, displayName) == 0x18, "TimeZoneInfo.displayName offset mismatch");
static_assert(offsetof(TimeZoneInfo, standardDisplayName) == 0x20, "TimeZoneInfo.standardDisplayName offset mismatch");
static_assert(offsetof(TimeZoneInfo, transitions) == 0x28, "TimeZoneInfo.transitions offset mismatch");
static_assert(offsetof(TimeZoneInfo, adjustmentRules) == 0x30, "TimeZoneInfo.adjustmentRules offset mismatch");
static_assert(offsetof(TimeZoneInfo, daylightDisplayName) == 0x38, "TimeZoneInfo.daylightDisplayName offset mismatch");
static_assert(offsetof(TimeZoneInfo, supportsDaylightSavingTime) == 0x40, "TimeZoneInfo.supportsDaylightSavingTime offset mismatch");
static_assert(offsetof(TimeZoneInfo, baseUtcOffset) == 0x48, "TimeZoneInfo.baseUtcOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace System
