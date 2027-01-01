#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/fo/ForceKillMarkType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_MODIFIERMONSTERHPMARKCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F953010)
#define RPG_GAMECORE_MODIFIERMONSTERHPMARKCONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F952EA0)

namespace RPG::GameCore {
namespace offsets {
struct ModifierMonsterHPMarkConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19030u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::size_t kField_MarkRatio = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F953010u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F952EA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ModifierMonsterHPMarkConfig_TypeDefinitionIndex = 19030u;
#pragma pack(push, 1)
class ModifierMonsterHPMarkConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::ForceKillMarkType Type; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicFloat* MarkRatio; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F953010u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERMONSTERHPMARKCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERMONSTERHPMARKCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierMonsterHPMarkConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F952EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ModifierMonsterHPMarkConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MODIFIERMONSTERHPMARKCONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ModifierMonsterHPMarkConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MODIFIERMONSTERHPMARKCONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ModifierMonsterHPMarkConfig) == 0x20, "ModifierMonsterHPMarkConfig size mismatch");
static_assert(offsetof(ModifierMonsterHPMarkConfig, Type) == 0x10, "ModifierMonsterHPMarkConfig.Type offset mismatch");
static_assert(offsetof(ModifierMonsterHPMarkConfig, MarkRatio) == 0x18, "ModifierMonsterHPMarkConfig.MarkRatio offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
