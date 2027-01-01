#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_SAVECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEC73FD0)

namespace RPG::Client {
namespace offsets {
struct MonoTimelineControlGameLevelCell__SaveConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62886u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_radius = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC73FD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoTimelineControlGameLevelCell__SaveConfig_TypeDefinitionIndex = 62886u;
#pragma pack(push, 1)
class MonoTimelineControlGameLevelCell__SaveConfig : public ::Il2CppObject {
public:
    ::System::Single radius; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC73FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_SAVECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOTIMELINECONTROLGAMELEVELCELL_SAVECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoTimelineControlGameLevelCell__SaveConfig) == 0x18, "MonoTimelineControlGameLevelCell__SaveConfig size mismatch");
static_assert(offsetof(MonoTimelineControlGameLevelCell__SaveConfig, radius) == 0x10, "MonoTimelineControlGameLevelCell__SaveConfig.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
