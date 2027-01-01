#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLOOMANIMATEPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10B2E0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BloomAnimateParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50449u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BloomThreshold = 0x0u;
    static constexpr ::std::size_t kField_BloomIntensity = 0x4u;
    static constexpr ::std::size_t kField_BloomStageParam1 = 0x8u;
    static constexpr ::std::size_t kField_BloomStageParam2 = 0x10u;
    static constexpr ::std::size_t kField_BloomStageParam3 = 0x18u;
    static constexpr ::std::size_t kField_BloomStageParam4 = 0x20u;
    static constexpr ::std::size_t kField_BloomR = 0x28u;
    static constexpr ::std::size_t kField_BloomG = 0x2Cu;
    static constexpr ::std::size_t kField_BloomB = 0x30u;
    static constexpr ::std::size_t kField_overrideState = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10B2E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BloomAnimateParameter_TypeDefinitionIndex = 50449u;
#pragma pack(push, 1)
struct BloomAnimateParameter {
    ::System::Single BloomThreshold; // 0x0
    ::System::Single BloomIntensity; // 0x4
    ::RPG::CustomRP::BloomStage* BloomStageParam1; // 0x8
    ::RPG::CustomRP::BloomStage* BloomStageParam2; // 0x10
    ::RPG::CustomRP::BloomStage* BloomStageParam3; // 0x18
    ::RPG::CustomRP::BloomStage* BloomStageParam4; // 0x20
    ::System::Single BloomR; // 0x28
    ::System::Single BloomG; // 0x2C
    ::System::Single BloomB; // 0x30
    ::System::Boolean overrideState; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10B2E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLOOMANIMATEPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLOOMANIMATEPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BloomAnimateParameter) == 0x38, "BloomAnimateParameter size mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomThreshold) == 0x0, "BloomAnimateParameter.BloomThreshold offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomIntensity) == 0x4, "BloomAnimateParameter.BloomIntensity offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomStageParam1) == 0x8, "BloomAnimateParameter.BloomStageParam1 offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomStageParam2) == 0x10, "BloomAnimateParameter.BloomStageParam2 offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomStageParam3) == 0x18, "BloomAnimateParameter.BloomStageParam3 offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomStageParam4) == 0x20, "BloomAnimateParameter.BloomStageParam4 offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomR) == 0x28, "BloomAnimateParameter.BloomR offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomG) == 0x2C, "BloomAnimateParameter.BloomG offset mismatch");
static_assert(offsetof(BloomAnimateParameter, BloomB) == 0x30, "BloomAnimateParameter.BloomB offset mismatch");
static_assert(offsetof(BloomAnimateParameter, overrideState) == 0x34, "BloomAnimateParameter.overrideState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
