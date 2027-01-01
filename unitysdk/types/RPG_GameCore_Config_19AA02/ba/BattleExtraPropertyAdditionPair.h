#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ba/BattleExtraPropertyAddition.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_CTOR_OFFSET UNITYSDK_OFFSET(0x1F51CF90)
#define RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F51CDE0)
#define RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F51CFA0)

namespace RPG::GameCore {
namespace offsets {
struct BattleExtraPropertyAdditionPair_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24740u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::size_t kField_CharacterConfigIDFilter = 0x20u;
    static constexpr ::std::size_t kField_PointTriggerKeyList = 0x28u;
    static constexpr ::std::size_t kField_SkillTriggerKeyList = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F51CF90u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F51CDE0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F51CFA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BattleExtraPropertyAdditionPair_TypeDefinitionIndex = 24740u;
#pragma pack(push, 1)
class BattleExtraPropertyAdditionPair : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::BattleExtraPropertyAddition PropertyName; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::DynamicFloat* Value; // 0x18
    ::Il2CppArray<::System::UInt32>* CharacterConfigIDFilter; // 0x20
    ::Il2CppArray<::RPG::GameCore::AvatarSkillTreePointTriggerKey>* PointTriggerKeyList; // 0x28
    ::Il2CppArray<::System::String*>* SkillTriggerKeyList; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F51CF90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraPropertyAdditionPair**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F51CDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleExtraPropertyAdditionPair** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraPropertyAdditionPair**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraPropertyAdditionPair*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F51CFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::BattleExtraPropertyAdditionPair* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::BattleExtraPropertyAdditionPair*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_BATTLEEXTRAPROPERTYADDITIONPAIR_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BattleExtraPropertyAdditionPair) == 0x38, "BattleExtraPropertyAdditionPair size mismatch");
static_assert(offsetof(BattleExtraPropertyAdditionPair, PropertyName) == 0x10, "BattleExtraPropertyAdditionPair.PropertyName offset mismatch");
static_assert(offsetof(BattleExtraPropertyAdditionPair, Value) == 0x18, "BattleExtraPropertyAdditionPair.Value offset mismatch");
static_assert(offsetof(BattleExtraPropertyAdditionPair, CharacterConfigIDFilter) == 0x20, "BattleExtraPropertyAdditionPair.CharacterConfigIDFilter offset mismatch");
static_assert(offsetof(BattleExtraPropertyAdditionPair, PointTriggerKeyList) == 0x28, "BattleExtraPropertyAdditionPair.PointTriggerKeyList offset mismatch");
static_assert(offsetof(BattleExtraPropertyAdditionPair, SkillTriggerKeyList) == 0x30, "BattleExtraPropertyAdditionPair.SkillTriggerKeyList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
