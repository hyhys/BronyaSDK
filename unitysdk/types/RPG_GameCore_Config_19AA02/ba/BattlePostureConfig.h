#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattlePostureType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEPOSTURECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F524720)
#define RPG_GAMECORE_BATTLEPOSTURECONFIG_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F5244E0)

namespace RPG::GameCore {
namespace offsets {
struct BattlePostureConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18405u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PostureType = 0x10u;
    static constexpr ::std::size_t kField_FadeInAnimClipName = 0x18u;
    static constexpr ::std::size_t kField_FadeInDuration = 0x20u;
    static constexpr ::std::size_t kField_IdleAnimClipName = 0x28u;
    static constexpr ::std::size_t kField_FadeOutAnimClipName = 0x30u;
    static constexpr ::std::size_t kField_FadeOutDuration = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F524720u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F5244E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattlePostureConfig_TypeDefinitionIndex = 18405u;
#pragma pack(push, 1)
class BattlePostureConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BattlePostureType PostureType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* FadeInAnimClipName; // 0x18
    ::System::Single FadeInDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* IdleAnimClipName; // 0x28
    ::System::String* FadeOutAnimClipName; // 0x30
    ::System::Single FadeOutDuration; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F524720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPOSTURECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPOSTURECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePostureConfig**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F5244E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattlePostureConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEPOSTURECONFIG_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattlePostureConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEPOSTURECONFIG_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattlePostureConfig) == 0x40, "BattlePostureConfig size mismatch");
static_assert(offsetof(BattlePostureConfig, PostureType) == 0x10, "BattlePostureConfig.PostureType offset mismatch");
static_assert(offsetof(BattlePostureConfig, FadeInAnimClipName) == 0x18, "BattlePostureConfig.FadeInAnimClipName offset mismatch");
static_assert(offsetof(BattlePostureConfig, FadeInDuration) == 0x20, "BattlePostureConfig.FadeInDuration offset mismatch");
static_assert(offsetof(BattlePostureConfig, IdleAnimClipName) == 0x28, "BattlePostureConfig.IdleAnimClipName offset mismatch");
static_assert(offsetof(BattlePostureConfig, FadeOutAnimClipName) == 0x30, "BattlePostureConfig.FadeOutAnimClipName offset mismatch");
static_assert(offsetof(BattlePostureConfig, FadeOutDuration) == 0x38, "BattlePostureConfig.FadeOutDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
