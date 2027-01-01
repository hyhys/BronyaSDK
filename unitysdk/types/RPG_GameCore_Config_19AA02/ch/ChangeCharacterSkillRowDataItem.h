#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/at/AttackDamageType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_CHANGECHARACTERSKILLROWDATAITEM_CTOR_OFFSET UNITYSDK_OFFSET(0x1F626020)
#define RPG_GAMECORE_CHANGECHARACTERSKILLROWDATAITEM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F625D40)

namespace RPG::GameCore {
namespace offsets {
struct ChangeCharacterSkillRowDataItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24780u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TriggerKey = 0x10u;
    static constexpr ::std::size_t kField_DamageType = 0x18u;
    static constexpr ::std::size_t kField_SPNeedSet = 0x20u;
    static constexpr ::std::size_t kField_SPNeedAdd = 0x28u;
    static constexpr ::std::size_t kField_ParamList = 0x30u;
    static constexpr ::std::size_t kField_SimpleParamList = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F626020u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F625D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChangeCharacterSkillRowDataItem_TypeDefinitionIndex = 24780u;
#pragma pack(push, 1)
class ChangeCharacterSkillRowDataItem : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* TriggerKey; // 0x10
    ::RPG::GameCore::AttackDamageType DamageType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::DynamicFloat* SPNeedSet; // 0x20
    ::RPG::GameCore::DynamicFloat* SPNeedAdd; // 0x28
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::DynamicFloat*>* ParamList; // 0x30
    ::Il2CppDictionary<::System::Int32, ::RPG::GameCore::DynamicFloat*>* SimpleParamList; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F626020u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERSKILLROWDATAITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERSKILLROWDATAITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterSkillRowDataItem**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F625D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChangeCharacterSkillRowDataItem** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHANGECHARACTERSKILLROWDATAITEM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChangeCharacterSkillRowDataItem**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHANGECHARACTERSKILLROWDATAITEM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChangeCharacterSkillRowDataItem) == 0x40, "ChangeCharacterSkillRowDataItem size mismatch");
static_assert(offsetof(ChangeCharacterSkillRowDataItem, TriggerKey) == 0x10, "ChangeCharacterSkillRowDataItem.TriggerKey offset mismatch");
static_assert(offsetof(ChangeCharacterSkillRowDataItem, DamageType) == 0x18, "ChangeCharacterSkillRowDataItem.DamageType offset mismatch");
static_assert(offsetof(ChangeCharacterSkillRowDataItem, SPNeedSet) == 0x20, "ChangeCharacterSkillRowDataItem.SPNeedSet offset mismatch");
static_assert(offsetof(ChangeCharacterSkillRowDataItem, SPNeedAdd) == 0x28, "ChangeCharacterSkillRowDataItem.SPNeedAdd offset mismatch");
static_assert(offsetof(ChangeCharacterSkillRowDataItem, ParamList) == 0x30, "ChangeCharacterSkillRowDataItem.ParamList offset mismatch");
static_assert(offsetof(ChangeCharacterSkillRowDataItem, SimpleParamList) == 0x38, "ChangeCharacterSkillRowDataItem.SimpleParamList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
