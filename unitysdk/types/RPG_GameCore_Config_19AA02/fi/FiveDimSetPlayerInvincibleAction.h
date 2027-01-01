#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fi/FiveDimBaseEventAction.h"

#define RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7791D0)
#define RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F779190)
#define RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F7791E0)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimSetPlayerInvincibleAction_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19489u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Enable = 0x10u;
    static constexpr ::std::size_t kField_Duration = 0x14u;
    static constexpr ::std::size_t kField_OverrideMaxSpeedMultiplier = 0x18u;
    static constexpr ::std::size_t kField_MaxSpeedMultiplier = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7791D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F779190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F7791E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimSetPlayerInvincibleAction_TypeDefinitionIndex = 19489u;
#pragma pack(push, 1)
class FiveDimSetPlayerInvincibleAction : public ::RPG::GameCore::FiveDimBaseEventAction {
public:
    ::System::Boolean Enable; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Duration; // 0x14
    ::System::Boolean OverrideMaxSpeedMultiplier; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::Single MaxSpeedMultiplier; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7791D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerInvincibleAction**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F779190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetPlayerInvincibleAction** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerInvincibleAction**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerInvincibleAction*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F7791E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimSetPlayerInvincibleAction* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimSetPlayerInvincibleAction*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMSETPLAYERINVINCIBLEACTION_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimSetPlayerInvincibleAction) == 0x20, "FiveDimSetPlayerInvincibleAction size mismatch");
static_assert(offsetof(FiveDimSetPlayerInvincibleAction, Enable) == 0x10, "FiveDimSetPlayerInvincibleAction.Enable offset mismatch");
static_assert(offsetof(FiveDimSetPlayerInvincibleAction, Duration) == 0x14, "FiveDimSetPlayerInvincibleAction.Duration offset mismatch");
static_assert(offsetof(FiveDimSetPlayerInvincibleAction, OverrideMaxSpeedMultiplier) == 0x18, "FiveDimSetPlayerInvincibleAction.OverrideMaxSpeedMultiplier offset mismatch");
static_assert(offsetof(FiveDimSetPlayerInvincibleAction, MaxSpeedMultiplier) == 0x1C, "FiveDimSetPlayerInvincibleAction.MaxSpeedMultiplier offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
