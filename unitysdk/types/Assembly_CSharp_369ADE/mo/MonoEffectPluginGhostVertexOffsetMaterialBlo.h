#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/ColorMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fl/FloatMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoEffectPluginCompoundMaterialBlock.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ve/VectorMaterialBlock.h"

#define RPG_CLIENT_MONOEFFECTPLUGINGHOSTVERTEXOFFSETMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEC06570)
#define RPG_CLIENT_MONOEFFECTPLUGINGHOSTVERTEXOFFSETMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET UNITYSDK_OFFSET(0xEC062E0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginGhostVertexOffsetMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73104u;
    static constexpr ::std::size_t kSize = 0x78u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MainTexIntensity = 0x18u;
    static constexpr ::std::size_t kField_MainTexContrast = 0x20u;
    static constexpr ::std::size_t kField_FresnelColor = 0x28u;
    static constexpr ::std::size_t kField_Fresnel = 0x3Cu;
    static constexpr ::std::size_t kField_VertexOffsetDir = 0x50u;
    static constexpr ::std::size_t kField_VertexOffsetInstensity = 0x64u;
    static constexpr ::std::size_t kField_VertexOffsetStart = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEC06570u;
    static constexpr ::std::uintptr_t kRva_SetMaterialPropeties = 0xEC062E0u;
    static constexpr int kSlot_SetMaterialPropeties = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginGhostVertexOffsetMaterialBlock_TypeDefinitionIndex = 73104u;
#pragma pack(push, 1)
class MonoEffectPluginGhostVertexOffsetMaterialBlock : public ::RPG::Client::MonoEffectPluginCompoundMaterialBlock {
public:
    ::RPG::Client::FloatMaterialBlock MainTexIntensity; // 0x18
    ::RPG::Client::FloatMaterialBlock MainTexContrast; // 0x20
    ::RPG::Client::ColorMaterialBlock FresnelColor; // 0x28
    ::RPG::Client::VectorMaterialBlock Fresnel; // 0x3C
    ::RPG::Client::VectorMaterialBlock VertexOffsetDir; // 0x50
    ::RPG::Client::FloatMaterialBlock VertexOffsetInstensity; // 0x64
    ::RPG::Client::FloatMaterialBlock VertexOffsetStart; // 0x6C
    ::std::uint8_t _tail_pad_0x74[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEC06570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINGHOSTVERTEXOFFSETMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINGHOSTVERTEXOFFSETMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_SetMaterialPropeties = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_SetMaterialPropeties { static constexpr ::std::uintptr_t rva = 0xEC062E0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "SetMaterialPropeties"; using Fn = Fn_SetMaterialPropeties; };
    ::System::Void SetMaterialPropeties(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINGHOSTVERTEXOFFSETMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINGHOSTVERTEXOFFSETMATERIALBLOCK_SETMATERIALPROPETIES_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_SetMaterialPropeties(::UnityEngine::Material* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginGhostVertexOffsetMaterialBlock) == 0x78, "MonoEffectPluginGhostVertexOffsetMaterialBlock size mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, MainTexIntensity) == 0x18, "MonoEffectPluginGhostVertexOffsetMaterialBlock.MainTexIntensity offset mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, MainTexContrast) == 0x20, "MonoEffectPluginGhostVertexOffsetMaterialBlock.MainTexContrast offset mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, FresnelColor) == 0x28, "MonoEffectPluginGhostVertexOffsetMaterialBlock.FresnelColor offset mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, Fresnel) == 0x3C, "MonoEffectPluginGhostVertexOffsetMaterialBlock.Fresnel offset mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, VertexOffsetDir) == 0x50, "MonoEffectPluginGhostVertexOffsetMaterialBlock.VertexOffsetDir offset mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, VertexOffsetInstensity) == 0x64, "MonoEffectPluginGhostVertexOffsetMaterialBlock.VertexOffsetInstensity offset mismatch");
static_assert(offsetof(MonoEffectPluginGhostVertexOffsetMaterialBlock, VertexOffsetStart) == 0x6C, "MonoEffectPluginGhostVertexOffsetMaterialBlock.VertexOffsetStart offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
