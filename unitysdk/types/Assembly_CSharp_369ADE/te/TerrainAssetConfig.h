#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/mo/MonoBehaviour.h"

#define TERRAINASSETCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFECF160)

namespace offsets {
struct TerrainAssetConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49212u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SnowTexPath = 0x18u;
    static constexpr ::std::size_t kField_UseHeightBlend = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFECF160u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainAssetConfig_TypeDefinitionIndex = 49212u;
#pragma pack(push, 1)
class TerrainAssetConfig : public ::UnityEngine::MonoBehaviour {
public:
    ::System::String* SnowTexPath; // 0x18
    ::System::Boolean UseHeightBlend; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFECF160u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || TERRAINASSETCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + TERRAINASSETCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainAssetConfig) == 0x28, "TerrainAssetConfig size mismatch");
static_assert(offsetof(TerrainAssetConfig, SnowTexPath) == 0x18, "TerrainAssetConfig.SnowTexPath offset mismatch");
static_assert(offsetof(TerrainAssetConfig, UseHeightBlend) == 0x20, "TerrainAssetConfig.UseHeightBlend offset mismatch");
UNITYSDK_DIAG_POP
