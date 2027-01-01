#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_PROFILEUTILITY_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D3B2F0)
#define RPG_PROFILEUTILITY_BEGINADVLOADINGSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D38590)
#define RPG_PROFILEUTILITY_ENDADVLOADINGSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D385A0)
#define RPG_PROFILEUTILITY_MARKSTARTADVENTURELOADING_OFFSET UNITYSDK_OFFSET(0x20D385B0)
#define RPG_PROFILEUTILITY_GETOUTPUTDIR_OFFSET UNITYSDK_OFFSET(0x20D386D0)
#define RPG_PROFILEUTILITY_STATISTICSDATA_OFFSET UNITYSDK_OFFSET(0x20D38700)
#define RPG_PROFILEUTILITY_MARKENDADVENTURELOADING_OFFSET UNITYSDK_OFFSET(0x20D38710)
#define RPG_PROFILEUTILITY_LOGADVLOADINGPROFILE_OFFSET UNITYSDK_OFFSET(0x20D38B20)
#define RPG_PROFILEUTILITY_LOGCOMMONLOADINGPROFILE_OFFSET UNITYSDK_OFFSET(0x20D38E60)
#define RPG_PROFILEUTILITY_APPENDGOPLISTITEM_OFFSET UNITYSDK_OFFSET(0x20D391A0)
#define RPG_PROFILEUTILITY_APPENDLOADERLISTITEM_OFFSET UNITYSDK_OFFSET(0x20D39250)
#define RPG_PROFILEUTILITY_BEGINBGPLOADINGSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D39320)
#define RPG_PROFILEUTILITY_ENDBGPLOADINGSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D39330)
#define RPG_PROFILEUTILITY_MARKSTARTBATTLELOADING_OFFSET UNITYSDK_OFFSET(0x20D39340)
#define RPG_PROFILEUTILITY_BGPSTATISTICSDATA_OFFSET UNITYSDK_OFFSET(0x20D393B0)
#define RPG_PROFILEUTILITY_MARKENDBATTLELOADING_OFFSET UNITYSDK_OFFSET(0x20D393C0)
#define RPG_PROFILEUTILITY_LOGBGPLOADINGPROFILE_OFFSET UNITYSDK_OFFSET(0x20D39820)
#define RPG_PROFILEUTILITY_SETCOUNTERVALUE_OFFSET UNITYSDK_OFFSET(0x20D39B60)
#define RPG_PROFILEUTILITY_ADDCOUNTER_OFFSET UNITYSDK_OFFSET(0x20D37E30)
#define RPG_PROFILEUTILITY_RESETALLCOUNTERS_OFFSET UNITYSDK_OFFSET(0x20D39B70)
#define RPG_PROFILEUTILITY_INCCOUNTERVALUE_OFFSET UNITYSDK_OFFSET(0x20D39CB0)
#define RPG_PROFILEUTILITY_GETCOUNTERVALUE_OFFSET UNITYSDK_OFFSET(0x20D39CC0)
#define RPG_PROFILEUTILITY_BEGINLOADINGSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D39CD0)
#define RPG_PROFILEUTILITY_ENDLOADINGSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D3A1B0)
#define RPG_PROFILEUTILITY_CLEARALLLOADINGDATA_OFFSET UNITYSDK_OFFSET(0x20D3A540)
#define RPG_PROFILEUTILITY_CLEARCOMPLETEDLOADINGDATA_OFFSET UNITYSDK_OFFSET(0x20D3A780)
#define RPG_PROFILEUTILITY_CLEARPROGRESSLOADINGDATA_OFFSET UNITYSDK_OFFSET(0x20D3A8E0)
#define RPG_PROFILEUTILITY_EXPORTALLLOADINGDATA_OFFSET UNITYSDK_OFFSET(0x20D3AAB0)
#define RPG_PROFILEUTILITY_BEGINSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D3AAF0)
#define RPG_PROFILEUTILITY_ENDSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D3AB00)
#define RPG_PROFILEUTILITY_BEGINDETAILSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D3AB10)
#define RPG_PROFILEUTILITY_BEGINDETAILSAMPLE_OFFSET_2 UNITYSDK_OFFSET(0x20D3AB20)
#define RPG_PROFILEUTILITY_ENDDETAILSAMPLE_OFFSET UNITYSDK_OFFSET(0x20D3AB30)
#define RPG_PROFILEUTILITY_EMITFRAMEMETASTRING_OFFSET UNITYSDK_OFFSET(0x20D3AB40)
#define RPG_PROFILEUTILITY_GETPROFILENAME_OFFSET UNITYSDK_OFFSET(0x20D3AD20)
#define RPG_PROFILEUTILITY_GETTYPEFULLNAME_OFFSET UNITYSDK_OFFSET(0x20D3B110)

