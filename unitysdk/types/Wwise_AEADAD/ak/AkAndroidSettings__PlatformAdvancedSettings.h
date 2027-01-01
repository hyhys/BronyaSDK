#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkAndroidSettings__PlatformAdvancedSettings_2FDBDFE2.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonAdvancedSettings.h"

#define AKANDROIDSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21719270)
#define AKANDROIDSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x21719220)

namespace offsets {
struct AkAndroidSettings__PlatformAdvancedSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46711u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AudioAPI = 0x58u;
    static constexpr ::std::size_t kField_m_RoundFrameSizeToHardwareSize = 0x5Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21719270u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x21719220u;
    static constexpr int kSlot_CopyTo = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkAndroidSettings__PlatformAdvancedSettings_TypeDefinitionIndex = 46711u;
#pragma pack(push, 1)
class AkAndroidSettings__PlatformAdvancedSettings : public ::AkCommonAdvancedSettings {
public:
    using AudioAPI = ::AkAndroidSettings__PlatformAdvancedSettings__AudioAPI;
    ::AkAndroidSettings__PlatformAdvancedSettings__AudioAPI m_AudioAPI; // 0x58
    ::System::Boolean m_RoundFrameSizeToHardwareSize; // 0x5C
    ::std::uint8_t _tail_pad_0x5D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21719270u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKANDROIDSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKANDROIDSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x21719220u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKANDROIDSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKANDROIDSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkPlatformInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkAndroidSettings__PlatformAdvancedSettings) == 0x60, "AkAndroidSettings__PlatformAdvancedSettings size mismatch");
static_assert(offsetof(AkAndroidSettings__PlatformAdvancedSettings, m_AudioAPI) == 0x58, "AkAndroidSettings__PlatformAdvancedSettings.m_AudioAPI offset mismatch");
static_assert(offsetof(AkAndroidSettings__PlatformAdvancedSettings, m_RoundFrameSizeToHardwareSize) == 0x5C, "AkAndroidSettings__PlatformAdvancedSettings.m_RoundFrameSizeToHardwareSize offset mismatch");
UNITYSDK_DIAG_POP
