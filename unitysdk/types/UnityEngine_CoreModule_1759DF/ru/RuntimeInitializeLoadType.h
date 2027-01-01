#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace UnityEngine {
namespace offsets {
struct RuntimeInitializeLoadType_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 4337u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class RuntimeInitializeLoadType : ::System::Int32 {
    AfterSceneLoad = 0,
    BeforeSceneLoad = 1,
    AfterAssembliesLoaded = 2,
    BeforeSplashScreen = 3,
    SubsystemRegistration = 4,
};
static_assert(sizeof(RuntimeInitializeLoadType) == 0x4, "RuntimeInitializeLoadType enum size mismatch");
} // namespace UnityEngine
