#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF839970)
#define RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGMONOPLUGIN_SETMATERIAL_OFFSET UNITYSDK_OFFSET(0xF8398E0)

namespace RPG::Client {
namespace offsets {
struct UIMusicVisualization_MusicMixingMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74025u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MusicBlockLeftPercent = 0x30u;
    static constexpr ::std::size_t kField_MusicBlockRightPercent = 0x34u;
    static constexpr ::std::size_t kField_MusicBlockWidthFactor = 0x38u;
    static constexpr ::std::size_t kField_MusicProgress = 0x3Cu;
    static constexpr ::std::size_t kField_MusicMixingChannel = 0x40u;
    static constexpr ::std::size_t kField_MusicMixingTransitionTime = 0x50u;
    static constexpr ::std::size_t kField_Graphics = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF839970u;
    static constexpr ::std::uintptr_t kRva_SetMaterial = 0xF8398E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UIMusicVisualization_MusicMixingMonoPlugin_TypeDefinitionIndex = 74025u;
#pragma pack(push, 1)
class UIMusicVisualization_MusicMixingMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Single MusicBlockLeftPercent; // 0x30
    ::System::Single MusicBlockRightPercent; // 0x34
    ::System::Single MusicBlockWidthFactor; // 0x38
    ::System::Single MusicProgress; // 0x3C
    ::UnityEngine::Vector4 MusicMixingChannel; // 0x40
    ::System::Single MusicMixingTransitionTime; // 0x50
    ::std::uint8_t _pad_0x54[0x4];
    ::Il2CppArray<::UnityEngine::UI::Graphic*>* Graphics; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF839970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterial = ::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterial { static constexpr ::std::uintptr_t rva = 0xF8398E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "SetMaterial"; using Fn = Fn_SetMaterial; };
    ::System::Boolean SetMaterial(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGMONOPLUGIN_SETMATERIAL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UIMUSICVISUALIZATION_MUSICMIXINGMONOPLUGIN_SETMATERIAL_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UIMusicVisualization_MusicMixingMonoPlugin) == 0x60, "UIMusicVisualization_MusicMixingMonoPlugin size mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, MusicBlockLeftPercent) == 0x30, "UIMusicVisualization_MusicMixingMonoPlugin.MusicBlockLeftPercent offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, MusicBlockRightPercent) == 0x34, "UIMusicVisualization_MusicMixingMonoPlugin.MusicBlockRightPercent offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, MusicBlockWidthFactor) == 0x38, "UIMusicVisualization_MusicMixingMonoPlugin.MusicBlockWidthFactor offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, MusicProgress) == 0x3C, "UIMusicVisualization_MusicMixingMonoPlugin.MusicProgress offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, MusicMixingChannel) == 0x40, "UIMusicVisualization_MusicMixingMonoPlugin.MusicMixingChannel offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, MusicMixingTransitionTime) == 0x50, "UIMusicVisualization_MusicMixingMonoPlugin.MusicMixingTransitionTime offset mismatch");
static_assert(offsetof(UIMusicVisualization_MusicMixingMonoPlugin, Graphics) == 0x58, "UIMusicVisualization_MusicMixingMonoPlugin.Graphics offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
