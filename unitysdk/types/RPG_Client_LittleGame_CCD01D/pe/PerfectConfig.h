#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_PERFECTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA26940)

namespace RPG::Client::LittleGame {
namespace offsets {
struct PerfectConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43944u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Range = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_SP = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA26940u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PerfectConfig_TypeDefinitionIndex = 43944u;
#pragma pack(push, 1)
class PerfectConfig : public ::Il2CppObject {
public:
    ::System::Single Range; // 0x10
    ::System::Single Duration; // 0x14
    ::System::Single SP; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA26940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PERFECTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PERFECTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PerfectConfig) == 0x20, "PerfectConfig size mismatch");
static_assert(offsetof(PerfectConfig, Range) == 0x10, "PerfectConfig.Range offset mismatch");
static_assert(offsetof(PerfectConfig, Duration) == 0x14, "PerfectConfig.Duration offset mismatch");
static_assert(offsetof(PerfectConfig, SP) == 0x18, "PerfectConfig.SP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
