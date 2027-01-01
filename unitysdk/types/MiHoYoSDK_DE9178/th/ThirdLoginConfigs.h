#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_THIRDLOGINCONFIGS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB4410)

namespace MiHoYo::SDK {
namespace offsets {
struct ThirdLoginConfigs_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7960u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_tw = 0x10u;
    static constexpr ::std::size_t kField_fb = 0x18u;
    static constexpr ::std::size_t kField_gl = 0x20u;
    static constexpr ::std::size_t kField_ap = 0x28u;
    static constexpr ::std::size_t kField_dc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB4410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ThirdLoginConfigs_TypeDefinitionIndex = 7960u;
#pragma pack(push, 1)
class ThirdLoginConfigs : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::ThirdLoginConfig* tw; // 0x10
    ::MiHoYo::SDK::ThirdLoginConfig* fb; // 0x18
    ::MiHoYo::SDK::ThirdLoginConfig* gl; // 0x20
    ::MiHoYo::SDK::ThirdLoginConfig* ap; // 0x28
    ::MiHoYo::SDK::ThirdLoginConfig* dc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB4410u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_THIRDLOGINCONFIGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_THIRDLOGINCONFIGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ThirdLoginConfigs) == 0x38, "ThirdLoginConfigs size mismatch");
static_assert(offsetof(ThirdLoginConfigs, tw) == 0x10, "ThirdLoginConfigs.tw offset mismatch");
static_assert(offsetof(ThirdLoginConfigs, fb) == 0x18, "ThirdLoginConfigs.fb offset mismatch");
static_assert(offsetof(ThirdLoginConfigs, gl) == 0x20, "ThirdLoginConfigs.gl offset mismatch");
static_assert(offsetof(ThirdLoginConfigs, ap) == 0x28, "ThirdLoginConfigs.ap offset mismatch");
static_assert(offsetof(ThirdLoginConfigs, dc) == 0x30, "ThirdLoginConfigs.dc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
