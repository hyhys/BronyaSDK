#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F501940)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F5018F0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F501950)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingPlayEffectAtCellActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17319u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Row = 0x10u;
    static constexpr ::std::size_t kField_Column = 0x14u;
    static constexpr ::std::size_t kField_Effect = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F501940u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F5018F0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F501950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingPlayEffectAtCellActionConfig_TypeDefinitionIndex = 17319u;
#pragma pack(push, 1)
class BangbooVsChenlingPlayEffectAtCellActionConfig : public ::RPG::GameCore::BangbooVsChenlingActionConfig {
public:
    ::System::UInt32 Row; // 0x10
    ::System::UInt32 Column; // 0x14
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F501940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F5018F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F501950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayEffectAtCellActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYEFFECTATCELLACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingPlayEffectAtCellActionConfig) == 0x20, "BangbooVsChenlingPlayEffectAtCellActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingPlayEffectAtCellActionConfig, Row) == 0x10, "BangbooVsChenlingPlayEffectAtCellActionConfig.Row offset mismatch");
static_assert(offsetof(BangbooVsChenlingPlayEffectAtCellActionConfig, Column) == 0x14, "BangbooVsChenlingPlayEffectAtCellActionConfig.Column offset mismatch");
static_assert(offsetof(BangbooVsChenlingPlayEffectAtCellActionConfig, Effect) == 0x18, "BangbooVsChenlingPlayEffectAtCellActionConfig.Effect offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
