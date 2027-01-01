#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sp/SpeedLineEffectMode.h"

#define RPG_CLIENT_PROP_ROLLERCOASTERMOVESETTINGS_SPEEDLINEEFFECTPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0xF1A49C0)

namespace RPG::Client::Prop {
namespace offsets {
struct RollerCoasterMoveSettings__SpeedLineEffectParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83445u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HiendOnly = 0x10u;
    static constexpr ::std::size_t kField_Mode = 0x14u;
    static constexpr ::std::size_t kField_Speed = 0x18u;
    static constexpr ::std::size_t kField_UseTwoTone = 0x1Cu;
    static constexpr ::std::size_t kField_WhitePercent = 0x20u;
    static constexpr ::std::size_t kField_Divide = 0x24u;
    static constexpr ::std::size_t kField_Offset = 0x28u;
    static constexpr ::std::size_t kField_Start = 0x2Cu;
    static constexpr ::std::size_t kField_End = 0x30u;
    static constexpr ::std::size_t kField_Brightness = 0x34u;
    static constexpr ::std::size_t kField_Density = 0x38u;
    static constexpr ::std::size_t kField_Rotation = 0x3Cu;
    static constexpr ::std::size_t kField_PosX = 0x40u;
    static constexpr ::std::size_t kField_PosY = 0x44u;
    static constexpr ::std::size_t kField_SpeedlineSeedPath = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF1A49C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RollerCoasterMoveSettings__SpeedLineEffectParams_TypeDefinitionIndex = 83445u;
#pragma pack(push, 1)
class RollerCoasterMoveSettings__SpeedLineEffectParams : public ::Il2CppObject {
public:
    ::System::Boolean HiendOnly; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::RPG::GameCore::SpeedLineEffectMode Mode; // 0x14
    ::System::Single Speed; // 0x18
    ::System::Boolean UseTwoTone; // 0x1C
    ::std::uint8_t _pad_0x1D[0x3];
    ::System::Single WhitePercent; // 0x20
    ::System::Single Divide; // 0x24
    ::System::Single Offset; // 0x28
    ::System::Single Start; // 0x2C
    ::System::Single End; // 0x30
    ::System::Single Brightness; // 0x34
    ::System::Single Density; // 0x38
    ::System::Single Rotation; // 0x3C
    ::System::Single PosX; // 0x40
    ::System::Single PosY; // 0x44
    ::System::String* SpeedlineSeedPath; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF1A49C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PROP_ROLLERCOASTERMOVESETTINGS_SPEEDLINEEFFECTPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PROP_ROLLERCOASTERMOVESETTINGS_SPEEDLINEEFFECTPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RollerCoasterMoveSettings__SpeedLineEffectParams) == 0x50, "RollerCoasterMoveSettings__SpeedLineEffectParams size mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, HiendOnly) == 0x10, "RollerCoasterMoveSettings__SpeedLineEffectParams.HiendOnly offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Mode) == 0x14, "RollerCoasterMoveSettings__SpeedLineEffectParams.Mode offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Speed) == 0x18, "RollerCoasterMoveSettings__SpeedLineEffectParams.Speed offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, UseTwoTone) == 0x1C, "RollerCoasterMoveSettings__SpeedLineEffectParams.UseTwoTone offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, WhitePercent) == 0x20, "RollerCoasterMoveSettings__SpeedLineEffectParams.WhitePercent offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Divide) == 0x24, "RollerCoasterMoveSettings__SpeedLineEffectParams.Divide offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Offset) == 0x28, "RollerCoasterMoveSettings__SpeedLineEffectParams.Offset offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Start) == 0x2C, "RollerCoasterMoveSettings__SpeedLineEffectParams.Start offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, End) == 0x30, "RollerCoasterMoveSettings__SpeedLineEffectParams.End offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Brightness) == 0x34, "RollerCoasterMoveSettings__SpeedLineEffectParams.Brightness offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Density) == 0x38, "RollerCoasterMoveSettings__SpeedLineEffectParams.Density offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, Rotation) == 0x3C, "RollerCoasterMoveSettings__SpeedLineEffectParams.Rotation offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, PosX) == 0x40, "RollerCoasterMoveSettings__SpeedLineEffectParams.PosX offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, PosY) == 0x44, "RollerCoasterMoveSettings__SpeedLineEffectParams.PosY offset mismatch");
static_assert(offsetof(RollerCoasterMoveSettings__SpeedLineEffectParams, SpeedlineSeedPath) == 0x48, "RollerCoasterMoveSettings__SpeedLineEffectParams.SpeedlineSeedPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Prop
