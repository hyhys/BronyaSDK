#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKSERVER_NETWORKRESPONSEMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB97A110)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKServer__NetworkResponseModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48176u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_retcode = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_data = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB97A110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKServer__NetworkResponseModel_TypeDefinitionIndex = 48176u;
#pragma pack(push, 1)
class MiHoYoSDKServer__NetworkResponseModel : public ::Il2CppObject {
public:
    ::System::Int32 retcode; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
    ::MiHoYo::SDK::JSONNode* data; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB97A110u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKSERVER_NETWORKRESPONSEMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKSERVER_NETWORKRESPONSEMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKServer__NetworkResponseModel) == 0x28, "MiHoYoSDKServer__NetworkResponseModel size mismatch");
static_assert(offsetof(MiHoYoSDKServer__NetworkResponseModel, retcode) == 0x10, "MiHoYoSDKServer__NetworkResponseModel.retcode offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__NetworkResponseModel, message) == 0x18, "MiHoYoSDKServer__NetworkResponseModel.message offset mismatch");
static_assert(offsetof(MiHoYoSDKServer__NetworkResponseModel, data) == 0x20, "MiHoYoSDKServer__NetworkResponseModel.data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
