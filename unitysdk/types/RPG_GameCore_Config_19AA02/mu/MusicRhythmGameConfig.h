#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mc/MColor.h"

#define RPG_GAMECORE_MUSICRHYTHMGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F98FBA0)
#define RPG_GAMECORE_MUSICRHYTHMGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F98F910)

namespace RPG::GameCore {
namespace offsets {
struct MusicRhythmGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17728u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HintOffset = 0x10u;
    static constexpr ::std::size_t kField_CircleOffset = 0x14u;
    static constexpr ::std::size_t kField_MissileFlyTime = 0x18u;
    static constexpr ::std::size_t kField_AdjustInputTime = 0x1Cu;
    static constexpr ::std::size_t kField_AdjustTimeline = 0x20u;
    static constexpr ::std::size_t kField_TVOnColor = 0x28u;
    static constexpr ::std::size_t kField_TVOffColor = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F98FBA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F98F910u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MusicRhythmGameConfig_TypeDefinitionIndex = 17728u;
#pragma pack(push, 1)
class MusicRhythmGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single HintOffset; // 0x10
    ::System::Single CircleOffset; // 0x14
    ::System::Single MissileFlyTime; // 0x18
    ::System::Single AdjustInputTime; // 0x1C
    ::System::String* AdjustTimeline; // 0x20
    ::RPG::MColor TVOnColor; // 0x28
    ::RPG::MColor TVOffColor; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F98FBA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F98F910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::MusicRhythmGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MUSICRHYTHMGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MusicRhythmGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MUSICRHYTHMGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MusicRhythmGameConfig) == 0x48, "MusicRhythmGameConfig size mismatch");
static_assert(offsetof(MusicRhythmGameConfig, HintOffset) == 0x10, "MusicRhythmGameConfig.HintOffset offset mismatch");
static_assert(offsetof(MusicRhythmGameConfig, CircleOffset) == 0x14, "MusicRhythmGameConfig.CircleOffset offset mismatch");
static_assert(offsetof(MusicRhythmGameConfig, MissileFlyTime) == 0x18, "MusicRhythmGameConfig.MissileFlyTime offset mismatch");
static_assert(offsetof(MusicRhythmGameConfig, AdjustInputTime) == 0x1C, "MusicRhythmGameConfig.AdjustInputTime offset mismatch");
static_assert(offsetof(MusicRhythmGameConfig, AdjustTimeline) == 0x20, "MusicRhythmGameConfig.AdjustTimeline offset mismatch");
static_assert(offsetof(MusicRhythmGameConfig, TVOnColor) == 0x28, "MusicRhythmGameConfig.TVOnColor offset mismatch");
static_assert(offsetof(MusicRhythmGameConfig, TVOffColor) == 0x38, "MusicRhythmGameConfig.TVOffColor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
