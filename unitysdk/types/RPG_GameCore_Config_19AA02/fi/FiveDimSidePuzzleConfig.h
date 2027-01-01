#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMSIDEPUZZLECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F77AEF0)
#define RPG_GAMECORE_FIVEDIMSIDEPUZZLECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F77AD50)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSidePuzzleConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19342u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PuzzleStateLevelVar = 0x10u;
    static constexpr ::std::size_t kField_SkillIconNode = 0x18u;
    static constexpr ::std::size_t kField_PuzzleIconNode = 0x20u;
    static constexpr ::std::size_t kField_ChestIconNode = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F77AEF0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F77AD50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSidePuzzleConfig_TypeDefinitionIndex = 19342u;
#pragma pack(push, 1)
class FiveDimSidePuzzleConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::LittleGameDynamicVar* PuzzleStateLevelVar; // 0x10
    ::System::String* SkillIconNode; // 0x18
    ::System::String* PuzzleIconNode; // 0x20
    ::System::String* ChestIconNode; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F77AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIDEPUZZLECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIDEPUZZLECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSidePuzzleConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F77AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSidePuzzleConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSIDEPUZZLECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSidePuzzleConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSIDEPUZZLECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSidePuzzleConfig) == 0x30, "FiveDimSidePuzzleConfig size mismatch");
static_assert(offsetof(FiveDimSidePuzzleConfig, PuzzleStateLevelVar) == 0x10, "FiveDimSidePuzzleConfig.PuzzleStateLevelVar offset mismatch");
static_assert(offsetof(FiveDimSidePuzzleConfig, SkillIconNode) == 0x18, "FiveDimSidePuzzleConfig.SkillIconNode offset mismatch");
static_assert(offsetof(FiveDimSidePuzzleConfig, PuzzleIconNode) == 0x20, "FiveDimSidePuzzleConfig.PuzzleIconNode offset mismatch");
static_assert(offsetof(FiveDimSidePuzzleConfig, ChestIconNode) == 0x28, "FiveDimSidePuzzleConfig.ChestIconNode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
