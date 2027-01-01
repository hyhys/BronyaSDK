#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define CINEMACHINE_CINEMACHINEPIXELPERFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x17DDAA00)

namespace Cinemachine {
namespace offsets {
struct CinemachinePixelPerfect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41335u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17DDAA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CinemachinePixelPerfect_TypeDefinitionIndex = 41335u;
#pragma pack(push, 1)
class CinemachinePixelPerfect : public ::UnityEngine::MonoBehaviour {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17DDAA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_CINEMACHINEPIXELPERFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_CINEMACHINEPIXELPERFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CinemachinePixelPerfect) == 0x18, "CinemachinePixelPerfect size mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
