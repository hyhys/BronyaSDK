#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_EFFECT_BGMBEATTRIGGER_BEATTRIGGERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE076D20)

namespace RPG::Client {
namespace offsets {
struct Effect_BgmBeatTrigger__BeatTriggerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73618u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CueName = 0x10u;
    static constexpr ::std::size_t kField_Delay = 0x18u;
    static constexpr ::std::size_t kField_Interval = 0x1Cu;
    static constexpr ::std::size_t kField_TriggerAtBeatStart = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE076D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_BgmBeatTrigger__BeatTriggerConfig_TypeDefinitionIndex = 73618u;
#pragma pack(push, 1)
class Effect_BgmBeatTrigger__BeatTriggerConfig : public ::Il2CppObject {
public:
    ::System::String* CueName; // 0x10
    ::System::Single Delay; // 0x18
    ::System::Single Interval; // 0x1C
    ::System::Boolean TriggerAtBeatStart; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE076D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_BGMBEATTRIGGER_BEATTRIGGERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_BGMBEATTRIGGER_BEATTRIGGERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_BgmBeatTrigger__BeatTriggerConfig) == 0x28, "Effect_BgmBeatTrigger__BeatTriggerConfig size mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger__BeatTriggerConfig, CueName) == 0x10, "Effect_BgmBeatTrigger__BeatTriggerConfig.CueName offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger__BeatTriggerConfig, Delay) == 0x18, "Effect_BgmBeatTrigger__BeatTriggerConfig.Delay offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger__BeatTriggerConfig, Interval) == 0x1C, "Effect_BgmBeatTrigger__BeatTriggerConfig.Interval offset mismatch");
static_assert(offsetof(Effect_BgmBeatTrigger__BeatTriggerConfig, TriggerAtBeatStart) == 0x20, "Effect_BgmBeatTrigger__BeatTriggerConfig.TriggerAtBeatStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
