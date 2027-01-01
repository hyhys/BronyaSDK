#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/co/CommonEffectMatBlockType.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector4.h"

#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_CTOR_OFFSET UNITYSDK_OFFSET(0xEBD6480)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_DDEOAHANPEN_OFFSET UNITYSDK_OFFSET(0xEBD5C10)
#define RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_EAJBKOBMAFL_OFFSET UNITYSDK_OFFSET(0xEBD42A0)

namespace RPG::Client {
namespace offsets {
struct MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73111u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropertyName = 0x10u;
    static constexpr ::std::size_t kField_DataType = 0x18u;
    static constexpr ::std::size_t kField_FloatData = 0x1Cu;
    static constexpr ::std::size_t kField_AdaptFloatData = 0x20u;
    static constexpr ::std::size_t kField_VectorData = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEBD6480u;
    static constexpr ::std::uintptr_t kRva_DDEOAHANPEN = 0xEBD5C10u;
    static constexpr ::std::uintptr_t kRva_EAJBKOBMAFL = 0xEBD42A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem_TypeDefinitionIndex = 73111u;
#pragma pack(push, 1)
class MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem : public ::Il2CppObject {
public:
    ::System::String* PropertyName; // 0x10
    ::RPG::Client::CommonEffectMatBlockType DataType; // 0x18
    ::System::Single FloatData; // 0x1C
    ::System::Single AdaptFloatData; // 0x20
    ::UnityEngine::Vector4 VectorData; // 0x24
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEBD6480u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DDEOAHANPEN = ::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_DDEOAHANPEN { static constexpr ::std::uintptr_t rva = 0xEBD5C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDEOAHANPEN"; using Fn = Fn_DDEOAHANPEN; };
    ::System::Void DDEOAHANPEN(::UnityEngine::Material* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_DDEOAHANPEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_DDEOAHANPEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EAJBKOBMAFL = ::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*);
    struct Hook_EAJBKOBMAFL { static constexpr ::std::uintptr_t rva = 0xEBD42A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAJBKOBMAFL"; using Fn = Fn_EAJBKOBMAFL; };
    ::System::Void EAJBKOBMAFL(::UnityEngine::Material* a1, ::UnityEngine::Material* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_EAJBKOBMAFL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::Material*, ::UnityEngine::Material*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOEFFECTPLUGINCHARAEFFECTBASE_CHARAEFFECTMATERIALBLOCKITEM_EAJBKOBMAFL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem) == 0x38, "MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem size mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem, PropertyName) == 0x10, "MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem.PropertyName offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem, DataType) == 0x18, "MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem.DataType offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem, FloatData) == 0x1C, "MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem.FloatData offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem, AdaptFloatData) == 0x20, "MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem.AdaptFloatData offset mismatch");
static_assert(offsetof(MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem, VectorData) == 0x24, "MonoEffectPluginCharaEffectBase__CharaEffectMaterialBlockItem.VectorData offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
