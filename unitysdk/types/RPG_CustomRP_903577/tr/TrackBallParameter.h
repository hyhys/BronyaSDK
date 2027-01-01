#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CUSTOMRP_TRACKBALLPARAMETER_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC87F00)

namespace RPG::CustomRP {
namespace offsets {
struct TrackBallParameter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39383u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC87F00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TrackBallParameter_TypeDefinitionIndex = 39383u;
#pragma pack(push, 1)
class TrackBallParameter : public ::Il2CppObject {
public:
    [[nodiscard]] ::UnityEngine::Rendering::Vector4Parameter* as_base() noexcept { return reinterpret_cast<::UnityEngine::Rendering::Vector4Parameter*>(this); }
    [[nodiscard]] const ::UnityEngine::Rendering::Vector4Parameter* as_base() const noexcept { return reinterpret_cast<const ::UnityEngine::Rendering::Vector4Parameter*>(this); }
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC87F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::Vector4 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_TRACKBALLPARAMETER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Vector4, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_TRACKBALLPARAMETER_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TrackBallParameter) == 0x10, "TrackBallParameter size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
