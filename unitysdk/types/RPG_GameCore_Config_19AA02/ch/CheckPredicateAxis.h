#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ConsiderationAxisConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_CHECKPREDICATEAXIS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63BD30)
#define RPG_GAMECORE_CHECKPREDICATEAXIS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63BD00)
#define RPG_GAMECORE_CHECKPREDICATEAXIS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F63BD40)

namespace RPG::GameCore {
namespace offsets {
struct CheckPredicateAxis_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16040u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Predicate = 0x10u;
    static constexpr ::std::size_t kField_SuccessScore = 0x18u;
    static constexpr ::std::size_t kField_FailScore = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63BD30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63BD00u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F63BD40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CheckPredicateAxis_TypeDefinitionIndex = 16040u;
#pragma pack(push, 1)
class CheckPredicateAxis : public ::RPG::GameCore::ConsiderationAxisConfig {
public:
    ::RPG::GameCore::PredicateConfig* Predicate; // 0x10
    ::RPG::GameCore::FixPoint SuccessScore; // 0x18
    ::RPG::GameCore::FixPoint FailScore; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63BD30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKPREDICATEAXIS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKPREDICATEAXIS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckPredicateAxis**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63BD00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckPredicateAxis** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKPREDICATEAXIS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckPredicateAxis**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKPREDICATEAXIS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckPredicateAxis*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F63BD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CheckPredicateAxis* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHECKPREDICATEAXIS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CheckPredicateAxis*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHECKPREDICATEAXIS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CheckPredicateAxis) == 0x28, "CheckPredicateAxis size mismatch");
static_assert(offsetof(CheckPredicateAxis, Predicate) == 0x10, "CheckPredicateAxis.Predicate offset mismatch");
static_assert(offsetof(CheckPredicateAxis, SuccessScore) == 0x18, "CheckPredicateAxis.SuccessScore offset mismatch");
static_assert(offsetof(CheckPredicateAxis, FailScore) == 0x20, "CheckPredicateAxis.FailScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
