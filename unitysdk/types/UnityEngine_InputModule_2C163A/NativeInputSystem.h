#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_CCTOR_OFFSET UNITYSDK_OFFSET(0x216182B0)
#define UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYBEFOREUPDATE_OFFSET UNITYSDK_OFFSET(0x216182D0)
#define UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYUPDATE_OFFSET UNITYSDK_OFFSET(0x21618330)
#define UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYDEVICEDISCOVERED_OFFSET UNITYSDK_OFFSET(0x216183C0)
#define UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_SHOULDRUNUPDATE_OFFSET UNITYSDK_OFFSET(0x21618430)
#define UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_SET_HASDEVICEDISCOVEREDCALLBACK_OFFSET UNITYSDK_OFFSET(0x216182C0)

namespace UnityEngineInternal::Input {
namespace offsets {
struct NativeInputSystem_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 5814u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_onBeforeUpdate = 0x380u;
    static constexpr ::std::uint32_t kStatic_onUpdate = 0x388u;
    static constexpr ::std::uint32_t kStatic_onShouldRunUpdate = 0x390u;
    static constexpr ::std::uint32_t kStatic_s_OnDeviceDiscoveredCallback = 0x398u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x216182B0u;
    static constexpr ::std::uintptr_t kRva_NotifyBeforeUpdate = 0x216182D0u;
    static constexpr ::std::uintptr_t kRva_NotifyUpdate = 0x21618330u;
    static constexpr ::std::uintptr_t kRva_NotifyDeviceDiscovered = 0x216183C0u;
    static constexpr ::std::uintptr_t kRva_ShouldRunUpdate = 0x21618430u;
    static constexpr ::std::uintptr_t kRva_set_hasDeviceDiscoveredCallback = 0x216182C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NativeInputSystem_TypeDefinitionIndex = 5814u;
#pragma pack(push, 1)
class NativeInputSystem : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_onBeforeUpdate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NativeInputSystem_TypeDefinitionIndex, 0x380u));
    }
    [[nodiscard]] static ::UnityEngineInternal::Input::NativeUpdateCallback** StaticGet_onUpdate() noexcept {
        return reinterpret_cast<::UnityEngineInternal::Input::NativeUpdateCallback**>(::Il2CppClass::GetStaticFieldFromIndex(NativeInputSystem_TypeDefinitionIndex, 0x388u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_onShouldRunUpdate() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NativeInputSystem_TypeDefinitionIndex, 0x390u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_s_OnDeviceDiscoveredCallback() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(NativeInputSystem_TypeDefinitionIndex, 0x398u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x216182B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NotifyBeforeUpdate = ::System::Void (*)(::UnityEngineInternal::Input::NativeInputUpdateType, const ::MethodInfo*);
    struct Hook_NotifyBeforeUpdate { static constexpr ::std::uintptr_t rva = 0x216182D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyBeforeUpdate"; using Fn = Fn_NotifyBeforeUpdate; };
    static ::System::Void NotifyBeforeUpdate(::UnityEngineInternal::Input::NativeInputUpdateType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYBEFOREUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngineInternal::Input::NativeInputUpdateType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYBEFOREUPDATE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NotifyUpdate = ::System::Void (*)(::UnityEngineInternal::Input::NativeInputUpdateType, ::System::IntPtr, const ::MethodInfo*);
    struct Hook_NotifyUpdate { static constexpr ::std::uintptr_t rva = 0x21618330u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyUpdate"; using Fn = Fn_NotifyUpdate; };
    static ::System::Void NotifyUpdate(::UnityEngineInternal::Input::NativeInputUpdateType a1, ::System::IntPtr a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngineInternal::Input::NativeInputUpdateType, ::System::IntPtr, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYUPDATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NotifyDeviceDiscovered = ::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*);
    struct Hook_NotifyDeviceDiscovered { static constexpr ::std::uintptr_t rva = 0x216183C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NotifyDeviceDiscovered"; using Fn = Fn_NotifyDeviceDiscovered; };
    static ::System::Void NotifyDeviceDiscovered(::System::Int32 a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYDEVICEDISCOVERED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Int32, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_NOTIFYDEVICEDISCOVERED_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ShouldRunUpdate = ::System::Void (*)(::UnityEngineInternal::Input::NativeInputUpdateType, ::System::Boolean*, const ::MethodInfo*);
    struct Hook_ShouldRunUpdate { static constexpr ::std::uintptr_t rva = 0x21618430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ShouldRunUpdate"; using Fn = Fn_ShouldRunUpdate; };
    static ::System::Void ShouldRunUpdate(::UnityEngineInternal::Input::NativeInputUpdateType a1, ::System::Boolean* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_SHOULDRUNUPDATE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngineInternal::Input::NativeInputUpdateType, ::System::Boolean*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_SHOULDRUNUPDATE_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_set_hasDeviceDiscoveredCallback = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_set_hasDeviceDiscoveredCallback { static constexpr ::std::uintptr_t rva = 0x216182C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_hasDeviceDiscoveredCallback"; using Fn = Fn_set_hasDeviceDiscoveredCallback; };
    static ::System::Void set_hasDeviceDiscoveredCallback(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_SET_HASDEVICEDISCOVEREDCALLBACK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + UNITYENGINEINTERNAL_INPUT_NATIVEINPUTSYSTEM_SET_HASDEVICEDISCOVEREDCALLBACK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NativeInputSystem) == 0x10, "NativeInputSystem size mismatch");
UNITYSDK_DIAG_POP
} // namespace UnityEngineInternal::Input
