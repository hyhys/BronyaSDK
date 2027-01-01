#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/yi/YieldInstruction.h"

#define UNITYENGINE_WAITFORENDOFFRAME_CTOR_OFFSET UNITYSDK_OFFSET(0x215E7AA0)

namespace UnityEngine {
namespace offsets {
struct WaitForEndOfFrame_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4366u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E7AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForEndOfFrame_TypeDefinitionIndex = 4366u;
#pragma pack(push, 1)
class WaitForEndOfFrame : public ::UnityEngine::YieldInstruction {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E7AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORENDOFFRAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORENDOFFRAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForEndOfFrame) == 0x10, "WaitForEndOfFrame size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
