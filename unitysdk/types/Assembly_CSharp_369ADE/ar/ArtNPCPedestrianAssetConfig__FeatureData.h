#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_FEATUREDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xD8E4C60)

namespace RPG::Client {
namespace offsets {
struct ArtNPCPedestrianAssetConfig__FeatureData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72390u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FeatureID = 0x10u;
    static constexpr ::std::size_t kField_NPCName = 0x18u;
    static constexpr ::std::size_t kField_ArtVariants = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD8E4C60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ArtNPCPedestrianAssetConfig__FeatureData_TypeDefinitionIndex = 72390u;
#pragma pack(push, 1)
class ArtNPCPedestrianAssetConfig__FeatureData : public ::Il2CppObject {
public:
    ::System::String* FeatureID; // 0x10
    ::System::String* NPCName; // 0x18
    ::Il2CppArray<::RPG::Client::ArtNPCPedestrianAssetConfig__ArtVariantInfo*>* ArtVariants; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD8E4C60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_FEATUREDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ARTNPCPEDESTRIANASSETCONFIG_FEATUREDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ArtNPCPedestrianAssetConfig__FeatureData) == 0x28, "ArtNPCPedestrianAssetConfig__FeatureData size mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__FeatureData, FeatureID) == 0x10, "ArtNPCPedestrianAssetConfig__FeatureData.FeatureID offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__FeatureData, NPCName) == 0x18, "ArtNPCPedestrianAssetConfig__FeatureData.NPCName offset mismatch");
static_assert(offsetof(ArtNPCPedestrianAssetConfig__FeatureData, ArtVariants) == 0x20, "ArtNPCPedestrianAssetConfig__FeatureData.ArtVariants offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
