#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63BF20)
#define RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63BEF0)
#define RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63BF30)

namespace RPG::GameCore {
namespace offsets {
struct CheckRandomChanceAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16038u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Chance = 0x10u;
    static constexpr ::std::size_t kField_SuccessScore = 0x18u;
    static constexpr ::std::size_t kField_FailScore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63BF20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63BEF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63BF30u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckRandomChanceAxis_TypeDefinitionIndex = 16038u;
#pragma pack(push, 1)
class CheckRandomChanceAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::RPG::GameCore::FixPoint Chance; // 0x10
    ::RPG::GameCore::FixPoint SuccessScore; // 0x18
    ::RPG::GameCore::FixPoint FailScore; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63BF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckRandomChanceAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckRandomChanceAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckRandomChanceAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckRandomChanceAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63BF30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckRandomChanceAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckRandomChanceAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKRANDOMCHANCEAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckRandomChanceAxis) == 0x28, "CheckRandomChanceAxis size mismatch");
static_assert(offsetof(CheckRandomChanceAxis, Chance) == 0x10, "CheckRandomChanceAxis.Chance offset mismatch");
static_assert(offsetof(CheckRandomChanceAxis, SuccessScore) == 0x18, "CheckRandomChanceAxis.SuccessScore offset mismatch");
static_assert(offsetof(CheckRandomChanceAxis, FailScore) == 0x20, "CheckRandomChanceAxis.FailScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
