#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/un/UnityEvent.h"

#define SRF_UI_SRSPINNER_SPINEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2CC40)

namespace SRF::UI {
namespace offsets {
struct SRSpinner__SpinEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37080u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2CC40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRSpinner__SpinEvent_TypeDefinitionIndex = 37080u;
#pragma pack(push, 1)
class SRSpinner__SpinEvent : public ::UnityEngine::Events::UnityEvent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2CC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRSPINNER_SPINEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRSPINNER_SPINEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRSpinner__SpinEvent) == 0x30, "SRSpinner__SpinEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
