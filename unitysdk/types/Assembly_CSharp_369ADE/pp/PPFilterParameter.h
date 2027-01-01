#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERPARAMETER_JIHKKHMEKLO_OFFSET UNITYSDK_OFFSET(0xFDD79B0)
#define RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERPARAMETER_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x10BDD0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct PPFilterParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50491u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Duration = 0x0u;
    static constexpr ::std::size_t kField_AssetPath = 0x8u;
    static constexpr ::std::size_t kField_IsActive = 0x10u;
    static constexpr ::std::uintptr_t kRva_JIHKKHMEKLO = 0xFDD79B0u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x10BDD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPFilterParameter_TypeDefinitionIndex = 50491u;
#pragma pack(push, 1)
struct PPFilterParameter {
    ::System::Single Duration; // 0x0
    ::std::uint8_t _pad_0x4[0x4];
    ::System::String* AssetPath; // 0x8
    ::System::Boolean IsActive; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIHKKHMEKLO = ::RPGTools::Timeline::PostProcessing::PPFilterParameter (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_JIHKKHMEKLO { static constexpr ::std::uintptr_t rva = 0xFDD79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHKKHMEKLO"; using Fn = Fn_JIHKKHMEKLO; };
    static ::RPGTools::Timeline::PostProcessing::PPFilterParameter JIHKKHMEKLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERPARAMETER_JIHKKHMEKLO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPGTools::Timeline::PostProcessing::PPFilterParameter (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERPARAMETER_JIHKKHMEKLO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x10BDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERPARAMETER_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_PPFILTERPARAMETER_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPFilterParameter) == 0x18, "PPFilterParameter size mismatch");
static_assert(offsetof(PPFilterParameter, Duration) == 0x0, "PPFilterParameter.Duration offset mismatch");
static_assert(offsetof(PPFilterParameter, AssetPath) == 0x8, "PPFilterParameter.AssetPath offset mismatch");
static_assert(offsetof(PPFilterParameter, IsActive) == 0x10, "PPFilterParameter.IsActive offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
