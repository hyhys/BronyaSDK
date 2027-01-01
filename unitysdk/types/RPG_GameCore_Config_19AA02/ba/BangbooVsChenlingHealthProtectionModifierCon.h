#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingModifierConfig.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FE030)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FDFE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FE040)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingHealthProtectionModifierConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17340u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MinHealthRatio = 0x18u;
    static constexpr ::std::size_t kField_OnProtect = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FE030u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FDFE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FE040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingHealthProtectionModifierConfig_TypeDefinitionIndex = 17340u;
#pragma pack(push, 1)
class BangbooVsChenlingHealthProtectionModifierConfig : public ::RPG::GameCore::BangbooVsChenlingModifierConfig {
public:
    ::RPG::GameCore::FixPoint MinHealthRatio; // 0x18
    ::RPG::GameCore::BangbooVsChenlingActionConfig* OnProtect; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FE030u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FDFE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingHealthProtectionModifierConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGHEALTHPROTECTIONMODIFIERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingHealthProtectionModifierConfig) == 0x28, "BangbooVsChenlingHealthProtectionModifierConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingHealthProtectionModifierConfig, MinHealthRatio) == 0x18, "BangbooVsChenlingHealthProtectionModifierConfig.MinHealthRatio offset mismatch");
static_assert(offsetof(BangbooVsChenlingHealthProtectionModifierConfig, OnProtect) == 0x20, "BangbooVsChenlingHealthProtectionModifierConfig.OnProtect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
