#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_SYSTEMMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DFB3850)

namespace MiHoYo::SDK {
namespace offsets {
struct SystemModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7944u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_operatingSystem = 0x10u;
    static constexpr ::std::size_t kField_deviceName = 0x18u;
    static constexpr ::std::size_t kField_deviceModel = 0x20u;
    static constexpr ::std::size_t kField_deviceUniqueIdentifier = 0x28u;
    static constexpr ::std::size_t kField_processorFrequency = 0x30u;
    static constexpr ::std::size_t kField_mainThreadId = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DFB3850u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SystemModel_TypeDefinitionIndex = 7944u;
#pragma pack(push, 1)
class SystemModel : public ::Il2CppObject {
public:
    ::System::String* operatingSystem; // 0x10
    ::System::String* deviceName; // 0x18
    ::System::String* deviceModel; // 0x20
    ::System::String* deviceUniqueIdentifier; // 0x28
    ::System::Int32 processorFrequency; // 0x30
    ::System::Int32 mainThreadId; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DFB3850u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_SYSTEMMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_SYSTEMMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SystemModel) == 0x38, "SystemModel size mismatch");
static_assert(offsetof(SystemModel, operatingSystem) == 0x10, "SystemModel.operatingSystem offset mismatch");
static_assert(offsetof(SystemModel, deviceName) == 0x18, "SystemModel.deviceName offset mismatch");
static_assert(offsetof(SystemModel, deviceModel) == 0x20, "SystemModel.deviceModel offset mismatch");
static_assert(offsetof(SystemModel, deviceUniqueIdentifier) == 0x28, "SystemModel.deviceUniqueIdentifier offset mismatch");
static_assert(offsetof(SystemModel, processorFrequency) == 0x30, "SystemModel.processorFrequency offset mismatch");
static_assert(offsetof(SystemModel, mainThreadId) == 0x34, "SystemModel.mainThreadId offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
