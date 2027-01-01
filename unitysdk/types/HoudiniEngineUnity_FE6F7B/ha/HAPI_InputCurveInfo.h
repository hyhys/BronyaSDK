#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_CurveType.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_InputCurveMethod.h"
#include "unitysdk/types/HoudiniEngineUnity_FE6F7B/ha/HAPI_InputCurveParameterization.h"

#define HOUDINIENGINEUNITY_HAPI_INPUTCURVEINFO_FILLDATA_OFFSET UNITYSDK_OFFSET(0x3259C80)

namespace HoudiniEngineUnity {
namespace offsets {
struct HAPI_InputCurveInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42148u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_curveType = 0x0u;
    static constexpr ::std::size_t kField_order = 0x4u;
    static constexpr ::std::size_t kField_closed = 0x8u;
    static constexpr ::std::size_t kField_reverse = 0x9u;
    static constexpr ::std::size_t kField_inputMethod = 0xCu;
    static constexpr ::std::size_t kField_breakpointParameterization = 0x10u;
    static constexpr ::std::uintptr_t kRva_FillData = 0x3259C80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAPI_InputCurveInfo_TypeDefinitionIndex = 42148u;
#pragma pack(push, 1)
struct HAPI_InputCurveInfo {
    ::HoudiniEngineUnity::HAPI_CurveType curveType; // 0x0
    ::System::Int32 order; // 0x4
    ::System::Boolean closed; // 0x8
    ::System::Boolean reverse; // 0x9
    ::std::uint8_t _pad_0xA[0x2];
    ::HoudiniEngineUnity::HAPI_InputCurveMethod inputMethod; // 0xC
    ::HoudiniEngineUnity::HAPI_InputCurveParameterization breakpointParameterization; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_FillData = ::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputCurveInfo*, const ::MethodInfo*);
    struct Hook_FillData { static constexpr ::std::uintptr_t rva = 0x3259C80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FillData"; using Fn = Fn_FillData; };
    ::System::Void FillData(::HoudiniEngineUnity::HEU_InputCurveInfo* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HAPI_INPUTCURVEINFO_FILLDATA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HoudiniEngineUnity::HEU_InputCurveInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HAPI_INPUTCURVEINFO_FILLDATA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAPI_InputCurveInfo) == 0x14, "HAPI_InputCurveInfo size mismatch");
static_assert(offsetof(HAPI_InputCurveInfo, curveType) == 0x0, "HAPI_InputCurveInfo.curveType offset mismatch");
static_assert(offsetof(HAPI_InputCurveInfo, order) == 0x4, "HAPI_InputCurveInfo.order offset mismatch");
static_assert(offsetof(HAPI_InputCurveInfo, closed) == 0x8, "HAPI_InputCurveInfo.closed offset mismatch");
static_assert(offsetof(HAPI_InputCurveInfo, reverse) == 0x9, "HAPI_InputCurveInfo.reverse offset mismatch");
static_assert(offsetof(HAPI_InputCurveInfo, inputMethod) == 0xC, "HAPI_InputCurveInfo.inputMethod offset mismatch");
static_assert(offsetof(HAPI_InputCurveInfo, breakpointParameterization) == 0x10, "HAPI_InputCurveInfo.breakpointParameterization offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
