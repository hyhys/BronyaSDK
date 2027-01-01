#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define STAGEHARMONYEASYFOGBEHAVIORLINKSLOT_KPBJACHOFBF_CTOR_OFFSET UNITYSDK_OFFSET(0xFE79E40)

namespace offsets {
struct StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49240u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JNDFNOIIIAG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE79E40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF_TypeDefinitionIndex = 49240u;
#pragma pack(push, 1)
class StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF : public ::Il2CppObject {
public:
    ::RPG::Client::EasyFog* JNDFNOIIIAG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE79E40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || STAGEHARMONYEASYFOGBEHAVIORLINKSLOT_KPBJACHOFBF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + STAGEHARMONYEASYFOGBEHAVIORLINKSLOT_KPBJACHOFBF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF) == 0x18, "StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF size mismatch");
static_assert(offsetof(StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF, JNDFNOIIIAG) == 0x10, "StageHarmonyEasyFogBehaviorLinkSlot__KPBJACHOFBF.JNDFNOIIIAG offset mismatch");
UNITYSDK_DIAG_POP
