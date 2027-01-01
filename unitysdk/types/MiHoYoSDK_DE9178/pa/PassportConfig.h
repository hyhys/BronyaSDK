#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PASSPORTCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF50B00)

namespace MiHoYo::SDK {
namespace offsets {
struct PassportConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7984u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ageGateEnabledForCurrentCountry = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF50B00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PassportConfig_TypeDefinitionIndex = 7984u;
#pragma pack(push, 1)
class PassportConfig : public ::Il2CppObject {
public:
    ::std::uint8_t ageGateEnabledForCurrentCountry[0x2]; // 0x10 (opaque: System.Nullable<System.Boolean>)
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF50B00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PASSPORTCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PASSPORTCONFIG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PassportConfig) == 0x18, "PassportConfig size mismatch");
static_assert(offsetof(PassportConfig, ageGateEnabledForCurrentCountry) == 0x10, "PassportConfig.ageGateEnabledForCurrentCountry offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
