#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector2.h"

#define RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_MARBLEFORCELAUNCHCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xE9803F0)

namespace RPG::Client {
namespace offsets {
struct MarbleBattleInputHandler__MarbleForceLaunchConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68927u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ForceSealTeamIndex = 0x10u;
    static constexpr ::std::size_t kField_ForceFactorVector = 0x14u;
    static constexpr ::std::size_t kField_AngleTolerance = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE9803F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MarbleBattleInputHandler__MarbleForceLaunchConfig_TypeDefinitionIndex = 68927u;
#pragma pack(push, 1)
class MarbleBattleInputHandler__MarbleForceLaunchConfig : public ::Il2CppObject {
public:
    ::System::UInt32 ForceSealTeamIndex; // 0x10
    ::RPG::MVector2 ForceFactorVector; // 0x14
    ::System::Single AngleTolerance; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE9803F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_MARBLEFORCELAUNCHCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MARBLEBATTLEINPUTHANDLER_MARBLEFORCELAUNCHCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MarbleBattleInputHandler__MarbleForceLaunchConfig) == 0x20, "MarbleBattleInputHandler__MarbleForceLaunchConfig size mismatch");
static_assert(offsetof(MarbleBattleInputHandler__MarbleForceLaunchConfig, ForceSealTeamIndex) == 0x10, "MarbleBattleInputHandler__MarbleForceLaunchConfig.ForceSealTeamIndex offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler__MarbleForceLaunchConfig, ForceFactorVector) == 0x14, "MarbleBattleInputHandler__MarbleForceLaunchConfig.ForceFactorVector offset mismatch");
static_assert(offsetof(MarbleBattleInputHandler__MarbleForceLaunchConfig, AngleTolerance) == 0x1C, "MarbleBattleInputHandler__MarbleForceLaunchConfig.AngleTolerance offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
