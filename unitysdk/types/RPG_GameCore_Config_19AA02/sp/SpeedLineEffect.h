#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpeedLineEffectMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_SPEEDLINEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1FC5AC70)
#define RPG_GAMECORE_SPEEDLINEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FC5ABD0)
#define RPG_GAMECORE_SPEEDLINEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FC5ACF0)

namespace RPG::GameCore {
namespace offsets {
struct SpeedLineEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 21244u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_TargetType = 0x20u;
    static constexpr ::std::size_t kField_Mode = 0x28u;
    static constexpr ::std::size_t kField_Active = 0x2Cu;
    static constexpr ::std::size_t kField_Speed = 0x30u;
    static constexpr ::std::size_t kField_UseTwoTone = 0x34u;
    static constexpr ::std::size_t kField_WhitePercent = 0x38u;
    static constexpr ::std::size_t kField_Divide = 0x3Cu;
    static constexpr ::std::size_t kField_Offset = 0x40u;
    static constexpr ::std::size_t kField_Start = 0x44u;
    static constexpr ::std::size_t kField_End = 0x48u;
    static constexpr ::std::size_t kField_Brightness = 0x4Cu;
    static constexpr ::std::size_t kField_Density = 0x50u;
    static constexpr ::std::size_t kField_Rotation = 0x54u;
    static constexpr ::std::size_t kField_PosX = 0x58u;
    static constexpr ::std::size_t kField_PosY = 0x5Cu;
    static constexpr ::std::size_t kField_SpeedlineSeedPath = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FC5AC70u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FC5ABD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FC5ACF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SpeedLineEffect_TypeDefinitionIndex = 21244u;
#pragma pack(push, 1)
class SpeedLineEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x7];
    ::RPG::GameCore::TargetEvaluator* TargetType; // 0x20
    ::RPG::GameCore::SpeedLineEffectMode Mode; // 0x28
    ::System::Boolean Active; // 0x2C
    ::std::uint8_t _pad_0x2D[0x3];
    ::System::Single Speed; // 0x30
    ::System::Boolean UseTwoTone; // 0x34
    ::std::uint8_t _pad_0x35[0x3];
    ::System::Single WhitePercent; // 0x38
    ::System::Single Divide; // 0x3C
    ::System::Single Offset; // 0x40
    ::System::Single Start; // 0x44
    ::System::Single End; // 0x48
    ::System::Single Brightness; // 0x4C
    ::System::Single Density; // 0x50
    ::System::Single Rotation; // 0x54
    ::System::Single PosX; // 0x58
    ::System::Single PosY; // 0x5C
    ::System::String* SpeedlineSeedPath; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FC5AC70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPEEDLINEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPEEDLINEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpeedLineEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FC5ABD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpeedLineEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPEEDLINEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpeedLineEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPEEDLINEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpeedLineEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FC5ACF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SpeedLineEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SPEEDLINEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SpeedLineEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SPEEDLINEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SpeedLineEffect) == 0x68, "SpeedLineEffect size mismatch");
static_assert(offsetof(SpeedLineEffect, HiendOnly) == 0x18, "SpeedLineEffect.HiendOnly offset mismatch");
static_assert(offsetof(SpeedLineEffect, TargetType) == 0x20, "SpeedLineEffect.TargetType offset mismatch");
static_assert(offsetof(SpeedLineEffect, Mode) == 0x28, "SpeedLineEffect.Mode offset mismatch");
static_assert(offsetof(SpeedLineEffect, Active) == 0x2C, "SpeedLineEffect.Active offset mismatch");
static_assert(offsetof(SpeedLineEffect, Speed) == 0x30, "SpeedLineEffect.Speed offset mismatch");
static_assert(offsetof(SpeedLineEffect, UseTwoTone) == 0x34, "SpeedLineEffect.UseTwoTone offset mismatch");
static_assert(offsetof(SpeedLineEffect, WhitePercent) == 0x38, "SpeedLineEffect.WhitePercent offset mismatch");
static_assert(offsetof(SpeedLineEffect, Divide) == 0x3C, "SpeedLineEffect.Divide offset mismatch");
static_assert(offsetof(SpeedLineEffect, Offset) == 0x40, "SpeedLineEffect.Offset offset mismatch");
static_assert(offsetof(SpeedLineEffect, Start) == 0x44, "SpeedLineEffect.Start offset mismatch");
static_assert(offsetof(SpeedLineEffect, End) == 0x48, "SpeedLineEffect.End offset mismatch");
static_assert(offsetof(SpeedLineEffect, Brightness) == 0x4C, "SpeedLineEffect.Brightness offset mismatch");
static_assert(offsetof(SpeedLineEffect, Density) == 0x50, "SpeedLineEffect.Density offset mismatch");
static_assert(offsetof(SpeedLineEffect, Rotation) == 0x54, "SpeedLineEffect.Rotation offset mismatch");
static_assert(offsetof(SpeedLineEffect, PosX) == 0x58, "SpeedLineEffect.PosX offset mismatch");
static_assert(offsetof(SpeedLineEffect, PosY) == 0x5C, "SpeedLineEffect.PosY offset mismatch");
static_assert(offsetof(SpeedLineEffect, SpeedlineSeedPath) == 0x60, "SpeedLineEffect.SpeedlineSeedPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
