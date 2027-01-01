#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector2.h"

#define RPG_CLIENT_EFFECT_CYRENERINGSTARSHININGMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xE07E370)
#define RPG_CLIENT_EFFECT_CYRENERINGSTARSHININGMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET UNITYSDK_OFFSET(0xE07E320)

namespace RPG::Client {
namespace offsets {
struct Effect_CyreneRingStarShiningMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73626u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TargetMaterials = 0x30u;
    static constexpr ::std::size_t kField_ShiningIntensityPropertyName = 0x38u;
    static constexpr ::std::size_t kField_ShiningIntensityMinMax = 0x40u;
    static constexpr ::std::size_t kField_ShiningIntensityPower = 0x48u;
    static constexpr ::std::size_t kField_ShiningIntensityOverView = 0x50u;
    static constexpr ::std::size_t kField_ShiningViewAngle = 0x58u;
    static constexpr ::std::size_t kField_ShiningViewPower = 0x5Cu;
    static constexpr ::std::size_t kField_ShiningIntensityOverLifetime = 0x60u;
    static constexpr ::std::size_t kField_ShiningLifetime = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE07E370u;
    static constexpr ::std::uintptr_t kRva_GetTickLodTemplateName = 0xE07E320u;
    static constexpr int kSlot_GetTickLodTemplateName = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Effect_CyreneRingStarShiningMonoPlugin_TypeDefinitionIndex = 73626u;
#pragma pack(push, 1)
class Effect_CyreneRingStarShiningMonoPlugin : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x20];
    ::Il2CppList<::RPG::Client::TAUtils::RendererSlots*>* TargetMaterials; // 0x30
    ::System::String* ShiningIntensityPropertyName; // 0x38
    ::UnityEngine::Vector2 ShiningIntensityMinMax; // 0x40
    ::System::Single ShiningIntensityPower; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::UnityEngine::AnimationCurve* ShiningIntensityOverView; // 0x50
    ::System::Single ShiningViewAngle; // 0x58
    ::System::Single ShiningViewPower; // 0x5C
    ::UnityEngine::AnimationCurve* ShiningIntensityOverLifetime; // 0x60
    ::System::Single ShiningLifetime; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE07E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CYRENERINGSTARSHININGMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CYRENERINGSTARSHININGMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTickLodTemplateName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTickLodTemplateName { static constexpr ::std::uintptr_t rva = 0xE07E320u; static constexpr int slot = 10; static constexpr ::std::string_view name = "GetTickLodTemplateName"; using Fn = Fn_GetTickLodTemplateName; };
    ::System::String* GetTickLodTemplateName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_EFFECT_CYRENERINGSTARSHININGMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_EFFECT_CYRENERINGSTARSHININGMONOPLUGIN_GETTICKLODTEMPLATENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTickLodTemplateName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Effect_CyreneRingStarShiningMonoPlugin) == 0x70, "Effect_CyreneRingStarShiningMonoPlugin size mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, TargetMaterials) == 0x30, "Effect_CyreneRingStarShiningMonoPlugin.TargetMaterials offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningIntensityPropertyName) == 0x38, "Effect_CyreneRingStarShiningMonoPlugin.ShiningIntensityPropertyName offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningIntensityMinMax) == 0x40, "Effect_CyreneRingStarShiningMonoPlugin.ShiningIntensityMinMax offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningIntensityPower) == 0x48, "Effect_CyreneRingStarShiningMonoPlugin.ShiningIntensityPower offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningIntensityOverView) == 0x50, "Effect_CyreneRingStarShiningMonoPlugin.ShiningIntensityOverView offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningViewAngle) == 0x58, "Effect_CyreneRingStarShiningMonoPlugin.ShiningViewAngle offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningViewPower) == 0x5C, "Effect_CyreneRingStarShiningMonoPlugin.ShiningViewPower offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningIntensityOverLifetime) == 0x60, "Effect_CyreneRingStarShiningMonoPlugin.ShiningIntensityOverLifetime offset mismatch");
static_assert(offsetof(Effect_CyreneRingStarShiningMonoPlugin, ShiningLifetime) == 0x68, "Effect_CyreneRingStarShiningMonoPlugin.ShiningLifetime offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
