#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63C9D0)
#define RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63C990)
#define RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63C9E0)

namespace RPG::GameCore {
namespace offsets {
struct CheckTeamEntityNumberAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16037u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x10u;
    static constexpr ::std::size_t kField_TargetCharacterID = 0x14u;
    static constexpr ::std::size_t kField_EquationType = 0x18u;
    static constexpr ::std::size_t kField_TargetNumber = 0x20u;
    static constexpr ::std::size_t kField_CheckScore = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63C9D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63C990u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63C9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckTeamEntityNumberAxis_TypeDefinitionIndex = 16037u;
#pragma pack(push, 1)
class CheckTeamEntityNumberAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::RPG::GameCore::TeamType TargetType; // 0x10
    ::System::Int32 TargetCharacterID; // 0x14
    ::RPG::GameCore::CompareType EquationType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint TargetNumber; // 0x20
    ::RPG::GameCore::FixPoint CheckScore; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63C9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTeamEntityNumberAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63C990u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckTeamEntityNumberAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTeamEntityNumberAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTeamEntityNumberAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63C9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckTeamEntityNumberAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckTeamEntityNumberAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKTEAMENTITYNUMBERAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckTeamEntityNumberAxis) == 0x30, "CheckTeamEntityNumberAxis size mismatch");
static_assert(offsetof(CheckTeamEntityNumberAxis, TargetType) == 0x10, "CheckTeamEntityNumberAxis.TargetType offset mismatch");
static_assert(offsetof(CheckTeamEntityNumberAxis, TargetCharacterID) == 0x14, "CheckTeamEntityNumberAxis.TargetCharacterID offset mismatch");
static_assert(offsetof(CheckTeamEntityNumberAxis, EquationType) == 0x18, "CheckTeamEntityNumberAxis.EquationType offset mismatch");
static_assert(offsetof(CheckTeamEntityNumberAxis, TargetNumber) == 0x20, "CheckTeamEntityNumberAxis.TargetNumber offset mismatch");
static_assert(offsetof(CheckTeamEntityNumberAxis, CheckScore) == 0x28, "CheckTeamEntityNumberAxis.CheckScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
