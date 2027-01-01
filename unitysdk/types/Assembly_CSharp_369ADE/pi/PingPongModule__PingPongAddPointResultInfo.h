#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PINGPONGMODULE_PINGPONGADDPOINTRESULTINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF34C20)

namespace RPG::Client {
namespace offsets {
struct PingPongModule__PingPongAddPointResultInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69593u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SPAddPoint = 0x10u;
    static constexpr ::std::size_t kField_RacketLengthAddPoint = 0x14u;
    static constexpr ::std::size_t kField_HPAddPoint = 0x18u;
    static constexpr ::std::size_t kField_RacketSpeedAddPoint = 0x1Cu;
    static constexpr ::std::size_t kField_MPAddPoint = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF34C20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongModule__PingPongAddPointResultInfo_TypeDefinitionIndex = 69593u;
#pragma pack(push, 1)
class PingPongModule__PingPongAddPointResultInfo : public ::Il2CppObject {
public:
    ::System::UInt32 SPAddPoint; // 0x10
    ::System::UInt32 RacketLengthAddPoint; // 0x14
    ::System::UInt32 HPAddPoint; // 0x18
    ::System::UInt32 RacketSpeedAddPoint; // 0x1C
    ::System::UInt32 MPAddPoint; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF34C20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_PINGPONGADDPOINTRESULTINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_PINGPONGADDPOINTRESULTINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongModule__PingPongAddPointResultInfo) == 0x28, "PingPongModule__PingPongAddPointResultInfo size mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointResultInfo, SPAddPoint) == 0x10, "PingPongModule__PingPongAddPointResultInfo.SPAddPoint offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointResultInfo, RacketLengthAddPoint) == 0x14, "PingPongModule__PingPongAddPointResultInfo.RacketLengthAddPoint offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointResultInfo, HPAddPoint) == 0x18, "PingPongModule__PingPongAddPointResultInfo.HPAddPoint offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointResultInfo, RacketSpeedAddPoint) == 0x1C, "PingPongModule__PingPongAddPointResultInfo.RacketSpeedAddPoint offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointResultInfo, MPAddPoint) == 0x20, "PingPongModule__PingPongAddPointResultInfo.MPAddPoint offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
