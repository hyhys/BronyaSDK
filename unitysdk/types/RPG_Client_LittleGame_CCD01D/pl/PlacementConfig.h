#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/we/WeightConfig.h"

#define RPG_CLIENT_LITTLEGAME_PLACEMENTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA268E0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct PlacementConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43937u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Asset = 0x18u;
    static constexpr ::std::size_t kField_BoundSize = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA268E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlacementConfig_TypeDefinitionIndex = 43937u;
#pragma pack(push, 1)
class PlacementConfig : public ::RPG::Client::LittleGame::WeightConfig {
public:
    ::System::String* Asset; // 0x18
    ::System::Single BoundSize; // 0x20
    ::System::Single Speed; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA268E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PLACEMENTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PLACEMENTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlacementConfig) == 0x28, "PlacementConfig size mismatch");
static_assert(offsetof(PlacementConfig, Asset) == 0x18, "PlacementConfig.Asset offset mismatch");
static_assert(offsetof(PlacementConfig, BoundSize) == 0x20, "PlacementConfig.BoundSize offset mismatch");
static_assert(offsetof(PlacementConfig, Speed) == 0x24, "PlacementConfig.Speed offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
