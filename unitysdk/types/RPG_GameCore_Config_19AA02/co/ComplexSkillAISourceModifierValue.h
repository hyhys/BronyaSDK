#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/mo/ModifierValueType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/nu/NumOperationType.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A2D40)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A2CF0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A2D50)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourceModifierValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16062u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ValueType = 0x10u;
    static constexpr ::std::size_t kField_IsTarget = 0x14u;
    static constexpr ::std::size_t kField_SumAllTarget = 0x15u;
    static constexpr ::std::size_t kField_ModifilerName = 0x18u;
    static constexpr ::std::size_t kField_OperationType = 0x20u;
    static constexpr ::std::size_t kField_StringFromParam = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A2D40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A2CF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A2D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourceModifierValue_TypeDefinitionIndex = 16062u;
#pragma pack(push, 1)
class ComplexSkillAISourceModifierValue : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::RPG::GameCore::ModifierValueType ValueType; // 0x10
    ::System::Boolean IsTarget; // 0x14
    ::System::Boolean SumAllTarget; // 0x15
    ::std::uint8_t _pad_0x16[0x2];
    ::System::String* ModifilerName; // 0x18
    ::RPG::GameCore::NumOperationType OperationType; // 0x20
    ::System::Boolean StringFromParam; // 0x24
    ::std::uint8_t _tail_pad_0x25[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A2D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceModifierValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A2CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceModifierValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceModifierValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceModifierValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A2D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourceModifierValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourceModifierValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEMODIFIERVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourceModifierValue) == 0x28, "ComplexSkillAISourceModifierValue size mismatch");
static_assert(offsetof(ComplexSkillAISourceModifierValue, ValueType) == 0x10, "ComplexSkillAISourceModifierValue.ValueType offset mismatch");
static_assert(offsetof(ComplexSkillAISourceModifierValue, IsTarget) == 0x14, "ComplexSkillAISourceModifierValue.IsTarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourceModifierValue, SumAllTarget) == 0x15, "ComplexSkillAISourceModifierValue.SumAllTarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourceModifierValue, ModifilerName) == 0x18, "ComplexSkillAISourceModifierValue.ModifilerName offset mismatch");
static_assert(offsetof(ComplexSkillAISourceModifierValue, OperationType) == 0x20, "ComplexSkillAISourceModifierValue.OperationType offset mismatch");
static_assert(offsetof(ComplexSkillAISourceModifierValue, StringFromParam) == 0x24, "ComplexSkillAISourceModifierValue.StringFromParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
