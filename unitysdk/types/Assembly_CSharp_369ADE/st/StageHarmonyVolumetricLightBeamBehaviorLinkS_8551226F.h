#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYVOLUMETRICLIGHTBEAMBEHAVIORLINKSLOT_POPDBDKHHIL_CTOR_OFFSET UNITYSDK_OFFSET(0xFE83A50)

namespace offsets {
struct StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49261u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDFNOIIIAG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE83A50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL_TypeDefinitionIndex = 49261u;
#pragma pack(push, 1)
class StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL : public ::Il2CppObject {
public:
    ::VLB::VolumetricLightBeam* JNDFNOIIIAG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE83A50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYVOLUMETRICLIGHTBEAMBEHAVIORLINKSLOT_POPDBDKHHIL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYVOLUMETRICLIGHTBEAMBEHAVIORLINKSLOT_POPDBDKHHIL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL) == 0x18, "StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL size mismatch");
static_assert(offsetof(StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL, JNDFNOIIIAG) == 0x10, "StageHarmonyVolumetricLightBeamBehaviorLinkSlot__POPDBDKHHIL.JNDFNOIIIAG offset mismatch");
UNITYSDK_DIAG_POP
