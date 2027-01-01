#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingSpawnerConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F83A0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F4F8350)
#define RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F83B0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingBangbooSpawnerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17256u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BangbooID = 0x10u;
    static constexpr ::std::size_t kField_Star = 0x14u;
    static constexpr ::std::size_t kField_Row = 0x18u;
    static constexpr ::std::size_t kField_Column = 0x20u;
    static constexpr ::std::size_t kField_Ability = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F83A0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F4F8350u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F83B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingBangbooSpawnerConfig_TypeDefinitionIndex = 17256u;
#pragma pack(push, 1)
class BangbooVsChenlingBangbooSpawnerConfig : public ::RPG::GameCore::BangbooVsChenlingSpawnerConfig {
public:
    ::System::UInt32 BangbooID; // 0x10
    ::System::UInt32 Star; // 0x14
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Row; // 0x18
    ::RPG::GameCore::BangbooVsChenlingValueProvierConfig* Column; // 0x20
    ::RPG::GameCore::BangbooVsChenlingAbilityConfig* Ability; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F83A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F4F8350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F83B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingBangbooSpawnerConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGBANGBOOSPAWNERCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingBangbooSpawnerConfig) == 0x30, "BangbooVsChenlingBangbooSpawnerConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooSpawnerConfig, BangbooID) == 0x10, "BangbooVsChenlingBangbooSpawnerConfig.BangbooID offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooSpawnerConfig, Star) == 0x14, "BangbooVsChenlingBangbooSpawnerConfig.Star offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooSpawnerConfig, Row) == 0x18, "BangbooVsChenlingBangbooSpawnerConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooSpawnerConfig, Column) == 0x20, "BangbooVsChenlingBangbooSpawnerConfig.Column offset mismatch");
static_assert(offsetof(BangbooVsChenlingBangbooSpawnerConfig, Ability) == 0x28, "BangbooVsChenlingBangbooSpawnerConfig.Ability offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
