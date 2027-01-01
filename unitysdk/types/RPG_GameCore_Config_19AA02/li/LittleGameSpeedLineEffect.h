#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpeedLineEffectMode.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8D3B40)
#define RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F8D3AD0)
#define RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F8D3B80)

namespace RPG::GameCore {
namespace offsets {
struct LittleGameSpeedLineEffect_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 22492u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x18u;
    static constexpr ::std::size_t kField_Mode = 0x1Cu;
    static constexpr ::std::size_t kField_Active = 0x20u;
    static constexpr ::std::size_t kField_Speed = 0x24u;
    static constexpr ::std::size_t kField_UseTwoTone = 0x28u;
    static constexpr ::std::size_t kField_WhitePercent = 0x2Cu;
    static constexpr ::std::size_t kField_Divide = 0x30u;
    static constexpr ::std::size_t kField_Offset = 0x34u;
    static constexpr ::std::size_t kField_Start = 0x38u;
    static constexpr ::std::size_t kField_End = 0x3Cu;
    static constexpr ::std::size_t kField_Brightness = 0x40u;
    static constexpr ::std::size_t kField_Density = 0x44u;
    static constexpr ::std::size_t kField_Rotation = 0x48u;
    static constexpr ::std::size_t kField_PosX = 0x4Cu;
    static constexpr ::std::size_t kField_PosY = 0x50u;
    static constexpr ::std::size_t kField_SpeedlineSeedPath = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8D3B40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F8D3AD0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1F8D3B80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LittleGameSpeedLineEffect_TypeDefinitionIndex = 22492u;
#pragma pack(push, 1)
class LittleGameSpeedLineEffect : public ::RPG::GameCore::TaskConfig {
public:
    ::System::Boolean HiendOnly; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::RPG::GameCore::SpeedLineEffectMode Mode; // 0x1C
    ::System::Boolean Active; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single Speed; // 0x24
    ::System::Boolean UseTwoTone; // 0x28
    ::std::uint8_t _pad_0x29[0x3];
    ::System::Single WhitePercent; // 0x2C
    ::System::Single Divide; // 0x30
    ::System::Single Offset; // 0x34
    ::System::Single Start; // 0x38
    ::System::Single End; // 0x3C
    ::System::Single Brightness; // 0x40
    ::System::Single Density; // 0x44
    ::System::Single Rotation; // 0x48
    ::System::Single PosX; // 0x4C
    ::System::Single PosY; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::System::String* SpeedlineSeedPath; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8D3B40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSpeedLineEffect**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F8D3AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSpeedLineEffect** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSpeedLineEffect**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSpeedLineEffect*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1F8D3B80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::LittleGameSpeedLineEffect* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LittleGameSpeedLineEffect*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LITTLEGAMESPEEDLINEEFFECT_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LittleGameSpeedLineEffect) == 0x60, "LittleGameSpeedLineEffect size mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, HiendOnly) == 0x18, "LittleGameSpeedLineEffect.HiendOnly offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Mode) == 0x1C, "LittleGameSpeedLineEffect.Mode offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Active) == 0x20, "LittleGameSpeedLineEffect.Active offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Speed) == 0x24, "LittleGameSpeedLineEffect.Speed offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, UseTwoTone) == 0x28, "LittleGameSpeedLineEffect.UseTwoTone offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, WhitePercent) == 0x2C, "LittleGameSpeedLineEffect.WhitePercent offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Divide) == 0x30, "LittleGameSpeedLineEffect.Divide offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Offset) == 0x34, "LittleGameSpeedLineEffect.Offset offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Start) == 0x38, "LittleGameSpeedLineEffect.Start offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, End) == 0x3C, "LittleGameSpeedLineEffect.End offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Brightness) == 0x40, "LittleGameSpeedLineEffect.Brightness offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Density) == 0x44, "LittleGameSpeedLineEffect.Density offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, Rotation) == 0x48, "LittleGameSpeedLineEffect.Rotation offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, PosX) == 0x4C, "LittleGameSpeedLineEffect.PosX offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, PosY) == 0x50, "LittleGameSpeedLineEffect.PosY offset mismatch");
static_assert(offsetof(LittleGameSpeedLineEffect, SpeedlineSeedPath) == 0x58, "LittleGameSpeedLineEffect.SpeedlineSeedPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
