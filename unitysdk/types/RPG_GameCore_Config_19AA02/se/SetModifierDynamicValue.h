#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/pr/PropertyModifyFunction.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB73D20)
#define RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB73CB0)
#define RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB73D60)

namespace RPG::GameCore {
namespace offsets {
struct SetModifierDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23748u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefineWhenNoValue = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_ModifierName = 0x28u;
    static constexpr ::std::size_t kField_DynamicKey = 0x30u;
    static constexpr ::std::size_t kField_NewValue = 0x38u;
    static constexpr ::std::size_t kField_ModifyFunction = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB73D20u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB73CB0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB73D60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SetModifierDynamicValue_TypeDefinitionIndex = 23748u;
#pragma pack(push, 1)
class SetModifierDynamicValue : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean DefineWhenNoValue; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::DynamicString* ModifierName; // 0x28
    ::RPG::GameCore::DynamicString* DynamicKey; // 0x30
    ::RPG::GameCore::DynamicFloat* NewValue; // 0x38
    ::RPG::GameCore::PropertyModifyFunction ModifyFunction; // 0x40
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB73D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB73CB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetModifierDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB73D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SetModifierDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SetModifierDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SETMODIFIERDYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SetModifierDynamicValue) == 0x48, "SetModifierDynamicValue size mismatch");
static_assert(offsetof(SetModifierDynamicValue, DefineWhenNoValue) == 0x18, "SetModifierDynamicValue.DefineWhenNoValue offset mismatch");
static_assert(offsetof(SetModifierDynamicValue, TargetType) == 0x20, "SetModifierDynamicValue.TargetType offset mismatch");
static_assert(offsetof(SetModifierDynamicValue, ModifierName) == 0x28, "SetModifierDynamicValue.ModifierName offset mismatch");
static_assert(offsetof(SetModifierDynamicValue, DynamicKey) == 0x30, "SetModifierDynamicValue.DynamicKey offset mismatch");
static_assert(offsetof(SetModifierDynamicValue, NewValue) == 0x38, "SetModifierDynamicValue.NewValue offset mismatch");
static_assert(offsetof(SetModifierDynamicValue, ModifyFunction) == 0x40, "SetModifierDynamicValue.ModifyFunction offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
