#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_UI3DCONTROLLERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF7BB1B0)

namespace RPG::Client {
namespace offsets {
struct UI3DControllerConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76341u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnvironmentProfilePath = 0x10u;
    static constexpr ::std::size_t kField_SourceCameraRelativePath = 0x18u;
    static constexpr ::std::size_t kField_PrefabPath = 0x20u;
    static constexpr ::std::size_t kField_UseMainScene = 0x28u;
    static constexpr ::std::size_t kField_UseBelowTransfer = 0x29u;
    static constexpr ::std::size_t kField_UseScreenTransfer = 0x2Au;
    static constexpr ::std::size_t kField_UnloadScene = 0x2Bu;
    static constexpr ::std::size_t kField_JoinUILoad = 0x2Cu;
    static constexpr ::std::size_t kField_UseCameraAudioListener = 0x2Du;
    static constexpr ::std::size_t kField_IsAsyncLoad = 0x2Eu;
    static constexpr ::std::size_t kField_UseGlobalCamera = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF7BB1B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UI3DControllerConfig_TypeDefinitionIndex = 76341u;
#pragma pack(push, 1)
class UI3DControllerConfig : public ::Il2CppObject {
public:
    ::System::String* EnvironmentProfilePath; // 0x10
    ::System::String* SourceCameraRelativePath; // 0x18
    ::System::String* PrefabPath; // 0x20
    ::System::Boolean UseMainScene; // 0x28
    ::System::Boolean UseBelowTransfer; // 0x29
    ::System::Boolean UseScreenTransfer; // 0x2A
    ::System::Boolean UnloadScene; // 0x2B
    ::System::Boolean JoinUILoad; // 0x2C
    ::System::Boolean UseCameraAudioListener; // 0x2D
    ::System::Boolean IsAsyncLoad; // 0x2E
    ::System::Boolean UseGlobalCamera; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF7BB1B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_UI3DCONTROLLERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_UI3DCONTROLLERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UI3DControllerConfig) == 0x30, "UI3DControllerConfig size mismatch");
static_assert(offsetof(UI3DControllerConfig, EnvironmentProfilePath) == 0x10, "UI3DControllerConfig.EnvironmentProfilePath offset mismatch");
static_assert(offsetof(UI3DControllerConfig, SourceCameraRelativePath) == 0x18, "UI3DControllerConfig.SourceCameraRelativePath offset mismatch");
static_assert(offsetof(UI3DControllerConfig, PrefabPath) == 0x20, "UI3DControllerConfig.PrefabPath offset mismatch");
static_assert(offsetof(UI3DControllerConfig, UseMainScene) == 0x28, "UI3DControllerConfig.UseMainScene offset mismatch");
static_assert(offsetof(UI3DControllerConfig, UseBelowTransfer) == 0x29, "UI3DControllerConfig.UseBelowTransfer offset mismatch");
static_assert(offsetof(UI3DControllerConfig, UseScreenTransfer) == 0x2A, "UI3DControllerConfig.UseScreenTransfer offset mismatch");
static_assert(offsetof(UI3DControllerConfig, UnloadScene) == 0x2B, "UI3DControllerConfig.UnloadScene offset mismatch");
static_assert(offsetof(UI3DControllerConfig, JoinUILoad) == 0x2C, "UI3DControllerConfig.JoinUILoad offset mismatch");
static_assert(offsetof(UI3DControllerConfig, UseCameraAudioListener) == 0x2D, "UI3DControllerConfig.UseCameraAudioListener offset mismatch");
static_assert(offsetof(UI3DControllerConfig, IsAsyncLoad) == 0x2E, "UI3DControllerConfig.IsAsyncLoad offset mismatch");
static_assert(offsetof(UI3DControllerConfig, UseGlobalCamera) == 0x2F, "UI3DControllerConfig.UseGlobalCamera offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
