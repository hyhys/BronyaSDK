#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_MEMBERRANDOMCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F0400)

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay__MemberRandomConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88430u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Identity = 0x10u;
    static constexpr ::std::size_t kField_Feature = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F0400u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineSubwayWay__MemberRandomConfig_TypeDefinitionIndex = 88430u;
#pragma pack(push, 1)
class AirlineSubwayWay__MemberRandomConfig : public ::Il2CppObject {
public:
    ::System::String* Identity; // 0x10
    ::System::String* Feature; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F0400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_MEMBERRANDOMCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_MEMBERRANDOMCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineSubwayWay__MemberRandomConfig) == 0x20, "AirlineSubwayWay__MemberRandomConfig size mismatch");
static_assert(offsetof(AirlineSubwayWay__MemberRandomConfig, Identity) == 0x10, "AirlineSubwayWay__MemberRandomConfig.Identity offset mismatch");
static_assert(offsetof(AirlineSubwayWay__MemberRandomConfig, Feature) == 0x18, "AirlineSubwayWay__MemberRandomConfig.Feature offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
