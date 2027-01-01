#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHENLINGAIINTERESTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F63D4F0)
#define RPG_GAMECORE_CHENLINGAIINTERESTCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F63D3A0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingAIInterestConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16223u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetInterestWeight = 0x10u;
    static constexpr ::std::size_t kField_BypassInterestWeight = 0x14u;
    static constexpr ::std::size_t kField_BattlefieldCenterInterestWeight = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F63D4F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F63D3A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingAIInterestConfig_TypeDefinitionIndex = 16223u;
#pragma pack(push, 1)
class ChenLingAIInterestConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single TargetInterestWeight; // 0x10
    ::System::Single BypassInterestWeight; // 0x14
    ::System::Single BattlefieldCenterInterestWeight; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F63D4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGAIINTERESTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGAIINTERESTCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAIInterestConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F63D3A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingAIInterestConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGAIINTERESTCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingAIInterestConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGAIINTERESTCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingAIInterestConfig) == 0x20, "ChenLingAIInterestConfig size mismatch");
static_assert(offsetof(ChenLingAIInterestConfig, TargetInterestWeight) == 0x10, "ChenLingAIInterestConfig.TargetInterestWeight offset mismatch");
static_assert(offsetof(ChenLingAIInterestConfig, BypassInterestWeight) == 0x14, "ChenLingAIInterestConfig.BypassInterestWeight offset mismatch");
static_assert(offsetof(ChenLingAIInterestConfig, BattlefieldCenterInterestWeight) == 0x18, "ChenLingAIInterestConfig.BattlefieldCenterInterestWeight offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
