#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/co/ComplexSkillAISource.h"

#define RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_CTOR_OFFSET UNITYSDK_OFFSET(0x1F69F550)
#define RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F69F500)
#define RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F69F560)

namespace RPG::GameCore {
namespace offsets {
struct ComplexSkillAIContainModifierLayer_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16061u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IsTarget = 0x10u;
    static constexpr ::std::size_t kField_SumAllTarget = 0x11u;
    static constexpr ::std::size_t kField_ModifilerName = 0x18u;
    static constexpr ::std::size_t kField_StringFromParam = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F69F550u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F69F500u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F69F560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ComplexSkillAIContainModifierLayer_TypeDefinitionIndex = 16061u;
#pragma pack(push, 1)
class ComplexSkillAIContainModifierLayer : public ::RPG::GameCore::ComplexSkillAISource {
public:
    ::System::Boolean IsTarget; // 0x10
    ::System::Boolean SumAllTarget; // 0x11
    ::std::uint8_t _pad_0x12[0x6];
    ::System::String* ModifilerName; // 0x18
    ::System::Boolean StringFromParam; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F69F550u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifierLayer**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F69F500u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIContainModifierLayer** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifierLayer**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifierLayer*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F69F560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ComplexSkillAIContainModifierLayer* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ComplexSkillAIContainModifierLayer*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_COMPLEXSKILLAICONTAINMODIFIERLAYER_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ComplexSkillAIContainModifierLayer) == 0x28, "ComplexSkillAIContainModifierLayer size mismatch");
static_assert(offsetof(ComplexSkillAIContainModifierLayer, IsTarget) == 0x10, "ComplexSkillAIContainModifierLayer.IsTarget offset mismatch");
static_assert(offsetof(ComplexSkillAIContainModifierLayer, SumAllTarget) == 0x11, "ComplexSkillAIContainModifierLayer.SumAllTarget offset mismatch");
static_assert(offsetof(ComplexSkillAIContainModifierLayer, ModifilerName) == 0x18, "ComplexSkillAIContainModifierLayer.ModifilerName offset mismatch");
static_assert(offsetof(ComplexSkillAIContainModifierLayer, StringFromParam) == 0x20, "ComplexSkillAIContainModifierLayer.StringFromParam offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
