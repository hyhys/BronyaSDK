#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Mono_Security_EFBD0C/AlertDescription.h"
#include "unitysdk/types/Mono_Security_EFBD0C/AlertLevel.h"

#define MONO_SECURITY_INTERFACE_ALERT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFF8700)
#define MONO_SECURITY_INTERFACE_ALERT_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x1DFF86E0)
#define MONO_SECURITY_INTERFACE_ALERT_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x1DFF86F0)
#define MONO_SECURITY_INTERFACE_ALERT_INFERALERTLEVEL_OFFSET UNITYSDK_OFFSET(0x1DFF8740)
#define MONO_SECURITY_INTERFACE_ALERT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1DFF8780)

namespace Mono::Security::Interface {
namespace offsets {
struct Alert_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 2283u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_level = 0x10u;
    static constexpr ::std::size_t kField_description = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFF8700u;
    static constexpr ::std::uintptr_t kRva_get_Level = 0x1DFF86E0u;
    static constexpr ::std::uintptr_t kRva_get_Description = 0x1DFF86F0u;
    static constexpr ::std::uintptr_t kRva_inferAlertLevel = 0x1DFF8740u;
    static constexpr ::std::uintptr_t kRva_ToString = 0x1DFF8780u;
    static constexpr int kSlot_ToString = 3;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Alert_TypeDefinitionIndex = 2283u;
#pragma pack(push, 1)
class Alert : public ::Il2CppObject {
public:
    ::Mono::Security::Interface::AlertLevel level; // 0x10
    ::Mono::Security::Interface::AlertDescription description; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFF8700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Mono::Security::Interface::AlertDescription a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_ALERT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Mono::Security::Interface::AlertDescription, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_ALERT_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_get_Level = ::Mono::Security::Interface::AlertLevel (*)(void*, const ::MethodInfo*);
    struct Hook_get_Level { static constexpr ::std::uintptr_t rva = 0x1DFF86E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Level"; using Fn = Fn_get_Level; };
    ::Mono::Security::Interface::AlertLevel get_Level(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_ALERT_GET_LEVEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::AlertLevel (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_ALERT_GET_LEVEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_Description = ::Mono::Security::Interface::AlertDescription (*)(void*, const ::MethodInfo*);
    struct Hook_get_Description { static constexpr ::std::uintptr_t rva = 0x1DFF86F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Description"; using Fn = Fn_get_Description; };
    ::Mono::Security::Interface::AlertDescription get_Description(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_ALERT_GET_DESCRIPTION_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::Mono::Security::Interface::AlertDescription (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_ALERT_GET_DESCRIPTION_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_inferAlertLevel = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_inferAlertLevel { static constexpr ::std::uintptr_t rva = 0x1DFF8740u; static constexpr int slot = -1; static constexpr ::std::string_view name = "inferAlertLevel"; using Fn = Fn_inferAlertLevel; };
    ::System::Void inferAlertLevel(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_ALERT_INFERALERTLEVEL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_ALERT_INFERALERTLEVEL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToString = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToString { static constexpr ::std::uintptr_t rva = 0x1DFF8780u; static constexpr int slot = 3; static constexpr ::std::string_view name = "ToString"; using Fn = Fn_ToString; };
    ::System::String* ToString(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MONO_SECURITY_INTERFACE_ALERT_TOSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MONO_SECURITY_INTERFACE_ALERT_TOSTRING_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_ToString() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 3);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Alert) == 0x18, "Alert size mismatch");
static_assert(offsetof(Alert, level) == 0x10, "Alert.level offset mismatch");
static_assert(offsetof(Alert, description) == 0x11, "Alert.description offset mismatch");
UNITYSDK_DIAG_POP
} // namespace Mono::Security::Interface
