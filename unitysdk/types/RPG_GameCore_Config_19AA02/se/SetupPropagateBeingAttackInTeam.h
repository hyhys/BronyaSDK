#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"

#define RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB874F0)
#define RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB874C0)
#define RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB87500)

namespace RPG::GameCore {
namespace offsets {
struct SetupPropagateBeingAttackInTeam_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24291u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Team = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB874F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB874C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB87500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetupPropagateBeingAttackInTeam_TypeDefinitionIndex = 24291u;
#pragma pack(push, 1)
class SetupPropagateBeingAttackInTeam : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TeamType Team; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB874F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropagateBeingAttackInTeam**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB874C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupPropagateBeingAttackInTeam** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropagateBeingAttackInTeam**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropagateBeingAttackInTeam*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB87500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetupPropagateBeingAttackInTeam* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetupPropagateBeingAttackInTeam*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETUPPROPAGATEBEINGATTACKINTEAM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetupPropagateBeingAttackInTeam) == 0x20, "SetupPropagateBeingAttackInTeam size mismatch");
static_assert(offsetof(SetupPropagateBeingAttackInTeam, Team) == 0x18, "SetupPropagateBeingAttackInTeam.Team offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
