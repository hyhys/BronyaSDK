#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69F370)
#define RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69F340)
#define RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F69F380)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIContainModifier_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16060u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTarget = 0x10u;
    static constexpr ::std::size_t kField_ModifilerName = 0x18u;
    static constexpr ::std::size_t kField_StringFromParam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69F370u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69F340u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F69F380u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIContainModifier_TypeDefinitionIndex = 16060u;
#pragma pack(push, 1)
class ComplexSkillAIContainModifier : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean IsTarget; // 0x10
    ::std::uint8_t _pad_0x11[0x7];
    ::System::String* ModifilerName; // 0x18
    ::System::Boolean StringFromParam; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69F370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifier**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69F340u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIContainModifier** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifier**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifier*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F69F380u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIContainModifier* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifier*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIContainModifier) == 0x28, "ComplexSkillAIContainModifier size mismatch");
static_assert(offsetof(ComplexSkillAIContainModifier, IsTarget) == 0x10, "ComplexSkillAIContainModifier.IsTarget offset mismatch");
static_assert(offsetof(ComplexSkillAIContainModifier, ModifilerName) == 0x18, "ComplexSkillAIContainModifier.ModifilerName offset mismatch");
static_assert(offsetof(ComplexSkillAIContainModifier, StringFromParam) == 0x20, "ComplexSkillAIContainModifier.StringFromParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
