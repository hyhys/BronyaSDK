#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/yi/YieldInstruction.h"

#define UNITYENGINE_WAITFORFIXEDUPDATE_CTOR_OFFSET UNITYSDK_OFFSET(0x215E7AC0)

namespace UnityEngine {
namespace offsets {
struct WaitForFixedUpdate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4367u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E7AC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForFixedUpdate_TypeDefinitionIndex = 4367u;
#pragma pack(push, 1)
class WaitForFixedUpdate : public ::UnityEngine::YieldInstruction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E7AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORFIXEDUPDATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORFIXEDUPDATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForFixedUpdate) == 0x10, "WaitForFixedUpdate size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
