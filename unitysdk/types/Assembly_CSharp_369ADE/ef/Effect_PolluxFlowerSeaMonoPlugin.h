#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_EFFECT_POLLUXFLOWERSEAMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE0BE570)
#define RPG_CLIENT_EFFECT_POLLUXFLOWERSEAMONOPLUGIN_GET_EDITMODE_OFFSET UNITYSDK_OFFSET(0xE0BE560)

namespace RPG::Client {
namespace offsets {
struct Effect_PolluxFlowerSeaMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73727u;
    static constexpr ::std::size_t kSize = 0xF8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMesh = 0x30u;
    static constexpr ::std::size_t kField_TargetMat = 0x38u;
    static constexpr ::std::size_t kField_WindDirection = 0x40u;
    static constexpr ::std::size_t kField_WindNoiseTile = 0x50u;
    static constexpr ::std::size_t kField_WindNoiseFrequency = 0x54u;
    static constexpr ::std::size_t kField_WindNoiseIntensity = 0x58u;
    static constexpr ::std::size_t kField_CustomLighting = 0x5Cu;
    static constexpr ::std::size_t kField_CustomLightProxy = 0x60u;
    static constexpr ::std::size_t kField_CustomBrightColor = 0x68u;
    static constexpr ::std::size_t kField_CustomDarkColor = 0x78u;
    static constexpr ::std::size_t kField_CustomLightingOffset = 0x88u;
    static constexpr ::std::size_t kField_CustomLightingSmoothness = 0x8Cu;
    static constexpr ::std::size_t kField_LineGrowDebug = 0x90u;
    static constexpr ::std::size_t kField_LineProxy = 0x98u;
    static constexpr ::std::size_t kField_LineGrowDistance = 0xA0u;
    static constexpr ::std::size_t kField_LineGrowSmooth = 0xA4u;
    static constexpr ::std::size_t kField_LineGrowRandom = 0xA8u;
    static constexpr ::std::size_t kField_LineSideFalloffDistance = 0xACu;
    static constexpr ::std::size_t kField_LineSideFalloffSmooth = 0xB0u;
    static constexpr ::std::size_t kField_LineSideSideFalloff = 0xB4u;
    static constexpr ::std::size_t kField_BaseColorOverLife = 0xB8u;
    static constexpr ::std::size_t kField_AdditionalColorOverLife = 0xC0u;
    static constexpr ::std::size_t kField_DisappearFrame = 0xC8u;
    static constexpr ::std::size_t kField_RectProxy = 0xD0u;
    static constexpr ::std::size_t kField_MaxPoint = 0xD8u;
    static constexpr ::std::size_t kField_RandomSize = 0xDCu;
    static constexpr ::std::size_t kField_RandomSeed = 0xE4u;
    static constexpr ::std::size_t kField_LocalMatrixList = 0xE8u;
    static constexpr ::std::size_t kField_BDBPGCOFPEF = 0xF0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE0BE570u;
    static constexpr ::std::uintptr_t kRva_get_EditMode = 0xE0BE560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_PolluxFlowerSeaMonoPlugin_TypeDefinitionIndex = 73727u;
#pragma pack(push, 1)
class Effect_PolluxFlowerSeaMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::UnityEngine::Mesh* TargetMesh; // 0x30
    ::UnityEngine::Material* TargetMat; // 0x38
    ::UnityEngine::Vector4 WindDirection; // 0x40
    ::System::Single WindNoiseTile; // 0x50
    ::System::Single WindNoiseFrequency; // 0x54
    ::System::Single WindNoiseIntensity; // 0x58
    ::System::Boolean CustomLighting; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::UnityEngine::Transform* CustomLightProxy; // 0x60
    ::UnityEngine::Color CustomBrightColor; // 0x68
    ::UnityEngine::Color CustomDarkColor; // 0x78
    ::System::Single CustomLightingOffset; // 0x88
    ::System::Single CustomLightingSmoothness; // 0x8C
    ::System::Boolean LineGrowDebug; // 0x90
    ::std::uint8_t _pad_0x91[0x7];
    ::UnityEngine::Transform* LineProxy; // 0x98
    ::System::Single LineGrowDistance; // 0xA0
    ::System::Single LineGrowSmooth; // 0xA4
    ::System::Single LineGrowRandom; // 0xA8
    ::System::Single LineSideFalloffDistance; // 0xAC
    ::System::Single LineSideFalloffSmooth; // 0xB0
    ::System::Single LineSideSideFalloff; // 0xB4
    ::UnityEngine::Gradient* BaseColorOverLife; // 0xB8
    ::UnityEngine::Gradient* AdditionalColorOverLife; // 0xC0
    ::System::Int32 DisappearFrame; // 0xC8
    ::std::uint8_t _pad_0xCC[0x4];
    ::UnityEngine::Transform* RectProxy; // 0xD0
    ::System::Single MaxPoint; // 0xD8
    ::UnityEngine::Vector2 RandomSize; // 0xDC
    ::System::Int32 RandomSeed; // 0xE4
    ::Il2CppList<::UnityEngine::Matrix4x4>* LocalMatrixList; // 0xE8
    ::System::Boolean BDBPGCOFPEF; // 0xF0
    ::std::uint8_t _tail_pad_0xF1[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE0BE570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_POLLUXFLOWERSEAMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_POLLUXFLOWERSEAMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_get_EditMode = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_get_EditMode { static constexpr ::std::uintptr_t rva = 0xE0BE560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_EditMode"; using Fn = Fn_get_EditMode; };
    ::System::Boolean get_EditMode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_POLLUXFLOWERSEAMONOPLUGIN_GET_EDITMODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_POLLUXFLOWERSEAMONOPLUGIN_GET_EDITMODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_PolluxFlowerSeaMonoPlugin) == 0xF8, "Effect_PolluxFlowerSeaMonoPlugin size mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, TargetMesh) == 0x30, "Effect_PolluxFlowerSeaMonoPlugin.TargetMesh offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, TargetMat) == 0x38, "Effect_PolluxFlowerSeaMonoPlugin.TargetMat offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, WindDirection) == 0x40, "Effect_PolluxFlowerSeaMonoPlugin.WindDirection offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, WindNoiseTile) == 0x50, "Effect_PolluxFlowerSeaMonoPlugin.WindNoiseTile offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, WindNoiseFrequency) == 0x54, "Effect_PolluxFlowerSeaMonoPlugin.WindNoiseFrequency offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, WindNoiseIntensity) == 0x58, "Effect_PolluxFlowerSeaMonoPlugin.WindNoiseIntensity offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, CustomLighting) == 0x5C, "Effect_PolluxFlowerSeaMonoPlugin.CustomLighting offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, CustomLightProxy) == 0x60, "Effect_PolluxFlowerSeaMonoPlugin.CustomLightProxy offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, CustomBrightColor) == 0x68, "Effect_PolluxFlowerSeaMonoPlugin.CustomBrightColor offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, CustomDarkColor) == 0x78, "Effect_PolluxFlowerSeaMonoPlugin.CustomDarkColor offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, CustomLightingOffset) == 0x88, "Effect_PolluxFlowerSeaMonoPlugin.CustomLightingOffset offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, CustomLightingSmoothness) == 0x8C, "Effect_PolluxFlowerSeaMonoPlugin.CustomLightingSmoothness offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineGrowDebug) == 0x90, "Effect_PolluxFlowerSeaMonoPlugin.LineGrowDebug offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineProxy) == 0x98, "Effect_PolluxFlowerSeaMonoPlugin.LineProxy offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineGrowDistance) == 0xA0, "Effect_PolluxFlowerSeaMonoPlugin.LineGrowDistance offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineGrowSmooth) == 0xA4, "Effect_PolluxFlowerSeaMonoPlugin.LineGrowSmooth offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineGrowRandom) == 0xA8, "Effect_PolluxFlowerSeaMonoPlugin.LineGrowRandom offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineSideFalloffDistance) == 0xAC, "Effect_PolluxFlowerSeaMonoPlugin.LineSideFalloffDistance offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineSideFalloffSmooth) == 0xB0, "Effect_PolluxFlowerSeaMonoPlugin.LineSideFalloffSmooth offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LineSideSideFalloff) == 0xB4, "Effect_PolluxFlowerSeaMonoPlugin.LineSideSideFalloff offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, BaseColorOverLife) == 0xB8, "Effect_PolluxFlowerSeaMonoPlugin.BaseColorOverLife offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, AdditionalColorOverLife) == 0xC0, "Effect_PolluxFlowerSeaMonoPlugin.AdditionalColorOverLife offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, DisappearFrame) == 0xC8, "Effect_PolluxFlowerSeaMonoPlugin.DisappearFrame offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, RectProxy) == 0xD0, "Effect_PolluxFlowerSeaMonoPlugin.RectProxy offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, MaxPoint) == 0xD8, "Effect_PolluxFlowerSeaMonoPlugin.MaxPoint offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, RandomSize) == 0xDC, "Effect_PolluxFlowerSeaMonoPlugin.RandomSize offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, RandomSeed) == 0xE4, "Effect_PolluxFlowerSeaMonoPlugin.RandomSeed offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, LocalMatrixList) == 0xE8, "Effect_PolluxFlowerSeaMonoPlugin.LocalMatrixList offset mismatch");
static_assert(offsetof(Effect_PolluxFlowerSeaMonoPlugin, BDBPGCOFPEF) == 0xF0, "Effect_PolluxFlowerSeaMonoPlugin.BDBPGCOFPEF offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
