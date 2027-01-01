#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/mo/MonoParkourRoad__ConnectionInfo.h"

#define RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_VERTICALCONNECTIONINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEE87EC0)

namespace RPG::Client::ParkourGame {
namespace offsets {
struct MonoParkourRoad__VerticalConnectionInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77555u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEE87EC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonoParkourRoad__VerticalConnectionInfo_TypeDefinitionIndex = 77555u;
#pragma pack(push, 1)
class MonoParkourRoad__VerticalConnectionInfo : public ::RPG::Client::ParkourGame::MonoParkourRoad__ConnectionInfo {
public:
    ::Il2CppArray<::RPG::Client::ParkourGame::MonoParkourRoad__VerticalConnectionData>* Data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEE87EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_VERTICALCONNECTIONINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PARKOURGAME_MONOPARKOURROAD_VERTICALCONNECTIONINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonoParkourRoad__VerticalConnectionInfo) == 0x18, "MonoParkourRoad__VerticalConnectionInfo size mismatch");
static_assert(offsetof(MonoParkourRoad__VerticalConnectionInfo, Data) == 0x10, "MonoParkourRoad__VerticalConnectionInfo.Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client::ParkourGame
