#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_GET_POSITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xEC20)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_SET_POSITIONCOUNT_OFFSET UNITYSDK_OFFSET(0xB540)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_GET_NUMVERTICESCOUNT_OFFSET UNITYSDK_OFFSET(0xEE50)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_SET_NUMVERTICESCOUNT_OFFSET UNITYSDK_OFFSET(0xFF70)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiCurvesSampleSummary_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47676u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__positionCount_k_u_BackingField = 0x0u;
    static constexpr ::std::size_t kField__numVerticesCount_k_u_BackingField = 0x4u;
    static constexpr ::std::uintptr_t kRva_get_positionCount = 0xEC20u;
    static constexpr ::std::uintptr_t kRva_set_positionCount = 0xB540u;
    static constexpr ::std::uintptr_t kRva_get_numVerticesCount = 0xEE50u;
    static constexpr ::std::uintptr_t kRva_set_numVerticesCount = 0xFF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiCurvesSampleSummary_TypeDefinitionIndex = 47676u;
#pragma pack(push, 1)
struct aiCurvesSampleSummary {
    ::System::Int32 _positionCount_k_u_BackingField; // 0x0
    ::System::Int32 _numVerticesCount_k_u_BackingField; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_get_positionCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_positionCount { static constexpr ::std::uintptr_t rva = 0xEC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_positionCount"; using Fn = Fn_get_positionCount; };
    ::System::Int32 get_positionCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_GET_POSITIONCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_GET_POSITIONCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_positionCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_positionCount { static constexpr ::std::uintptr_t rva = 0xB540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_positionCount"; using Fn = Fn_set_positionCount; };
    ::System::Void set_positionCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_SET_POSITIONCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_SET_POSITIONCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_numVerticesCount = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_numVerticesCount { static constexpr ::std::uintptr_t rva = 0xEE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_numVerticesCount"; using Fn = Fn_get_numVerticesCount; };
    ::System::Int32 get_numVerticesCount(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_GET_NUMVERTICESCOUNT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_GET_NUMVERTICESCOUNT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_numVerticesCount = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_set_numVerticesCount { static constexpr ::std::uintptr_t rva = 0xFF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_numVerticesCount"; using Fn = Fn_set_numVerticesCount; };
    ::System::Void set_numVerticesCount(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_SET_NUMVERTICESCOUNT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVESSAMPLESUMMARY_SET_NUMVERTICESCOUNT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiCurvesSampleSummary) == 0x8, "aiCurvesSampleSummary size mismatch");
static_assert(offsetof(aiCurvesSampleSummary, _positionCount_k_u_BackingField) == 0x0, "aiCurvesSampleSummary._positionCount_k_u_BackingField offset mismatch");
static_assert(offsetof(aiCurvesSampleSummary, _numVerticesCount_k_u_BackingField) == 0x4, "aiCurvesSampleSummary._numVerticesCount_k_u_BackingField offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
