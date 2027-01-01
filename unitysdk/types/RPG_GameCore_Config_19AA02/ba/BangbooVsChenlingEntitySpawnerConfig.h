#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingSpawnerConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4FC830)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4FC7E0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4FC840)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingEntitySpawnerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17255u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EntityConfigPath = 0x10u;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_Column = 0x20u;
    static constexpr ::std::size_t kField_Ability = 0x28u;
    static constexpr ::std::size_t kField_EntityConfigPathValue = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4FC830u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4FC7E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4FC840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingEntitySpawnerConfig_TypeDefinitionIndex = 17255u;
#pragma pack(push, 1)
class BangbooVsChenlingEntitySpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig {
public:
    ::System::String* EntityConfigPath; // 0x10
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Row; // 0x18
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x20
    ::RPG::GameCore::BangbooVsChenlingAbilityConfig* Ability; // 0x28
    ::RPG::GameCore::BangbooVsChenlingStringValueProviderConfig* EntityConfigPathValue; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4FC830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4FC7E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4FC840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingEntitySpawnerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGENTITYSPAWNERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingEntitySpawnerConfig) == 0x38, "BangbooVsChenlingEntitySpawnerConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingEntitySpawnerConfig, EntityConfigPath) == 0x10, "BangbooVsChenlingEntitySpawnerConfig.EntityConfigPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntitySpawnerConfig, Row) == 0x18, "BangbooVsChenlingEntitySpawnerConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntitySpawnerConfig, Column) == 0x20, "BangbooVsChenlingEntitySpawnerConfig.Column offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntitySpawnerConfig, Ability) == 0x28, "BangbooVsChenlingEntitySpawnerConfig.Ability offset mismatch");
static_assert(offsetof(BangbooVsChenlingEntitySpawnerConfig, EntityConfigPathValue) == 0x30, "BangbooVsChenlingEntitySpawnerConfig.EntityConfigPathValue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
