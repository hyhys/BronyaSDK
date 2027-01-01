#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBasePredicateConfig.h"

#define RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60BE40)
#define RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60F190)
#define RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60BE50)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceCheckAndSaveTargetsPredicateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19162u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Selector = 0x18u;
    static constexpr ::std::size_t kField_IsSave = 0x20u;
    static constexpr ::std::size_t kField_GreaterThanNums = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60BE40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60F190u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60BE50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceCheckAndSaveTargetsPredicateConfig_TypeDefinitionIndex = 19162u;
#pragma pack(push, 1)
class CakeRaceCheckAndSaveTargetsPredicateConfig : public ::RPG::GameCore::CakeRaceBasePredicateConfig {
public:
    ::RPG::GameCore::CakeRaceBaseTargetSelectorConfig* Selector; // 0x18
    ::System::Boolean IsSave; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::UInt32 GreaterThanNums; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60BE40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60F190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60BE50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceCheckAndSaveTargetsPredicateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACECHECKANDSAVETARGETSPREDICATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceCheckAndSaveTargetsPredicateConfig) == 0x28, "CakeRaceCheckAndSaveTargetsPredicateConfig size mismatch");
static_assert(offsetof(CakeRaceCheckAndSaveTargetsPredicateConfig, Selector) == 0x18, "CakeRaceCheckAndSaveTargetsPredicateConfig.Selector offset mismatch");
static_assert(offsetof(CakeRaceCheckAndSaveTargetsPredicateConfig, IsSave) == 0x20, "CakeRaceCheckAndSaveTargetsPredicateConfig.IsSave offset mismatch");
static_assert(offsetof(CakeRaceCheckAndSaveTargetsPredicateConfig, GreaterThanNums) == 0x24, "CakeRaceCheckAndSaveTargetsPredicateConfig.GreaterThanNums offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
