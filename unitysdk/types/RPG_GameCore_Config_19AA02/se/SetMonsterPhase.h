#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumberSetMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMONSTERPHASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB75C90)
#define RPG_GAMECORE_SETMONSTERPHASE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB75C20)
#define RPG_GAMECORE_SETMONSTERPHASE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB75CE0)

namespace RPG::GameCore {
namespace offsets {
struct SetMonsterPhase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23800u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_SetMode = 0x20u;
    static constexpr ::std::size_t kField_PhaseNum = 0x24u;
    static constexpr ::std::size_t kField_ApplyOverrideConfig = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB75C90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB75C20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB75CE0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetMonsterPhase_TypeDefinitionIndex = 23800u;
#pragma pack(push, 1)
class SetMonsterPhase : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::NumberSetMode SetMode; // 0x20
    ::System::UInt32 PhaseNum; // 0x24
    ::System::Boolean ApplyOverrideConfig; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB75C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERPHASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERPHASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterPhase**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB75C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterPhase** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERPHASE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterPhase**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERPHASE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterPhase*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB75CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetMonsterPhase* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMONSTERPHASE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetMonsterPhase*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMONSTERPHASE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetMonsterPhase) == 0x30, "SetMonsterPhase size mismatch");
static_assert(offsetof(SetMonsterPhase, TargetType) == 0x18, "SetMonsterPhase.TargetType offset mismatch");
static_assert(offsetof(SetMonsterPhase, SetMode) == 0x20, "SetMonsterPhase.SetMode offset mismatch");
static_assert(offsetof(SetMonsterPhase, PhaseNum) == 0x24, "SetMonsterPhase.PhaseNum offset mismatch");
static_assert(offsetof(SetMonsterPhase, ApplyOverrideConfig) == 0x28, "SetMonsterPhase.ApplyOverrideConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
