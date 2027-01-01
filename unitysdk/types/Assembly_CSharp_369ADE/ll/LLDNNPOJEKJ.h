#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define LLDNNPOJEKJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC76C8D0)

namespace offsets {
struct LLDNNPOJEKJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49705u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC76C8D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LLDNNPOJEKJ_TypeDefinitionIndex = 49705u;
#pragma pack(push, 1)
class LLDNNPOJEKJ : public ::UnityEngine::Playables::PlayableBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC76C8D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LLDNNPOJEKJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LLDNNPOJEKJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LLDNNPOJEKJ) == 0x10, "LLDNNPOJEKJ size mismatch");
UNITYSDK_DIAG_POP
