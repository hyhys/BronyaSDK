#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitBonusType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB5ECE0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB5ECB0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB5ECF0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB5EFB0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByGridFightTraitBonus_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23589u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DynamicKey = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ContextScope = 0x28u;
    static constexpr ::std::size_t kField_TraitID = 0x2Cu;
    static constexpr ::std::size_t kField_TraitBonusType = 0x30u;
    static constexpr ::std::size_t kField_TraitBonusLayer = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB5ECE0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB5ECB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB5ECF0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB5EFB0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByGridFightTraitBonus_TypeDefinitionIndex = 23589u;
#pragma pack(push, 1)
class SetDynamicValueByGridFightTraitBonus : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::System::String* DynamicKey; // 0x18
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x28
    ::System::UInt32 TraitID; // 0x2C
    ::RPG::GameCore::GridFightTraitBonusType TraitBonusType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::GameCore::DynamicFloat* TraitBonusLayer; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB5ECE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonus**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB5ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonus** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonus**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonus*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB5ECF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonus* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByGridFightTraitBonus*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB5EFB0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYGRIDFIGHTTRAITBONUS_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByGridFightTraitBonus) == 0x40, "SetDynamicValueByGridFightTraitBonus size mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonus, DynamicKey) == 0x18, "SetDynamicValueByGridFightTraitBonus.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonus, TargetType) == 0x20, "SetDynamicValueByGridFightTraitBonus.TargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonus, ContextScope) == 0x28, "SetDynamicValueByGridFightTraitBonus.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonus, TraitID) == 0x2C, "SetDynamicValueByGridFightTraitBonus.TraitID offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonus, TraitBonusType) == 0x30, "SetDynamicValueByGridFightTraitBonus.TraitBonusType offset mismatch");
static_assert(offsetof(SetDynamicValueByGridFightTraitBonus, TraitBonusLayer) == 0x38, "SetDynamicValueByGridFightTraitBonus.TraitBonusLayer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
