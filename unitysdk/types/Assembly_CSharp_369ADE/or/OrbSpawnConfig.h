#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightOrbType.h"

#define RPG_CLIENT_ORBSPAWNCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xEE67390)

namespace RPG::Client {
namespace offsets {
struct OrbSpawnConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67133u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_orbType = 0x10u;
    static constexpr ::std::size_t kField_prefabPath = 0x18u;
    static constexpr ::std::size_t kField_radius = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE67390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OrbSpawnConfig_TypeDefinitionIndex = 67133u;
#pragma pack(push, 1)
class OrbSpawnConfig : public ::Il2CppObject {
public:
    ::RPG::GameCore::GridFightOrbType orbType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* prefabPath; // 0x18
    ::System::Single radius; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbType, ::System::String*, ::System::Single, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE67390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::GridFightOrbType a1, ::System::String* a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ORBSPAWNCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GridFightOrbType, ::System::String*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ORBSPAWNCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OrbSpawnConfig) == 0x28, "OrbSpawnConfig size mismatch");
static_assert(offsetof(OrbSpawnConfig, orbType) == 0x10, "OrbSpawnConfig.orbType offset mismatch");
static_assert(offsetof(OrbSpawnConfig, prefabPath) == 0x18, "OrbSpawnConfig.prefabPath offset mismatch");
static_assert(offsetof(OrbSpawnConfig, radius) == 0x20, "OrbSpawnConfig.radius offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
