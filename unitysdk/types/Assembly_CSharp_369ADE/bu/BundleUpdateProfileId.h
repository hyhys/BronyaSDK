#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

namespace RPG::Client {
namespace offsets {
struct BundleUpdateProfileId_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63784u;
    static constexpr ::std::size_t kSize = 0x4u;
    static constexpr bool kIsOpenGeneric = false;
};
} // namespace offsets

enum class BundleUpdateProfileId : ::System::Int32 {
    VersionUpdatePhase_Enter = 0,
    m_CheckDesignDataBundleVersion = 1,
    m_CheckLuaBundleVersion = 2,
    m_CheckBasicAsbVersion = 3,
    m_CheckAudioBlockVersion = 4,
    m_CheckVideoBundleVersion = 5,
    m_CheckStartupAsbVersion = 6,
    DesingData_PatchMini = 7,
    DesingData_PatchVersion = 8,
    DesingData_PatchVersionParse = 9,
    DesingData_FullMini = 10,
    DesingData_FullVersion = 11,
    DesingData_FullVersionParse = 12,
    Lua_PatchMini = 13,
    Lua_PatchVersion = 14,
    Lua_PatchVersionParse = 15,
    Lua_FullMini = 16,
    Lua_FullVersion = 17,
    Lua_FullVersionParse = 18,
    AssetBlock_PatchMini = 19,
    AssetBlock_PatchVersion = 20,
    AssetBlock_PatchVersionParse = 21,
    AssetBlock_FullMini = 22,
    AssetBlock_FullVersion = 23,
    AssetBlock_FullVersionParse = 24,
    StartAssetBlock_PatchMini = 25,
    StartAssetBlock_PatchVersion = 26,
    StartAssetBlock_PatchVersionParse = 27,
    StartAssetBlock_FullMini = 28,
    StartAssetBlock_FullVersion = 29,
    StartAssetBlock_FullVersionParse = 30,
    AudioBlock_PatchMini = 31,
    AudioBlock_PatchVersion = 32,
    AudioBlock_PatchVersionParse = 33,
    AudioBlock_FullMini = 34,
    AudioBlock_FullVersion = 35,
    AudioBlock_FullVersionParse = 36,
    VideoBundle_PatchMini = 37,
    VideoBundle_PatchVersion = 38,
    VideoBundle_PatchVersionParse = 39,
    VideoBundle_FullMini = 40,
    VideoBundle_FullVersion = 41,
    VideoBundle_FullVersionParse = 42,
    BundleArchiveFile_PatchMini = 43,
    BundleArchiveFile_PatchVersion = 44,
    BundleArchiveFile_PatchVersionParse = 45,
    BundleArchiveFile_FullMini = 46,
    BundleArchiveFile_FullVersion = 47,
    BundleArchiveFile_FullVersionParse = 48,
    IFix_PatchMini = 49,
    IFix_PatchVersion = 50,
    IFix_PatchVersionParse = 51,
    IFix_FullMini = 52,
    IFix_FullVersion = 53,
    IFix_FullVersionParse = 54,
    Download_Version = 55,
    HPatch_RemoteManifest = 56,
    HPatch_RemoteBlock = 57,
    HPatch_UnBlock = 58,
    HPatch_Apply = 59,
};
static_assert(sizeof(BundleUpdateProfileId) == 0x4, "BundleUpdateProfileId enum size mismatch");
} // namespace RPG::Client
