#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MICROSOFT_WIN32_REGISTRY_CCTOR_OFFSET UNITYSDK_OFFSET(0x1E0188D0)

namespace Microsoft::Win32 {
namespace offsets {
struct Registry_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 102u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CurrentUser = 0x2380u;
    static constexpr ::std::uint32_t kStatic_ClassesRoot = 0x2388u;
    static constexpr ::std::uint32_t kStatic_CurrentConfig = 0x2390u;
    static constexpr ::std::uint32_t kStatic_LocalMachine = 0x2398u;
    static constexpr ::std::uint32_t kStatic_Users = 0x23A0u;
    static constexpr ::std::uint32_t kStatic_DynData = 0x23A8u;
    static constexpr ::std::uint32_t kStatic_PerformanceData = 0x23B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1E0188D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Registry_TypeDefinitionIndex = 102u;
#pragma pack(push, 1)
class Registry : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_CurrentUser() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x2380u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_ClassesRoot() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x2388u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_CurrentConfig() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x2390u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_LocalMachine() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x2398u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_Users() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x23A0u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_DynData() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x23A8u));
    }
    [[nodiscard]] static ::Microsoft::Win32::RegistryKey** StaticGet_PerformanceData() noexcept {
        return reinterpret_cast<::Microsoft::Win32::RegistryKey**>(::Il2CppClass::GetStaticFieldFromIndex(Registry_TypeDefinitionIndex, 0x23B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1E0188D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MICROSOFT_WIN32_REGISTRY_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MICROSOFT_WIN32_REGISTRY_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Registry) == 0x10, "Registry size mismatch");
UNITYSDK_DIAG_POP
} // namespace Microsoft::Win32
