#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitEffectChangeHintType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/gr/GridFightTraitEffectChargeType.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82E300)
#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F82E2D0)
#define RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F82E310)

namespace RPG::GameCore {
namespace offsets {
struct GridFightShowTraitEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 24323u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TraitSearchKey = 0x18u;
    static constexpr ::std::size_t kField_CurValue = 0x20u;
    static constexpr ::std::size_t kField_MaxValue = 0x28u;
    static constexpr ::std::size_t kField_ChargeType = 0x30u;
    static constexpr ::std::size_t kField_ChangeHint = 0x38u;
    static constexpr ::std::size_t kField_ChangeHintType = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82E300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F82E2D0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F82E310u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GridFightShowTraitEffect_TypeDefinitionIndex = 24323u;
#pragma pack(push, 1)
class GridFightShowTraitEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::String* TraitSearchKey; // 0x18
    ::RPG::GameCore::DynamicFloat* CurValue; // 0x20
    ::RPG::GameCore::DynamicFloat* MaxValue; // 0x28
    ::RPG::GameCore::GridFightTraitEffectChargeType ChargeType; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::RPG::Client::TextID ChangeHint; // 0x38
    ::RPG::GameCore::GridFightTraitEffectChangeHintType ChangeHintType; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82E300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowTraitEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F82E2D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowTraitEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowTraitEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowTraitEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F82E310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::GridFightShowTraitEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GridFightShowTraitEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRIDFIGHTSHOWTRAITEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GridFightShowTraitEffect) == 0x50, "GridFightShowTraitEffect size mismatch");
static_assert(offsetof(GridFightShowTraitEffect, TraitSearchKey) == 0x18, "GridFightShowTraitEffect.TraitSearchKey offset mismatch");
static_assert(offsetof(GridFightShowTraitEffect, CurValue) == 0x20, "GridFightShowTraitEffect.CurValue offset mismatch");
static_assert(offsetof(GridFightShowTraitEffect, MaxValue) == 0x28, "GridFightShowTraitEffect.MaxValue offset mismatch");
static_assert(offsetof(GridFightShowTraitEffect, ChargeType) == 0x30, "GridFightShowTraitEffect.ChargeType offset mismatch");
static_assert(offsetof(GridFightShowTraitEffect, ChangeHint) == 0x38, "GridFightShowTraitEffect.ChangeHint offset mismatch");
static_assert(offsetof(GridFightShowTraitEffect, ChangeHintType) == 0x48, "GridFightShowTraitEffect.ChangeHintType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
