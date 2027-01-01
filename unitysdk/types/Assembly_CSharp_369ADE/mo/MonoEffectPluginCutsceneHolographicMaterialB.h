#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColorMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloatMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCompoundMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VectorMaterialBlock.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCUTSCENEHOLOGRAPHICMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF79B0)
#define RPG_CLIENT_MONOEFFECTPLUGINCUTSCENEHOLOGRAPHICMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET UNITYSDK_OFFSET(0xEBF74D0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCutsceneHolographicMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73103u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FresnelOffsetScale = 0x18u;
    static constexpr ::std::size_t kField_HGJ_OffsetDuration = 0x20u;
    static constexpr ::std::size_t kField_HGJ_OffsetIntensity = 0x28u;
    static constexpr ::std::size_t kField_HGJ_OffsetMaskRange = 0x30u;
    static constexpr ::std::size_t kField_HGJ_OffsetSize = 0x38u;
    static constexpr ::std::size_t kField_HGJ_OffsetSpeed = 0x40u;
    static constexpr ::std::size_t kField_OutlineWidth = 0x48u;
    static constexpr ::std::size_t kField_ScanlineColor = 0x50u;
    static constexpr ::std::size_t kField_ThicknessColor = 0x64u;
    static constexpr ::std::size_t kField_ThicknessIntensity = 0x78u;
    static constexpr ::std::size_t kField_OutlineColor = 0x80u;
    static constexpr ::std::size_t kField_DstBlend = 0x94u;
    static constexpr ::std::size_t kField_PosMask = 0x9Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF79B0u;
    static constexpr ::std::uintptr_t kRva_SetMaterialPropeties = 0xEBF74D0u;
    static constexpr int kSlot_SetMaterialPropeties = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCutsceneHolographicMaterialBlock_TypeDefinitionIndex = 73103u;
#pragma pack(push, 1)
class MonoEffectPluginCutsceneHolographicMaterialBlock : public ::RPG::Client::MonoEffectPluginCompoundMaterialBlock {
public:
    ::RPG::Client::FloatMaterialBlock FresnelOffsetScale; // 0x18
    ::RPG::Client::FloatMaterialBlock HGJ_OffsetDuration; // 0x20
    ::RPG::Client::FloatMaterialBlock HGJ_OffsetIntensity; // 0x28
    ::RPG::Client::FloatMaterialBlock HGJ_OffsetMaskRange; // 0x30
    ::RPG::Client::FloatMaterialBlock HGJ_OffsetSize; // 0x38
    ::RPG::Client::FloatMaterialBlock HGJ_OffsetSpeed; // 0x40
    ::RPG::Client::FloatMaterialBlock OutlineWidth; // 0x48
    ::RPG::Client::ColorMaterialBlock ScanlineColor; // 0x50
    ::RPG::Client::ColorMaterialBlock ThicknessColor; // 0x64
    ::RPG::Client::FloatMaterialBlock ThicknessIntensity; // 0x78
    ::RPG::Client::ColorMaterialBlock OutlineColor; // 0x80
    ::RPG::Client::FloatMaterialBlock DstBlend; // 0x94
    ::RPG::Client::VectorMaterialBlock PosMask; // 0x9C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF79B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCUTSCENEHOLOGRAPHICMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCUTSCENEHOLOGRAPHICMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialPropeties = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterialPropeties { static constexpr ::std::uintptr_t rva = 0xEBF74D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetMaterialPropeties"; using Fn = Fn_SetMaterialPropeties; };
    ::System::Void SetMaterialPropeties(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCUTSCENEHOLOGRAPHICMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCUTSCENEHOLOGRAPHICMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialPropeties(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCutsceneHolographicMaterialBlock) == 0xB0, "MonoEffectPluginCutsceneHolographicMaterialBlock size mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, FresnelOffsetScale) == 0x18, "MonoEffectPluginCutsceneHolographicMaterialBlock.FresnelOffsetScale offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, HGJ_OffsetDuration) == 0x20, "MonoEffectPluginCutsceneHolographicMaterialBlock.HGJ_OffsetDuration offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, HGJ_OffsetIntensity) == 0x28, "MonoEffectPluginCutsceneHolographicMaterialBlock.HGJ_OffsetIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, HGJ_OffsetMaskRange) == 0x30, "MonoEffectPluginCutsceneHolographicMaterialBlock.HGJ_OffsetMaskRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, HGJ_OffsetSize) == 0x38, "MonoEffectPluginCutsceneHolographicMaterialBlock.HGJ_OffsetSize offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, HGJ_OffsetSpeed) == 0x40, "MonoEffectPluginCutsceneHolographicMaterialBlock.HGJ_OffsetSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, OutlineWidth) == 0x48, "MonoEffectPluginCutsceneHolographicMaterialBlock.OutlineWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, ScanlineColor) == 0x50, "MonoEffectPluginCutsceneHolographicMaterialBlock.ScanlineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, ThicknessColor) == 0x64, "MonoEffectPluginCutsceneHolographicMaterialBlock.ThicknessColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, ThicknessIntensity) == 0x78, "MonoEffectPluginCutsceneHolographicMaterialBlock.ThicknessIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, OutlineColor) == 0x80, "MonoEffectPluginCutsceneHolographicMaterialBlock.OutlineColor offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, DstBlend) == 0x94, "MonoEffectPluginCutsceneHolographicMaterialBlock.DstBlend offset mismatch");
static_assert(offsetof(MonoEffectPluginCutsceneHolographicMaterialBlock, PosMask) == 0x9C, "MonoEffectPluginCutsceneHolographicMaterialBlock.PosMask offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
