#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIMANACONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x17E6A000)

namespace CriWare {
namespace offsets {
struct CriManaConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41802u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_numberOfDecoders = 0x10u;
    static constexpr ::std::size_t kField_numberOfMaxEntries = 0x14u;
    static constexpr ::std::size_t kField_graphicsMultiThreaded = 0x18u;
    static constexpr ::std::size_t kField_useStreamerManager = 0x19u;
    static constexpr ::std::size_t kField_pcH264PlaybackConfig = 0x20u;
    static constexpr ::std::size_t kField_switchH264PlaybackConfig = 0x28u;
    static constexpr ::std::size_t kField_vitaH264PlaybackConfig = 0x30u;
    static constexpr ::std::size_t kField_webglConfig = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17E6A000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriManaConfig_TypeDefinitionIndex = 41802u;
#pragma pack(push, 1)
class CriManaConfig : public ::Il2CppObject {
public:
    using PCH264PlaybackConfig = ::CriWare::CriManaConfig__PCH264PlaybackConfig;
    using SwitchH264PlaybackConfig = ::CriWare::CriManaConfig__SwitchH264PlaybackConfig;
    using VitaH264PlaybackConfig = ::CriWare::CriManaConfig__VitaH264PlaybackConfig;
    using WebGLConfig = ::CriWare::CriManaConfig__WebGLConfig;
    ::System::Int32 numberOfDecoders; // 0x10
    ::System::Int32 numberOfMaxEntries; // 0x14
    ::System::Boolean graphicsMultiThreaded; // 0x18
    ::System::Boolean useStreamerManager; // 0x19
    ::std::uint8_t _pad_0x1A[0x6];
    ::CriWare::CriManaConfig__PCH264PlaybackConfig* pcH264PlaybackConfig; // 0x20
    ::CriWare::CriManaConfig__SwitchH264PlaybackConfig* switchH264PlaybackConfig; // 0x28
    ::CriWare::CriManaConfig__VitaH264PlaybackConfig* vitaH264PlaybackConfig; // 0x30
    ::CriWare::CriManaConfig__WebGLConfig* webglConfig; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17E6A000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIMANACONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIMANACONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriManaConfig) == 0x40, "CriManaConfig size mismatch");
static_assert(offsetof(CriManaConfig, numberOfDecoders) == 0x10, "CriManaConfig.numberOfDecoders offset mismatch");
static_assert(offsetof(CriManaConfig, numberOfMaxEntries) == 0x14, "CriManaConfig.numberOfMaxEntries offset mismatch");
static_assert(offsetof(CriManaConfig, graphicsMultiThreaded) == 0x18, "CriManaConfig.graphicsMultiThreaded offset mismatch");
static_assert(offsetof(CriManaConfig, useStreamerManager) == 0x19, "CriManaConfig.useStreamerManager offset mismatch");
static_assert(offsetof(CriManaConfig, pcH264PlaybackConfig) == 0x20, "CriManaConfig.pcH264PlaybackConfig offset mismatch");
static_assert(offsetof(CriManaConfig, switchH264PlaybackConfig) == 0x28, "CriManaConfig.switchH264PlaybackConfig offset mismatch");
static_assert(offsetof(CriManaConfig, vitaH264PlaybackConfig) == 0x30, "CriManaConfig.vitaH264PlaybackConfig offset mismatch");
static_assert(offsetof(CriManaConfig, webglConfig) == 0x38, "CriManaConfig.webglConfig offset mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
