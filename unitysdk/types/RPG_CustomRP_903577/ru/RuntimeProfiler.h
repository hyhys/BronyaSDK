#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CUSTOMRP_RUNTIMEPROFILER_INIT_OFFSET UNITYSDK_OFFSET(0x1EC80620)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1EC80630)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETCUSTOMPROFILEAVGTIME_OFFSET UNITYSDK_OFFSET(0x1EC80640)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETCUSTOMPROFILEAVGTIME_OFFSET_2 UNITYSDK_OFFSET(0x1EC80650)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLEPROFILEQUERY_OFFSET UNITYSDK_OFFSET(0x1EC80660)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLETRANSPARENTQUERY_OFFSET UNITYSDK_OFFSET(0x1EC808B0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLEUIEFFECT_OFFSET UNITYSDK_OFFSET(0x1EC808D0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETVISIBLERATIOGAME_OFFSET UNITYSDK_OFFSET(0x1EC80980)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETVISIBLERATIOSCENE_OFFSET UNITYSDK_OFFSET(0x1EC809C0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETWEIGHTEDLIGHTOVERDRAW_OFFSET UNITYSDK_OFFSET(0x1EC809D0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETTOTALPROBEOVERDRAW_OFFSET UNITYSDK_OFFSET(0x1EC80AF0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GETTOTALMAINLIGHTOVERDRAW_OFFSET UNITYSDK_OFFSET(0x1EC80B60)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_LIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC80BB0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_LIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC80BC0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_CLUSTEREDLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC80BD0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_CLUSTEREDLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC80BE0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_STENCILLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC80BF0)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_STENCILLIGHTCOUNT_OFFSET UNITYSDK_OFFSET(0x1EC80C00)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_ENABLELIGHTRATIO_OFFSET UNITYSDK_OFFSET(0x1EC80C10)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_ENABLELIGHTRATIO_OFFSET UNITYSDK_OFFSET(0x1EC80C20)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_MEMORYSENSITIVE_OFFSET UNITYSDK_OFFSET(0x1EC80C30)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_MEMORYSENSITIVE_OFFSET UNITYSDK_OFFSET(0x1EC80C40)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_ANDROIDMEMORYTYPE_OFFSET UNITYSDK_OFFSET(0x1EC80C50)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_ANDROIDMEMORYTYPE_OFFSET UNITYSDK_OFFSET(0x1EC80C60)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_DEBUGUIENABLEPROFILER_OFFSET UNITYSDK_OFFSET(0x1EC80C70)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_DEBUGUIENABLEPROFILER_OFFSET UNITYSDK_OFFSET(0x1EC80C80)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_GET_DEBUGINFOWIDGETENABLEPROFILER_OFFSET UNITYSDK_OFFSET(0x1EC80D70)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_SET_DEBUGINFOWIDGETENABLEPROFILER_OFFSET UNITYSDK_OFFSET(0x1EC80D80)
#define RPG_CUSTOMRP_RUNTIMEPROFILER_UPDATEPROFILERSTATE_OFFSET UNITYSDK_OFFSET(0x1EC80D00)

