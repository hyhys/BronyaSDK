#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERCHANGEPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F62AD90)
#define RPG_GAMECORE_CHARACTERCHANGEPHASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F62AD50)
#define RPG_GAMECORE_CHARACTERCHANGEPHASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F62ADA0)

namespace RPG::GameCore {
namespace offsets {
struct CharacterChangePhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23536u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_OnlyAlive = 0x20u;
    static constexpr ::std::size_t kField_PhaseName = 0x28u;
    static constexpr ::std::size_t kField_PhaseAnimConfig = 0x30u;
    static constexpr ::std::size_t kField_RevertToDefault = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F62AD90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F62AD50u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F62ADA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterChangePhase_TypeDefinitionIndex = 23536u;
#pragma pack(push, 1)
class CharacterChangePhase : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::System::Boolean OnlyAlive; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::System::String* PhaseName; // 0x28
    ::RPG::GameCore::CharacterPhaseAnimConfig* PhaseAnimConfig; // 0x30
    ::System::Boolean RevertToDefault; // 0x38
    ::std::uint8_t _tail_pad_0x39[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F62AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCHANGEPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCHANGEPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterChangePhase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F62AD50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterChangePhase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCHANGEPHASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterChangePhase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCHANGEPHASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterChangePhase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F62ADA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterChangePhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERCHANGEPHASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterChangePhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERCHANGEPHASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterChangePhase) == 0x40, "CharacterChangePhase size mismatch");
static_assert(offsetof(CharacterChangePhase, TargetType) == 0x18, "CharacterChangePhase.TargetType offset mismatch");
static_assert(offsetof(CharacterChangePhase, OnlyAlive) == 0x20, "CharacterChangePhase.OnlyAlive offset mismatch");
static_assert(offsetof(CharacterChangePhase, PhaseName) == 0x28, "CharacterChangePhase.PhaseName offset mismatch");
static_assert(offsetof(CharacterChangePhase, PhaseAnimConfig) == 0x30, "CharacterChangePhase.PhaseAnimConfig offset mismatch");
static_assert(offsetof(CharacterChangePhase, RevertToDefault) == 0x38, "CharacterChangePhase.RevertToDefault offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