namespace RPG {
namespace offsets {
struct ProfileUtility_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36835u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_s_AllCounters = 0x8F0u;
    static constexpr ::std::uint32_t kStatic_s_StringToBytesCache = 0x8F8u;
    static constexpr ::std::uint32_t kStatic_m_LoaderList = 0x900u;
    static constexpr ::std::uint32_t kStatic_m_Logs = 0x908u;
    static constexpr ::std::uint32_t kStatic_s_LoadingData = 0x910u;
    static constexpr ::std::uint32_t kStatic_m_GOPList = 0x918u;
    static constexpr ::std::uint32_t kStatic_s_ProgressData = 0x920u;
    static constexpr ::std::uint32_t kStatic_s_TypeFullNames = 0x928u;
    static constexpr ::std::uint32_t kStatic_s_CachedProfileStrings = 0x930u;
    static constexpr ::std::uint32_t kStatic_m_AdvLoadingStartFrame = 0x520u;
    static constexpr ::std::uint32_t kStatic_m_BgpLoadingStartTime = 0x524u;
    static constexpr ::std::uint32_t kStatic_DefaultTag = 0x528u;
    static constexpr ::std::uint32_t kStatic_m_CommonLoadingStartTime = 0x52Cu;
    static constexpr ::std::uint32_t kStatic_EditorOnlyMarker = 0x530u;
    static constexpr ::std::uint32_t kStatic_m_CommonLoadingStartFrame = 0x538u;
    static constexpr ::std::uint32_t kStatic_ProfilerOnlyMarker = 0x540u;
    static constexpr ::std::uint32_t kStatic_m_BgpLoadingStartFrame = 0x548u;
    static constexpr ::std::uint32_t kStatic_m_AdvLoadingStartTime = 0x54Cu;
    static constexpr ::std::uint32_t kStatic_ProfilerGuid = 0x550u;
    static constexpr ::std::uint32_t kStatic_s_SerialId = 0x560u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D3B2F0u;
    static constexpr ::std::uintptr_t kRva_BeginAdvLoadingSample = 0x20D38590u;
    static constexpr ::std::uintptr_t kRva_EndAdvLoadingSample = 0x20D385A0u;
    static constexpr ::std::uintptr_t kRva_MarkStartAdventureLoading = 0x20D385B0u;
    static constexpr ::std::uintptr_t kRva_GetOutputDir = 0x20D386D0u;
    static constexpr ::std::uintptr_t kRva_m_StatisticsData = 0x20D38700u;
    static constexpr ::std::uintptr_t kRva_MarkEndAdventureLoading = 0x20D38710u;
    static constexpr ::std::uintptr_t kRva_LogAdvLoadingProfile = 0x20D38B20u;
    static constexpr ::std::uintptr_t kRva_LogCommonLoadingProfile = 0x20D38E60u;
    static constexpr ::std::uintptr_t kRva_AppendGopListItem = 0x20D391A0u;
    static constexpr ::std::uintptr_t kRva_AppendLoaderListItem = 0x20D39250u;
    static constexpr ::std::uintptr_t kRva_BeginBgpLoadingSample = 0x20D39320u;
    static constexpr ::std::uintptr_t kRva_EndBgpLoadingSample = 0x20D39330u;
    static constexpr ::std::uintptr_t kRva_MarkStartBattleLoading = 0x20D39340u;
    static constexpr ::std::uintptr_t kRva_m_BgpStatisticsData = 0x20D393B0u;
    static constexpr ::std::uintptr_t kRva_MarkEndBattleLoading = 0x20D393C0u;
    static constexpr ::std::uintptr_t kRva_LogBgpLoadingProfile = 0x20D39820u;
    static constexpr ::std::uintptr_t kRva_SetCounterValue = 0x20D39B60u;
    static constexpr ::std::uintptr_t kRva_AddCounter = 0x20D37E30u;
    static constexpr ::std::uintptr_t kRva_ResetAllCounters = 0x20D39B70u;
    static constexpr ::std::uintptr_t kRva_IncCounterValue = 0x20D39CB0u;
    static constexpr ::std::uintptr_t kRva_GetCounterValue = 0x20D39CC0u;
    static constexpr ::std::uintptr_t kRva_BeginLoadingSample = 0x20D39CD0u;
    static constexpr ::std::uintptr_t kRva_EndLoadingSample = 0x20D3A1B0u;
    static constexpr ::std::uintptr_t kRva_ClearAllLoadingData = 0x20D3A540u;
    static constexpr ::std::uintptr_t kRva_ClearCompletedLoadingData = 0x20D3A780u;
    static constexpr ::std::uintptr_t kRva_ClearProgressLoadingData = 0x20D3A8E0u;
    static constexpr ::std::uintptr_t kRva_ExportAllLoadingData = 0x20D3AAB0u;
    static constexpr ::std::uintptr_t kRva_BeginSample = 0x20D3AAF0u;
    static constexpr ::std::uintptr_t kRva_EndSample = 0x20D3AB00u;
    static constexpr ::std::uintptr_t kRva_BeginDetailSample = 0x20D3AB10u;
    static constexpr ::std::uintptr_t kRva_BeginDetailSample_2 = 0x20D3AB20u;
    static constexpr ::std::uintptr_t kRva_EndDetailSample = 0x20D3AB30u;
    static constexpr ::std::uintptr_t kRva_EmitFrameMetaString = 0x20D3AB40u;
    static constexpr ::std::uintptr_t kRva_GetProfileName = 0x20D3AD20u;
    static constexpr ::std::uintptr_t kRva_GetTypeFullName = 0x20D3B110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ProfileUtility_TypeDefinitionIndex = 36835u;
#pragma pack(push, 1)
class ProfileUtility : public ::Il2CppObject {
public:
    using Key = ::RPG::ProfileUtility__Key;
    using LoadReason = ::RPG::ProfileUtility__LoadReason;
    using LoadingData = ::RPG::ProfileUtility__LoadingData;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppList<::RPG::ProfileCounter*>** StaticGet_s_AllCounters() noexcept {
        return reinterpret_cast<::Il2CppList<::RPG::ProfileCounter*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x8F0u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::Byte>*>** StaticGet_s_StringToBytesCache() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::String*, ::Il2CppArray<::System::Byte>*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x8F8u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_m_LoaderList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x900u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_m_Logs() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x908u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Int32, ::RPG::ProfileUtility__LoadingData*>** StaticGet_s_LoadingData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Int32, ::RPG::ProfileUtility__LoadingData*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x910u));
    }
    [[nodiscard]] static ::Il2CppList<::System::String*>** StaticGet_m_GOPList() noexcept {
        return reinterpret_cast<::Il2CppList<::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x918u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::ProfileUtility__Key, ::RPG::ProfileUtility__LoadingData*>** StaticGet_s_ProgressData() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::ProfileUtility__Key, ::RPG::ProfileUtility__LoadingData*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x920u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::String*>** StaticGet_s_TypeFullNames() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x928u));
    }
    [[nodiscard]] static ::Il2CppDictionary<::RPG::ProfileUtility__Key, ::System::String*>** StaticGet_s_CachedProfileStrings() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::ProfileUtility__Key, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x930u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_AdvLoadingStartFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x520u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_BgpLoadingStartTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x524u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_DefaultTag() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x528u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_CommonLoadingStartTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x52Cu));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_EditorOnlyMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x530u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_CommonLoadingStartFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x538u));
    }
    [[nodiscard]] static ::Unity::Profiling::ProfilerMarker* StaticGet_ProfilerOnlyMarker() noexcept {
        return reinterpret_cast<::Unity::Profiling::ProfilerMarker*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x540u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_BgpLoadingStartFrame() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x548u));
    }
    [[nodiscard]] static ::System::Single* StaticGet_m_AdvLoadingStartTime() noexcept {
        return reinterpret_cast<::System::Single*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x54Cu));
    }
    [[nodiscard]] static ::System::Guid* StaticGet_ProfilerGuid() noexcept {
        return reinterpret_cast<::System::Guid*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x550u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_s_SerialId() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(ProfileUtility_TypeDefinitionIndex, 0x560u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D3B2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginAdvLoadingSample = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BeginAdvLoadingSample { static constexpr ::std::uintptr_t rva = 0x20D38590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginAdvLoadingSample"; using Fn = Fn_BeginAdvLoadingSample; };
    static ::System::Void BeginAdvLoadingSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BEGINADVLOADINGSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BEGINADVLOADINGSAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndAdvLoadingSample = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndAdvLoadingSample { static constexpr ::std::uintptr_t rva = 0x20D385A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndAdvLoadingSample"; using Fn = Fn_EndAdvLoadingSample; };
    static ::System::Void EndAdvLoadingSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_ENDADVLOADINGSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_ENDADVLOADINGSAMPLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MarkStartAdventureLoading = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkStartAdventureLoading { static constexpr ::std::uintptr_t rva = 0x20D385B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkStartAdventureLoading"; using Fn = Fn_MarkStartAdventureLoading; };
    static ::System::Void MarkStartAdventureLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_MARKSTARTADVENTURELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_MARKSTARTADVENTURELOADING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetOutputDir = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_GetOutputDir { static constexpr ::std::uintptr_t rva = 0x20D386D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetOutputDir"; using Fn = Fn_GetOutputDir; };
    static ::System::String* GetOutputDir(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_GETOUTPUTDIR_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_GETOUTPUTDIR_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_m_StatisticsData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_StatisticsData { static constexpr ::std::uintptr_t rva = 0x20D38700u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_StatisticsData"; using Fn = Fn_m_StatisticsData; };
    static ::System::Void m_StatisticsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_STATISTICSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_STATISTICSDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MarkEndAdventureLoading = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkEndAdventureLoading { static constexpr ::std::uintptr_t rva = 0x20D38710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkEndAdventureLoading"; using Fn = Fn_MarkEndAdventureLoading; };
    static ::System::Void MarkEndAdventureLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_MARKENDADVENTURELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_MARKENDADVENTURELOADING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LogAdvLoadingProfile = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogAdvLoadingProfile { static constexpr ::std::uintptr_t rva = 0x20D38B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogAdvLoadingProfile"; using Fn = Fn_LogAdvLoadingProfile; };
    static ::System::Void LogAdvLoadingProfile(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOGADVLOADINGPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOGADVLOADINGPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_LogCommonLoadingProfile = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogCommonLoadingProfile { static constexpr ::std::uintptr_t rva = 0x20D38E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogCommonLoadingProfile"; using Fn = Fn_LogCommonLoadingProfile; };
    static ::System::Void LogCommonLoadingProfile(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOGCOMMONLOADINGPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOGCOMMONLOADINGPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AppendGopListItem = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendGopListItem { static constexpr ::std::uintptr_t rva = 0x20D391A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendGopListItem"; using Fn = Fn_AppendGopListItem; };
    static ::System::Void AppendGopListItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_APPENDGOPLISTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_APPENDGOPLISTITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_AppendLoaderListItem = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AppendLoaderListItem { static constexpr ::std::uintptr_t rva = 0x20D39250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AppendLoaderListItem"; using Fn = Fn_AppendLoaderListItem; };
    static ::System::Void AppendLoaderListItem(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_APPENDLOADERLISTITEM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_APPENDLOADERLISTITEM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginBgpLoadingSample = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BeginBgpLoadingSample { static constexpr ::std::uintptr_t rva = 0x20D39320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginBgpLoadingSample"; using Fn = Fn_BeginBgpLoadingSample; };
    static ::System::Void BeginBgpLoadingSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BEGINBGPLOADINGSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BEGINBGPLOADINGSAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndBgpLoadingSample = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndBgpLoadingSample { static constexpr ::std::uintptr_t rva = 0x20D39330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndBgpLoadingSample"; using Fn = Fn_EndBgpLoadingSample; };
    static ::System::Void EndBgpLoadingSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_ENDBGPLOADINGSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_ENDBGPLOADINGSAMPLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MarkStartBattleLoading = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkStartBattleLoading { static constexpr ::std::uintptr_t rva = 0x20D39340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkStartBattleLoading"; using Fn = Fn_MarkStartBattleLoading; };
    static ::System::Void MarkStartBattleLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_MARKSTARTBATTLELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_MARKSTARTBATTLELOADING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_m_BgpStatisticsData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_BgpStatisticsData { static constexpr ::std::uintptr_t rva = 0x20D393B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_BgpStatisticsData"; using Fn = Fn_m_BgpStatisticsData; };
    static ::System::Void m_BgpStatisticsData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BGPSTATISTICSDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BGPSTATISTICSDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MarkEndBattleLoading = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_MarkEndBattleLoading { static constexpr ::std::uintptr_t rva = 0x20D393C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MarkEndBattleLoading"; using Fn = Fn_MarkEndBattleLoading; };
    static ::System::Void MarkEndBattleLoading(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_MARKENDBATTLELOADING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_MARKENDBATTLELOADING_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LogBgpLoadingProfile = ::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LogBgpLoadingProfile { static constexpr ::std::uintptr_t rva = 0x20D39820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LogBgpLoadingProfile"; using Fn = Fn_LogBgpLoadingProfile; };
    static ::System::Void LogBgpLoadingProfile(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_LOGBGPLOADINGPROFILE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_LOGBGPLOADINGPROFILE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_SetCounterValue = ::System::Void (*)(::RPG::ProfileCounterType, ::System::Int32, const ::MethodInfo*);
    struct Hook_SetCounterValue { static constexpr ::std::uintptr_t rva = 0x20D39B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetCounterValue"; using Fn = Fn_SetCounterValue; };
    static ::System::Void SetCounterValue(::RPG::ProfileCounterType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_SETCOUNTERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::ProfileCounterType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_SETCOUNTERVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_AddCounter = ::System::Void (*)(::RPG::ProfileCounter*, const ::MethodInfo*);
    struct Hook_AddCounter { static constexpr ::std::uintptr_t rva = 0x20D37E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AddCounter"; using Fn = Fn_AddCounter; };
    static ::System::Void AddCounter(::RPG::ProfileCounter* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_ADDCOUNTER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::ProfileCounter*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_ADDCOUNTER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ResetAllCounters = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ResetAllCounters { static constexpr ::std::uintptr_t rva = 0x20D39B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ResetAllCounters"; using Fn = Fn_ResetAllCounters; };
    static ::System::Void ResetAllCounters(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_RESETALLCOUNTERS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_RESETALLCOUNTERS_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_IncCounterValue = ::System::Void (*)(::RPG::ProfileCounterType, ::System::Int32, const ::MethodInfo*);
    struct Hook_IncCounterValue { static constexpr ::std::uintptr_t rva = 0x20D39CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IncCounterValue"; using Fn = Fn_IncCounterValue; };
    static ::System::Void IncCounterValue(::RPG::ProfileCounterType a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_INCCOUNTERVALUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::ProfileCounterType, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_INCCOUNTERVALUE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetCounterValue = ::System::Int32 (*)(::RPG::ProfileCounterType, const ::MethodInfo*);
    struct Hook_GetCounterValue { static constexpr ::std::uintptr_t rva = 0x20D39CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCounterValue"; using Fn = Fn_GetCounterValue; };
    static ::System::Int32 GetCounterValue(::RPG::ProfileCounterType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_GETCOUNTERVALUE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::RPG::ProfileCounterType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_GETCOUNTERVALUE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BeginLoadingSample = ::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::RPG::ProfileUtility__LoadReason, const ::MethodInfo*);
    struct Hook_BeginLoadingSample { static constexpr ::std::uintptr_t rva = 0x20D39CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginLoadingSample"; using Fn = Fn_BeginLoadingSample; };
    static ::System::Void BeginLoadingSample(::System::String* a1, ::System::String* a2, ::System::Int32 a3, ::RPG::ProfileUtility__LoadReason a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BEGINLOADINGSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::Int32, ::RPG::ProfileUtility__LoadReason, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BEGINLOADINGSAMPLE_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EndLoadingSample = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_EndLoadingSample { static constexpr ::std::uintptr_t rva = 0x20D3A1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndLoadingSample"; using Fn = Fn_EndLoadingSample; };
    static ::System::Void EndLoadingSample(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_ENDLOADINGSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_ENDLOADINGSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ClearAllLoadingData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearAllLoadingData { static constexpr ::std::uintptr_t rva = 0x20D3A540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearAllLoadingData"; using Fn = Fn_ClearAllLoadingData; };
    static ::System::Void ClearAllLoadingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_CLEARALLLOADINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_CLEARALLLOADINGDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearCompletedLoadingData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearCompletedLoadingData { static constexpr ::std::uintptr_t rva = 0x20D3A780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearCompletedLoadingData"; using Fn = Fn_ClearCompletedLoadingData; };
    static ::System::Void ClearCompletedLoadingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_CLEARCOMPLETEDLOADINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_CLEARCOMPLETEDLOADINGDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ClearProgressLoadingData = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_ClearProgressLoadingData { static constexpr ::std::uintptr_t rva = 0x20D3A8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ClearProgressLoadingData"; using Fn = Fn_ClearProgressLoadingData; };
    static ::System::Void ClearProgressLoadingData(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_CLEARPROGRESSLOADINGDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_CLEARPROGRESSLOADINGDATA_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_ExportAllLoadingData = ::System::String* (*)(::RPG::ProfileUtility__LoadReason, ::System::Int32, const ::MethodInfo*);
    struct Hook_ExportAllLoadingData { static constexpr ::std::uintptr_t rva = 0x20D3AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ExportAllLoadingData"; using Fn = Fn_ExportAllLoadingData; };
    static ::System::String* ExportAllLoadingData(::RPG::ProfileUtility__LoadReason a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_EXPORTALLLOADINGDATA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::ProfileUtility__LoadReason, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_EXPORTALLLOADINGDATA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginSample = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BeginSample { static constexpr ::std::uintptr_t rva = 0x20D3AAF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginSample"; using Fn = Fn_BeginSample; };
    static ::System::Void BeginSample(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BEGINSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BEGINSAMPLE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EndSample = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndSample { static constexpr ::std::uintptr_t rva = 0x20D3AB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndSample"; using Fn = Fn_EndSample; };
    static ::System::Void EndSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_ENDSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_ENDSAMPLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BeginDetailSample = ::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_BeginDetailSample { static constexpr ::std::uintptr_t rva = 0x20D3AB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDetailSample"; using Fn = Fn_BeginDetailSample; };
    static ::System::Void BeginDetailSample(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BEGINDETAILSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BEGINDETAILSAMPLE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BeginDetailSample_2 = ::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BeginDetailSample_2 { static constexpr ::std::uintptr_t rva = 0x20D3AB20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BeginDetailSample"; using Fn = Fn_BeginDetailSample_2; };
    static ::System::Void BeginDetailSample_2(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_BEGINDETAILSAMPLE_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_BEGINDETAILSAMPLE_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EndDetailSample = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_EndDetailSample { static constexpr ::std::uintptr_t rva = 0x20D3AB30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EndDetailSample"; using Fn = Fn_EndDetailSample; };
    static ::System::Void EndDetailSample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_ENDDETAILSAMPLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_ENDDETAILSAMPLE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EmitFrameMetaString = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EmitFrameMetaString { static constexpr ::std::uintptr_t rva = 0x20D3AB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitFrameMetaString"; using Fn = Fn_EmitFrameMetaString; };
    static ::System::Void EmitFrameMetaString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_EMITFRAMEMETASTRING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_EMITFRAMEMETASTRING_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetProfileName = ::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GetProfileName { static constexpr ::std::uintptr_t rva = 0x20D3AD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetProfileName"; using Fn = Fn_GetProfileName; };
    static ::System::String* GetProfileName(::System::String* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_GETPROFILENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_GETPROFILENAME_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetTypeFullName = ::System::String* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_GetTypeFullName { static constexpr ::std::uintptr_t rva = 0x20D3B110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTypeFullName"; using Fn = Fn_GetTypeFullName; };
    static ::System::String* GetTypeFullName(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_PROFILEUTILITY_GETTYPEFULLNAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_PROFILEUTILITY_GETTYPEFULLNAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ProfileUtility) == 0x10, "ProfileUtility size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
