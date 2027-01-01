#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_LITTLEGAME_BACKGROUNDLAYERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA17100)

namespace RPG::Client::LittleGame {
namespace offsets {
struct BackgroundLayerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43941u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Layer = 0x10u;
    static constexpr ::std::size_t kField_Speed = 0x14u;
    static constexpr ::std::size_t kField_IsRail = 0x18u;
    static constexpr ::std::size_t kField_PlacementConfig = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA17100u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BackgroundLayerConfig_TypeDefinitionIndex = 43941u;
#pragma pack(push, 1)
class BackgroundLayerConfig : public ::Il2CppObject {
public:
    ::System::Int32 Layer; // 0x10
    ::System::Single Speed; // 0x14
    ::System::Boolean IsRail; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::Il2CppList<::RPG::Client::LittleGame::PlacementConfig*>* PlacementConfig; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA17100u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_LITTLEGAME_BACKGROUNDLAYERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_LITTLEGAME_BACKGROUNDLAYERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BackgroundLayerConfig) == 0x28, "BackgroundLayerConfig size mismatch");
static_assert(offsetof(BackgroundLayerConfig, Layer) == 0x10, "BackgroundLayerConfig.Layer offset mismatch");
static_assert(offsetof(BackgroundLayerConfig, Speed) == 0x14, "BackgroundLayerConfig.Speed offset mismatch");
static_assert(offsetof(BackgroundLayerConfig, IsRail) == 0x18, "BackgroundLayerConfig.IsRail offset mismatch");
static_assert(offsetof(BackgroundLayerConfig, PlacementConfig) == 0x20, "BackgroundLayerConfig.PlacementConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::LittleGame
