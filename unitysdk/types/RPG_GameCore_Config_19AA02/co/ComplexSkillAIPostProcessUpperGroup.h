#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIPostProcess.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A1490)
#define RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A1730)
#define RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A14A0)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIPostProcessUpperGroup_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16091u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CompareType = 0x10u;
    static constexpr ::std::size_t kField_CompareValue = 0x18u;
    static constexpr ::std::size_t kField_AIUpperGroupPriority = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A1490u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A1730u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A14A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIPostProcessUpperGroup_TypeDefinitionIndex = 16091u;
#pragma pack(push, 1)
class ComplexSkillAIPostProcessUpperGroup : public ::RPG::GameCore::ComplexSkillAIPostProcess {
public:
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::RPG::GameCore::FixPoint CompareValue; // 0x18
    ::System::String* AIUpperGroupPriority; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A1490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessUpperGroup**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A1730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIPostProcessUpperGroup** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessUpperGroup**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessUpperGroup*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A14A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIPostProcessUpperGroup* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessUpperGroup*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSUPPERGROUP_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIPostProcessUpperGroup) == 0x28, "ComplexSkillAIPostProcessUpperGroup size mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessUpperGroup, CompareType) == 0x10, "ComplexSkillAIPostProcessUpperGroup.CompareType offset mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessUpperGroup, CompareValue) == 0x18, "ComplexSkillAIPostProcessUpperGroup.CompareValue offset mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessUpperGroup, AIUpperGroupPriority) == 0x20, "ComplexSkillAIPostProcessUpperGroup.AIUpperGroupPriority offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
