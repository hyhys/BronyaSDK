#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/pl/PlayableBehaviour.h"

#define EEMHJEMILIA_CTOR_OFFSET UNITYSDK_OFFSET(0x162D7420)

namespace offsets {
struct EEMHJEMILIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49911u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x162D7420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEMHJEMILIA_TypeDefinitionIndex = 49911u;
#pragma pack(push, 1)
class EEMHJEMILIA : public ::UnityEngine::Playables::PlayableBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x162D7420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEMHJEMILIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEMHJEMILIA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEMHJEMILIA) == 0x10, "EEMHJEMILIA size mismatch");
UNITYSDK_DIAG_POP
