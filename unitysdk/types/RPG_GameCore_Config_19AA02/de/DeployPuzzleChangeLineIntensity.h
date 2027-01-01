#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CEC40)
#define RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CEBE0)
#define RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CEC70)

namespace RPG::GameCore {
namespace offsets {
struct DeployPuzzleChangeLineIntensity_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23021u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_LineFadeoutDuration = 0x20u;
    static constexpr ::std::size_t kField_TargetIntensity = 0x24u;
    static constexpr ::std::size_t kField_IsHintLine = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CEC40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CEBE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CEC70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleChangeLineIntensity_TypeDefinitionIndex = 23021u;
#pragma pack(push, 1)
class DeployPuzzleChangeLineIntensity : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single LineFadeoutDuration; // 0x20
    ::System::Single TargetIntensity; // 0x24
    ::System::Boolean IsHintLine; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CEC40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleChangeLineIntensity**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CEBE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeployPuzzleChangeLineIntensity** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleChangeLineIntensity**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleChangeLineIntensity*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CEC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeployPuzzleChangeLineIntensity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleChangeLineIntensity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLOYPUZZLECHANGELINEINTENSITY_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleChangeLineIntensity) == 0x30, "DeployPuzzleChangeLineIntensity size mismatch");
static_assert(offsetof(DeployPuzzleChangeLineIntensity, TargetType) == 0x18, "DeployPuzzleChangeLineIntensity.TargetType offset mismatch");
static_assert(offsetof(DeployPuzzleChangeLineIntensity, LineFadeoutDuration) == 0x20, "DeployPuzzleChangeLineIntensity.LineFadeoutDuration offset mismatch");
static_assert(offsetof(DeployPuzzleChangeLineIntensity, TargetIntensity) == 0x24, "DeployPuzzleChangeLineIntensity.TargetIntensity offset mismatch");
static_assert(offsetof(DeployPuzzleChangeLineIntensity, IsHintLine) == 0x28, "DeployPuzzleChangeLineIntensity.IsHintLine offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
