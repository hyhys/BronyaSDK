#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_GRAPHICSSETTINGJSON_CTOR_OFFSET UNITYSDK_OFFSET(0x1F7BCA40)
#define RPG_GAMECORE_GRAPHICSSETTINGJSON_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F7ACD60)

namespace RPG::GameCore {
namespace offsets {
struct GraphicsSettingJson_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19057u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_deviceSettings = 0x10u;
    static constexpr ::std::size_t kField_forceGlesDevices = 0x18u;
    static constexpr ::std::size_t kField_forceVulkanDevices = 0x20u;
    static constexpr ::std::size_t kField_tempFixDevice = 0x28u;
    static constexpr ::std::size_t kField_ForceGraphicsJob = 0x30u;
    static constexpr ::std::size_t kField_BackbufferColorSpace = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F7BCA40u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F7ACD60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GraphicsSettingJson_TypeDefinitionIndex = 19057u;
#pragma pack(push, 1)
class GraphicsSettingJson : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::DeviceInfo*>* deviceSettings; // 0x10
    ::RPG::GameCore::ForceGlesDevices* forceGlesDevices; // 0x18
    ::RPG::GameCore::ForceVulkanDevices* forceVulkanDevices; // 0x20
    ::RPG::GameCore::TempFixDevice* tempFixDevice; // 0x28
    ::System::Int32 ForceGraphicsJob; // 0x30
    ::System::Int32 BackbufferColorSpace; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F7BCA40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAPHICSSETTINGJSON_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAPHICSSETTINGJSON_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GraphicsSettingJson**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F7ACD60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::GraphicsSettingJson** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_GRAPHICSSETTINGJSON_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::GraphicsSettingJson**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_GRAPHICSSETTINGJSON_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GraphicsSettingJson) == 0x38, "GraphicsSettingJson size mismatch");
static_assert(offsetof(GraphicsSettingJson, deviceSettings) == 0x10, "GraphicsSettingJson.deviceSettings offset mismatch");
static_assert(offsetof(GraphicsSettingJson, forceGlesDevices) == 0x18, "GraphicsSettingJson.forceGlesDevices offset mismatch");
static_assert(offsetof(GraphicsSettingJson, forceVulkanDevices) == 0x20, "GraphicsSettingJson.forceVulkanDevices offset mismatch");
static_assert(offsetof(GraphicsSettingJson, tempFixDevice) == 0x28, "GraphicsSettingJson.tempFixDevice offset mismatch");
static_assert(offsetof(GraphicsSettingJson, ForceGraphicsJob) == 0x30, "GraphicsSettingJson.ForceGraphicsJob offset mismatch");
static_assert(offsetof(GraphicsSettingJson, BackbufferColorSpace) == 0x34, "GraphicsSettingJson.BackbufferColorSpace offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
