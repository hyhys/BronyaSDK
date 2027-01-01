#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/dy/DynamicValueContextScope.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_DEFINEDYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6CC820)
#define RPG_GAMECORE_DEFINEDYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6CC790)
#define RPG_GAMECORE_DEFINEDYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6CC890)

namespace RPG::GameCore {
namespace offsets {
struct DefineDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23973u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetType = 0x18u;
    static constexpr ::std::size_t kField_DynamicKey = 0x20u;
    static constexpr ::std::size_t kField_ResetValue = 0x28u;
    static constexpr ::std::size_t kField_ContextScope = 0x30u;
    static constexpr ::std::size_t kField_LimitToStandardMode = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6CC820u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6CC790u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6CC890u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DefineDynamicValue_TypeDefinitionIndex = 23973u;
#pragma pack(push, 1)
class DefineDynamicValue : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x18
    ::RPG::GameCore::DynamicString* DynamicKey; // 0x20
    ::RPG::GameCore::DynamicFloat* ResetValue; // 0x28
    ::RPG::GameCore::DynamicValueContextScope ContextScope; // 0x30
    ::System::Boolean LimitToStandardMode; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6CC820u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINEDYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINEDYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6CC790u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DefineDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINEDYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINEDYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6CC890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::DefineDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEFINEDYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DefineDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEFINEDYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DefineDynamicValue) == 0x38, "DefineDynamicValue size mismatch");
static_assert(offsetof(DefineDynamicValue, TargetType) == 0x18, "DefineDynamicValue.TargetType offset mismatch");
static_assert(offsetof(DefineDynamicValue, DynamicKey) == 0x20, "DefineDynamicValue.DynamicKey offset mismatch");
static_assert(offsetof(DefineDynamicValue, ResetValue) == 0x28, "DefineDynamicValue.ResetValue offset mismatch");
static_assert(offsetof(DefineDynamicValue, ContextScope) == 0x30, "DefineDynamicValue.ContextScope offset mismatch");
static_assert(offsetof(DefineDynamicValue, LimitToStandardMode) == 0x34, "DefineDynamicValue.LimitToStandardMode offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
