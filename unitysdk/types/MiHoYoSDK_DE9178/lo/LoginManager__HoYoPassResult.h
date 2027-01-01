#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoPassSDK__ErrorCode.h"

#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_HOYOPASSRESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DE35EC0)
#define MIHOYO_SDK_HOYOPASS_LOGINMANAGER_HOYOPASSRESULT_FROMJSONSTRING_OFFSET UNITYSDK_OFFSET(0x1DE1D560)

namespace MiHoYo::SDK::HoYoPass {
namespace offsets {
struct LoginManager__HoYoPassResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8364u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_data = 0x10u;
    static constexpr ::std::size_t kField_msg = 0x18u;
    static constexpr ::std::size_t kField_ret = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DE35EC0u;
    static constexpr ::std::uintptr_t kRva_FromJsonString = 0x1DE1D560u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LoginManager__HoYoPassResult_TypeDefinitionIndex = 8364u;
#pragma pack(push, 1)
class LoginManager__HoYoPassResult : public ::Il2CppObject {
public:
    ::MiHoYo::SDK::JSONNode* data; // 0x10
    ::System::String* msg; // 0x18
    ::MiHoYo::SDK::HoYoPass::HoYoPassSDK__ErrorCode ret; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DE35EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_HOYOPASSRESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_HOYOPASSRESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromJsonString = ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassResult* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_FromJsonString { static constexpr ::std::uintptr_t rva = 0x1DE1D560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromJsonString"; using Fn = Fn_FromJsonString; };
    static ::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassResult* FromJsonString(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_HOYOPASS_LOGINMANAGER_HOYOPASSRESULT_FROMJSONSTRING_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MiHoYo::SDK::HoYoPass::LoginManager__HoYoPassResult* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_HOYOPASS_LOGINMANAGER_HOYOPASSRESULT_FROMJSONSTRING_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LoginManager__HoYoPassResult) == 0x28, "LoginManager__HoYoPassResult size mismatch");
static_assert(offsetof(LoginManager__HoYoPassResult, data) == 0x10, "LoginManager__HoYoPassResult.data offset mismatch");
static_assert(offsetof(LoginManager__HoYoPassResult, msg) == 0x18, "LoginManager__HoYoPassResult.msg offset mismatch");
static_assert(offsetof(LoginManager__HoYoPassResult, ret) == 0x20, "LoginManager__HoYoPassResult.ret offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::HoYoPass
