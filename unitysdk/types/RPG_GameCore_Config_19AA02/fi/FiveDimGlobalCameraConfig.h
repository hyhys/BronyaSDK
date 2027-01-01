#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_FIVEDIMGLOBALCAMERACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1F762740)
#define RPG_GAMECORE_FIVEDIMGLOBALCAMERACONFIG_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F760840)

namespace RPG::GameCore {
namespace offsets {
struct FiveDimGlobalCameraConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 17453u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DefaultCameraTemplate = 0x10u;
    static constexpr ::std::size_t kField_BakedDefaultCameras = 0x18u;
    static constexpr ::std::size_t kField_FixCameraPrefabPath = 0x20u;
    static constexpr ::std::size_t kField_FollowCameraPrefabPath = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F762740u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F760840u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FiveDimGlobalCameraConfig_TypeDefinitionIndex = 17453u;
#pragma pack(push, 1)
class FiveDimGlobalCameraConfig : public ::RPG::GameCore::JsonConfig {
public:
    ::RPG::GameCore::FiveDimDefaultCameraConfig* DefaultCameraTemplate; // 0x10
    ::Il2CppArray<::RPG::GameCore::FiveDimDefaultCameraConfig*>* BakedDefaultCameras; // 0x18
    ::System::String* FixCameraPrefabPath; // 0x20
    ::System::String* FollowCameraPrefabPath; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F762740u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGLOBALCAMERACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGLOBALCAMERACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGlobalCameraConfig**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F760840u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::FiveDimGlobalCameraConfig** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_FIVEDIMGLOBALCAMERACONFIG_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::FiveDimGlobalCameraConfig**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_FIVEDIMGLOBALCAMERACONFIG_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FiveDimGlobalCameraConfig) == 0x30, "FiveDimGlobalCameraConfig size mismatch");
static_assert(offsetof(FiveDimGlobalCameraConfig, DefaultCameraTemplate) == 0x10, "FiveDimGlobalCameraConfig.DefaultCameraTemplate offset mismatch");
static_assert(offsetof(FiveDimGlobalCameraConfig, BakedDefaultCameras) == 0x18, "FiveDimGlobalCameraConfig.BakedDefaultCameras offset mismatch");
static_assert(offsetof(FiveDimGlobalCameraConfig, FixCameraPrefabPath) == 0x20, "FiveDimGlobalCameraConfig.FixCameraPrefabPath offset mismatch");
static_assert(offsetof(FiveDimGlobalCameraConfig, FollowCameraPrefabPath) == 0x28, "FiveDimGlobalCameraConfig.FollowCameraPrefabPath offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
