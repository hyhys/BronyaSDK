#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_ELFCUSTOMERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F707830)
#define RPG_GAMECORE_ELFCUSTOMERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7074D0)

namespace RPG::GameCore {
namespace offsets {
struct ElfCustomerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19249u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CustomerOrderTime = 0x10u;
    static constexpr ::std::size_t kField_ExtraPayChance = 0x14u;
    static constexpr ::std::size_t kField_ExtraPayRatio = 0x18u;
    static constexpr ::std::size_t kField_CustomerWaitBloodRatio = 0x1Cu;
    static constexpr ::std::size_t kField_CustomerWaitTime = 0x20u;
    static constexpr ::std::size_t kField_CustomerEatTime = 0x24u;
    static constexpr ::std::size_t kField_CustomerSpeed = 0x28u;
    static constexpr ::std::size_t kField_EscapeBillSpeed = 0x2Cu;
    static constexpr ::std::size_t kField_CustomerDrinkTime = 0x30u;
    static constexpr ::std::size_t kField_CustomerExtraPayTime = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F707830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7074D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ElfCustomerConfig_TypeDefinitionIndex = 19249u;
#pragma pack(push, 1)
class ElfCustomerConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::System::Single CustomerOrderTime; // 0x10
    ::System::Single ExtraPayChance; // 0x14
    ::System::Single ExtraPayRatio; // 0x18
    ::System::Single CustomerWaitBloodRatio; // 0x1C
    ::System::Single CustomerWaitTime; // 0x20
    ::System::Single CustomerEatTime; // 0x24
    ::System::Single CustomerSpeed; // 0x28
    ::System::Single EscapeBillSpeed; // 0x2C
    ::System::Single CustomerDrinkTime; // 0x30
    ::System::Single CustomerExtraPayTime; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F707830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFCUSTOMERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFCUSTOMERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfCustomerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7074D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ElfCustomerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ELFCUSTOMERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ElfCustomerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ELFCUSTOMERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ElfCustomerConfig) == 0x38, "ElfCustomerConfig size mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerOrderTime) == 0x10, "ElfCustomerConfig.CustomerOrderTime offset mismatch");
static_assert(offsetof(ElfCustomerConfig, ExtraPayChance) == 0x14, "ElfCustomerConfig.ExtraPayChance offset mismatch");
static_assert(offsetof(ElfCustomerConfig, ExtraPayRatio) == 0x18, "ElfCustomerConfig.ExtraPayRatio offset mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerWaitBloodRatio) == 0x1C, "ElfCustomerConfig.CustomerWaitBloodRatio offset mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerWaitTime) == 0x20, "ElfCustomerConfig.CustomerWaitTime offset mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerEatTime) == 0x24, "ElfCustomerConfig.CustomerEatTime offset mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerSpeed) == 0x28, "ElfCustomerConfig.CustomerSpeed offset mismatch");
static_assert(offsetof(ElfCustomerConfig, EscapeBillSpeed) == 0x2C, "ElfCustomerConfig.EscapeBillSpeed offset mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerDrinkTime) == 0x30, "ElfCustomerConfig.CustomerDrinkTime offset mismatch");
static_assert(offsetof(ElfCustomerConfig, CustomerExtraPayTime) == 0x34, "ElfCustomerConfig.CustomerExtraPayTime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
