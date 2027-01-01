#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_ARTVARIANTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4C50)

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianAssetConfig__ArtVariantInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72391u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ArtPrefabPath = 0x10u;
    static constexpr ::std::size_t kField_MeshLodPath = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianAssetConfig__ArtVariantInfo_TypeDefinitionIndex = 72391u;
#pragma pack(push, 1)
class ArtNPCPedestrianAssetConfig__ArtVariantInfo : public ::Il2CppObject {
public:
    ::System::String* ArtPrefabPath; // 0x10
    ::Il2CppList<::RPG::Client::ArtNPCPedestrianAssetConfig__MeshLodInfo>* MeshLodPath; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_ARTVARIANTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_ARTVARIANTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianAssetConfig__ArtVariantInfo) == 0x20, "ArtNPCPedestrianAssetConfig__ArtVariantInfo size mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__ArtVariantInfo, ArtPrefabPath) == 0x10, "ArtNPCPedestrianAssetConfig__ArtVariantInfo.ArtPrefabPath offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__ArtVariantInfo, MeshLodPath) == 0x18, "ArtNPCPedestrianAssetConfig__ArtVariantInfo.MeshLodPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
