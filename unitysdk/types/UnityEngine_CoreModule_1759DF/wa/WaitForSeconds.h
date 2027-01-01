#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/yi/YieldInstruction.h"

#define UNITYENGINE_WAITFORSECONDS_CTOR_OFFSET UNITYSDK_OFFSET(0x215E7AD0)

namespace UnityEngine {
namespace offsets {
struct WaitForSeconds_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4368u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_Seconds = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x215E7AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WaitForSeconds_TypeDefinitionIndex = 4368u;
#pragma pack(push, 1)
class WaitForSeconds : public ::UnityEngine::YieldInstruction {
public:
    ::System::Single m_Seconds; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x215E7AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINE_WAITFORSECONDS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINE_WAITFORSECONDS_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WaitForSeconds) == 0x18, "WaitForSeconds size mismatch");
static_assert(offsetof(WaitForSeconds, m_Seconds) == 0x10, "WaitForSeconds.m_Seconds offset mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngine
