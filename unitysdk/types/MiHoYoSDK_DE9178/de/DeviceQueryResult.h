#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_DEVICEQUERYRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DED7870)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct DeviceQueryResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8730u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_isDeviceHandheld = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DED7870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DeviceQueryResult_TypeDefinitionIndex = 8730u;
#pragma pack(push, 1)
class DeviceQueryResult : public ::Il2CppObject {
public:
    ::System::Boolean isDeviceHandheld; // 0x10
    ::std::uint8_t _tail_pad_0x11[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DED7870u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_DEVICEQUERYRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_DEVICEQUERYRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DeviceQueryResult) == 0x18, "DeviceQueryResult size mismatch");
static_assert(offsetof(DeviceQueryResult, isDeviceHandheld) == 0x10, "DeviceQueryResult.isDeviceHandheld offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
