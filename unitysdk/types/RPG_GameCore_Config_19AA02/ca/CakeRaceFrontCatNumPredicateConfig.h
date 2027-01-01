#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ca/CakeRaceBasePredicateConfig.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/CompareType.h"

#define RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F60C1B0)
#define RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6104E0)
#define RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F60C1C0)

namespace RPG::GameCore {
namespace offsets {
struct CakeRaceFrontCatNumPredicateConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19163u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Num = 0x18u;
    static constexpr ::std::size_t kField_CompareType = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F60C1B0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6104E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F60C1C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CakeRaceFrontCatNumPredicateConfig_TypeDefinitionIndex = 19163u;
#pragma pack(push, 1)
class CakeRaceFrontCatNumPredicateConfig : public ::RPG::GameCore::CakeRaceBasePredicateConfig {
public:
    ::System::UInt32 Num; // 0x18
    ::RPG::GameCore::CompareType CompareType; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F60C1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFrontCatNumPredicateConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6104E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceFrontCatNumPredicateConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFrontCatNumPredicateConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFrontCatNumPredicateConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F60C1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CakeRaceFrontCatNumPredicateConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CakeRaceFrontCatNumPredicateConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CAKERACEFRONTCATNUMPREDICATECONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CakeRaceFrontCatNumPredicateConfig) == 0x20, "CakeRaceFrontCatNumPredicateConfig size mismatch");
static_assert(offsetof(CakeRaceFrontCatNumPredicateConfig, Num) == 0x18, "CakeRaceFrontCatNumPredicateConfig.Num offset mismatch");
static_assert(offsetof(CakeRaceFrontCatNumPredicateConfig, CompareType) == 0x1C, "CakeRaceFrontCatNumPredicateConfig.CompareType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
