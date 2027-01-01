#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkCommonAdvancedSettings.h"

#define AKPELLEGRINOSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0x21753430)
#define AKPELLEGRINOSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET UNITYSDK_OFFSET(0x21753530)

namespace offsets {
struct AkPellegrinoSettings__PlatformAdvancedSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46801u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NumAudioOut2Ports = 0x58u;
    static constexpr ::std::size_t kField_NumAudioOut2ObjectPorts = 0x5Cu;
    static constexpr ::std::size_t kField_HwCodecLowLatencyMode = 0x60u;
    static constexpr ::std::size_t kField_VorbisHwAcceleration = 0x61u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x21753430u;
    static constexpr ::std::uintptr_t kRva_CopyTo = 0x21753530u;
    static constexpr int kSlot_CopyTo = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkPellegrinoSettings__PlatformAdvancedSettings_TypeDefinitionIndex = 46801u;
#pragma pack(push, 1)
class AkPellegrinoSettings__PlatformAdvancedSettings : public ::AkCommonAdvancedSettings {
public:
    ::System::UInt32 NumAudioOut2Ports; // 0x58
    ::System::UInt32 NumAudioOut2ObjectPorts; // 0x5C
    ::System::Boolean HwCodecLowLatencyMode; // 0x60
    ::System::Boolean VorbisHwAcceleration; // 0x61
    ::std::uint8_t _tail_pad_0x62[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x21753430u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPELLEGRINOSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPELLEGRINOSETTINGS_PLATFORMADVANCEDSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CopyTo = ::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*);
    struct Hook_CopyTo { static constexpr ::std::uintptr_t rva = 0x21753530u; static constexpr int slot = 6; static constexpr ::std::string_view name = "CopyTo"; using Fn = Fn_CopyTo; };
    ::System::Void CopyTo(::AkPlatformInitSettings* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKPELLEGRINOSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AkPlatformInitSettings*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKPELLEGRINOSETTINGS_PLATFORMADVANCEDSETTINGS_COPYTO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_CopyTo(::AkPlatformInitSettings* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkPellegrinoSettings__PlatformAdvancedSettings) == 0x68, "AkPellegrinoSettings__PlatformAdvancedSettings size mismatch");
static_assert(offsetof(AkPellegrinoSettings__PlatformAdvancedSettings, NumAudioOut2Ports) == 0x58, "AkPellegrinoSettings__PlatformAdvancedSettings.NumAudioOut2Ports offset mismatch");
static_assert(offsetof(AkPellegrinoSettings__PlatformAdvancedSettings, NumAudioOut2ObjectPorts) == 0x5C, "AkPellegrinoSettings__PlatformAdvancedSettings.NumAudioOut2ObjectPorts offset mismatch");
static_assert(offsetof(AkPellegrinoSettings__PlatformAdvancedSettings, HwCodecLowLatencyMode) == 0x60, "AkPellegrinoSettings__PlatformAdvancedSettings.HwCodecLowLatencyMode offset mismatch");
static_assert(offsetof(AkPellegrinoSettings__PlatformAdvancedSettings, VorbisHwAcceleration) == 0x61, "AkPellegrinoSettings__PlatformAdvancedSettings.VorbisHwAcceleration offset mismatch");
UNITYSDK_DIAG_POP
