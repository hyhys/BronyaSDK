#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPGTOOLS_TIMELINE_VFX_PAGETEARFADECONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xFE45C00)

namespace RPGTools::Timeline::VFX {
namespace offsets {
struct PageTearFadeConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50589u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TearAngle = 0x10u;
    static constexpr ::std::size_t kField_TearDuration = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFE45C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PageTearFadeConfig_TypeDefinitionIndex = 50589u;
#pragma pack(push, 1)
class PageTearFadeConfig : public ::Il2CppObject {
public:
    ::System::Single TearAngle; // 0x10
    ::System::Single TearDuration; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFE45C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPGTOOLS_TIMELINE_VFX_PAGETEARFADECONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPGTOOLS_TIMELINE_VFX_PAGETEARFADECONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PageTearFadeConfig) == 0x18, "PageTearFadeConfig size mismatch");
static_assert(offsetof(PageTearFadeConfig, TearAngle) == 0x10, "PageTearFadeConfig.TearAngle offset mismatch");
static_assert(offsetof(PageTearFadeConfig, TearDuration) == 0x14, "PageTearFadeConfig.TearDuration offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools::Timeline::VFX
