#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_PINGPONGMODULE_PINGPONGADDPOINTUIINFO_CTOR_OFFSET UNITYSDK_OFFSET(0xEF34A90)

namespace RPG::Client {
namespace offsets {
struct PingPongModule__PingPongAddPointUIInfo_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69592u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MaxRacketSpeedPointNum = 0x10u;
    static constexpr ::std::size_t kField_MaxSPPointNum = 0x14u;
    static constexpr ::std::size_t kField_MaxRacketLengthPointNum = 0x18u;
    static constexpr ::std::size_t kField_PointNum = 0x1Cu;
    static constexpr ::std::size_t kField_AllowRacketSpeed = 0x20u;
    static constexpr ::std::size_t kField_AllowSP = 0x21u;
    static constexpr ::std::size_t kField_MaxMPPointNum = 0x24u;
    static constexpr ::std::size_t kField_MaxHPPointNum = 0x28u;
    static constexpr ::std::size_t kField_ShowAddPointUI = 0x2Cu;
    static constexpr ::std::size_t kField_AllowHP = 0x2Du;
    static constexpr ::std::size_t kField_AllowMP = 0x2Eu;
    static constexpr ::std::size_t kField_AllowRacketLength = 0x2Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xEF34A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PingPongModule__PingPongAddPointUIInfo_TypeDefinitionIndex = 69592u;
#pragma pack(push, 1)
class PingPongModule__PingPongAddPointUIInfo : public ::Il2CppObject {
public:
    ::System::Int32 MaxRacketSpeedPointNum; // 0x10
    ::System::Int32 MaxSPPointNum; // 0x14
    ::System::Int32 MaxRacketLengthPointNum; // 0x18
    ::System::Int32 PointNum; // 0x1C
    ::System::Boolean AllowRacketSpeed; // 0x20
    ::System::Boolean AllowSP; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Int32 MaxMPPointNum; // 0x24
    ::System::Int32 MaxHPPointNum; // 0x28
    ::System::Boolean ShowAddPointUI; // 0x2C
    ::System::Boolean AllowHP; // 0x2D
    ::System::Boolean AllowMP; // 0x2E
    ::System::Boolean AllowRacketLength; // 0x2F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xEF34A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_PINGPONGMODULE_PINGPONGADDPOINTUIINFO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_PINGPONGMODULE_PINGPONGADDPOINTUIINFO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PingPongModule__PingPongAddPointUIInfo) == 0x30, "PingPongModule__PingPongAddPointUIInfo size mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, MaxRacketSpeedPointNum) == 0x10, "PingPongModule__PingPongAddPointUIInfo.MaxRacketSpeedPointNum offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, MaxSPPointNum) == 0x14, "PingPongModule__PingPongAddPointUIInfo.MaxSPPointNum offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, MaxRacketLengthPointNum) == 0x18, "PingPongModule__PingPongAddPointUIInfo.MaxRacketLengthPointNum offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, PointNum) == 0x1C, "PingPongModule__PingPongAddPointUIInfo.PointNum offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, AllowRacketSpeed) == 0x20, "PingPongModule__PingPongAddPointUIInfo.AllowRacketSpeed offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, AllowSP) == 0x21, "PingPongModule__PingPongAddPointUIInfo.AllowSP offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, MaxMPPointNum) == 0x24, "PingPongModule__PingPongAddPointUIInfo.MaxMPPointNum offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, MaxHPPointNum) == 0x28, "PingPongModule__PingPongAddPointUIInfo.MaxHPPointNum offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, ShowAddPointUI) == 0x2C, "PingPongModule__PingPongAddPointUIInfo.ShowAddPointUI offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, AllowHP) == 0x2D, "PingPongModule__PingPongAddPointUIInfo.AllowHP offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, AllowMP) == 0x2E, "PingPongModule__PingPongAddPointUIInfo.AllowMP offset mismatch");
static_assert(offsetof(PingPongModule__PingPongAddPointUIInfo, AllowRacketLength) == 0x2F, "PingPongModule__PingPongAddPointUIInfo.AllowRacketLength offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
