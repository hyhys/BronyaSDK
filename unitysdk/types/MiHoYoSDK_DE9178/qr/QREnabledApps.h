#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_QRENABLEDAPPS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF91340)

namespace MiHoYo::SDK {
namespace offsets {
struct QREnabledApps_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7962u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_bbs = 0x10u;
    static constexpr ::std::size_t kField_cloud = 0x11u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF91340u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QREnabledApps_TypeDefinitionIndex = 7962u;
#pragma pack(push, 1)
class QREnabledApps : public ::Il2CppObject {
public:
    ::System::Boolean bbs; // 0x10
    ::System::Boolean cloud; // 0x11
    ::std::uint8_t _tail_pad_0x12[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF91340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_QRENABLEDAPPS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_QRENABLEDAPPS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QREnabledApps) == 0x18, "QREnabledApps size mismatch");
static_assert(offsetof(QREnabledApps, bbs) == 0x10, "QREnabledApps.bbs offset mismatch");
static_assert(offsetof(QREnabledApps, cloud) == 0x11, "QREnabledApps.cloud offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
