#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_ASSET_CTOR_OFFSET UNITYSDK_OFFSET(0xED37D00)
#define RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_ASSET_PNJGKDFAACN_OFFSET UNITYSDK_OFFSET(0xED37CC0)

namespace RPG::Client {
namespace offsets {
struct NPCPedestrianGPUAssetConfig__Asset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72399u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Feature = 0x10u;
    static constexpr ::std::size_t kField_AssetPath = 0x18u;
    static constexpr ::std::size_t kField_WalkBakedData = 0x20u;
    static constexpr ::std::size_t kField_ExternalConfigs = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED37D00u;
    static constexpr ::std::uintptr_t kRva_PNJGKDFAACN = 0xED37CC0u;
    static constexpr int kSlot_PNJGKDFAACN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPCPedestrianGPUAssetConfig__Asset_TypeDefinitionIndex = 72399u;
#pragma pack(push, 1)
class NPCPedestrianGPUAssetConfig__Asset : public ::Il2CppObject {
public:
    ::System::String* Feature; // 0x10
    ::System::String* AssetPath; // 0x18
    ::RPG::Client::NPCPedestrianGPUAssetConfig__WalkBakedData* WalkBakedData; // 0x20
    ::Il2CppArray<::RPG::Client::IPedestrianMemberExternalConfig*>* ExternalConfigs; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED37D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_ASSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_ASSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PNJGKDFAACN = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_PNJGKDFAACN { static constexpr ::std::uintptr_t rva = 0xED37CC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PNJGKDFAACN"; using Fn = Fn_PNJGKDFAACN; };
    ::System::String* PNJGKDFAACN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_ASSET_PNJGKDFAACN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_NPCPEDESTRIANGPUASSETCONFIG_ASSET_PNJGKDFAACN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_PNJGKDFAACN() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPCPedestrianGPUAssetConfig__Asset) == 0x30, "NPCPedestrianGPUAssetConfig__Asset size mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig__Asset, Feature) == 0x10, "NPCPedestrianGPUAssetConfig__Asset.Feature offset mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig__Asset, AssetPath) == 0x18, "NPCPedestrianGPUAssetConfig__Asset.AssetPath offset mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig__Asset, WalkBakedData) == 0x20, "NPCPedestrianGPUAssetConfig__Asset.WalkBakedData offset mismatch");
static_assert(offsetof(NPCPedestrianGPUAssetConfig__Asset, ExternalConfigs) == 0x28, "NPCPedestrianGPUAssetConfig__Asset.ExternalConfigs offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
