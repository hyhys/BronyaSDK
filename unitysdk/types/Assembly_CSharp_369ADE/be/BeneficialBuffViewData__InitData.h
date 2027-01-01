#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_INITDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xDA76330)
#define RPG_CLIENT_BENEFICIALBUFFVIEWDATA_INITDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xDA76290)

namespace RPG::Client {
namespace offsets {
struct BeneficialBuffViewData__InitData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74382u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ElationUIConfig = 0x10u;
    static constexpr ::std::size_t kField_BlockData = 0x18u;
    static constexpr ::std::size_t kField_AbilityComponent = 0x20u;
    static constexpr ::std::size_t kField_Modifiers = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDA76330u;
    static constexpr ::std::uintptr_t kRva_Create = 0xDA76290u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BeneficialBuffViewData__InitData_TypeDefinitionIndex = 74382u;
#pragma pack(push, 1)
class BeneficialBuffViewData__InitData : public ::Il2CppObject {
public:
    ::RPG::GameCore::ElationCharacterUIConfig* ElationUIConfig; // 0x10
    ::RPG::Client::BattleUITeamBlockData* BlockData; // 0x18
    ::RPG::GameCore::TurnBasedAbilityComponent* AbilityComponent; // 0x20
    ::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* Modifiers; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDA76330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_INITDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_INITDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::BeneficialBuffViewData__InitData* (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::ElationCharacterUIConfig*, ::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xDA76290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::BeneficialBuffViewData__InitData* Create(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>* a1, ::RPG::GameCore::TurnBasedAbilityComponent* a2, ::RPG::GameCore::ElationCharacterUIConfig* a3, ::RPG::Client::BattleUITeamBlockData* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_BENEFICIALBUFFVIEWDATA_INITDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BeneficialBuffViewData__InitData* (*)(::Il2CppList<::RPG::GameCore::TurnBasedModifierInstance*>*, ::RPG::GameCore::TurnBasedAbilityComponent*, ::RPG::GameCore::ElationCharacterUIConfig*, ::RPG::Client::BattleUITeamBlockData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_BENEFICIALBUFFVIEWDATA_INITDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BeneficialBuffViewData__InitData) == 0x30, "BeneficialBuffViewData__InitData size mismatch");
static_assert(offsetof(BeneficialBuffViewData__InitData, ElationUIConfig) == 0x10, "BeneficialBuffViewData__InitData.ElationUIConfig offset mismatch");
static_assert(offsetof(BeneficialBuffViewData__InitData, BlockData) == 0x18, "BeneficialBuffViewData__InitData.BlockData offset mismatch");
static_assert(offsetof(BeneficialBuffViewData__InitData, AbilityComponent) == 0x20, "BeneficialBuffViewData__InitData.AbilityComponent offset mismatch");
static_assert(offsetof(BeneficialBuffViewData__InitData, Modifiers) == 0x28, "BeneficialBuffViewData__InitData.Modifiers offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
