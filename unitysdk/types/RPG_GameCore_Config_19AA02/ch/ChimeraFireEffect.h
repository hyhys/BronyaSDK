#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ch/ChimeraAbilityProgressBase.h"

#define RPG_GAMECORE_CHIMERAFIREEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F66BF40)
#define RPG_GAMECORE_CHIMERAFIREEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F66BEF0)
#define RPG_GAMECORE_CHIMERAFIREEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F66BF50)

namespace RPG::GameCore {
namespace offsets {
struct ChimeraFireEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 16391u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AnchorName = 0x18u;
    static constexpr ::std::size_t kField_EffectPath = 0x20u;
    static constexpr ::std::size_t kField_UniqueName = 0x28u;
    static constexpr ::std::size_t kField_Target = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F66BF40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F66BEF0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F66BF50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChimeraFireEffect_TypeDefinitionIndex = 16391u;
#pragma pack(push, 1)
class ChimeraFireEffect : public ::RPG::GameCore::ChimeraAbilityProgressBase {
public:
    ::System::String* AnchorName; // 0x18
    ::System::String* EffectPath; // 0x20
    ::System::String* UniqueName; // 0x28
    ::RPG::GameCore::ChimeraBattleTargetEvaluator* Target; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F66BF40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAFIREEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAFIREEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraFireEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F66BEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraFireEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAFIREEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraFireEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAFIREEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraFireEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F66BF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChimeraFireEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHIMERAFIREEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChimeraFireEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHIMERAFIREEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChimeraFireEffect) == 0x38, "ChimeraFireEffect size mismatch");
static_assert(offsetof(ChimeraFireEffect, AnchorName) == 0x18, "ChimeraFireEffect.AnchorName offset mismatch");
static_assert(offsetof(ChimeraFireEffect, EffectPath) == 0x20, "ChimeraFireEffect.EffectPath offset mismatch");
static_assert(offsetof(ChimeraFireEffect, UniqueName) == 0x28, "ChimeraFireEffect.UniqueName offset mismatch");
static_assert(offsetof(ChimeraFireEffect, Target) == 0x30, "ChimeraFireEffect.Target offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
