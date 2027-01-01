#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define RPG_GAMECORE_SUMMONUNITBLOCKBASEDEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC94210)
#define RPG_GAMECORE_SUMMONUNITBLOCKBASEDEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC93EC0)

namespace RPG::GameCore {
namespace offsets {
struct SummonUnitBlockBasedEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 18399u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_UnitSize = 0x10u;
    static constexpr ::std::size_t kField_SoftRadius = 0x1Cu;
    static constexpr ::std::size_t kField_VerticalVisibleRange = 0x20u;
    static constexpr ::std::size_t kField_RootBlockRadius = 0x24u;
    static constexpr ::std::size_t kField_RootBlockEffect = 0x28u;
    static constexpr ::std::size_t kField_VisibleRadius = 0x30u;
    static constexpr ::std::size_t kField_EffectPool = 0x38u;
    static constexpr ::std::size_t kField_PosAdaption = 0x40u;
    static constexpr ::std::size_t kField_EfxPosJitterFactor = 0x48u;
    static constexpr ::std::size_t kField_EfxRotJitterFactor = 0x4Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC94210u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC93EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SummonUnitBlockBasedEffect_TypeDefinitionIndex = 18399u;
#pragma pack(push, 1)
class SummonUnitBlockBasedEffect : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::MVector3 UnitSize; // 0x10
    ::System::Single SoftRadius; // 0x1C
    ::System::Single VerticalVisibleRange; // 0x20
    ::System::Single RootBlockRadius; // 0x24
    ::System::String* RootBlockEffect; // 0x28
    ::System::Single VisibleRadius; // 0x30
    ::std::uint8_t _pad_0x34[0x4];
    ::Il2CppArray<::System::String*>* EffectPool; // 0x38
    ::RPG::GameCore::EntityPosAdaptionConfig* PosAdaption; // 0x40
    ::System::Single EfxPosJitterFactor; // 0x48
    ::System::Single EfxRotJitterFactor; // 0x4C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC94210u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITBLOCKBASEDEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITBLOCKBASEDEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitBlockBasedEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC93EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SummonUnitBlockBasedEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SUMMONUNITBLOCKBASEDEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SummonUnitBlockBasedEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SUMMONUNITBLOCKBASEDEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SummonUnitBlockBasedEffect) == 0x50, "SummonUnitBlockBasedEffect size mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, UnitSize) == 0x10, "SummonUnitBlockBasedEffect.UnitSize offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, SoftRadius) == 0x1C, "SummonUnitBlockBasedEffect.SoftRadius offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, VerticalVisibleRange) == 0x20, "SummonUnitBlockBasedEffect.VerticalVisibleRange offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, RootBlockRadius) == 0x24, "SummonUnitBlockBasedEffect.RootBlockRadius offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, RootBlockEffect) == 0x28, "SummonUnitBlockBasedEffect.RootBlockEffect offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, VisibleRadius) == 0x30, "SummonUnitBlockBasedEffect.VisibleRadius offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, EffectPool) == 0x38, "SummonUnitBlockBasedEffect.EffectPool offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, PosAdaption) == 0x40, "SummonUnitBlockBasedEffect.PosAdaption offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, EfxPosJitterFactor) == 0x48, "SummonUnitBlockBasedEffect.EfxPosJitterFactor offset mismatch");
static_assert(offsetof(SummonUnitBlockBasedEffect, EfxRotJitterFactor) == 0x4C, "SummonUnitBlockBasedEffect.EfxRotJitterFactor offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
