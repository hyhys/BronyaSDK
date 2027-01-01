#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_Formats_Alembic_Runtim_AF9F8A/aiSchema.h"

#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x2131DE90)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_OP_IMPLICIT_OFFSET_2 UNITYSDK_OFFSET(0x21326DF0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_GET_SAMPLE_OFFSET UNITYSDK_OFFSET(0x3EFF2F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_SET_SORT_OFFSET UNITYSDK_OFFSET(0x3EFF370)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_SET_SORTBASEPOSITION_OFFSET UNITYSDK_OFFSET(0x3EFF3F0)
#define UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_GETSUMMARY_OFFSET UNITYSDK_OFFSET(0x3EFF490)

namespace UnityEngine::Formats::Alembic::Sdk {
namespace offsets {
struct aiCurves_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47689u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_self = 0x0u;
    static constexpr ::std::size_t kField_schema = 0x0u;
    static constexpr ::std::uintptr_t kRva_op_Implicit = 0x2131DE90u;
    static constexpr ::std::uintptr_t kRva_op_Implicit_2 = 0x21326DF0u;
    static constexpr ::std::uintptr_t kRva_get_sample = 0x3EFF2F0u;
    static constexpr ::std::uintptr_t kRva_set_sort = 0x3EFF370u;
    static constexpr ::std::uintptr_t kRva_set_sortBasePosition = 0x3EFF3F0u;
    static constexpr ::std::uintptr_t kRva_GetSummary = 0x3EFF490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t aiCurves_TypeDefinitionIndex = 47689u;
#pragma pack(push, 1)
struct aiCurves {
    ::System::IntPtr self; // 0x0
    [[nodiscard]] ::UnityEngine::Formats::Alembic::Sdk::aiSchema& schema() noexcept { return *reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema*>(reinterpret_cast<::std::uint8_t*>(this) + 0x0); }
    [[nodiscard]] ::UnityEngine::Formats::Alembic::Sdk::aiSchema const& schema() const noexcept { return *reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema const*>(reinterpret_cast<const ::std::uint8_t*>(this) + 0x0); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_op_Implicit = ::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiCurves, const ::MethodInfo*);
    struct Hook_op_Implicit { static constexpr ::std::uintptr_t rva = 0x2131DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit; };
    static ::System::Boolean op_Implicit(::UnityEngine::Formats::Alembic::Sdk::aiCurves a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_OP_IMPLICIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Formats::Alembic::Sdk::aiCurves, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_OP_IMPLICIT_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_op_Implicit_2 = ::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(::UnityEngine::Formats::Alembic::Sdk::aiCurves, const ::MethodInfo*);
    struct Hook_op_Implicit_2 { static constexpr ::std::uintptr_t rva = 0x21326DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "op_Implicit"; using Fn = Fn_op_Implicit_2; };
    static ::UnityEngine::Formats::Alembic::Sdk::aiSchema op_Implicit_2(::UnityEngine::Formats::Alembic::Sdk::aiCurves a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_OP_IMPLICIT_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Formats::Alembic::Sdk::aiSchema (*)(::UnityEngine::Formats::Alembic::Sdk::aiCurves, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_OP_IMPLICIT_OFFSET_2);
        return sdk_fn(a1, sdk_method_info);
    }
    struct Hook_get_sample { static constexpr ::std::uintptr_t rva = 0x3EFF2F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_sample"; };
    template <typename _SdkRet = ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSample>
    _SdkRet get_sample(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_GET_SAMPLE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<_SdkRet (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_GET_SAMPLE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_sort = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_set_sort { static constexpr ::std::uintptr_t rva = 0x3EFF370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sort"; using Fn = Fn_set_sort; };
    ::System::Void set_sort(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_SET_SORT_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_SET_SORT_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    struct Hook_set_sortBasePosition { static constexpr ::std::uintptr_t rva = 0x3EFF3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_sortBasePosition"; };
    template <typename _SdkP0 = ::UnityEngine::Vector3>
    ::System::Void set_sortBasePosition(_SdkP0 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_SET_SORTBASEPOSITION_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, _SdkP0, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_SET_SORTBASEPOSITION_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GetSummary = ::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary*, const ::MethodInfo*);
    struct Hook_GetSummary { static constexpr ::std::uintptr_t rva = 0x3EFF490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GetSummary"; using Fn = Fn_GetSummary; };
    ::System::Void GetSummary(::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_GETSUMMARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Formats::Alembic::Sdk::aiCurvesSummary*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_FORMATS_ALEMBIC_SDK_AICURVES_GETSUMMARY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(aiCurves) == 0x8, "aiCurves size mismatch");
static_assert(offsetof(aiCurves, self) == 0x0, "aiCurves.self offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine::Formats::Alembic::Sdk
