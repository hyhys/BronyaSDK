#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_WEBEVENTDATAMODEL_CTOR_OFFSET UNITYSDK_OFFSET(0xB9ADF80)

namespace MiHoYo::SDK {
namespace offsets {
struct MiHoYoSDKWebViewManager__WebEventDataModel_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48491u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_num = 0x10u;
    static constexpr ::std::size_t kField_type = 0x14u;
    static constexpr ::std::size_t kField_exchange = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB9ADF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoSDKWebViewManager__WebEventDataModel_TypeDefinitionIndex = 48491u;
#pragma pack(push, 1)
class MiHoYoSDKWebViewManager__WebEventDataModel : public ::Il2CppObject {
public:
    ::System::Int32 num; // 0x10
    ::System::Int32 type; // 0x14
    ::System::Int32 exchange; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB9ADF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_WEBEVENTDATAMODEL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MIHOYOSDKWEBVIEWMANAGER_WEBEVENTDATAMODEL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoSDKWebViewManager__WebEventDataModel) == 0x20, "MiHoYoSDKWebViewManager__WebEventDataModel size mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__WebEventDataModel, num) == 0x10, "MiHoYoSDKWebViewManager__WebEventDataModel.num offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__WebEventDataModel, type) == 0x14, "MiHoYoSDKWebViewManager__WebEventDataModel.type offset mismatch");
static_assert(offsetof(MiHoYoSDKWebViewManager__WebEventDataModel, exchange) == 0x18, "MiHoYoSDKWebViewManager__WebEventDataModel.exchange offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
