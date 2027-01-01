#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_AIRLINESTATIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xD88B500)

namespace RPG::Client {
namespace offsets {
struct AirlineStationInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62186u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_startConnIndex = 0x10u;
    static constexpr ::std::size_t kField_endConnIndex = 0x14u;
    static constexpr ::std::size_t kField_station = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD88B500u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AirlineStationInfo_TypeDefinitionIndex = 62186u;
#pragma pack(push, 1)
class AirlineStationInfo : public ::Il2CppObject {
public:
    ::System::Int32 startConnIndex; // 0x10
    ::System::Int32 endConnIndex; // 0x14
    ::RPG::Client::AirlineStation* station; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD88B500u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_AIRLINESTATIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_AIRLINESTATIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AirlineStationInfo) == 0x20, "AirlineStationInfo size mismatch");
static_assert(offsetof(AirlineStationInfo, startConnIndex) == 0x10, "AirlineStationInfo.startConnIndex offset mismatch");
static_assert(offsetof(AirlineStationInfo, endConnIndex) == 0x14, "AirlineStationInfo.endConnIndex offset mismatch");
static_assert(offsetof(AirlineStationInfo, station) == 0x18, "AirlineStationInfo.station offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
