#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DEVICEINFO_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6D1530)
#define RPG_GAMECORE_DEVICEINFO_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6D1070)

namespace RPG::GameCore {
namespace offsets {
struct DeviceInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19050u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_requirements = 0x10u;
    static constexpr ::std::size_t kField_renderResolutions = 0x18u;
    static constexpr ::std::size_t kField_defaultVolatileGrade = 0x20u;
    static constexpr ::std::size_t kField_Support120FPS = 0x24u;
    static constexpr ::std::size_t kField_enterBattleSwitchHLODAdvScene = 0x25u;
    static constexpr ::std::size_t kField_PersistentLayerHighestLodLevel = 0x28u;
    static constexpr ::std::size_t kField_DynamicLoadBattleArea = 0x2Cu;
    static constexpr ::std::size_t kField_DynamicUnloadBattleArea = 0x2Du;
    static constexpr ::std::size_t kField_EnableStoryStreamingSource = 0x2Eu;
    static constexpr ::std::size_t kField_TextureStreamingMemoryBudget = 0x30u;
    static constexpr ::std::size_t kField_SupportMetalFX = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6D1530u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6D1070u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceInfo_TypeDefinitionIndex = 19050u;
#pragma pack(push, 1)
class DeviceInfo : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::GraphicsSettingRequirements*>* requirements; // 0x10
    ::Il2CppArray<::RPG::GameCore::RenderResolution*>* renderResolutions; // 0x18
    ::System::Int32 defaultVolatileGrade; // 0x20
    ::System::Boolean Support120FPS; // 0x24
    ::System::Boolean enterBattleSwitchHLODAdvScene; // 0x25
    ::std::uint8_t _pad_0x26[0x2];
    ::System::Int32 PersistentLayerHighestLodLevel; // 0x28
    ::System::Boolean DynamicLoadBattleArea; // 0x2C
    ::System::Boolean DynamicUnloadBattleArea; // 0x2D
    ::System::Boolean EnableStoryStreamingSource; // 0x2E
    ::std::uint8_t _pad_0x2F[0x1];
    ::System::Int32 TextureStreamingMemoryBudget; // 0x30
    ::System::Boolean SupportMetalFX; // 0x34
    ::std::uint8_t _tail_pad_0x35[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6D1530u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICEINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICEINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceInfo**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6D1070u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DeviceInfo** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DEVICEINFO_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DeviceInfo**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DEVICEINFO_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceInfo) == 0x38, "DeviceInfo size mismatch");
static_assert(offsetof(DeviceInfo, requirements) == 0x10, "DeviceInfo.requirements offset mismatch");
static_assert(offsetof(DeviceInfo, renderResolutions) == 0x18, "DeviceInfo.renderResolutions offset mismatch");
static_assert(offsetof(DeviceInfo, defaultVolatileGrade) == 0x20, "DeviceInfo.defaultVolatileGrade offset mismatch");
static_assert(offsetof(DeviceInfo, Support120FPS) == 0x24, "DeviceInfo.Support120FPS offset mismatch");
static_assert(offsetof(DeviceInfo, enterBattleSwitchHLODAdvScene) == 0x25, "DeviceInfo.enterBattleSwitchHLODAdvScene offset mismatch");
static_assert(offsetof(DeviceInfo, PersistentLayerHighestLodLevel) == 0x28, "DeviceInfo.PersistentLayerHighestLodLevel offset mismatch");
static_assert(offsetof(DeviceInfo, DynamicLoadBattleArea) == 0x2C, "DeviceInfo.DynamicLoadBattleArea offset mismatch");
static_assert(offsetof(DeviceInfo, DynamicUnloadBattleArea) == 0x2D, "DeviceInfo.DynamicUnloadBattleArea offset mismatch");
static_assert(offsetof(DeviceInfo, EnableStoryStreamingSource) == 0x2E, "DeviceInfo.EnableStoryStreamingSource offset mismatch");
static_assert(offsetof(DeviceInfo, TextureStreamingMemoryBudget) == 0x30, "DeviceInfo.TextureStreamingMemoryBudget offset mismatch");
static_assert(offsetof(DeviceInfo, SupportMetalFX) == 0x34, "DeviceInfo.SupportMetalFX offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
