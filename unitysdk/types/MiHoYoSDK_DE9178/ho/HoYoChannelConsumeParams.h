#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelAsyncParams.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELCONSUMEPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0360)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELCONSUMEPARAMS_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEF0350)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelConsumeParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8675u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_purchaseToken = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF0360u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEF0350u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelConsumeParams_TypeDefinitionIndex = 8675u;
#pragma pack(push, 1)
class HoYoChannelConsumeParams : public ::MiHoYo::SDK::PC::OS::HoYoChannelAsyncParams {
public:
    ::System::String* purchaseToken; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF0360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELCONSUMEPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELCONSUMEPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEF0350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELCONSUMEPARAMS_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELCONSUMEPARAMS_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelConsumeParams) == 0x28, "HoYoChannelConsumeParams size mismatch");
static_assert(offsetof(HoYoChannelConsumeParams, purchaseToken) == 0x20, "HoYoChannelConsumeParams.purchaseToken offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
