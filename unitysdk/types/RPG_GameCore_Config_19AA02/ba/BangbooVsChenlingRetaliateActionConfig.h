#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BangbooVsChenlingTargetedActionConfig.h"

#define RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F503E80)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F503E30)
#define RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F503E90)

namespace RPG::GameCore {
namespace offsets {
struct BangbooVsChenlingRetaliateActionConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17295u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Damages = 0x18u;
    static constexpr ::std::size_t kField_AttachPoint = 0x20u;
    static constexpr ::std::size_t kField_IncludeTag = 0x28u;
    static constexpr ::std::size_t kField_ExcludeTag = 0x2Au;
    static constexpr ::std::size_t kField_Replacements = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F503E80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F503E30u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F503E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BangbooVsChenlingRetaliateActionConfig_TypeDefinitionIndex = 17295u;
#pragma pack(push, 1)
class BangbooVsChenlingRetaliateActionConfig : public ::RPG::GameCore::BangbooVsChenlingTargetedActionConfig {
public:
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingDamageConfig*>* Damages; // 0x18
    ::System::String* AttachPoint; // 0x20
    ::RPG::GameCore::BangbooVsChenlingTag IncludeTag; // 0x28
    ::RPG::GameCore::BangbooVsChenlingTag ExcludeTag; // 0x2A
    ::std::uint8_t _pad_0x2C[0x4];
    ::Il2CppArray<::RPG::GameCore::BangbooVsChenlingProjectileReplacementConfig*>* Replacements; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F503E80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F503E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F503E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BangbooVsChenlingRetaliateActionConfig*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BANGBOOVSCHENLINGRETALIATEACTIONCONFIG_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BangbooVsChenlingRetaliateActionConfig) == 0x38, "BangbooVsChenlingRetaliateActionConfig size mismatch");
static_assert(offsetof(BangbooVsChenlingRetaliateActionConfig, Damages) == 0x18, "BangbooVsChenlingRetaliateActionConfig.Damages offset mismatch");
static_assert(offsetof(BangbooVsChenlingRetaliateActionConfig, AttachPoint) == 0x20, "BangbooVsChenlingRetaliateActionConfig.AttachPoint offset mismatch");
static_assert(offsetof(BangbooVsChenlingRetaliateActionConfig, IncludeTag) == 0x28, "BangbooVsChenlingRetaliateActionConfig.IncludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingRetaliateActionConfig, ExcludeTag) == 0x2A, "BangbooVsChenlingRetaliateActionConfig.ExcludeTag offset mismatch");
static_assert(offsetof(BangbooVsChenlingRetaliateActionConfig, Replacements) == 0x30, "BangbooVsChenlingRetaliateActionConfig.Replacements offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
