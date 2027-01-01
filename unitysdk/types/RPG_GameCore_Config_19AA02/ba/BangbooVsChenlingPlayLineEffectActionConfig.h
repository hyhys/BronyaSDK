#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F501AC0)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F501A60)
#define RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F501AD0)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingPlayLineEffectActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17320u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EffectPath = 0x18u;
    static constexpr ::std::size_t kField_SourceAttachPoint = 0x20u;
    static constexpr ::std::size_t kField_TargetAttachPoint = 0x28u;
    static constexpr ::std::size_t kField_Scale = 0x30u;
    static constexpr ::std::size_t kField_Duration = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F501AC0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F501A60u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F501AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingPlayLineEffectActionConfig_TypeDefinitionIndex = 17320u;
#pragma pack(push, 1)
class BangbooVsChenlingPlayLineEffectActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::System::String* EffectPath; // 0x18
    ::System::String* SourceAttachPoint; // 0x20
    ::System::String* TargetAttachPoint; // 0x28
    ::System::Single Scale; // 0x30
    ::System::Single Duration; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F501AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayLineEffectActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F501A60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayLineEffectActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayLineEffectActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayLineEffectActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F501AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingPlayLineEffectActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingPlayLineEffectActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGPLAYLINEEFFECTACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingPlayLineEffectActionConfig) == 0x38, "BangbooVsChenlingPlayLineEffectActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingPlayLineEffectActionConfig, EffectPath) == 0x18, "BangbooVsChenlingPlayLineEffectActionConfig.EffectPath offset mismatch");
static_assert(offsetof(BangbooVsChenlingPlayLineEffectActionConfig, SourceAttachPoint) == 0x20, "BangbooVsChenlingPlayLineEffectActionConfig.SourceAttachPoint offset mismatch");
static_assert(offsetof(BangbooVsChenlingPlayLineEffectActionConfig, TargetAttachPoint) == 0x28, "BangbooVsChenlingPlayLineEffectActionConfig.TargetAttachPoint offset mismatch");
static_assert(offsetof(BangbooVsChenlingPlayLineEffectActionConfig, Scale) == 0x30, "BangbooVsChenlingPlayLineEffectActionConfig.Scale offset mismatch");
static_assert(offsetof(BangbooVsChenlingPlayLineEffectActionConfig, Duration) == 0x34, "BangbooVsChenlingPlayLineEffectActionConfig.Duration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
