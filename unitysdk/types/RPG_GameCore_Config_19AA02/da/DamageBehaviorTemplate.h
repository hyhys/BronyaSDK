#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6C1790)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6C1470)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_GET_MUTEBUTTRIGGERBLOCKRESULT_OFFSET UNITYSDK_OFFSET(0x1F6C17A0)
#define RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_EEMBIGGKJKN_OFFSET UNITYSDK_OFFSET(0x1F6C1810)

namespace RPG::GameCore {
namespace offsets {
struct DamageBehaviorTemplate_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16174u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TemplateName = 0x10u;
    static constexpr ::std::size_t kField_MuteDamageBlockExcludeDot = 0x18u;
    static constexpr ::std::size_t kField_TriggerBlockDamageExcludeDot = 0x19u;
    static constexpr ::std::size_t kField_MuteShield = 0x1Au;
    static constexpr ::std::size_t kField_MuteSplitHp = 0x1Bu;
    static constexpr ::std::size_t kField_OnlyIsIndirectAttack = 0x1Cu;
    static constexpr ::std::size_t kField_OnlyIsNotHit = 0x1Du;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6C1790u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6C1470u;
    static constexpr ::std::uintptr_t kRva_get_MuteButTriggerBlockResult = 0x1F6C17A0u;
    static constexpr ::std::uintptr_t kRva_EEMBIGGKJKN = 0x1F6C1810u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DamageBehaviorTemplate_TypeDefinitionIndex = 16174u;
#pragma pack(push, 1)
class DamageBehaviorTemplate : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TemplateName; // 0x10
    ::System::Boolean MuteDamageBlockExcludeDot; // 0x18
    ::System::Boolean TriggerBlockDamageExcludeDot; // 0x19
    ::System::Boolean MuteShield; // 0x1A
    ::System::Boolean MuteSplitHp; // 0x1B
    ::System::Boolean OnlyIsIndirectAttack; // 0x1C
    ::System::Boolean OnlyIsNotHit; // 0x1D
    ::std::uint8_t _tail_pad_0x1E[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6C1790u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageBehaviorTemplate**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6C1470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DamageBehaviorTemplate** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DamageBehaviorTemplate**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_get_MuteButTriggerBlockResult = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_MuteButTriggerBlockResult { static constexpr ::std::uintptr_t rva = 0x1F6C17A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_MuteButTriggerBlockResult"; using Fn = Fn_get_MuteButTriggerBlockResult; };
    ::System::Boolean get_MuteButTriggerBlockResult(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_GET_MUTEBUTTRIGGERBLOCKRESULT_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_GET_MUTEBUTTRIGGERBLOCKRESULT_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_EEMBIGGKJKN = ::System::Boolean (*)(void*, ::RPG::GameCore::DamageBlockType, const ::MethodInfo*);
    struct Hook_EEMBIGGKJKN { static constexpr ::std::uintptr_t rva = 0x1F6C1810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EEMBIGGKJKN"; using Fn = Fn_EEMBIGGKJKN; };
    ::System::Boolean EEMBIGGKJKN(::RPG::GameCore::DamageBlockType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_EEMBIGGKJKN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::DamageBlockType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DAMAGEBEHAVIORTEMPLATE_EEMBIGGKJKN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DamageBehaviorTemplate) == 0x20, "DamageBehaviorTemplate size mismatch");
static_assert(offsetof(DamageBehaviorTemplate, TemplateName) == 0x10, "DamageBehaviorTemplate.TemplateName offset mismatch");
static_assert(offsetof(DamageBehaviorTemplate, MuteDamageBlockExcludeDot) == 0x18, "DamageBehaviorTemplate.MuteDamageBlockExcludeDot offset mismatch");
static_assert(offsetof(DamageBehaviorTemplate, TriggerBlockDamageExcludeDot) == 0x19, "DamageBehaviorTemplate.TriggerBlockDamageExcludeDot offset mismatch");
static_assert(offsetof(DamageBehaviorTemplate, MuteShield) == 0x1A, "DamageBehaviorTemplate.MuteShield offset mismatch");
static_assert(offsetof(DamageBehaviorTemplate, MuteSplitHp) == 0x1B, "DamageBehaviorTemplate.MuteSplitHp offset mismatch");
static_assert(offsetof(DamageBehaviorTemplate, OnlyIsIndirectAttack) == 0x1C, "DamageBehaviorTemplate.OnlyIsIndirectAttack offset mismatch");
static_assert(offsetof(DamageBehaviorTemplate, OnlyIsNotHit) == 0x1D, "DamageBehaviorTemplate.OnlyIsNotHit offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
