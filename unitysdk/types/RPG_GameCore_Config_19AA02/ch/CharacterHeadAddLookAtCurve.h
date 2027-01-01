#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6311F0)
#define RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F631160)
#define RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F631260)

namespace RPG::GameCore {
namespace offsets {
struct CharacterHeadAddLookAtCurve_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22952u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CharacterUniqueName = 0x18u;
    static constexpr ::std::size_t kField_CurveName = 0x20u;
    static constexpr ::std::size_t kField_Constraint = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6311F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F631160u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F631260u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CharacterHeadAddLookAtCurve_TypeDefinitionIndex = 22952u;
#pragma pack(push, 1)
class CharacterHeadAddLookAtCurve : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* CharacterUniqueName; // 0x18
    ::System::String* CurveName; // 0x20
    ::RPG::GameCore::LookAtAdditiveCurveConstraint* Constraint; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6311F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadAddLookAtCurve**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F631160u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterHeadAddLookAtCurve** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadAddLookAtCurve**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadAddLookAtCurve*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F631260u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::CharacterHeadAddLookAtCurve* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::CharacterHeadAddLookAtCurve*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHARACTERHEADADDLOOKATCURVE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CharacterHeadAddLookAtCurve) == 0x30, "CharacterHeadAddLookAtCurve size mismatch");
static_assert(offsetof(CharacterHeadAddLookAtCurve, CharacterUniqueName) == 0x18, "CharacterHeadAddLookAtCurve.CharacterUniqueName offset mismatch");
static_assert(offsetof(CharacterHeadAddLookAtCurve, CurveName) == 0x20, "CharacterHeadAddLookAtCurve.CurveName offset mismatch");
static_assert(offsetof(CharacterHeadAddLookAtCurve, Constraint) == 0x28, "CharacterHeadAddLookAtCurve.Constraint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
