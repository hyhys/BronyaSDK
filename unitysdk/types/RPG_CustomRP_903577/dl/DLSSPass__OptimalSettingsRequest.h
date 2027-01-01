#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__Resolution.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/re/Rect.h"
#include "unitysdk/types/UnityEngine_NVIDIAModule_B8E86D/DLSSQuality.h"
#include "unitysdk/types/UnityEngine_NVIDIAModule_B8E86D/OptimalDLSSSettingsData.h"

#define RPG_CUSTOMRP_DLSSPASS_OPTIMALSETTINGSREQUEST_CANFIT_OFFSET UNITYSDK_OFFSET(0x3ED14E0)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__OptimalSettingsRequest_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39147u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_quality = 0x0u;
    static constexpr ::std::size_t kField_viewport = 0x4u;
    static constexpr ::std::size_t kField_optimalSettings = 0x14u;
    static constexpr ::std::uintptr_t kRva_CanFit = 0x3ED14E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__OptimalSettingsRequest_TypeDefinitionIndex = 39147u;
#pragma pack(push, 1)
struct DLSSPass__OptimalSettingsRequest {
    ::UnityEngine::NVIDIA::DLSSQuality quality; // 0x0
    ::UnityEngine::Rect viewport; // 0x4
    ::UnityEngine::NVIDIA::OptimalDLSSSettingsData optimalSettings; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CanFit = ::System::Boolean (*)(void*, ::RPG::CustomRP::DLSSPass__Resolution, const ::MethodInfo*);
    struct Hook_CanFit { static constexpr ::std::uintptr_t rva = 0x3ED14E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanFit"; using Fn = Fn_CanFit; };
    ::System::Boolean CanFit(::RPG::CustomRP::DLSSPass__Resolution a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_OPTIMALSETTINGSREQUEST_CANFIT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::DLSSPass__Resolution, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_OPTIMALSETTINGSREQUEST_CANFIT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__OptimalSettingsRequest) == 0x30, "DLSSPass__OptimalSettingsRequest size mismatch");
static_assert(offsetof(DLSSPass__OptimalSettingsRequest, quality) == 0x0, "DLSSPass__OptimalSettingsRequest.quality offset mismatch");
static_assert(offsetof(DLSSPass__OptimalSettingsRequest, viewport) == 0x4, "DLSSPass__OptimalSettingsRequest.viewport offset mismatch");
static_assert(offsetof(DLSSPass__OptimalSettingsRequest, optimalSettings) == 0x14, "DLSSPass__OptimalSettingsRequest.optimalSettings offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
