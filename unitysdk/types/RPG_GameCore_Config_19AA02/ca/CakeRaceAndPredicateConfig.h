#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBasePredicateConfig.h"

#define RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60B7D0)
#define RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F60B780)
#define RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60B7E0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceAndPredicateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19155u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Predicates = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60B7D0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F60B780u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60B7E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceAndPredicateConfig_TypeDefinitionIndex = 19155u;
#pragma pack(push, 1)
class CakeRaceAndPredicateConfig : public ::RPG::GameCore::CakeRaceBasePredicateConfig {
public:
    ::Il2CppArray<::RPG::GameCore::CakeRaceBasePredicateConfig*>* Predicates; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60B7D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAndPredicateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F60B780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceAndPredicateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAndPredicateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAndPredicateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60B7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceAndPredicateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceAndPredicateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEANDPREDICATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceAndPredicateConfig) == 0x20, "CakeRaceAndPredicateConfig size mismatch");
static_assert(offsetof(CakeRaceAndPredicateConfig, Predicates) == 0x18, "CakeRaceAndPredicateConfig.Predicates offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