namespace RPG::CustomRP {
namespace offsets {
struct RuntimeProfiler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39513u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_m_ClusteredLightCount_k_u_BackingField = 0x35B0u;
    static constexpr ::std::uint32_t kStatic_m_AndroidMemoryType_k_u_BackingField = 0x35B4u;
    static constexpr ::std::uint32_t kStatic_m_StencilLightCount_k_u_BackingField = 0x35B8u;
    static constexpr ::std::uint32_t kStatic_m_MemorySensitive_k_u_BackingField = 0x35BCu;
    static constexpr ::std::uint32_t kStatic_m_DebugInfoWidgetEnableProfiler = 0x35BDu;
    static constexpr ::std::uint32_t kStatic_m_EnableLightRatio_k_u_BackingField = 0x35BEu;
    static constexpr ::std::uint32_t kStatic_m_DebugUIEnableProfiler = 0x35BFu;
    static constexpr ::std::uint32_t kStatic_m_FinalEnableProfiler = 0x35C0u;
    static constexpr ::std::uint32_t kStatic_m_LightCount_k_u_BackingField = 0x35C4u;
    static constexpr ::std::uintptr_t kRva_Init = 0x1EC80620u;
    static constexpr ::std::uintptr_t kRva_Update = 0x1EC80630u;
    static constexpr ::std::uintptr_t kRva_GetCustomProfileAvgTime = 0x1EC80640u;
    static constexpr ::std::uintptr_t kRva_GetCustomProfileAvgTime_2 = 0x1EC80650u;
    static constexpr ::std::uintptr_t kRva_EnableProfileQuery = 0x1EC80660u;
    static constexpr ::std::uintptr_t kRva_EnableTransparentQuery = 0x1EC808B0u;
    static constexpr ::std::uintptr_t kRva_EnableUIEffect = 0x1EC808D0u;
    static constexpr ::std::uintptr_t kRva_GetVisibleRatioGame = 0x1EC80980u;
    static constexpr ::std::uintptr_t kRva_GetVisibleRatioScene = 0x1EC809C0u;
    static constexpr ::std::uintptr_t kRva_GetWeightedLightOverdraw = 0x1EC809D0u;
    static constexpr ::std::uintptr_t kRva_GetTotalProbeOverdraw = 0x1EC80AF0u;
    static constexpr ::std::uintptr_t kRva_GetTotalMainLightOverdraw = 0x1EC80B60u;
    static constexpr ::std::uintptr_t kRva_get_LightCount = 0x1EC80BB0u;
    static constexpr ::std::uintptr_t kRva_set_LightCount = 0x1EC80BC0u;
    static constexpr ::std::uintptr_t kRva_get_ClusteredLightCount = 0x1EC80BD0u;
    static constexpr ::std::uintptr_t kRva_set_ClusteredLightCount = 0x1EC80BE0u;
    static constexpr ::std::uintptr_t kRva_get_StencilLightCount = 0x1EC80BF0u;
    static constexpr ::std::uintptr_t kRva_set_StencilLightCount = 0x1EC80C00u;
    static constexpr ::std::uintptr_t kRva_get_EnableLightRatio = 0x1EC80C10u;
    static constexpr ::std::uintptr_t kRva_set_EnableLightRatio = 0x1EC80C20u;
    static constexpr ::std::uintptr_t kRva_get_MemorySensitive = 0x1EC80C30u;
    static constexpr ::std::uintptr_t kRva_set_MemorySensitive = 0x1EC80C40u;
    static constexpr ::std::uintptr_t kRva_get_AndroidMemoryType = 0x1EC80C50u;
    static constexpr ::std::uintptr_t kRva_set_AndroidMemoryType = 0x1EC80C60u;
    static constexpr ::std::uintptr_t kRva_get_DebugUIEnableProfiler = 0x1EC80C70u;
    static constexpr ::std::uintptr_t kRva_set_DebugUIEnableProfiler = 0x1EC80C80u;
    static constexpr ::std::uintptr_t kRva_get_DebugInfoWidgetEnableProfiler = 0x1EC80D70u;
    static constexpr ::std::uintptr_t kRva_set_DebugInfoWidgetEnableProfiler = 0x1EC80D80u;
    static constexpr ::std::uintptr_t kRva_m_UpdateProfilerState = 0x1EC80D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RuntimeProfiler_TypeDefinitionIndex = 39513u;
#pragma pack(push, 1)
class RuntimeProfiler : public ::Il2CppObject {
public:
    using AndroidMemoryMetricType = ::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType;
    using RecorderEntry = ::RPG::CustomRP::RuntimeProfiler__RecorderEntry;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_m_ClusteredLightCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35B0u));
    }
    [[nodiscard]] static ::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType* StaticGet_m_AndroidMemoryType_k_u_BackingField() noexcept {
        return reinterpret_cast<::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35B4u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_StencilLightCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35B8u));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_MemorySensitive_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35BCu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_DebugInfoWidgetEnableProfiler() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35BDu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_EnableLightRatio_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35BEu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_DebugUIEnableProfiler() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35BFu));
    }
    [[nodiscard]] static ::System::Boolean* StaticGet_m_FinalEnableProfiler() noexcept {
        return reinterpret_cast<::System::Boolean*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35C0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_m_LightCount_k_u_BackingField() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(RuntimeProfiler_TypeDefinitionIndex, 0x35C4u));
    }
    using Fn_Init = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Init { static constexpr ::std::uintptr_t rva = 0x1EC80620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Init"; using Fn = Fn_Init; };
    static ::System::Void Init(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_INIT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_INIT_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Update = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_Update { static constexpr ::std::uintptr_t rva = 0x1EC80630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Update"; using Fn = Fn_Update; };
    static ::System::Void Update(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_UPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_UPDATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_GetCustomProfileAvgTime = ::System::Single (*)(::RPG::CustomRP::CustomProfileCounter, const ::MethodInfo*);
    struct Hook_GetCustomProfileAvgTime { static constexpr ::std::uintptr_t rva = 0x1EC80640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomProfileAvgTime"; using Fn = Fn_GetCustomProfileAvgTime; };
    static ::System::Single GetCustomProfileAvgTime(::RPG::CustomRP::CustomProfileCounter a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETCUSTOMPROFILEAVGTIME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::RPG::CustomRP::CustomProfileCounter, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETCUSTOMPROFILEAVGTIME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetCustomProfileAvgTime_2 = ::System::Single (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_GetCustomProfileAvgTime_2 { static constexpr ::std::uintptr_t rva = 0x1EC80650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetCustomProfileAvgTime"; using Fn = Fn_GetCustomProfileAvgTime_2; };
    static ::System::Single GetCustomProfileAvgTime_2(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETCUSTOMPROFILEAVGTIME_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETCUSTOMPROFILEAVGTIME_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableProfileQuery = ::System::Boolean (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableProfileQuery { static constexpr ::std::uintptr_t rva = 0x1EC80660u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableProfileQuery"; using Fn = Fn_EnableProfileQuery; };
    static ::System::Boolean EnableProfileQuery(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLEPROFILEQUERY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLEPROFILEQUERY_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableTransparentQuery = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableTransparentQuery { static constexpr ::std::uintptr_t rva = 0x1EC808B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableTransparentQuery"; using Fn = Fn_EnableTransparentQuery; };
    static ::System::Void EnableTransparentQuery(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLETRANSPARENTQUERY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLETRANSPARENTQUERY_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EnableUIEffect = ::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EnableUIEffect { static constexpr ::std::uintptr_t rva = 0x1EC808D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EnableUIEffect"; using Fn = Fn_EnableUIEffect; };
    static ::System::Void EnableUIEffect(::System::Boolean a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLEUIEFFECT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_ENABLEUIEFFECT_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetVisibleRatioGame = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVisibleRatioGame { static constexpr ::std::uintptr_t rva = 0x1EC80980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleRatioGame"; using Fn = Fn_GetVisibleRatioGame; };
    static ::System::Single GetVisibleRatioGame(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETVISIBLERATIOGAME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETVISIBLERATIOGAME_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetVisibleRatioScene = ::System::Single (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_GetVisibleRatioScene { static constexpr ::std::uintptr_t rva = 0x1EC809C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetVisibleRatioScene"; using Fn = Fn_GetVisibleRatioScene; };
    static ::System::Single GetVisibleRatioScene(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETVISIBLERATIOSCENE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETVISIBLERATIOSCENE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GetWeightedLightOverdraw = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetWeightedLightOverdraw { static constexpr ::std::uintptr_t rva = 0x1EC809D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetWeightedLightOverdraw"; using Fn = Fn_GetWeightedLightOverdraw; };
    static ::System::Single GetWeightedLightOverdraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETWEIGHTEDLIGHTOVERDRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETWEIGHTEDLIGHTOVERDRAW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTotalProbeOverdraw = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetTotalProbeOverdraw { static constexpr ::std::uintptr_t rva = 0x1EC80AF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalProbeOverdraw"; using Fn = Fn_GetTotalProbeOverdraw; };
    static ::System::Single GetTotalProbeOverdraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETTOTALPROBEOVERDRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETTOTALPROBEOVERDRAW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_GetTotalMainLightOverdraw = ::System::Single (*)(const ::MethodInfo*);
    struct Hook_GetTotalMainLightOverdraw { static constexpr ::std::uintptr_t rva = 0x1EC80B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetTotalMainLightOverdraw"; using Fn = Fn_GetTotalMainLightOverdraw; };
    static ::System::Single GetTotalMainLightOverdraw(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GETTOTALMAINLIGHTOVERDRAW_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GETTOTALMAINLIGHTOVERDRAW_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_get_LightCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_LightCount { static constexpr ::std::uintptr_t rva = 0x1EC80BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_LightCount"; using Fn = Fn_get_LightCount; };
    static ::System::Int32 get_LightCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_LIGHTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_LIGHTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_LightCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_LightCount { static constexpr ::std::uintptr_t rva = 0x1EC80BC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_LightCount"; using Fn = Fn_set_LightCount; };
    static ::System::Void set_LightCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_LIGHTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_LIGHTCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_ClusteredLightCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_ClusteredLightCount { static constexpr ::std::uintptr_t rva = 0x1EC80BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_ClusteredLightCount"; using Fn = Fn_get_ClusteredLightCount; };
    static ::System::Int32 get_ClusteredLightCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_CLUSTEREDLIGHTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_CLUSTEREDLIGHTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_ClusteredLightCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_ClusteredLightCount { static constexpr ::std::uintptr_t rva = 0x1EC80BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_ClusteredLightCount"; using Fn = Fn_set_ClusteredLightCount; };
    static ::System::Void set_ClusteredLightCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_CLUSTEREDLIGHTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_CLUSTEREDLIGHTCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_StencilLightCount = ::System::Int32 (*)(const ::MethodInfo*);
    struct Hook_get_StencilLightCount { static constexpr ::std::uintptr_t rva = 0x1EC80BF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_StencilLightCount"; using Fn = Fn_get_StencilLightCount; };
    static ::System::Int32 get_StencilLightCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_STENCILLIGHTCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_STENCILLIGHTCOUNT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_StencilLightCount = ::System::Void (*)(::System::Int32, const ::MethodInfo*);
    struct Hook_set_StencilLightCount { static constexpr ::std::uintptr_t rva = 0x1EC80C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_StencilLightCount"; using Fn = Fn_set_StencilLightCount; };
    static ::System::Void set_StencilLightCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_STENCILLIGHTCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_STENCILLIGHTCOUNT_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_EnableLightRatio = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_EnableLightRatio { static constexpr ::std::uintptr_t rva = 0x1EC80C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EnableLightRatio"; using Fn = Fn_get_EnableLightRatio; };
    static ::System::Boolean get_EnableLightRatio(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_ENABLELIGHTRATIO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_ENABLELIGHTRATIO_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_EnableLightRatio = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_EnableLightRatio { static constexpr ::std::uintptr_t rva = 0x1EC80C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_EnableLightRatio"; using Fn = Fn_set_EnableLightRatio; };
    static ::System::Void set_EnableLightRatio(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_ENABLELIGHTRATIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_ENABLELIGHTRATIO_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_MemorySensitive = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_MemorySensitive { static constexpr ::std::uintptr_t rva = 0x1EC80C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MemorySensitive"; using Fn = Fn_get_MemorySensitive; };
    static ::System::Boolean get_MemorySensitive(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_MEMORYSENSITIVE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_MEMORYSENSITIVE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_MemorySensitive = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_MemorySensitive { static constexpr ::std::uintptr_t rva = 0x1EC80C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_MemorySensitive"; using Fn = Fn_set_MemorySensitive; };
    static ::System::Void set_MemorySensitive(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_MEMORYSENSITIVE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_MEMORYSENSITIVE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_AndroidMemoryType = ::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType (*)(const ::MethodInfo*);
    struct Hook_get_AndroidMemoryType { static constexpr ::std::uintptr_t rva = 0x1EC80C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_AndroidMemoryType"; using Fn = Fn_get_AndroidMemoryType; };
    static ::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType get_AndroidMemoryType(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_ANDROIDMEMORYTYPE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_ANDROIDMEMORYTYPE_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_AndroidMemoryType = ::System::Void (*)(::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType, const ::MethodInfo*);
    struct Hook_set_AndroidMemoryType { static constexpr ::std::uintptr_t rva = 0x1EC80C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_AndroidMemoryType"; using Fn = Fn_set_AndroidMemoryType; };
    static ::System::Void set_AndroidMemoryType(::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_ANDROIDMEMORYTYPE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::CustomRP::RuntimeProfiler__AndroidMemoryMetricType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_ANDROIDMEMORYTYPE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DebugUIEnableProfiler = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_DebugUIEnableProfiler { static constexpr ::std::uintptr_t rva = 0x1EC80C70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugUIEnableProfiler"; using Fn = Fn_get_DebugUIEnableProfiler; };
    static ::System::Boolean get_DebugUIEnableProfiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_DEBUGUIENABLEPROFILER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_DEBUGUIENABLEPROFILER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DebugUIEnableProfiler = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DebugUIEnableProfiler { static constexpr ::std::uintptr_t rva = 0x1EC80C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DebugUIEnableProfiler"; using Fn = Fn_set_DebugUIEnableProfiler; };
    static ::System::Void set_DebugUIEnableProfiler(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_DEBUGUIENABLEPROFILER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_DEBUGUIENABLEPROFILER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_get_DebugInfoWidgetEnableProfiler = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_get_DebugInfoWidgetEnableProfiler { static constexpr ::std::uintptr_t rva = 0x1EC80D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_DebugInfoWidgetEnableProfiler"; using Fn = Fn_get_DebugInfoWidgetEnableProfiler; };
    static ::System::Boolean get_DebugInfoWidgetEnableProfiler(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_GET_DEBUGINFOWIDGETENABLEPROFILER_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_GET_DEBUGINFOWIDGETENABLEPROFILER_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_set_DebugInfoWidgetEnableProfiler = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_DebugInfoWidgetEnableProfiler { static constexpr ::std::uintptr_t rva = 0x1EC80D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_DebugInfoWidgetEnableProfiler"; using Fn = Fn_set_DebugInfoWidgetEnableProfiler; };
    static ::System::Void set_DebugInfoWidgetEnableProfiler(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_SET_DEBUGINFOWIDGETENABLEPROFILER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_SET_DEBUGINFOWIDGETENABLEPROFILER_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_m_UpdateProfilerState = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_m_UpdateProfilerState { static constexpr ::std::uintptr_t rva = 0x1EC80D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "_UpdateProfilerState"; using Fn = Fn_m_UpdateProfilerState; };
    static ::System::Void m_UpdateProfilerState(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RUNTIMEPROFILER_UPDATEPROFILERSTATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RUNTIMEPROFILER_UPDATEPROFILERSTATE_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RuntimeProfiler) == 0x10, "RuntimeProfiler size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
