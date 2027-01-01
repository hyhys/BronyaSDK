#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MAZECHARACTERTELEPORTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F928FD0)
#define RPG_GAMECORE_MAZECHARACTERTELEPORTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F928DE0)

namespace RPG::GameCore {
namespace offsets {
struct MazeCharacterTeleportConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18422u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OnTeleport = 0x10u;
    static constexpr ::std::size_t kField_OnTeleportInMapNoSwitchIn = 0x18u;
    static constexpr ::std::size_t kField_OnTeleportInMapNoSwitchInWhite = 0x20u;
    static constexpr ::std::size_t kField_OnTeleportCrossMap = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F928FD0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F928DE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MazeCharacterTeleportConfig_TypeDefinitionIndex = 18422u;
#pragma pack(push, 1)
class MazeCharacterTeleportConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeleport; // 0x10
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeleportInMapNoSwitchIn; // 0x18
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeleportInMapNoSwitchInWhite; // 0x20
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnTeleportCrossMap; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F928FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZECHARACTERTELEPORTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZECHARACTERTELEPORTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeCharacterTeleportConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F928DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MazeCharacterTeleportConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MAZECHARACTERTELEPORTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MazeCharacterTeleportConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MAZECHARACTERTELEPORTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MazeCharacterTeleportConfig) == 0x30, "MazeCharacterTeleportConfig size mismatch");
static_assert(offsetof(MazeCharacterTeleportConfig, OnTeleport) == 0x10, "MazeCharacterTeleportConfig.OnTeleport offset mismatch");
static_assert(offsetof(MazeCharacterTeleportConfig, OnTeleportInMapNoSwitchIn) == 0x18, "MazeCharacterTeleportConfig.OnTeleportInMapNoSwitchIn offset mismatch");
static_assert(offsetof(MazeCharacterTeleportConfig, OnTeleportInMapNoSwitchInWhite) == 0x20, "MazeCharacterTeleportConfig.OnTeleportInMapNoSwitchInWhite offset mismatch");
static_assert(offsetof(MazeCharacterTeleportConfig, OnTeleportCrossMap) == 0x28, "MazeCharacterTeleportConfig.OnTeleportCrossMap offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
