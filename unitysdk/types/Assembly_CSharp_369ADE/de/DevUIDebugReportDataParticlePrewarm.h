#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_DEVUIDEBUGREPORTDATAPARTICLEPREWARM_CTOR_OFFSET UNITYSDK_OFFSET(0xDEABC60)

namespace RPG::Client {
namespace offsets {
struct DevUIDebugReportDataParticlePrewarm_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71495u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_target = 0x10u;
    static constexpr ::std::size_t kField_lifeTime = 0x18u;
    static constexpr ::std::size_t kField_overTime = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDEABC60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DevUIDebugReportDataParticlePrewarm_TypeDefinitionIndex = 71495u;
#pragma pack(push, 1)
class DevUIDebugReportDataParticlePrewarm : public ::Il2CppObject {
public:
    ::UnityEngine::GameObject* target; // 0x10
    ::System::Single lifeTime; // 0x18
    ::System::Single overTime; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDEABC60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::UnityEngine::GameObject* a1, ::System::Single a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_DEVUIDEBUGREPORTDATAPARTICLEPREWARM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, ::System::Single, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_DEVUIDEBUGREPORTDATAPARTICLEPREWARM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DevUIDebugReportDataParticlePrewarm) == 0x20, "DevUIDebugReportDataParticlePrewarm size mismatch");
static_assert(offsetof(DevUIDebugReportDataParticlePrewarm, target) == 0x10, "DevUIDebugReportDataParticlePrewarm.target offset mismatch");
static_assert(offsetof(DevUIDebugReportDataParticlePrewarm, lifeTime) == 0x18, "DevUIDebugReportDataParticlePrewarm.lifeTime offset mismatch");
static_assert(offsetof(DevUIDebugReportDataParticlePrewarm, overTime) == 0x1C, "DevUIDebugReportDataParticlePrewarm.overTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
