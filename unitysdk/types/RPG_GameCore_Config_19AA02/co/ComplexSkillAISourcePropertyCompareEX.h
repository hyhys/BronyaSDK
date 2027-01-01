#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A3430)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A33E0)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A3440)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourcePropertyCompareEX_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16048u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromTargetA = 0x10u;
    static constexpr ::std::size_t kField_PropertyTypeA = 0x14u;
    static constexpr ::std::size_t kField_FromTargetB = 0x18u;
    static constexpr ::std::size_t kField_PropertyTypeB = 0x1Cu;
    static constexpr ::std::size_t kField_CompareType = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A3430u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A33E0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A3440u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourcePropertyCompareEX_TypeDefinitionIndex = 16048u;
#pragma pack(push, 1)
class ComplexSkillAISourcePropertyCompareEX : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean FromTargetA; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::AbilityProperty PropertyTypeA; // 0x14
    ::System::Boolean FromTargetB; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::AbilityProperty PropertyTypeB; // 0x1C
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A3430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompareEX**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A33E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourcePropertyCompareEX** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompareEX**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompareEX*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A3440u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourcePropertyCompareEX* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompareEX*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPAREEX_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourcePropertyCompareEX) == 0x28, "ComplexSkillAISourcePropertyCompareEX size mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompareEX, FromTargetA) == 0x10, "ComplexSkillAISourcePropertyCompareEX.FromTargetA offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompareEX, PropertyTypeA) == 0x14, "ComplexSkillAISourcePropertyCompareEX.PropertyTypeA offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompareEX, FromTargetB) == 0x18, "ComplexSkillAISourcePropertyCompareEX.FromTargetB offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompareEX, PropertyTypeB) == 0x1C, "ComplexSkillAISourcePropertyCompareEX.PropertyTypeB offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompareEX, CompareType) == 0x20, "ComplexSkillAISourcePropertyCompareEX.CompareType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
