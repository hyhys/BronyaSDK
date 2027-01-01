#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColorMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloatMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCompoundMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VectorMaterialBlock.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARARUNEMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEBF6660)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARARUNEMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET UNITYSDK_OFFSET(0xEBF62F0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaRuneMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73098u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_WavePos = 0x18u;
    static constexpr ::std::size_t kField_XStart = 0x2Cu;
    static constexpr ::std::size_t kField_YStart = 0x34u;
    static constexpr ::std::size_t kField_XRange = 0x3Cu;
    static constexpr ::std::size_t kField_YRange = 0x44u;
    static constexpr ::std::size_t kField_WaveWidth = 0x4Cu;
    static constexpr ::std::size_t kField_WaveSpeed = 0x54u;
    static constexpr ::std::size_t kField_DisappearProgrs = 0x5Cu;
    static constexpr ::std::size_t kField_RuneColor1 = 0x64u;
    static constexpr ::std::size_t kField_RuneColor2 = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBF6660u;
    static constexpr ::std::uintptr_t kRva_SetMaterialPropeties = 0xEBF62F0u;
    static constexpr int kSlot_SetMaterialPropeties = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaRuneMaterialBlock_TypeDefinitionIndex = 73098u;
#pragma pack(push, 1)
class MonoEffectPluginCharaRuneMaterialBlock : public ::RPG::Client::MonoEffectPluginCompoundMaterialBlock {
public:
    ::RPG::Client::VectorMaterialBlock WavePos; // 0x18
    ::RPG::Client::FloatMaterialBlock XStart; // 0x2C
    ::RPG::Client::FloatMaterialBlock YStart; // 0x34
    ::RPG::Client::FloatMaterialBlock XRange; // 0x3C
    ::RPG::Client::FloatMaterialBlock YRange; // 0x44
    ::RPG::Client::FloatMaterialBlock WaveWidth; // 0x4C
    ::RPG::Client::FloatMaterialBlock WaveSpeed; // 0x54
    ::RPG::Client::FloatMaterialBlock DisappearProgrs; // 0x5C
    ::RPG::Client::ColorMaterialBlock RuneColor1; // 0x64
    ::RPG::Client::ColorMaterialBlock RuneColor2; // 0x78
    ::std::uint8_t _tail_pad_0x8C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBF6660u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARARUNEMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARARUNEMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialPropeties = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterialPropeties { static constexpr ::std::uintptr_t rva = 0xEBF62F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetMaterialPropeties"; using Fn = Fn_SetMaterialPropeties; };
    ::System::Void SetMaterialPropeties(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARARUNEMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARARUNEMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialPropeties(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaRuneMaterialBlock) == 0x90, "MonoEffectPluginCharaRuneMaterialBlock size mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, WavePos) == 0x18, "MonoEffectPluginCharaRuneMaterialBlock.WavePos offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, XStart) == 0x2C, "MonoEffectPluginCharaRuneMaterialBlock.XStart offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, YStart) == 0x34, "MonoEffectPluginCharaRuneMaterialBlock.YStart offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, XRange) == 0x3C, "MonoEffectPluginCharaRuneMaterialBlock.XRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, YRange) == 0x44, "MonoEffectPluginCharaRuneMaterialBlock.YRange offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, WaveWidth) == 0x4C, "MonoEffectPluginCharaRuneMaterialBlock.WaveWidth offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, WaveSpeed) == 0x54, "MonoEffectPluginCharaRuneMaterialBlock.WaveSpeed offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, DisappearProgrs) == 0x5C, "MonoEffectPluginCharaRuneMaterialBlock.DisappearProgrs offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, RuneColor1) == 0x64, "MonoEffectPluginCharaRuneMaterialBlock.RuneColor1 offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaRuneMaterialBlock, RuneColor2) == 0x78, "MonoEffectPluginCharaRuneMaterialBlock.RuneColor2 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
