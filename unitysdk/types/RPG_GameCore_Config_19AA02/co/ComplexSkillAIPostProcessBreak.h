#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIPostProcess.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIValueCompareType.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A0F30)
#define RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A1690)
#define RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A0F40)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIPostProcessBreak_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16089u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UseFinalScore = 0x10u;
    static constexpr ::std::size_t kField_CompareType = 0x14u;
    static constexpr ::std::size_t kField_CompareValue = 0x18u;
    static constexpr ::std::size_t kField_IsOverrideFinalScore = 0x20u;
    static constexpr ::std::size_t kField_FinalScore = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A0F30u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A1690u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A0F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIPostProcessBreak_TypeDefinitionIndex = 16089u;
#pragma pack(push, 1)
class ComplexSkillAIPostProcessBreak : public ::RPG::GameCore::ComplexSkillAIPostProcess {
public:
    ::System::Boolean UseFinalScore; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::ComplexSkillAIValueCompareType CompareType; // 0x14
    ::RPG::GameCore::FixPoint CompareValue; // 0x18
    ::System::Boolean IsOverrideFinalScore; // 0x20
    ::std::uint8_t _pad_0x21[0x7];
    ::RPG::GameCore::FixPoint FinalScore; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A0F30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessBreak**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A1690u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIPostProcessBreak** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessBreak**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessBreak*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A0F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIPostProcessBreak* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIPostProcessBreak*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIPOSTPROCESSBREAK_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIPostProcessBreak) == 0x30, "ComplexSkillAIPostProcessBreak size mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessBreak, UseFinalScore) == 0x10, "ComplexSkillAIPostProcessBreak.UseFinalScore offset mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessBreak, CompareType) == 0x14, "ComplexSkillAIPostProcessBreak.CompareType offset mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessBreak, CompareValue) == 0x18, "ComplexSkillAIPostProcessBreak.CompareValue offset mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessBreak, IsOverrideFinalScore) == 0x20, "ComplexSkillAIPostProcessBreak.IsOverrideFinalScore offset mismatch");
static_assert(offsetof(ComplexSkillAIPostProcessBreak, FinalScore) == 0x28, "ComplexSkillAIPostProcessBreak.FinalScore offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
