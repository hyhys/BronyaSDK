#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"

#define RPG_GAMECORE_CHIMERABATTLERUNOUT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F657150)
#define RPG_GAMECORE_CHIMERABATTLERUNOUT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F658110)
#define RPG_GAMECORE_CHIMERABATTLERUNOUT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F657160)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraBattleRunOut_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16407u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Targets = 0x18u;
    static constexpr ::std::size_t kField_TurnTime = 0x20u;
    static constexpr ::std::size_t kField_RunTimeParam = 0x24u;
    static constexpr ::std::size_t kField_TurnAngle = 0x28u;
    static constexpr ::std::size_t kField_TurnRatio = 0x2Cu;
    static constexpr ::std::size_t kField_SpeedParam = 0x30u;
    static constexpr ::std::size_t kField_Interval = 0x34u;
    static constexpr ::std::size_t kField_FillPositionTime = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F657150u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F658110u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F657160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraBattleRunOut_TypeDefinitionIndex = 16407u;
#pragma pack(push, 1)
class ChimeraBattleRunOut : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::Il2CppArray<::RPG::GameCore::ChimeraBattleTargetEvaluator*>* Targets; // 0x18
    ::System::Single TurnTime; // 0x20
    ::System::Single RunTimeParam; // 0x24
    ::System::Single TurnAngle; // 0x28
    ::System::Single TurnRatio; // 0x2C
    ::System::Single SpeedParam; // 0x30
    ::System::Single Interval; // 0x34
    ::System::Single FillPositionTime; // 0x38
    ::std::uint8_t _tail_pad_0x3C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F657150u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLERUNOUT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLERUNOUT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleRunOut**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F658110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleRunOut** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLERUNOUT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleRunOut**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLERUNOUT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleRunOut*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F657160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraBattleRunOut* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERABATTLERUNOUT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraBattleRunOut*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERABATTLERUNOUT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraBattleRunOut) == 0x40, "ChimeraBattleRunOut size mismatch");
static_assert(offsetof(ChimeraBattleRunOut, Targets) == 0x18, "ChimeraBattleRunOut.Targets offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, TurnTime) == 0x20, "ChimeraBattleRunOut.TurnTime offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, RunTimeParam) == 0x24, "ChimeraBattleRunOut.RunTimeParam offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, TurnAngle) == 0x28, "ChimeraBattleRunOut.TurnAngle offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, TurnRatio) == 0x2C, "ChimeraBattleRunOut.TurnRatio offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, SpeedParam) == 0x30, "ChimeraBattleRunOut.SpeedParam offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, Interval) == 0x34, "ChimeraBattleRunOut.Interval offset mismatch");
static_assert(offsetof(ChimeraBattleRunOut, FillPositionTime) == 0x38, "ChimeraBattleRunOut.FillPositionTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
