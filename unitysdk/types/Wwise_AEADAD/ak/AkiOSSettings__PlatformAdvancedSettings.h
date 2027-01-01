#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonAdvancedSettings.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkiOSSettings__PlatformAdvancedSettings__Cat.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkiOSSettings__PlatformAdvancedSettings__Cat_5E478C38.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkiOSSettings__PlatformAdvancedSettings__Mod.h"

#define AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x217C4EB0)
#define AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x217C4E60)

namespace offsets {
struct AkiOSSettings__PlatformAdvancedSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46806u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_AudioSessionCategory = 0x58u;
    static constexpr ::std::size_t kField_m_AudioSessionCategoryOptions = 0x5Cu;
    static constexpr ::std::size_t kField_m_AudioSessionMode = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217C4EB0u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x217C4E60u;
    static constexpr int kSlot_CopyTo = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkiOSSettings__PlatformAdvancedSettings_TypeDefinitionIndex = 46806u;
#pragma pack(push, 1)
class AkiOSSettings__PlatformAdvancedSettings : public ::AkCommonAdvancedSettings {
public:
    using Category = ::AkiOSSettings__PlatformAdvancedSettings__Category;
    using CategoryOptions = ::AkiOSSettings__PlatformAdvancedSettings__CategoryOptions;
    using Mode = ::AkiOSSettings__PlatformAdvancedSettings__Mode;
    ::AkiOSSettings__PlatformAdvancedSettings__Category m_AudioSessionCategory; // 0x58
    ::AkiOSSettings__PlatformAdvancedSettings__CategoryOptions m_AudioSessionCategoryOptions; // 0x5C
    ::AkiOSSettings__PlatformAdvancedSettings__Mode m_AudioSessionMode; // 0x60
    ::std::uint8_t _tail_pad_0x64[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217C4EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x217C4E60u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKIOSSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkPlatformInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkiOSSettings__PlatformAdvancedSettings) == 0x68, "AkiOSSettings__PlatformAdvancedSettings size mismatch");
static_assert(offsetof(AkiOSSettings__PlatformAdvancedSettings, m_AudioSessionCategory) == 0x58, "AkiOSSettings__PlatformAdvancedSettings.m_AudioSessionCategory offset mismatch");
static_assert(offsetof(AkiOSSettings__PlatformAdvancedSettings, m_AudioSessionCategoryOptions) == 0x5C, "AkiOSSettings__PlatformAdvancedSettings.m_AudioSessionCategoryOptions offset mismatch");
static_assert(offsetof(AkiOSSettings__PlatformAdvancedSettings, m_AudioSessionMode) == 0x60, "AkiOSSettings__PlatformAdvancedSettings.m_AudioSessionMode offset mismatch");
UNITYSDK_DIAG_POP
