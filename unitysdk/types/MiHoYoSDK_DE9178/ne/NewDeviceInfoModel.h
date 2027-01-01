#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/cl/ClientType.h"

#define MIHOYO_SDK_WIN_NEWDEVICEINFOMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DD43130)

namespace MiHoYo::SDK::Win {
namespace offsets {
struct NewDeviceInfoModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 9457u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_client = 0x10u;
    static constexpr ::std::size_t kField_deviceName = 0x18u;
    static constexpr ::std::size_t kField_deviceModel = 0x20u;
    static constexpr ::std::size_t kField_deviceId = 0x28u;
    static constexpr ::std::size_t kField_time_ = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DD43130u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NewDeviceInfoModel_TypeDefinitionIndex = 9457u;
#pragma pack(push, 1)
class NewDeviceInfoModel : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::ClientType client; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* deviceName; // 0x18
    ::System::String* deviceModel; // 0x20
    ::System::String* deviceId; // 0x28
    ::System::Int64 time_; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DD43130u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MiHoYo::SDK::JSONNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_WIN_NEWDEVICEINFOMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MiHoYo::SDK::JSONNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_WIN_NEWDEVICEINFOMODEL_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NewDeviceInfoModel) == 0x38, "NewDeviceInfoModel size mismatch");
static_assert(offsetof(NewDeviceInfoModel, client) == 0x10, "NewDeviceInfoModel.client offset mismatch");
static_assert(offsetof(NewDeviceInfoModel, deviceName) == 0x18, "NewDeviceInfoModel.deviceName offset mismatch");
static_assert(offsetof(NewDeviceInfoModel, deviceModel) == 0x20, "NewDeviceInfoModel.deviceModel offset mismatch");
static_assert(offsetof(NewDeviceInfoModel, deviceId) == 0x28, "NewDeviceInfoModel.deviceId offset mismatch");
static_assert(offsetof(NewDeviceInfoModel, time_) == 0x30, "NewDeviceInfoModel.time_ offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::Win
