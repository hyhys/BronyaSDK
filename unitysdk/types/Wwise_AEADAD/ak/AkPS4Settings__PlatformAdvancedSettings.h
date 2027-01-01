#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonAdvancedSettings.h"

#define AKPS4SETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21753180)
#define AKPS4SETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x21753280)

namespace offsets {
struct AkPS4Settings__PlatformAdvancedSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46799u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ACPBatchBufferSize = 0x58u;
    static constexpr ::std::size_t kField_UseHardwareCodecLowLatencyMode = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21753180u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x21753280u;
    static constexpr int kSlot_CopyTo = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPS4Settings__PlatformAdvancedSettings_TypeDefinitionIndex = 46799u;
#pragma pack(push, 1)
class AkPS4Settings__PlatformAdvancedSettings : public ::AkCommonAdvancedSettings {
public:
    ::System::UInt32 ACPBatchBufferSize; // 0x58
    ::System::Boolean UseHardwareCodecLowLatencyMode; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21753180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPS4SETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPS4SETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x21753280u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPS4SETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPS4SETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkPlatformInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPS4Settings__PlatformAdvancedSettings) == 0x60, "AkPS4Settings__PlatformAdvancedSettings size mismatch");
static_assert(offsetof(AkPS4Settings__PlatformAdvancedSettings, ACPBatchBufferSize) == 0x58, "AkPS4Settings__PlatformAdvancedSettings.ACPBatchBufferSize offset mismatch");
static_assert(offsetof(AkPS4Settings__PlatformAdvancedSettings, UseHardwareCodecLowLatencyMode) == 0x5C, "AkPS4Settings__PlatformAdvancedSettings.UseHardwareCodecLowLatencyMode offset mismatch");
UNITYSDK_DIAG_POP
