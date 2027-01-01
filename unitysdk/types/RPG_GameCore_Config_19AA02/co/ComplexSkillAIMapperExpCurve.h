#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAIMapper.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6A09F0)
#define RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6A0DD0)
#define RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F6A0A00)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIMapperExpCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16086u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Avalue = 0x10u;
    static constexpr ::std::size_t kField_Bvalue = 0x18u;
    static constexpr ::std::size_t kField_Cvalue = 0x20u;
    static constexpr ::std::size_t kField_Dvalue = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6A09F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6A0DD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F6A0A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIMapperExpCurve_TypeDefinitionIndex = 16086u;
#pragma pack(push, 1)
class ComplexSkillAIMapperExpCurve : public ::RPG::GameCore::ComplexSkillAIMapper {
public:
    ::RPG::GameCore::FixPoint Avalue; // 0x10
    ::RPG::GameCore::FixPoint Bvalue; // 0x18
    ::RPG::GameCore::FixPoint Cvalue; // 0x20
    ::RPG::GameCore::FixPoint Dvalue; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6A09F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIMapperExpCurve**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6A0DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIMapperExpCurve** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIMapperExpCurve**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIMapperExpCurve*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F6A0A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIMapperExpCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIMapperExpCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAIMAPPEREXPCURVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIMapperExpCurve) == 0x30, "ComplexSkillAIMapperExpCurve size mismatch");
static_assert(offsetof(ComplexSkillAIMapperExpCurve, Avalue) == 0x10, "ComplexSkillAIMapperExpCurve.Avalue offset mismatch");
static_assert(offsetof(ComplexSkillAIMapperExpCurve, Bvalue) == 0x18, "ComplexSkillAIMapperExpCurve.Bvalue offset mismatch");
static_assert(offsetof(ComplexSkillAIMapperExpCurve, Cvalue) == 0x20, "ComplexSkillAIMapperExpCurve.Cvalue offset mismatch");
static_assert(offsetof(ComplexSkillAIMapperExpCurve, Dvalue) == 0x28, "ComplexSkillAIMapperExpCurve.Dvalue offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
