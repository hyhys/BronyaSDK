#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_QRAPPICONS_CTOR_OFFSET UNITYSDK_OFFSET(0x1DF91330)

namespace MiHoYo::SDK {
namespace offsets {
struct QRAppIcons_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7963u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_app = 0x10u;
    static constexpr ::std::size_t kField_bbs = 0x18u;
    static constexpr ::std::size_t kField_cloud = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1DF91330u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t QRAppIcons_TypeDefinitionIndex = 7963u;
#pragma pack(push, 1)
class QRAppIcons : public ::Il2CppObject {
public:
    ::System::String* app; // 0x10
    ::System::String* bbs; // 0x18
    ::System::String* cloud; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1DF91330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_QRAPPICONS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_QRAPPICONS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(QRAppIcons) == 0x28, "QRAppIcons size mismatch");
static_assert(offsetof(QRAppIcons, app) == 0x10, "QRAppIcons.app offset mismatch");
static_assert(offsetof(QRAppIcons, bbs) == 0x18, "QRAppIcons.bbs offset mismatch");
static_assert(offsetof(QRAppIcons, cloud) == 0x20, "QRAppIcons.cloud offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK
