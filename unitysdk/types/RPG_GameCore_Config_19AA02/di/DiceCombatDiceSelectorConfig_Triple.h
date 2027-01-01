#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceSelectorConfig.h"

#define RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DB850)
#define RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DC480)
#define RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6DB860)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatDiceSelectorConfig_Triple_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16670u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DB850u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DC480u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6DB860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatDiceSelectorConfig_Triple_TypeDefinitionIndex = 16670u;
#pragma pack(push, 1)
class DiceCombatDiceSelectorConfig_Triple : public ::RPG::GameCore::DiceCombatDiceSelectorConfig {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DB850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Triple**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Triple** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Triple**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Triple*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6DB860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Triple* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_Triple*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_TRIPLE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatDiceSelectorConfig_Triple) == 0x10, "DiceCombatDiceSelectorConfig_Triple size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
