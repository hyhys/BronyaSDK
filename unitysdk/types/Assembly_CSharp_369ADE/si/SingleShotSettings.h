#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CINEMACHINE_SINGLESHOTSETTINGS_CCTOR_OFFSET UNITYSDK_OFFSET(0xF31F400)
#define CINEMACHINE_SINGLESHOTSETTINGS_NBHCPBBGAKA_OFFSET UNITYSDK_OFFSET(0x1023E0)
#define CINEMACHINE_SINGLESHOTSETTINGS_DGCGLNOLDIB_OFFSET UNITYSDK_OFFSET(0x102450)

namespace Cinemachine {
namespace offsets {
struct SingleShotSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51566u;
    static constexpr ::std::size_t kSize = 0x14u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_X = 0x0u;
    static constexpr ::std::size_t kField_Y = 0x4u;
    static constexpr ::std::size_t kField_ViewSize = 0x8u;
    static constexpr ::std::size_t kField_Yaw = 0xCu;
    static constexpr ::std::size_t kField_Pitch = 0x10u;
    static constexpr ::std::uint32_t kStatic_Default = 0x7170u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xF31F400u;
    static constexpr ::std::uintptr_t kRva_NBHCPBBGAKA = 0x1023E0u;
    static constexpr ::std::uintptr_t kRva_DGCGLNOLDIB = 0x102450u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SingleShotSettings_TypeDefinitionIndex = 51566u;
#pragma pack(push, 1)
struct SingleShotSettings {
    ::System::Single X; // 0x0
    ::System::Single Y; // 0x4
    ::System::Single ViewSize; // 0x8
    ::System::Single Yaw; // 0xC
    ::System::Single Pitch; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Cinemachine::SingleShotSettings* StaticGet_Default() noexcept {
        return reinterpret_cast<::Cinemachine::SingleShotSettings*>(::Il2CppClass::GetStaticFieldFromIndex(SingleShotSettings_TypeDefinitionIndex, 0x7170u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xF31F400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_SINGLESHOTSETTINGS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_SINGLESHOTSETTINGS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NBHCPBBGAKA = ::Cinemachine::SingleShotSettings (*)(void*, const ::MethodInfo*);
    struct Hook_NBHCPBBGAKA { static constexpr ::std::uintptr_t rva = 0x1023E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NBHCPBBGAKA"; using Fn = Fn_NBHCPBBGAKA; };
    ::Cinemachine::SingleShotSettings NBHCPBBGAKA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_SINGLESHOTSETTINGS_NBHCPBBGAKA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Cinemachine::SingleShotSettings (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_SINGLESHOTSETTINGS_NBHCPBBGAKA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DGCGLNOLDIB = ::System::Boolean (*)(void*, ::Cinemachine::SingleShotSettings, const ::MethodInfo*);
    struct Hook_DGCGLNOLDIB { static constexpr ::std::uintptr_t rva = 0x102450u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DGCGLNOLDIB"; using Fn = Fn_DGCGLNOLDIB; };
    ::System::Boolean DGCGLNOLDIB(::Cinemachine::SingleShotSettings a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CINEMACHINE_SINGLESHOTSETTINGS_DGCGLNOLDIB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Cinemachine::SingleShotSettings, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CINEMACHINE_SINGLESHOTSETTINGS_DGCGLNOLDIB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SingleShotSettings) == 0x14, "SingleShotSettings size mismatch");
static_assert(offsetof(SingleShotSettings, X) == 0x0, "SingleShotSettings.X offset mismatch");
static_assert(offsetof(SingleShotSettings, Y) == 0x4, "SingleShotSettings.Y offset mismatch");
static_assert(offsetof(SingleShotSettings, ViewSize) == 0x8, "SingleShotSettings.ViewSize offset mismatch");
static_assert(offsetof(SingleShotSettings, Yaw) == 0xC, "SingleShotSettings.Yaw offset mismatch");
static_assert(offsetof(SingleShotSettings, Pitch) == 0x10, "SingleShotSettings.Pitch offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Cinemachine
