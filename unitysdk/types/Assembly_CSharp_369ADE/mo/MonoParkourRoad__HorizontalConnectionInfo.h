#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourRoad__ConnectionInfo.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_HORIZONTALCONNECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87E90)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__HorizontalConnectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77554u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LockSwitchDistance = 0x10u;
    static constexpr ::std::size_t kField_Data = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87E90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__HorizontalConnectionInfo_TypeDefinitionIndex = 77554u;
#pragma pack(push, 1)
class MonoParkourRoad__HorizontalConnectionInfo : public ::RPG::Client::ParkourGame::MonoParkourRoad__ConnectionInfo {
public:
    ::System::Single LockSwitchDistance; // 0x10
    ::std::uint8_t _pad_0x14[0x4];
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourRoad__HorizontalConnectionData>* Data; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_HORIZONTALCONNECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_HORIZONTALCONNECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__HorizontalConnectionInfo) == 0x20, "MonoParkourRoad__HorizontalConnectionInfo size mismatch");
static_assert(offsetof(MonoParkourRoad__HorizontalConnectionInfo, LockSwitchDistance) == 0x10, "MonoParkourRoad__HorizontalConnectionInfo.LockSwitchDistance offset mismatch");
static_assert(offsetof(MonoParkourRoad__HorizontalConnectionInfo, Data) == 0x18, "MonoParkourRoad__HorizontalConnectionInfo.Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
