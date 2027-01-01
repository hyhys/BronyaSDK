#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPlayerResetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimPlayerResetSweepDirection.h"

#define RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7793E0)
#define RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7793A0)
#define RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7793F0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetPlayerResetModeAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19515u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Mode = 0x10u;
    static constexpr ::std::size_t kField_SweepDirection = 0x14u;
    static constexpr ::std::size_t kField_SweepXRatio = 0x18u;
    static constexpr ::std::size_t kField_SweepYOffset = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7793E0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7793A0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7793F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetPlayerResetModeAction_TypeDefinitionIndex = 19515u;
#pragma pack(push, 1)
class FiveDimSetPlayerResetModeAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::RPG::GameCore::FiveDimPlayerResetMode Mode; // 0x10
    ::RPG::GameCore::FiveDimPlayerResetSweepDirection SweepDirection; // 0x14
    ::System::Single SweepXRatio; // 0x18
    ::System::Single SweepYOffset; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7793E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerResetModeAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7793A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetPlayerResetModeAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerResetModeAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerResetModeAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7793F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetPlayerResetModeAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerResetModeAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPLAYERRESETMODEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetPlayerResetModeAction) == 0x20, "FiveDimSetPlayerResetModeAction size mismatch");
static_assert(offsetof(FiveDimSetPlayerResetModeAction, Mode) == 0x10, "FiveDimSetPlayerResetModeAction.Mode offset mismatch");
static_assert(offsetof(FiveDimSetPlayerResetModeAction, SweepDirection) == 0x14, "FiveDimSetPlayerResetModeAction.SweepDirection offset mismatch");
static_assert(offsetof(FiveDimSetPlayerResetModeAction, SweepXRatio) == 0x18, "FiveDimSetPlayerResetModeAction.SweepXRatio offset mismatch");
static_assert(offsetof(FiveDimSetPlayerResetModeAction, SweepYOffset) == 0x1C, "FiveDimSetPlayerResetModeAction.SweepYOffset offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
