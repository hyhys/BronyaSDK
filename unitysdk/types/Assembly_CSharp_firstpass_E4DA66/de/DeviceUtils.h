#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_DEVICEUTILS_CCTOR_OFFSET UNITYSDK_OFFSET(0xBA2E620)
#define RPGTOOLS_DEVICEUTILS_FORMATSIZE_OFFSET UNITYSDK_OFFSET(0xBA2E370)
#define RPGTOOLS_DEVICEUTILS_FORMATPOWER_OFFSET UNITYSDK_OFFSET(0xBA2E4A0)

namespace RPGTools {
namespace offsets {
struct DeviceUtils_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48792u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MESSAGE_BETTERY_CHANGED = 0x108E0u;
    static constexpr ::std::uint32_t kStatic_MESSAGE_OBJECT_NAME = 0x108E8u;
    static constexpr ::std::uint32_t kStatic_MESSAGE_WIFI_STATE_CHANGED = 0x108F0u;
    static constexpr ::std::uint32_t kStatic_MESSAGE_WIFI_RSSI_CHANGED = 0x108F8u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBA2E620u;
    static constexpr ::std::uintptr_t kRva_FormatSize = 0xBA2E370u;
    static constexpr ::std::uintptr_t kRva_FormatPower = 0xBA2E4A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceUtils_TypeDefinitionIndex = 48792u;
#pragma pack(push, 1)
class DeviceUtils : public ::Il2CppObject {
public:
    using BatteryStatus = ::RPGTools::DeviceUtils__BatteryStatus;
    using NetworkType = ::RPGTools::DeviceUtils__NetworkType;
    using WifiState = ::RPGTools::DeviceUtils__WifiState;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_MESSAGE_BETTERY_CHANGED() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceUtils_TypeDefinitionIndex, 0x108E0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MESSAGE_OBJECT_NAME() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceUtils_TypeDefinitionIndex, 0x108E8u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MESSAGE_WIFI_STATE_CHANGED() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceUtils_TypeDefinitionIndex, 0x108F0u));
    }
    [[nodiscard]] static ::System::String** StaticGet_MESSAGE_WIFI_RSSI_CHANGED() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DeviceUtils_TypeDefinitionIndex, 0x108F8u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBA2E620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEUTILS_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEUTILS_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FormatSize = ::System::String* (*)(::System::Int64, const ::MethodInfo*);
    struct Hook_FormatSize { static constexpr ::std::uintptr_t rva = 0xBA2E370u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatSize"; using Fn = Fn_FormatSize; };
    static ::System::String* FormatSize(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEUTILS_FORMATSIZE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEUTILS_FORMATSIZE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FormatPower = ::System::String* (*)(::System::Double, const ::MethodInfo*);
    struct Hook_FormatPower { static constexpr ::std::uintptr_t rva = 0xBA2E4A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FormatPower"; using Fn = Fn_FormatPower; };
    static ::System::String* FormatPower(::System::Double a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_DEVICEUTILS_FORMATPOWER_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::Double, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_DEVICEUTILS_FORMATPOWER_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceUtils) == 0x10, "DeviceUtils size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
