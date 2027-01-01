#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ac/ActionDelayLinkExtraBehaviorMask.h"

#define NEPMJIEFJCF_BHJKJNACIFI_CTOR_OFFSET UNITYSDK_OFFSET(0x29380)

namespace offsets {
struct NEPMJIEFJCF__BHJKJNACIFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58286u;
    static constexpr ::std::size_t kSize = 0x2u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACGIACDMCII = 0x0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x29380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NEPMJIEFJCF__BHJKJNACIFI_TypeDefinitionIndex = 58286u;
#pragma pack(push, 1)
struct NEPMJIEFJCF__BHJKJNACIFI {
    ::RPG::GameCore::ActionDelayLinkExtraBehaviorMask ACGIACDMCII; // 0x0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x29380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NEPMJIEFJCF_BHJKJNACIFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::ActionDelayLinkExtraBehaviorGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NEPMJIEFJCF_BHJKJNACIFI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NEPMJIEFJCF__BHJKJNACIFI) == 0x2, "NEPMJIEFJCF__BHJKJNACIFI size mismatch");
static_assert(offsetof(NEPMJIEFJCF__BHJKJNACIFI, ACGIACDMCII) == 0x0, "NEPMJIEFJCF__BHJKJNACIFI.ACGIACDMCII offset mismatch");
UNITYSDK_DIAG_POP
