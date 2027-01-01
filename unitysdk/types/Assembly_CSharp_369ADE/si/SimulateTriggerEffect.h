#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ca/CapturePropConfig.h"

#define RPGTOOLS_STORY_SIMULATETRIGGEREFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0xFD56830)

namespace RPGTools::Story {
namespace offsets {
struct SimulateTriggerEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50893u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerEffectList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD56830u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SimulateTriggerEffect_TypeDefinitionIndex = 50893u;
#pragma pack(push, 1)
class SimulateTriggerEffect : public ::RPGTools::Story::CapturePropConfig {
public:
    ::RPG::GameCore::TriggerEffectList* TriggerEffectList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD56830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_STORY_SIMULATETRIGGEREFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_STORY_SIMULATETRIGGEREFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SimulateTriggerEffect) == 0x28, "SimulateTriggerEffect size mismatch");
static_assert(offsetof(SimulateTriggerEffect, TriggerEffectList) == 0x20, "SimulateTriggerEffect.TriggerEffectList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Story
