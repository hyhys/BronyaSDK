#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYLINEGLOWLIGHTBEHAVIORLINKSLOT_MOGPLMCMJHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xFE7F850)

namespace offsets {
struct StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49251u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDFNOIIIAG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE7F850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ_TypeDefinitionIndex = 49251u;
#pragma pack(push, 1)
class StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ : public ::Il2CppObject {
public:
    ::RPG::Client::LineGlowLightMonoPlugin* JNDFNOIIIAG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE7F850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYLINEGLOWLIGHTBEHAVIORLINKSLOT_MOGPLMCMJHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYLINEGLOWLIGHTBEHAVIORLINKSLOT_MOGPLMCMJHJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ) == 0x18, "StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ size mismatch");
static_assert(offsetof(StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ, JNDFNOIIIAG) == 0x10, "StageHarmonyLineGlowLightBehaviorLinkSlot__MOGPLMCMJHJ.JNDFNOIIIAG offset mismatch");
UNITYSDK_DIAG_POP
