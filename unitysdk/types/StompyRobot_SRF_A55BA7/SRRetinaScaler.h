#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/StompyRobot_SRF_A55BA7/SRMonoBehaviour.h"

#define SRF_UI_SRRETINASCALER_CTOR_OFFSET UNITYSDK_OFFSET(0x20F2C8B0)
#define SRF_UI_SRRETINASCALER_START_OFFSET UNITYSDK_OFFSET(0x20F2C890)
#define SRF_UI_SRRETINASCALER_APPLYSCALING_OFFSET UNITYSDK_OFFSET(0x20F2C8A0)

namespace SRF::UI {
namespace offsets {
struct SRRetinaScaler_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 37078u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__lastDpi = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20F2C8B0u;
    static constexpr ::std::uintptr_t kRva_Start = 0x20F2C890u;
    static constexpr ::std::uintptr_t kRva_ApplyScaling = 0x20F2C8A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SRRetinaScaler_TypeDefinitionIndex = 37078u;
#pragma pack(push, 1)
class SRRetinaScaler : public ::SRF::SRMonoBehaviour {
public:
    ::System::Single _lastDpi; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20F2C8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRRETINASCALER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRRETINASCALER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Start = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Start { static constexpr ::std::uintptr_t rva = 0x20F2C890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Start"; using Fn = Fn_Start; };
    ::System::Void Start(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRRETINASCALER_START_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRRETINASCALER_START_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ApplyScaling = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_ApplyScaling { static constexpr ::std::uintptr_t rva = 0x20F2C8A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ApplyScaling"; using Fn = Fn_ApplyScaling; };
    ::System::Void ApplyScaling(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SRF_UI_SRRETINASCALER_APPLYSCALING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SRF_UI_SRRETINASCALER_APPLYSCALING_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SRRetinaScaler) == 0x50, "SRRetinaScaler size mismatch");
static_assert(offsetof(SRRetinaScaler, _lastDpi) == 0x48, "SRRetinaScaler._lastDpi offset mismatch");
UNITYSDK_DIAG_POP
} // namespace SRF::UI
