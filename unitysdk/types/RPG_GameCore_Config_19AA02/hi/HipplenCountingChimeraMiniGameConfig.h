#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_HIPPLENCOUNTINGCHIMERAMINIGAMECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F858530)
#define RPG_GAMECORE_HIPPLENCOUNTINGCHIMERAMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8581E0)

namespace RPG::GameCore {
namespace offsets {
struct HipplenCountingChimeraMiniGameConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17577u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TimelinePath = 0x10u;
    static constexpr ::std::size_t kField_ChimeraWaveList = 0x18u;
    static constexpr ::std::size_t kField_QuizChimeraID = 0x20u;
    static constexpr ::std::size_t kField_InCorrectAnswers = 0x28u;
    static constexpr ::std::size_t kField_OnInit = 0x30u;
    static constexpr ::std::size_t kField_OnStart = 0x38u;
    static constexpr ::std::size_t kField_AtmosphereConfig = 0x40u;
    static constexpr ::std::size_t kField_LoadCharacterList = 0x48u;
    static constexpr ::std::size_t kField_OnFinish = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F858530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8581E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HipplenCountingChimeraMiniGameConfig_TypeDefinitionIndex = 17577u;
#pragma pack(push, 1)
class HipplenCountingChimeraMiniGameConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TimelinePath; // 0x10
    ::Il2CppArray<::RPG::GameCore::HipplenChimeraWaveConfig*>* ChimeraWaveList; // 0x18
    ::System::UInt32 QuizChimeraID; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::Il2CppArray<::System::Int32>* InCorrectAnswers; // 0x28
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnInit; // 0x30
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnStart; // 0x38
    ::RPG::GameCore::HipplenGameAtmosphereConfig* AtmosphereConfig; // 0x40
    ::Il2CppArray<::RPG::GameCore::HipplenMiniGameLoadCharacter*>* LoadCharacterList; // 0x48
    ::Il2CppArray<::RPG::GameCore::TaskConfig*>* OnFinish; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F858530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENCOUNTINGCHIMERAMINIGAMECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENCOUNTINGCHIMERAMINIGAMECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenCountingChimeraMiniGameConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8581E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::HipplenCountingChimeraMiniGameConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_HIPPLENCOUNTINGCHIMERAMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::HipplenCountingChimeraMiniGameConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_HIPPLENCOUNTINGCHIMERAMINIGAMECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HipplenCountingChimeraMiniGameConfig) == 0x58, "HipplenCountingChimeraMiniGameConfig size mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, TimelinePath) == 0x10, "HipplenCountingChimeraMiniGameConfig.TimelinePath offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, ChimeraWaveList) == 0x18, "HipplenCountingChimeraMiniGameConfig.ChimeraWaveList offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, QuizChimeraID) == 0x20, "HipplenCountingChimeraMiniGameConfig.QuizChimeraID offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, InCorrectAnswers) == 0x28, "HipplenCountingChimeraMiniGameConfig.InCorrectAnswers offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, OnInit) == 0x30, "HipplenCountingChimeraMiniGameConfig.OnInit offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, OnStart) == 0x38, "HipplenCountingChimeraMiniGameConfig.OnStart offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, AtmosphereConfig) == 0x40, "HipplenCountingChimeraMiniGameConfig.AtmosphereConfig offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, LoadCharacterList) == 0x48, "HipplenCountingChimeraMiniGameConfig.LoadCharacterList offset mismatch");
static_assert(offsetof(HipplenCountingChimeraMiniGameConfig, OnFinish) == 0x50, "HipplenCountingChimeraMiniGameConfig.OnFinish offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
