#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CEED0)
#define RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CEE70)
#define RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CEF10)

namespace RPG::GameCore {
namespace offsets {
struct DeployPuzzleFadeout_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23020u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_LineFadeoutDuration = 0x20u;
    static constexpr ::std::size_t kField_StoneFadeoutTrigger = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CEED0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CEE70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CEF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeployPuzzleFadeout_TypeDefinitionIndex = 23020u;
#pragma pack(push, 1)
class DeployPuzzleFadeout : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Single LineFadeoutDuration; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::System::String* StoneFadeoutTrigger; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CEED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleFadeout**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CEE70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeployPuzzleFadeout** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleFadeout**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleFadeout*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CEF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeployPuzzleFadeout* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeployPuzzleFadeout*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEPLOYPUZZLEFADEOUT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeployPuzzleFadeout) == 0x30, "DeployPuzzleFadeout size mismatch");
static_assert(offsetof(DeployPuzzleFadeout, TargetType) == 0x18, "DeployPuzzleFadeout.TargetType offset mismatch");
static_assert(offsetof(DeployPuzzleFadeout, LineFadeoutDuration) == 0x20, "DeployPuzzleFadeout.LineFadeoutDuration offset mismatch");
static_assert(offsetof(DeployPuzzleFadeout, StoneFadeoutTrigger) == 0x28, "DeployPuzzleFadeout.StoneFadeoutTrigger offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
