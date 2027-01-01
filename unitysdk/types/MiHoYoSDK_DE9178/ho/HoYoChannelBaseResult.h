#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_PC_OS_HOYOCHANNELBASERESULT_CTOR_OFFSET UNITYSDK_OFFSET(0x1DEF0000)

namespace MiHoYo::SDK::PC::OS {
namespace offsets {
struct HoYoChannelBaseResult_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 8666u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_result = 0x10u;
    static constexpr ::std::size_t kField_message = 0x18u;
    static constexpr ::std::size_t kField_channel = 0x20u;
    static constexpr ::std::size_t kField_third_error_code = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DEF0000u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HoYoChannelBaseResult_TypeDefinitionIndex = 8666u;
#pragma pack(push, 1)
class HoYoChannelBaseResult : public ::Il2CppObject {
public:
    ::System::Int32 result; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::System::String* message; // 0x18
    ::System::String* channel; // 0x20
    ::System::Int32 third_error_code; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DEF0000u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_PC_OS_HOYOCHANNELBASERESULT_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_PC_OS_HOYOCHANNELBASERESULT_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HoYoChannelBaseResult) == 0x30, "HoYoChannelBaseResult size mismatch");
static_assert(offsetof(HoYoChannelBaseResult, result) == 0x10, "HoYoChannelBaseResult.result offset mismatch");
static_assert(offsetof(HoYoChannelBaseResult, message) == 0x18, "HoYoChannelBaseResult.message offset mismatch");
static_assert(offsetof(HoYoChannelBaseResult, channel) == 0x20, "HoYoChannelBaseResult.channel offset mismatch");
static_assert(offsetof(HoYoChannelBaseResult, third_error_code) == 0x28, "HoYoChannelBaseResult.third_error_code offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::PC::OS
