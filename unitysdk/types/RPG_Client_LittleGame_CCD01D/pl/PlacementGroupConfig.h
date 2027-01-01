#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/we/WeightConfig.h"

#define RPG_CLIENT_LITTLEGAME_PLACEMENTGROUPCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA272A0)

namespace RPG::Client::LittleGame {
namespace offsets {
struct PlacementGroupConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43949u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GroupIndex = 0x18u;
    static constexpr ::std::size_t kField_GroupItemList = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA272A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PlacementGroupConfig_TypeDefinitionIndex = 43949u;
#pragma pack(push, 1)
class PlacementGroupConfig : public ::RPG::Client::LittleGame::WeightConfig {
public:
    ::System::Int32 GroupIndex; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::Il2CppList<::RPG::Client::LittleGame::PresetConfig*>* GroupItemList; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA272A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_PLACEMENTGROUPCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_PLACEMENTGROUPCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PlacementGroupConfig) == 0x28, "PlacementGroupConfig size mismatch");
static_assert(offsetof(PlacementGroupConfig, GroupIndex) == 0x18, "PlacementGroupConfig.GroupIndex offset mismatch");
static_assert(offsetof(PlacementGroupConfig, GroupItemList) == 0x20, "PlacementGroupConfig.GroupItemList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
