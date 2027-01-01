#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/un/UnityEvent.h"

#define BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHCHANGEDEVENT_CTOR_OFFSET UNITYSDK_OFFSET(0x1E4B5120)

namespace BansheeGz::BGSpline::Components {
namespace offsets {
struct BGCcMath__MathChangedEvent_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37634u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E4B5120u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGCcMath__MathChangedEvent_TypeDefinitionIndex = 37634u;
#pragma pack(push, 1)
class BGCcMath__MathChangedEvent : public ::UnityEngine::Events::UnityEvent {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E4B5120u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHCHANGEDEVENT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BANSHEEGZ_BGSPLINE_COMPONENTS_BGCCMATH_MATHCHANGEDEVENT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGCcMath__MathChangedEvent) == 0x30, "BGCcMath__MathChangedEvent size mismatch");
UNITYSDK_DIAG_POP
} // namespace BansheeGz::BGSpline::Components
