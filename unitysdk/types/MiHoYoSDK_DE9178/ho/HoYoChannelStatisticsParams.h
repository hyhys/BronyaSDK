#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/MiHoYoSDK_DE9178/ho/HoYoChannelAsyncParams.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTATISTICSPARAMS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEE4300)
#define MIHOYO_SDK_PC_OS_HOYOCHANNELSTATISTICSPARAMS_TOJSON_OFFSET UNITYSDK_OFFSET(0x1DEFC390)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelStatisticsParams_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8713u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_action = 0x20u;
    static constexpr ::std::size_t kField_xbox = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEE4300u;
    static constexpr ::std::uintptr_t kRva_ToJson = 0x1DEFC390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelStatisticsParams_TypeDefinitionIndex = 8713u;
#pragma pack(push, 1)
class HoYoChannelStatisticsParams : public ::MiHoYo::SDK::PC::OS::HoYoChannelAsyncParams {
public:
    ::System::String* action; // 0x20
    ::MiHoYo::SDK::PC::OS::XboxStatisticsParamExtension* xbox; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEE4300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTATISTICSPARAMS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTATISTICSPARAMS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_ToJson = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_ToJson { static constexpr ::std::uintptr_t rva = 0x1DEFC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ToJson"; using Fn = Fn_ToJson; };
    ::System::String* ToJson(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELSTATISTICSPARAMS_TOJSON_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELSTATISTICSPARAMS_TOJSON_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelStatisticsParams) == 0x30, "HoYoChannelStatisticsParams size mismatch");
static_assert(offsetof(HoYoChannelStatisticsParams, action) == 0x20, "HoYoChannelStatisticsParams.action offset mismatch");
static_assert(offsetof(HoYoChannelStatisticsParams, xbox) == 0x28, "HoYoChannelStatisticsParams.xbox offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
