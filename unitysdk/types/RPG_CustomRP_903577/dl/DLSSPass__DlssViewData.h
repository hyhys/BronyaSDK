#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/dl/DLSSPass__Resolution.h"
#include "unitysdk/types/UnityEngine_NVIDIAModule_B8E86D/DLSSQuality.h"

#define RPG_CUSTOMRP_DLSSPASS_DLSSVIEWDATA_CANFITINPUT_OFFSET UNITYSDK_OFFSET(0x3ED14C0)

namespace RPG::CustomRP {
namespace offsets {
struct DLSSPass__DlssViewData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39146u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_perfQuality = 0x0u;
    static constexpr ::std::size_t kField_inputRes = 0x4u;
    static constexpr ::std::size_t kField_outputRes = 0xCu;
    static constexpr ::std::size_t kField_sharpness = 0x14u;
    static constexpr ::std::size_t kField_jitterX = 0x18u;
    static constexpr ::std::size_t kField_jitterY = 0x1Cu;
    static constexpr ::std::size_t kField_reset = 0x20u;
    static constexpr ::std::uintptr_t kRva_CanFitInput = 0x3ED14C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLSSPass__DlssViewData_TypeDefinitionIndex = 39146u;
#pragma pack(push, 1)
struct DLSSPass__DlssViewData {
    ::UnityEngine::NVIDIA::DLSSQuality perfQuality; // 0x0
    ::RPG::CustomRP::DLSSPass__Resolution inputRes; // 0x4
    ::RPG::CustomRP::DLSSPass__Resolution outputRes; // 0xC
    ::System::Single sharpness; // 0x14
    ::System::Single jitterX; // 0x18
    ::System::Single jitterY; // 0x1C
    ::System::Boolean reset; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CanFitInput = ::System::Boolean (*)(void*, ::RPG::CustomRP::DLSSPass__Resolution*, const ::MethodInfo*);
    struct Hook_CanFitInput { static constexpr ::std::uintptr_t rva = 0x3ED14C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CanFitInput"; using Fn = Fn_CanFitInput; };
    ::System::Boolean CanFitInput(::RPG::CustomRP::DLSSPass__Resolution* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_DLSSPASS_DLSSVIEWDATA_CANFITINPUT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::CustomRP::DLSSPass__Resolution*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_DLSSPASS_DLSSVIEWDATA_CANFITINPUT_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLSSPass__DlssViewData) == 0x24, "DLSSPass__DlssViewData size mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, perfQuality) == 0x0, "DLSSPass__DlssViewData.perfQuality offset mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, inputRes) == 0x4, "DLSSPass__DlssViewData.inputRes offset mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, outputRes) == 0xC, "DLSSPass__DlssViewData.outputRes offset mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, sharpness) == 0x14, "DLSSPass__DlssViewData.sharpness offset mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, jitterX) == 0x18, "DLSSPass__DlssViewData.jitterX offset mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, jitterY) == 0x1C, "DLSSPass__DlssViewData.jitterY offset mismatch");
static_assert(offsetof(DLSSPass__DlssViewData, reset) == 0x20, "DLSSPass__DlssViewData.reset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
