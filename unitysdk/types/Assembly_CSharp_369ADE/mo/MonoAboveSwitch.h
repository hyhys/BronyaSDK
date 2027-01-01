#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define RPG_CLIENT_MONOABOVESWITCH_CTOR_OFFSET UNITYSDK_OFFSET(0xEB70420)

namespace RPG::Client {
namespace offsets {
struct MonoAboveSwitch_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76454u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FadeInCurve = 0x18u;
    static constexpr ::std::size_t kField_FadeOutCurve = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEB70420u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoAboveSwitch_TypeDefinitionIndex = 76454u;
#pragma pack(push, 1)
class MonoAboveSwitch : public ::UnityEngine::MonoBehaviour {
public:
    ::UnityEngine::AnimationCurve* FadeInCurve; // 0x18
    ::UnityEngine::AnimationCurve* FadeOutCurve; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEB70420u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOABOVESWITCH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOABOVESWITCH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoAboveSwitch) == 0x28, "MonoAboveSwitch size mismatch");
static_assert(offsetof(MonoAboveSwitch, FadeInCurve) == 0x18, "MonoAboveSwitch.FadeInCurve offset mismatch");
static_assert(offsetof(MonoAboveSwitch, FadeOutCurve) == 0x20, "MonoAboveSwitch.FadeOutCurve offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
