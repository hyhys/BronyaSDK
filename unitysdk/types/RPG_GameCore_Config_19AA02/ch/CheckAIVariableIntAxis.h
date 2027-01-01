#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63AA50)
#define RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63AA20)
#define RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63AA60)

namespace RPG::GameCore {
namespace offsets {
struct CheckAIVariableIntAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16039u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_VarName = 0x10u;
    static constexpr ::std::size_t kField_EquationType = 0x18u;
    static constexpr ::std::size_t kField_TargetValue = 0x1Cu;
    static constexpr ::std::size_t kField_CheckScore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63AA50u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63AA20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63AA60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckAIVariableIntAxis_TypeDefinitionIndex = 16039u;
#pragma pack(push, 1)
class CheckAIVariableIntAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::System::String* VarName; // 0x10
    ::RPG::GameCore::CompareType EquationType; // 0x18
    ::System::Int32 TargetValue; // 0x1C
    ::RPG::GameCore::FixPoint CheckScore; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63AA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckAIVariableIntAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63AA20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckAIVariableIntAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckAIVariableIntAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckAIVariableIntAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63AA60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckAIVariableIntAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckAIVariableIntAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKAIVARIABLEINTAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckAIVariableIntAxis) == 0x28, "CheckAIVariableIntAxis size mismatch");
static_assert(offsetof(CheckAIVariableIntAxis, VarName) == 0x10, "CheckAIVariableIntAxis.VarName offset mismatch");
static_assert(offsetof(CheckAIVariableIntAxis, EquationType) == 0x18, "CheckAIVariableIntAxis.EquationType offset mismatch");
static_assert(offsetof(CheckAIVariableIntAxis, TargetValue) == 0x1C, "CheckAIVariableIntAxis.TargetValue offset mismatch");
static_assert(offsetof(CheckAIVariableIntAxis, CheckScore) == 0x20, "CheckAIVariableIntAxis.CheckScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
