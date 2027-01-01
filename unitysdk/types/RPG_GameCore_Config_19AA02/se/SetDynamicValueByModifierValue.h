#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumOperationType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB60D80)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB60D20)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB60DC0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB61100)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByModifierValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24158u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReadTargetType = 0x18u;
    static constexpr ::std::size_t kField_ModifierName = 0x20u;
    static constexpr ::std::size_t kField_OperationType = 0x28u;
    static constexpr ::std::size_t kField_ValueType = 0x2Cu;
    static constexpr ::std::size_t kField_Lookup = 0x30u;
    static constexpr ::std::size_t kField_Multiplier = 0x38u;
    static constexpr ::std::size_t kField_DynamicKey = 0x40u;
    static constexpr ::std::size_t kField_ContextScope = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB60D80u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB60D20u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB60DC0u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB61100u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByModifierValue_TypeDefinitionIndex = 24158u;
#pragma pack(push, 1)
class SetDynamicValueByModifierValue : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* ReadTargetType; // 0x18
    ::System::String* ModifierName; // 0x20
    ::RPG::GameCore::NumOperationType OperationType; // 0x28
    ::RPG::GameCore::ModifierValueType ValueType; // 0x2C
    ::Il2CppArray<::RPG::GameCore::DynamicFloat*>* Lookup; // 0x30
    ::RPG::GameCore::DynamicFloat* Multiplier; // 0x38
    ::System::String* DynamicKey; // 0x40
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB60D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByModifierValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB60D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByModifierValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByModifierValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByModifierValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB60DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB61100u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMODIFIERVALUE_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByModifierValue) == 0x50, "SetDynamicValueByModifierValue size mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, ReadTargetType) == 0x18, "SetDynamicValueByModifierValue.ReadTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, ModifierName) == 0x20, "SetDynamicValueByModifierValue.ModifierName offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, OperationType) == 0x28, "SetDynamicValueByModifierValue.OperationType offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, ValueType) == 0x2C, "SetDynamicValueByModifierValue.ValueType offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, Lookup) == 0x30, "SetDynamicValueByModifierValue.Lookup offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, Multiplier) == 0x38, "SetDynamicValueByModifierValue.Multiplier offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, DynamicKey) == 0x40, "SetDynamicValueByModifierValue.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByModifierValue, ContextScope) == 0x48, "SetDynamicValueByModifierValue.ContextScope offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
