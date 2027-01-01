#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/te/TerrainDeformationReceiverMonoPlugin__Deform.h"

#define RPG_CLIENT_TERRAINDEFORMATIONRECEIVERMONOPLUGIN_CTOR_OFFSET UNITYSDK_OFFSET(0xF6AEDB0)

namespace RPG::Client {
namespace offsets {
struct TerrainDeformationReceiverMonoPlugin_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74222u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ReceiveDeformation = 0x30u;
    static constexpr ::std::size_t kField_DeformationLayerSettings0 = 0x34u;
    static constexpr ::std::size_t kField_DeformationLayerSettings1 = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6AEDB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TerrainDeformationReceiverMonoPlugin_TypeDefinitionIndex = 74222u;
#pragma pack(push, 1)
class TerrainDeformationReceiverMonoPlugin : public ::Il2CppObject {
public:
    using DeformationLayerSettings = ::RPG::Client::TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings;
    ::std::uint8_t _pad_0x10[0x20];
    ::System::Boolean ReceiveDeformation; // 0x30
    ::std::uint8_t _pad_0x31[0x3];
    ::RPG::Client::TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings DeformationLayerSettings0; // 0x34
    ::RPG::Client::TerrainDeformationReceiverMonoPlugin__DeformationLayerSettings DeformationLayerSettings1; // 0x48
    ::std::uint8_t _tail_pad_0x5C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6AEDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TERRAINDEFORMATIONRECEIVERMONOPLUGIN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TERRAINDEFORMATIONRECEIVERMONOPLUGIN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TerrainDeformationReceiverMonoPlugin) == 0x60, "TerrainDeformationReceiverMonoPlugin size mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin, ReceiveDeformation) == 0x30, "TerrainDeformationReceiverMonoPlugin.ReceiveDeformation offset mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin, DeformationLayerSettings0) == 0x34, "TerrainDeformationReceiverMonoPlugin.DeformationLayerSettings0 offset mismatch");
static_assert(offsetof(TerrainDeformationReceiverMonoPlugin, DeformationLayerSettings1) == 0x48, "TerrainDeformationReceiverMonoPlugin.DeformationLayerSettings1 offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
