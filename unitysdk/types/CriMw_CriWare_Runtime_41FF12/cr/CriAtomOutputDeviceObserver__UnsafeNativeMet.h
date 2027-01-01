#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_STARTOUTPUTDEVICEOBSERVER_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E418E0)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_STOPOUTPUTDEVICEOBSERVER_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E41A30)
#define CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_ISOUTPUTDEVICECONNECTED_WASAPI_OFFSET UNITYSDK_OFFSET(0x17E41560)

namespace CriWare {
namespace offsets {
struct CriAtomOutputDeviceObserver__UnsafeNativeMethods_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 41571u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_StartOutputDeviceObserver_WASAPI = 0x17E418E0u;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_StopOutputDeviceObserver_WASAPI = 0x17E41A30u;
    static constexpr ::std::uintptr_t kRva_criAtomUnity_IsOutputDeviceConnected_WASAPI = 0x17E41560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CriAtomOutputDeviceObserver__UnsafeNativeMethods_TypeDefinitionIndex = 41571u;
#pragma pack(push, 1)
class CriAtomOutputDeviceObserver__UnsafeNativeMethods : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_criAtomUnity_StartOutputDeviceObserver_WASAPI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomUnity_StartOutputDeviceObserver_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E418E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_StartOutputDeviceObserver_WASAPI"; using Fn = Fn_criAtomUnity_StartOutputDeviceObserver_WASAPI; };
    static ::System::Void criAtomUnity_StartOutputDeviceObserver_WASAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_STARTOUTPUTDEVICEOBSERVER_WASAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_STARTOUTPUTDEVICEOBSERVER_WASAPI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomUnity_StopOutputDeviceObserver_WASAPI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_criAtomUnity_StopOutputDeviceObserver_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E41A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_StopOutputDeviceObserver_WASAPI"; using Fn = Fn_criAtomUnity_StopOutputDeviceObserver_WASAPI; };
    static ::System::Void criAtomUnity_StopOutputDeviceObserver_WASAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_STOPOUTPUTDEVICEOBSERVER_WASAPI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_STOPOUTPUTDEVICEOBSERVER_WASAPI_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_criAtomUnity_IsOutputDeviceConnected_WASAPI = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_criAtomUnity_IsOutputDeviceConnected_WASAPI { static constexpr ::std::uintptr_t rva = 0x17E41560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "criAtomUnity_IsOutputDeviceConnected_WASAPI"; using Fn = Fn_criAtomUnity_IsOutputDeviceConnected_WASAPI; };
    static ::System::Boolean criAtomUnity_IsOutputDeviceConnected_WASAPI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_ISOUTPUTDEVICECONNECTED_WASAPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CRIWARE_CRIATOMOUTPUTDEVICEOBSERVER_UNSAFENATIVEMETHODS_CRIATOMUNITY_ISOUTPUTDEVICECONNECTED_WASAPI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CriAtomOutputDeviceObserver__UnsafeNativeMethods) == 0x10, "CriAtomOutputDeviceObserver__UnsafeNativeMethods size mismatch");
UNITYSDK_DIAG_POP
} // namespace CriWare
