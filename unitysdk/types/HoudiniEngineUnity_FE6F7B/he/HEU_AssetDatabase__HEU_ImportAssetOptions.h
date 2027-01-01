#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_AssetDatabase__HEU_ImportAssetOptions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42065u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class HEU_AssetDatabase__HEU_ImportAssetOptions : ::System::Int32 {
    Default = 0,
    ForceUpdate = 1,
    ForceSynchronousImport = 8,
    ImportRecursive = 256,
    DontDownloadFromCacheServer = 8192,
    ForceUncompressedImport = 16384,
};
static_assert(sizeof(HEU_AssetDatabase__HEU_ImportAssetOptions) == 0x4, "HEU_AssetDatabase__HEU_ImportAssetOptions enum size mismatch");
} // namespace HoudiniEngineUnity
