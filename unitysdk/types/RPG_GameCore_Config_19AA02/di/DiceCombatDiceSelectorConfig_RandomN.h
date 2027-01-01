#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/di/DiceCombatDiceSelectorConfig.h"

#define RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6DB430)
#define RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6DC0E0)
#define RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6DB490)

namespace RPG::GameCore {
namespace offsets {
struct DiceCombatDiceSelectorConfig_RandomN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16678u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Count = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6DB430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6DC0E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6DB490u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DiceCombatDiceSelectorConfig_RandomN_TypeDefinitionIndex = 16678u;
#pragma pack(push, 1)
class DiceCombatDiceSelectorConfig_RandomN : public ::RPG::GameCore::DiceCombatDiceSelectorConfig {
public:
    ::RPG::GameCore::DynamicFloat* Count; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6DB430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_RandomN**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6DC0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatDiceSelectorConfig_RandomN** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_RandomN**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_RandomN*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6DB490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DiceCombatDiceSelectorConfig_RandomN* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DiceCombatDiceSelectorConfig_RandomN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DICECOMBATDICESELECTORCONFIG_RANDOMN_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DiceCombatDiceSelectorConfig_RandomN) == 0x18, "DiceCombatDiceSelectorConfig_RandomN size mismatch");
static_assert(offsetof(DiceCombatDiceSelectorConfig_RandomN, Count) == 0x10, "DiceCombatDiceSelectorConfig_RandomN.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
