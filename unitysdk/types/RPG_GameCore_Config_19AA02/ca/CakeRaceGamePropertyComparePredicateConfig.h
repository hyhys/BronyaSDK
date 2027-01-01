#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBasePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRacePropertyCompare.h"

#define RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60C320)
#define RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F611520)
#define RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60C330)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceGamePropertyComparePredicateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19159u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Property = 0x18u;
    static constexpr ::std::size_t kField_Compare = 0x1Cu;
    static constexpr ::std::size_t kField_Value = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60C320u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F611520u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60C330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceGamePropertyComparePredicateConfig_TypeDefinitionIndex = 19159u;
#pragma pack(push, 1)
class CakeRaceGamePropertyComparePredicateConfig : public ::RPG::GameCore::CakeRaceBasePredicateConfig {
public:
    ::RPG::GameCore::CakeRaceProperty Property; // 0x18
    ::RPG::GameCore::CakeRacePropertyCompare Compare; // 0x1C
    ::System::Int32 Value; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60C320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F611520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60C330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceGamePropertyComparePredicateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEGAMEPROPERTYCOMPAREPREDICATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceGamePropertyComparePredicateConfig) == 0x28, "CakeRaceGamePropertyComparePredicateConfig size mismatch");
static_assert(offsetof(CakeRaceGamePropertyComparePredicateConfig, Property) == 0x18, "CakeRaceGamePropertyComparePredicateConfig.Property offset mismatch");
static_assert(offsetof(CakeRaceGamePropertyComparePredicateConfig, Compare) == 0x1C, "CakeRaceGamePropertyComparePredicateConfig.Compare offset mismatch");
static_assert(offsetof(CakeRaceGamePropertyComparePredicateConfig, Value) == 0x20, "CakeRaceGamePropertyComparePredicateConfig.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
