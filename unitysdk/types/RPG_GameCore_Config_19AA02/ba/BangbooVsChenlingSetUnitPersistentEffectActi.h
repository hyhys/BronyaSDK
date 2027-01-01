#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F504EE0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F504E90)
#define RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F504EF0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingSetUnitPersistentEffectActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17329u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectKey = 0x18u;
    static constexpr ::std::size_t kField_Effect = 0x20u;
    static constexpr ::std::size_t kField_Active = 0x28u;
    static constexpr ::std::size_t kField_HideWhileDragging = 0x29u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F504EE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F504E90u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F504EF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingSetUnitPersistentEffectActionConfig_TypeDefinitionIndex = 17329u;
#pragma pack(push, 1)
class BangbooVsChenlingSetUnitPersistentEffectActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::System::String* EffectKey; // 0x18
    ::RPG::GameCore::BangbooVsChenlingEffectBindingConfig* Effect; // 0x20
    ::System::Boolean Active; // 0x28
    ::System::Boolean HideWhileDragging; // 0x29
    ::std::uint8_t _tail_pad_0x2A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F504EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F504E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F504EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingSetUnitPersistentEffectActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGSETUNITPERSISTENTEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingSetUnitPersistentEffectActionConfig) == 0x30, "BangbooVsChenlingSetUnitPersistentEffectActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingSetUnitPersistentEffectActionConfig, EffectKey) == 0x18, "BangbooVsChenlingSetUnitPersistentEffectActionConfig.EffectKey offset mismatch");
static_assert(offsetof(BangbooVsChenlingSetUnitPersistentEffectActionConfig, Effect) == 0x20, "BangbooVsChenlingSetUnitPersistentEffectActionConfig.Effect offset mismatch");
static_assert(offsetof(BangbooVsChenlingSetUnitPersistentEffectActionConfig, Active) == 0x28, "BangbooVsChenlingSetUnitPersistentEffectActionConfig.Active offset mismatch");
static_assert(offsetof(BangbooVsChenlingSetUnitPersistentEffectActionConfig, HideWhileDragging) == 0x29, "BangbooVsChenlingSetUnitPersistentEffectActionConfig.HideWhileDragging offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
