#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/co/Color.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_CTOR_OFFSET UNITYSDK_OFFSET(0xEBD70F0)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_APPLY_OFFSET UNITYSDK_OFFSET(0xEBD5780)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_APPLY_OFFSET_2 UNITYSDK_OFFSET(0xEBD5950)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaMaterialBlock_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73118u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x18u;
    static constexpr ::std::size_t kField_DataType = 0x20u;
    static constexpr ::std::size_t kField_FloatData = 0x24u;
    static constexpr ::std::size_t kField_ColorData = 0x28u;
    static constexpr ::std::size_t kField_VectorData = 0x38u;
    static constexpr ::std::size_t kField_CompoundData = 0x48u;
    static constexpr ::std::size_t kField_DNCLJJLAFKA = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBD70F0u;
    static constexpr ::std::uintptr_t kRva_Apply = 0xEBD5780u;
    static constexpr ::std::uintptr_t kRva_Apply_2 = 0xEBD5950u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaMaterialBlock_TypeDefinitionIndex = 73118u;
#pragma pack(push, 1)
class MonoEffectPluginCharaMaterialBlock : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* PropertyName; // 0x18
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x20
    ::System::Single FloatData; // 0x24
    ::UnityEngine::Color ColorData; // 0x28
    ::UnityEngine::Vector4 VectorData; // 0x38
    ::RPG::Client::MonoEffectPluginCompoundMaterialBlock* CompoundData; // 0x48
    ::UnityEngine::MaterialPropertyBlock* DNCLJJLAFKA; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBD70F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Apply = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_Apply { static constexpr ::std::uintptr_t rva = 0xEBD5780u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply; };
    ::System::Void Apply(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_APPLY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_APPLY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Apply_2 = ::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*);
    struct Hook_Apply_2 { static constexpr ::std::uintptr_t rva = 0xEBD5950u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Apply"; using Fn = Fn_Apply_2; };
    ::System::Void Apply_2(::UnityEngine::Renderer* a1, ::System::Int32 a2, ::UnityEngine::MaterialPropertyBlock* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_APPLY_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Renderer*, ::System::Int32, ::UnityEngine::MaterialPropertyBlock*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAMATERIALBLOCK_APPLY_OFFSET_2);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaMaterialBlock) == 0x58, "MonoEffectPluginCharaMaterialBlock size mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, PropertyName) == 0x18, "MonoEffectPluginCharaMaterialBlock.PropertyName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, DataType) == 0x20, "MonoEffectPluginCharaMaterialBlock.DataType offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, FloatData) == 0x24, "MonoEffectPluginCharaMaterialBlock.FloatData offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, ColorData) == 0x28, "MonoEffectPluginCharaMaterialBlock.ColorData offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, VectorData) == 0x38, "MonoEffectPluginCharaMaterialBlock.VectorData offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, CompoundData) == 0x48, "MonoEffectPluginCharaMaterialBlock.CompoundData offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaMaterialBlock, DNCLJJLAFKA) == 0x50, "MonoEffectPluginCharaMaterialBlock.DNCLJJLAFKA offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
