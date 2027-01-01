#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAMEPLAYWAVERENDERER_WAVEOBJECTENTRY_CTOR_OFFSET UNITYSDK_OFFSET(0x1761C0E0)

namespace offsets {
struct GameplayWaveRenderer__WaveObjectEntry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49189u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1761C0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GameplayWaveRenderer__WaveObjectEntry_TypeDefinitionIndex = 49189u;
#pragma pack(push, 1)
class GameplayWaveRenderer__WaveObjectEntry : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1761C0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAMEPLAYWAVERENDERER_WAVEOBJECTENTRY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAMEPLAYWAVERENDERER_WAVEOBJECTENTRY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GameplayWaveRenderer__WaveObjectEntry) == 0x18, "GameplayWaveRenderer__WaveObjectEntry size mismatch");
static_assert(offsetof(GameplayWaveRenderer__WaveObjectEntry, target) == 0x10, "GameplayWaveRenderer__WaveObjectEntry.target offset mismatch");
UNITYSDK_DIAG_POP
