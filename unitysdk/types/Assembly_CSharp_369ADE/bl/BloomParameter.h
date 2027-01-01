#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_POSTPROCESSING_BLOOMPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x10B3C0)

namespace RPGTools::Timeline::PostProcessing {
namespace offsets {
struct BloomParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50452u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BloomThreshold = 0x0u;
    static constexpr ::std::size_t kField_BloomIntensity = 0x4u;
    static constexpr ::std::size_t kField_AllBloomStageParam = 0x8u;
    static constexpr ::std::size_t kField_BloomR = 0x10u;
    static constexpr ::std::size_t kField_BloomG = 0x14u;
    static constexpr ::std::size_t kField_BloomB = 0x18u;
    static constexpr ::std::size_t kField_overrideState = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x10B3C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BloomParameter_TypeDefinitionIndex = 50452u;
#pragma pack(push, 1)
struct BloomParameter {
    ::System::Single BloomThreshold; // 0x0
    ::System::Single BloomIntensity; // 0x4
    ::RPG::CustomRP::AllBloomStage* AllBloomStageParam; // 0x8
    ::System::Single BloomR; // 0x10
    ::System::Single BloomG; // 0x14
    ::System::Single BloomB; // 0x18
    ::System::Boolean overrideState; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x10B3C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_POSTPROCESSING_BLOOMPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_POSTPROCESSING_BLOOMPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BloomParameter) == 0x20, "BloomParameter size mismatch");
static_assert(offsetof(BloomParameter, BloomThreshold) == 0x0, "BloomParameter.BloomThreshold offset mismatch");
static_assert(offsetof(BloomParameter, BloomIntensity) == 0x4, "BloomParameter.BloomIntensity offset mismatch");
static_assert(offsetof(BloomParameter, AllBloomStageParam) == 0x8, "BloomParameter.AllBloomStageParam offset mismatch");
static_assert(offsetof(BloomParameter, BloomR) == 0x10, "BloomParameter.BloomR offset mismatch");
static_assert(offsetof(BloomParameter, BloomG) == 0x14, "BloomParameter.BloomG offset mismatch");
static_assert(offsetof(BloomParameter, BloomB) == 0x18, "BloomParameter.BloomB offset mismatch");
static_assert(offsetof(BloomParameter, overrideState) == 0x1C, "BloomParameter.overrideState offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::PostProcessing
