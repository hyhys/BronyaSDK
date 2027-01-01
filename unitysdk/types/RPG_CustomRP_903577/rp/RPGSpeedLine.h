#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Unity_RenderPipelines_Core_R_5779A5/cu/CustomVolumeComponent.h"

#define RPG_CUSTOMRP_RPGSPEEDLINE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EC71BE0)
#define RPG_CUSTOMRP_RPGSPEEDLINE_ISACTIVEIMPL_OFFSET UNITYSDK_OFFSET(0x1EC71B30)

namespace RPG::CustomRP {
namespace offsets {
struct RPGSpeedLine_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39432u;
    static constexpr ::std::size_t kSize = 0xC8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SpeedLineModeMethod = 0x38u;
    static constexpr ::std::size_t kField_LineColor = 0x40u;
    static constexpr ::std::size_t kField_Speed = 0x48u;
    static constexpr ::std::size_t kField_UseTwoTone = 0x50u;
    static constexpr ::std::size_t kField_WhitePercent = 0x58u;
    static constexpr ::std::size_t kField_SpeedlineSeed = 0x60u;
    static constexpr ::std::size_t kField_LineDivide = 0x68u;
    static constexpr ::std::size_t kField_LineDivideY = 0x70u;
    static constexpr ::std::size_t kField_LineOffset = 0x78u;
    static constexpr ::std::size_t kField_LineDensity = 0x80u;
    static constexpr ::std::size_t kField_PosX = 0x88u;
    static constexpr ::std::size_t kField_PosY = 0x90u;
    static constexpr ::std::size_t kField_StartDistance = 0x98u;
    static constexpr ::std::size_t kField_EndDistance = 0xA0u;
    static constexpr ::std::size_t kField_SpeedBlurStrength = 0xA8u;
    static constexpr ::std::size_t kField_LineBrightness = 0xB0u;
    static constexpr ::std::size_t kField_SpeedlineEdgeSoft = 0xB8u;
    static constexpr ::std::size_t kField_Rotation = 0xC0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EC71BE0u;
    static constexpr ::std::uintptr_t kRva_IsActiveImpl = 0x1EC71B30u;
    static constexpr int kSlot_IsActiveImpl = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RPGSpeedLine_TypeDefinitionIndex = 39432u;
#pragma pack(push, 1)
class RPGSpeedLine : public ::RPG::CustomRP::CustomVolumeComponent {
public:
    using SpeedLineMode = ::RPG::CustomRP::RPGSpeedLine__SpeedLineMode;
    using SpeedLineModeParameter = ::RPG::CustomRP::RPGSpeedLine__SpeedLineModeParameter;
    ::RPG::CustomRP::RPGSpeedLine__SpeedLineModeParameter* SpeedLineModeMethod; // 0x38
    ::UnityEngine::Rendering::ColorParameter* LineColor; // 0x40
    ::UnityEngine::Rendering::FloatParameter* Speed; // 0x48
    ::UnityEngine::Rendering::BoolParameter* UseTwoTone; // 0x50
    ::UnityEngine::Rendering::FloatParameter* WhitePercent; // 0x58
    ::UnityEngine::Rendering::TextureParameter* SpeedlineSeed; // 0x60
    ::UnityEngine::Rendering::FloatParameter* LineDivide; // 0x68
    ::UnityEngine::Rendering::FloatParameter* LineDivideY; // 0x70
    ::UnityEngine::Rendering::FloatParameter* LineOffset; // 0x78
    ::UnityEngine::Rendering::FloatParameter* LineDensity; // 0x80
    ::UnityEngine::Rendering::FloatParameter* PosX; // 0x88
    ::UnityEngine::Rendering::FloatParameter* PosY; // 0x90
    ::UnityEngine::Rendering::FloatParameter* StartDistance; // 0x98
    ::UnityEngine::Rendering::FloatParameter* EndDistance; // 0xA0
    ::UnityEngine::Rendering::FloatParameter* SpeedBlurStrength; // 0xA8
    ::UnityEngine::Rendering::FloatParameter* LineBrightness; // 0xB0
    ::UnityEngine::Rendering::FloatParameter* SpeedlineEdgeSoft; // 0xB8
    ::UnityEngine::Rendering::FloatParameter* Rotation; // 0xC0
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EC71BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGSPEEDLINE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGSPEEDLINE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IsActiveImpl = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_IsActiveImpl { static constexpr ::std::uintptr_t rva = 0x1EC71B30u; static constexpr int slot = 10; static constexpr ::std::string_view name = "IsActiveImpl"; using Fn = Fn_IsActiveImpl; };
    ::System::Boolean IsActiveImpl(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CUSTOMRP_RPGSPEEDLINE_ISACTIVEIMPL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CUSTOMRP_RPGSPEEDLINE_ISACTIVEIMPL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IsActiveImpl() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RPGSpeedLine) == 0xC8, "RPGSpeedLine size mismatch");
static_assert(offsetof(RPGSpeedLine, SpeedLineModeMethod) == 0x38, "RPGSpeedLine.SpeedLineModeMethod offset mismatch");
static_assert(offsetof(RPGSpeedLine, LineColor) == 0x40, "RPGSpeedLine.LineColor offset mismatch");
static_assert(offsetof(RPGSpeedLine, Speed) == 0x48, "RPGSpeedLine.Speed offset mismatch");
static_assert(offsetof(RPGSpeedLine, UseTwoTone) == 0x50, "RPGSpeedLine.UseTwoTone offset mismatch");
static_assert(offsetof(RPGSpeedLine, WhitePercent) == 0x58, "RPGSpeedLine.WhitePercent offset mismatch");
static_assert(offsetof(RPGSpeedLine, SpeedlineSeed) == 0x60, "RPGSpeedLine.SpeedlineSeed offset mismatch");
static_assert(offsetof(RPGSpeedLine, LineDivide) == 0x68, "RPGSpeedLine.LineDivide offset mismatch");
static_assert(offsetof(RPGSpeedLine, LineDivideY) == 0x70, "RPGSpeedLine.LineDivideY offset mismatch");
static_assert(offsetof(RPGSpeedLine, LineOffset) == 0x78, "RPGSpeedLine.LineOffset offset mismatch");
static_assert(offsetof(RPGSpeedLine, LineDensity) == 0x80, "RPGSpeedLine.LineDensity offset mismatch");
static_assert(offsetof(RPGSpeedLine, PosX) == 0x88, "RPGSpeedLine.PosX offset mismatch");
static_assert(offsetof(RPGSpeedLine, PosY) == 0x90, "RPGSpeedLine.PosY offset mismatch");
static_assert(offsetof(RPGSpeedLine, StartDistance) == 0x98, "RPGSpeedLine.StartDistance offset mismatch");
static_assert(offsetof(RPGSpeedLine, EndDistance) == 0xA0, "RPGSpeedLine.EndDistance offset mismatch");
static_assert(offsetof(RPGSpeedLine, SpeedBlurStrength) == 0xA8, "RPGSpeedLine.SpeedBlurStrength offset mismatch");
static_assert(offsetof(RPGSpeedLine, LineBrightness) == 0xB0, "RPGSpeedLine.LineBrightness offset mismatch");
static_assert(offsetof(RPGSpeedLine, SpeedlineEdgeSoft) == 0xB8, "RPGSpeedLine.SpeedlineEdgeSoft offset mismatch");
static_assert(offsetof(RPGSpeedLine, Rotation) == 0xC0, "RPGSpeedLine.Rotation offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::CustomRP
