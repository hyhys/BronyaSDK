#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F89FAB0)
#define RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F89F930)

namespace RPG::GameCore {
namespace offsets {
struct LevelMinimapLayerSpriteConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18005u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FSVName = 0x10u;
    static constexpr ::std::size_t kField_FSVValue = 0x18u;
    static constexpr ::std::size_t kField_SpritePath = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F89FAB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F89F930u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LevelMinimapLayerSpriteConfig_TypeDefinitionIndex = 18005u;
#pragma pack(push, 1)
class LevelMinimapLayerSpriteConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* FSVName; // 0x10
    ::System::Int16 FSVValue; // 0x18
    ::std::uint8_t _pad_0x1A[0x6];
    ::System::String* SpritePath; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F89FAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapLayerSpriteConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F89F930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LevelMinimapLayerSpriteConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LevelMinimapLayerSpriteConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LEVELMINIMAPLAYERSPRITECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LevelMinimapLayerSpriteConfig) == 0x28, "LevelMinimapLayerSpriteConfig size mismatch");
static_assert(offsetof(LevelMinimapLayerSpriteConfig, FSVName) == 0x10, "LevelMinimapLayerSpriteConfig.FSVName offset mismatch");
static_assert(offsetof(LevelMinimapLayerSpriteConfig, FSVValue) == 0x18, "LevelMinimapLayerSpriteConfig.FSVValue offset mismatch");
static_assert(offsetof(LevelMinimapLayerSpriteConfig, SpritePath) == 0x20, "LevelMinimapLayerSpriteConfig.SpritePath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
