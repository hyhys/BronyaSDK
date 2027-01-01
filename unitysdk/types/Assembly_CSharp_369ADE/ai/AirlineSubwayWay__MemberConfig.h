#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_MEMBERCONFIG_CTOR_OFFSET UNITYSDK_OFFSET(0xF5F03F0)

namespace RPG::Client::Subway {
namespace offsets {
struct AirlineSubwayWay__MemberConfig_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88427u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Type = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5F03F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineSubwayWay__MemberConfig_TypeDefinitionIndex = 88427u;
#pragma pack(push, 1)
class AirlineSubwayWay__MemberConfig : public ::Il2CppObject {
public:
    ::System::String* Type; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5F03F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_MEMBERCONFIG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_SUBWAY_AIRLINESUBWAYWAY_MEMBERCONFIG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineSubwayWay__MemberConfig) == 0x18, "AirlineSubwayWay__MemberConfig size mismatch");
static_assert(offsetof(AirlineSubwayWay__MemberConfig, Type) == 0x10, "AirlineSubwayWay__MemberConfig.Type offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::Subway
