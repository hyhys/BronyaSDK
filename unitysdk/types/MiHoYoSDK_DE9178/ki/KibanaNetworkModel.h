#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ki/KibanaBaseModel.h"

#define MIHOYO_SDK_KIBANANETWORKMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE4AA00)

namespace MiHoYo::SDK {
namespace offsets {
struct KibanaNetworkModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7937u;
    static constexpr ::std::size_t kSize = 0x100u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_network_url = 0xD8u;
    static constexpr ::std::size_t kField_network_status_code = 0xE0u;
    static constexpr ::std::size_t kField_network_data = 0xE8u;
    static constexpr ::std::size_t kField_net_request_body = 0xF0u;
    static constexpr ::std::size_t kField_network_response_region = 0xF8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE4AA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KibanaNetworkModel_TypeDefinitionIndex = 7937u;
#pragma pack(push, 1)
class KibanaNetworkModel : public ::MiHoYo::SDK::KibanaBaseModel {
public:
    ::System::String* network_url; // 0xD8
    ::System::Int32 network_status_code; // 0xE0
    ::std::uint8_t _pad_0xE4[0x4];
    ::System::String* network_data; // 0xE8
    ::System::String* net_request_body; // 0xF0
    ::System::String* network_response_region; // 0xF8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE4AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_KIBANANETWORKMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_KIBANANETWORKMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KibanaNetworkModel) == 0x100, "KibanaNetworkModel size mismatch");
static_assert(offsetof(KibanaNetworkModel, network_url) == 0xD8, "KibanaNetworkModel.network_url offset mismatch");
static_assert(offsetof(KibanaNetworkModel, network_status_code) == 0xE0, "KibanaNetworkModel.network_status_code offset mismatch");
static_assert(offsetof(KibanaNetworkModel, network_data) == 0xE8, "KibanaNetworkModel.network_data offset mismatch");
static_assert(offsetof(KibanaNetworkModel, net_request_body) == 0xF0, "KibanaNetworkModel.net_request_body offset mismatch");
static_assert(offsetof(KibanaNetworkModel, network_response_region) == 0xF8, "KibanaNetworkModel.network_response_region offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
