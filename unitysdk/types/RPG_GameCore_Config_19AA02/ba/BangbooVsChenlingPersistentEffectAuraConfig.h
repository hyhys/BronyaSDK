#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingAuraConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F4F79C0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F500B20)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F4F79D0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingPersistentEffectAuraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17215u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetSelector = 0x18u;
    static constexpr ::std::size_t kField_EffectKey = 0x20u;
    static constexpr ::std::size_t kField_Effect = 0x28u;
    static constexpr ::std::size_t kField_HideWhileDragging = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F4F79C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F500B20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F4F79D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingPersistentEffectAuraConfig_TypeDefinitionIndex = 17215u;
#pragma pack(push, 1)
class BangbooVsChenlingPersistentEffectAuraConfig : public ::RPG::GameCore::BangbooVsChenlingAuraConfig {
public:
    ::RPG::GameCore::BangbooVsChenlingTargetSelectorConfig* TargetSelector; // 0x18
    ::System::String* EffectKey; // 0x20
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x28
    ::System::Boolean HideWhileDragging; // 0x30
    ::std::uint8_t _tail_pad_0x31[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F4F79C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F500B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F4F79D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPersistentEffectAuraConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPERSISTENTEFFECTAURACONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingPersistentEffectAuraConfig) == 0x38, "BangbooVsChenlingPersistentEffectAuraConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingPersistentEffectAuraConfig, TargetSelector) == 0x18, "BangbooVsChenlingPersistentEffectAuraConfig.TargetSelector offset mismatch");
static_assert(offsetof(BangbooVsChenlingPersistentEffectAuraConfig, EffectKey) == 0x20, "BangbooVsChenlingPersistentEffectAuraConfig.EffectKey offset mismatch");
static_assert(offsetof(BangbooVsChenlingPersistentEffectAuraConfig, Effect) == 0x28, "BangbooVsChenlingPersistentEffectAuraConfig.Effect offset mismatch");
static_assert(offsetof(BangbooVsChenlingPersistentEffectAuraConfig, HideWhileDragging) == 0x30, "BangbooVsChenlingPersistentEffectAuraConfig.HideWhileDragging offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
