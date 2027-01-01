#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/Bool.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASPOSITIONS_OFFSET UNITYSDK_OFFSET(0xC800)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASPOSITIONS_OFFSET UNITYSDK_OFFSET(0x2A020)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASUVS_OFFSET UNITYSDK_OFFSET(0x2A030)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASUVS_OFFSET UNITYSDK_OFFSET(0x2A040)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASWIDTHS_OFFSET UNITYSDK_OFFSET(0xF8C30)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASWIDTHS_OFFSET UNITYSDK_OFFSET(0xF8C40)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiCurvesSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47675u;
    static constexpr ::std::size_t kSize = 0x3u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__hasPositions_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__hasUVs_k_u_BackingField = 0x1u;
    static constexpr ::std::size_t kField__hasWidths_k_u_BackingField = 0x2u;
    static constexpr ::std::uintptr_t kRva_get_hasPositions = 0xC800u;
    static constexpr ::std::uintptr_t kRva_set_hasPositions = 0x2A020u;
    static constexpr ::std::uintptr_t kRva_get_hasUVs = 0x2A030u;
    static constexpr ::std::uintptr_t kRva_set_hasUVs = 0x2A040u;
    static constexpr ::std::uintptr_t kRva_get_hasWidths = 0xF8C30u;
    static constexpr ::std::uintptr_t kRva_set_hasWidths = 0xF8C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiCurvesSummary_TypeDefinitionIndex = 47675u;
#pragma pack(push, 1)
struct aiCurvesSummary {
    ::UnityEngine::Formats::Alembic::Sdk::Bool _hasPositions_k_u_BackingField; // 0x0
    ::UnityEngine::Formats::Alembic::Sdk::Bool _hasUVs_k_u_BackingField; // 0x1
    ::UnityEngine::Formats::Alembic::Sdk::Bool _hasWidths_k_u_BackingField; // 0x2
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_hasPositions = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasPositions { static constexpr ::std::uintptr_t rva = 0xC800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasPositions"; using Fn = Fn_get_hasPositions; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_hasPositions(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASPOSITIONS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASPOSITIONS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasPositions = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_hasPositions { static constexpr ::std::uintptr_t rva = 0x2A020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasPositions"; using Fn = Fn_set_hasPositions; };
    ::System::Void set_hasPositions(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASPOSITIONS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASPOSITIONS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasUVs = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasUVs { static constexpr ::std::uintptr_t rva = 0x2A030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasUVs"; using Fn = Fn_get_hasUVs; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_hasUVs(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASUVS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASUVS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasUVs = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_hasUVs { static constexpr ::std::uintptr_t rva = 0x2A040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasUVs"; using Fn = Fn_set_hasUVs; };
    ::System::Void set_hasUVs(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASUVS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASUVS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_hasWidths = ::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*);
    struct Hook_get_hasWidths { static constexpr ::std::uintptr_t rva = 0xF8C30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_hasWidths"; using Fn = Fn_get_hasWidths; };
    ::UnityEngine::Formats::Alembic::Sdk::Bool get_hasWidths(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASWIDTHS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::Bool (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_GET_HASWIDTHS_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_hasWidths = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*);
    struct Hook_set_hasWidths { static constexpr ::std::uintptr_t rva = 0xF8C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasWidths"; using Fn = Fn_set_hasWidths; };
    ::System::Void set_hasWidths(::UnityEngine::Formats::Alembic::Sdk::Bool a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASWIDTHS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::Bool, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSUMMARY_SET_HASWIDTHS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiCurvesSummary) == 0x3, "aiCurvesSummary size mismatch");
static_assert(offsetof(aiCurvesSummary, _hasPositions_k_u_BackingField) == 0x0, "aiCurvesSummary._hasPositions_k_u_BackingField offset mismatch");
static_assert(offsetof(aiCurvesSummary, _hasUVs_k_u_BackingField) == 0x1, "aiCurvesSummary._hasUVs_k_u_BackingField offset mismatch");
static_assert(offsetof(aiCurvesSummary, _hasWidths_k_u_BackingField) == 0x2, "aiCurvesSummary._hasWidths_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
