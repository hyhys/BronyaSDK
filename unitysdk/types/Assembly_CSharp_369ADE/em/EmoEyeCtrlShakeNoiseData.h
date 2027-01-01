#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xFD91330)
#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_CFIFPNPICBC_OFFSET UNITYSDK_OFFSET(0xFD90B50)
#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_FNHNPFFOPDH_OFFSET UNITYSDK_OFFSET(0xFD90E60)
#define RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_KPKCFMCJBCF_OFFSET UNITYSDK_OFFSET(0xFD911C0)

namespace RPGTools::Timeline {
namespace offsets {
struct EmoEyeCtrlShakeNoiseData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49995u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EnableNoise = 0x10u;
    static constexpr ::std::size_t kField_Amplitude = 0x14u;
    static constexpr ::std::size_t kField_Circle = 0x18u;
    static constexpr ::std::size_t kField_PerlinSample = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFD91330u;
    static constexpr ::std::uintptr_t kRva_CFIFPNPICBC = 0xFD90B50u;
    static constexpr ::std::uintptr_t kRva_FNHNPFFOPDH = 0xFD90E60u;
    static constexpr ::std::uintptr_t kRva_KPKCFMCJBCF = 0xFD911C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EmoEyeCtrlShakeNoiseData_TypeDefinitionIndex = 49995u;
#pragma pack(push, 1)
class EmoEyeCtrlShakeNoiseData : public ::Il2CppObject {
public:
    ::System::Boolean EnableNoise; // 0x10
    ::std::uint8_t _pad_0x11[0x3];
    ::System::Single Amplitude; // 0x14
    ::System::Single Circle; // 0x18
    ::System::Single PerlinSample; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFD91330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CFIFPNPICBC = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData*, ::System::Single, const ::MethodInfo*);
    struct Hook_CFIFPNPICBC { static constexpr ::std::uintptr_t rva = 0xFD90B50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFIFPNPICBC"; using Fn = Fn_CFIFPNPICBC; };
    ::System::Void CFIFPNPICBC(::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* a1, ::System::Single a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_CFIFPNPICBC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_CFIFPNPICBC_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_FNHNPFFOPDH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FNHNPFFOPDH { static constexpr ::std::uintptr_t rva = 0xFD90E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNHNPFFOPDH"; using Fn = Fn_FNHNPFFOPDH; };
    ::System::Void FNHNPFFOPDH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_FNHNPFFOPDH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_FNHNPFFOPDH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPKCFMCJBCF = ::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData*, const ::MethodInfo*);
    struct Hook_KPKCFMCJBCF { static constexpr ::std::uintptr_t rva = 0xFD911C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPKCFMCJBCF"; using Fn = Fn_KPKCFMCJBCF; };
    ::System::Void KPKCFMCJBCF(::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_KPKCFMCJBCF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::Timeline::EmoEyeCtrlShakeNoiseData*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_EMOEYECTRLSHAKENOISEDATA_KPKCFMCJBCF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EmoEyeCtrlShakeNoiseData) == 0x20, "EmoEyeCtrlShakeNoiseData size mismatch");
static_assert(offsetof(EmoEyeCtrlShakeNoiseData, EnableNoise) == 0x10, "EmoEyeCtrlShakeNoiseData.EnableNoise offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeNoiseData, Amplitude) == 0x14, "EmoEyeCtrlShakeNoiseData.Amplitude offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeNoiseData, Circle) == 0x18, "EmoEyeCtrlShakeNoiseData.Circle offset mismatch");
static_assert(offsetof(EmoEyeCtrlShakeNoiseData, PerlinSample) == 0x1C, "EmoEyeCtrlShakeNoiseData.PerlinSample offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline
