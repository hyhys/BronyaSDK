#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviourEx.h"

#define SRDEBUGGER_SRDEBUGGERINIT_CTOR_OFFSET UNITYSDK_OFFSET(0x20EE82D0)

namespace SRDebugger {
namespace offsets {
struct SRDebuggerInit_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39544u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EE82D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRDebuggerInit_TypeDefinitionIndex = 39544u;
#pragma pack(push, 1)
class SRDebuggerInit : public ::SRF::SRMonoBehaviourEx {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EE82D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRDEBUGGER_SRDEBUGGERINIT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRDEBUGGER_SRDEBUGGERINIT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRDebuggerInit) == 0x48, "SRDebuggerInit size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRDebugger
