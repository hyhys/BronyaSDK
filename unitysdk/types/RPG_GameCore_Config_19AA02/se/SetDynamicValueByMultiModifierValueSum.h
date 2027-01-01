#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierBehaviorFlag.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/se/SetDynamicValueBase.h"

#define RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB613C0)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB61360)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB61400)
#define RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_GETDYNAMICKEY_OFFSET UNITYSDK_OFFSET(0x1FB616A0)

namespace RPG::GameCore {
namespace offsets {
struct SetDynamicValueByMultiModifierValueSum_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24673u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReadTargetType = 0x18u;
    static constexpr ::std::size_t kField_BehaviorFlag = 0x20u;
    static constexpr ::std::size_t kField_ValueType = 0x24u;
    static constexpr ::std::size_t kField_DynamicKey = 0x28u;
    static constexpr ::std::size_t kField_ContextScope = 0x30u;
    static constexpr ::std::size_t kField_IncludeLimbo = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB613C0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB61360u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB61400u;
    static constexpr ::std::uintptr_t kRva_GetDynamicKey = 0x1FB616A0u;
    static constexpr int kSlot_GetDynamicKey = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetDynamicValueByMultiModifierValueSum_TypeDefinitionIndex = 24673u;
#pragma pack(push, 1)
class SetDynamicValueByMultiModifierValueSum : public ::RPG::GameCore::SetDynamicValueBase {
public:
    ::RPG::GameCore::TargetEvaluator* ReadTargetType; // 0x18
    ::RPG::GameCore::ModifierBehaviorFlag BehaviorFlag; // 0x20
    ::RPG::GameCore::ModifierValueType ValueType; // 0x24
    ::System::String* DynamicKey; // 0x28
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x30
    ::System::Boolean IncludeLimbo; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB613C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMultiModifierValueSum**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB61360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByMultiModifierValueSum** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMultiModifierValueSum**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMultiModifierValueSum*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB61400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetDynamicValueByMultiModifierValueSum* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetDynamicValueByMultiModifierValueSum*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetDynamicKey = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_GetDynamicKey { static constexpr ::std::uintptr_t rva = 0x1FB616A0u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetDynamicKey"; using Fn = Fn_GetDynamicKey; };
    ::Il2CppObject* GetDynamicKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_GETDYNAMICKEY_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETDYNAMICVALUEBYMULTIMODIFIERVALUESUM_GETDYNAMICKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_GetDynamicKey() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetDynamicValueByMultiModifierValueSum) == 0x38, "SetDynamicValueByMultiModifierValueSum size mismatch");
static_assert(offsetof(SetDynamicValueByMultiModifierValueSum, ReadTargetType) == 0x18, "SetDynamicValueByMultiModifierValueSum.ReadTargetType offset mismatch");
static_assert(offsetof(SetDynamicValueByMultiModifierValueSum, BehaviorFlag) == 0x20, "SetDynamicValueByMultiModifierValueSum.BehaviorFlag offset mismatch");
static_assert(offsetof(SetDynamicValueByMultiModifierValueSum, ValueType) == 0x24, "SetDynamicValueByMultiModifierValueSum.ValueType offset mismatch");
static_assert(offsetof(SetDynamicValueByMultiModifierValueSum, DynamicKey) == 0x28, "SetDynamicValueByMultiModifierValueSum.DynamicKey offset mismatch");
static_assert(offsetof(SetDynamicValueByMultiModifierValueSum, ContextScope) == 0x30, "SetDynamicValueByMultiModifierValueSum.ContextScope offset mismatch");
static_assert(offsetof(SetDynamicValueByMultiModifierValueSum, IncludeLimbo) == 0x34, "SetDynamicValueByMultiModifierValueSum.IncludeLimbo offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
