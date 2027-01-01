#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKEOSPARAMETERSMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB967BB0)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKEOSParametersModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48211u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_client_id = 0x10u;
    static constexpr ::std::size_t kField_client_secret = 0x18u;
    static constexpr ::std::size_t kField_product_id = 0x20u;
    static constexpr ::std::size_t kField_sandbox_id = 0x28u;
    static constexpr ::std::size_t kField_deployment_id = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB967BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKEOSParametersModel_TypeDefinitionIndex = 48211u;
#pragma pack(push, 1)
class MiHoYoSDKEOSParametersModel : public ::Il2CppObject {
public:
    ::System::String* client_id; // 0x10
    ::System::String* client_secret; // 0x18
    ::System::String* product_id; // 0x20
    ::System::String* sandbox_id; // 0x28
    ::System::String* deployment_id; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB967BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKEOSPARAMETERSMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKEOSPARAMETERSMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKEOSParametersModel) == 0x38, "MiHoYoSDKEOSParametersModel size mismatch");
static_assert(offsetof(MiHoYoSDKEOSParametersModel, client_id) == 0x10, "MiHoYoSDKEOSParametersModel.client_id offset mismatch");
static_assert(offsetof(MiHoYoSDKEOSParametersModel, client_secret) == 0x18, "MiHoYoSDKEOSParametersModel.client_secret offset mismatch");
static_assert(offsetof(MiHoYoSDKEOSParametersModel, product_id) == 0x20, "MiHoYoSDKEOSParametersModel.product_id offset mismatch");
static_assert(offsetof(MiHoYoSDKEOSParametersModel, sandbox_id) == 0x28, "MiHoYoSDKEOSParametersModel.sandbox_id offset mismatch");
static_assert(offsetof(MiHoYoSDKEOSParametersModel, deployment_id) == 0x30, "MiHoYoSDKEOSParametersModel.deployment_id offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
