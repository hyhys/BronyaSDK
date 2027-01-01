#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/CharacterMotionFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/st/STTaskConfig.h"

#define RPG_GAMECORE_ST_MAIN_PATROL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB3A1D0)
#define RPG_GAMECORE_ST_MAIN_PATROL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB3A190)
#define RPG_GAMECORE_ST_MAIN_PATROL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB3A1E0)

namespace RPG::GameCore {
namespace offsets {
struct ST_Main_Patrol_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21084u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MoveStance = 0x18u;
    static constexpr ::std::size_t kField_StanceUseVariable = 0x1Cu;
    static constexpr ::std::size_t kField_StanceVariableName = 0x20u;
    static constexpr ::std::size_t kField_SkipStartTurn = 0x28u;
    static constexpr ::std::size_t kField_WaitTimeOnWayPoint = 0x2Cu;
    static constexpr ::std::size_t kField_WaitTimeRandomRange = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB3A1D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB3A190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB3A1E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ST_Main_Patrol_TypeDefinitionIndex = 21084u;
#pragma pack(push, 1)
class ST_Main_Patrol : public ::RPG::GameCore::STTaskConfig {
public:
    ::RPG::GameCore::CharacterMotionFlag MoveStance; // 0x18
    ::System::Boolean StanceUseVariable; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::String* StanceVariableName; // 0x20
    ::System::Boolean SkipStartTurn; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single WaitTimeOnWayPoint; // 0x2C
    ::System::Single WaitTimeRandomRange; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB3A1D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PATROL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PATROL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Patrol**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB3A190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_Patrol** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PATROL_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Patrol**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PATROL_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Patrol*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB3A1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ST_Main_Patrol* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ST_MAIN_PATROL_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ST_Main_Patrol*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ST_MAIN_PATROL_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ST_Main_Patrol) == 0x38, "ST_Main_Patrol size mismatch");
static_assert(offsetof(ST_Main_Patrol, MoveStance) == 0x18, "ST_Main_Patrol.MoveStance offset mismatch");
static_assert(offsetof(ST_Main_Patrol, StanceUseVariable) == 0x1C, "ST_Main_Patrol.StanceUseVariable offset mismatch");
static_assert(offsetof(ST_Main_Patrol, StanceVariableName) == 0x20, "ST_Main_Patrol.StanceVariableName offset mismatch");
static_assert(offsetof(ST_Main_Patrol, SkipStartTurn) == 0x28, "ST_Main_Patrol.SkipStartTurn offset mismatch");
static_assert(offsetof(ST_Main_Patrol, WaitTimeOnWayPoint) == 0x2C, "ST_Main_Patrol.WaitTimeOnWayPoint offset mismatch");
static_assert(offsetof(ST_Main_Patrol, WaitTimeRandomRange) == 0x30, "ST_Main_Patrol.WaitTimeRandomRange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
