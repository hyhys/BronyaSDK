#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/cu/CustomQueryType.h"

#define LIGHTRATIOCONFIG_LIGHTRATIOCLIP_CTOR_OFFSET UNITYSDK_OFFSET(0xC850570)

namespace offsets {
struct LightRatioConfig__LightRatioClip_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49437u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_name = 0x10u;
    static constexpr ::std::size_t kField_queryType = 0x18u;
    static constexpr ::std::size_t kField_lightRatioPerScreen = 0x1Cu;
    static constexpr ::std::size_t kField_lightRatioPerScreenHighEnd = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC850570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LightRatioConfig__LightRatioClip_TypeDefinitionIndex = 49437u;
#pragma pack(push, 1)
class LightRatioConfig__LightRatioClip : public ::Il2CppObject {
public:
    ::System::String* name; // 0x10
    ::RPG::CustomRP::CustomQueryType queryType; // 0x18
    ::System::Single lightRatioPerScreen; // 0x1C
    ::System::Single lightRatioPerScreenHighEnd; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC850570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIGHTRATIOCONFIG_LIGHTRATIOCLIP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIGHTRATIOCONFIG_LIGHTRATIOCLIP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LightRatioConfig__LightRatioClip) == 0x28, "LightRatioConfig__LightRatioClip size mismatch");
static_assert(offsetof(LightRatioConfig__LightRatioClip, name) == 0x10, "LightRatioConfig__LightRatioClip.name offset mismatch");
static_assert(offsetof(LightRatioConfig__LightRatioClip, queryType) == 0x18, "LightRatioConfig__LightRatioClip.queryType offset mismatch");
static_assert(offsetof(LightRatioConfig__LightRatioClip, lightRatioPerScreen) == 0x1C, "LightRatioConfig__LightRatioClip.lightRatioPerScreen offset mismatch");
static_assert(offsetof(LightRatioConfig__LightRatioClip, lightRatioPerScreenHighEnd) == 0x20, "LightRatioConfig__LightRatioClip.lightRatioPerScreenHighEnd offset mismatch");
UNITYSDK_DIAG_POP
