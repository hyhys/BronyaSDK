#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_KIBANAMODULE_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A0E0)
#define MIHOYO_SDK_KIBANAMODULE_CCTOR_OFFSET UNITYSDK_OFFSET(0x1DE4A0F0)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaModule_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7594u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PS = 0x1280u;
    static constexpr ::std::uint32_t kStatic_SecurityServer = 0x1288u;
    static constexpr ::std::uint32_t kStatic_NATIVE_TASK = 0x1290u;
    static constexpr ::std::uint32_t kStatic_Notice = 0x1298u;
    static constexpr ::std::uint32_t kStatic_Epic = 0x12A0u;
    static constexpr ::std::uint32_t kStatic_Login = 0x12A8u;
    static constexpr ::std::uint32_t kStatic_AGEGATE = 0x12B0u;
    static constexpr ::std::uint32_t kStatic_HttpDns = 0x12B8u;
    static constexpr ::std::uint32_t kStatic_CXBinding = 0x12C0u;
    static constexpr ::std::uint32_t kStatic_HoYoChannel = 0x12C8u;
    static constexpr ::std::uint32_t kStatic_Cloud = 0x12D0u;
    static constexpr ::std::uint32_t kStatic_APM = 0x12D8u;
    static constexpr ::std::uint32_t kStatic_Watermark = 0x12E0u;
    static constexpr ::std::uint32_t kStatic_Windows = 0x12E8u;
    static constexpr ::std::uint32_t kStatic_Download = 0x12F0u;
    static constexpr ::std::uint32_t kStatic_Pay = 0x12F8u;
    static constexpr ::std::uint32_t kStatic_Test = 0x1300u;
    static constexpr ::std::uint32_t kStatic_DeviceFp = 0x1308u;
    static constexpr ::std::uint32_t kStatic_Webview = 0x1310u;
    static constexpr ::std::uint32_t kStatic_SecurityServerKCP = 0x1318u;
    static constexpr ::std::uint32_t kStatic_CX = 0x1320u;
    static constexpr ::std::uint32_t kStatic_Default = 0x1328u;
    static constexpr ::std::uint32_t kStatic_PSBinding = 0x1330u;
    static constexpr ::std::uint32_t kStatic_SecurityServerTCP = 0x1338u;
    static constexpr ::std::uint32_t kStatic_Function = 0x1340u;
    static constexpr ::std::uint32_t kStatic_BiliBili = 0x1348u;
    static constexpr ::std::uint32_t kStatic_UGC = 0x1350u;
    static constexpr ::std::uint32_t kStatic_Notify = 0x1358u;
    static constexpr ::std::uint32_t kStatic_Network = 0x1360u;
    static constexpr ::std::uint32_t kStatic_Exception = 0x1368u;
    static constexpr ::std::uint32_t kStatic_LAUNCH_PROTOCOL = 0x1370u;
    static constexpr ::std::uint32_t kStatic_RegionTranslation = 0x1378u;
    static constexpr ::std::uint32_t kStatic_CXLogin = 0x1380u;
    static constexpr ::std::uint32_t kStatic_VOX = 0x1388u;
    static constexpr ::std::uint32_t kStatic_Kid = 0x1390u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4A0E0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1DE4A0F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaModule_TypeDefinitionIndex = 7594u;
#pragma pack(push, 1)
class KibanaModule : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_PS() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1280u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SecurityServer() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1288u));
    }
    [[nodiscard]] static ::System::String** StaticGet_NATIVE_TASK() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1290u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Notice() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1298u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Epic() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12A0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Login() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12A8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_AGEGATE() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12B0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HttpDns() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12B8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CXBinding() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12C0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_HoYoChannel() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12C8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Cloud() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12D0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_APM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12D8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Watermark() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Windows() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Download() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Pay() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x12F8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Test() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1300u));
    }
    [[nodiscard]] static ::System::String** StaticGet_DeviceFp() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1308u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Webview() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1310u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SecurityServerKCP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1318u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1320u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Default() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1328u));
    }
    [[nodiscard]] static ::System::String** StaticGet_PSBinding() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1330u));
    }
    [[nodiscard]] static ::System::String** StaticGet_SecurityServerTCP() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1338u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Function() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1340u));
    }
    [[nodiscard]] static ::System::String** StaticGet_BiliBili() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1348u));
    }
    [[nodiscard]] static ::System::String** StaticGet_UGC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1350u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Notify() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1358u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Network() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1360u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Exception() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1368u));
    }
    [[nodiscard]] static ::System::String** StaticGet_LAUNCH_PROTOCOL() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1370u));
    }
    [[nodiscard]] static ::System::String** StaticGet_RegionTranslation() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1378u));
    }
    [[nodiscard]] static ::System::String** StaticGet_CXLogin() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1380u));
    }
    [[nodiscard]] static ::System::String** StaticGet_VOX() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1388u));
    }
    [[nodiscard]] static ::System::String** StaticGet_Kid() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(KibanaModule_TypeDefinitionIndex, 0x1390u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4A0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAMODULE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAMODULE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1DE4A0F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANAMODULE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANAMODULE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaModule) == 0x10, "KibanaModule size mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
