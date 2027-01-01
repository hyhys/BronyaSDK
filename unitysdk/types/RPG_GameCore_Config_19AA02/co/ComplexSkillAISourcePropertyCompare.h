#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityProperty.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A3180)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A3150)
#define RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A3190)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAISourcePropertyCompare_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16047u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FromTarget = 0x10u;
    static constexpr ::std::size_t kField_TargetPropertyType = 0x14u;
    static constexpr ::std::size_t kField_CompareType = 0x18u;
    static constexpr ::std::size_t kField_CompareValue = 0x20u;
    static constexpr ::std::size_t kField_CompareDynamicFromActor = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A3180u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A3150u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A3190u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAISourcePropertyCompare_TypeDefinitionIndex = 16047u;
#pragma pack(push, 1)
class ComplexSkillAISourcePropertyCompare : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean FromTarget; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::AbilityProperty TargetPropertyType; // 0x14
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::GameCore::FixPoint CompareValue; // 0x20
    ::RPG::GameCore::DynamicFloat* CompareDynamicFromActor; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A3180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompare**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A3150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourcePropertyCompare** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompare**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompare*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A3190u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAISourcePropertyCompare* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAISourcePropertyCompare*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAISOURCEPROPERTYCOMPARE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAISourcePropertyCompare) == 0x30, "ComplexSkillAISourcePropertyCompare size mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompare, FromTarget) == 0x10, "ComplexSkillAISourcePropertyCompare.FromTarget offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompare, TargetPropertyType) == 0x14, "ComplexSkillAISourcePropertyCompare.TargetPropertyType offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompare, CompareType) == 0x18, "ComplexSkillAISourcePropertyCompare.CompareType offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompare, CompareValue) == 0x20, "ComplexSkillAISourcePropertyCompare.CompareValue offset mismatch");
static_assert(offsetof(ComplexSkillAISourcePropertyCompare, CompareDynamicFromActor) == 0x28, "ComplexSkillAISourcePropertyCompare.CompareDynamicFromActor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
