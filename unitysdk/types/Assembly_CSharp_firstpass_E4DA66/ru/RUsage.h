#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ti/TimeVal.h"

namespace RPGTools {
namespace offsets {
struct RUsage_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48804u;
    static constexpr ::std::size_t kSize = 0x90u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ru_utime = 0x0u;
    static constexpr ::std::size_t kField_ru_stime = 0x10u;
    static constexpr ::std::size_t kField_ru_maxrss = 0x20u;
    static constexpr ::std::size_t kField_ru_ixrss = 0x28u;
    static constexpr ::std::size_t kField_ru_idrss = 0x30u;
    static constexpr ::std::size_t kField_ru_isrss = 0x38u;
    static constexpr ::std::size_t kField_ru_minflt = 0x40u;
    static constexpr ::std::size_t kField_ru_majflt = 0x48u;
    static constexpr ::std::size_t kField_ru_nswap = 0x50u;
    static constexpr ::std::size_t kField_ru_inblock = 0x58u;
    static constexpr ::std::size_t kField_ru_oublock = 0x60u;
    static constexpr ::std::size_t kField_ru_msgsnd = 0x68u;
    static constexpr ::std::size_t kField_ru_msgrcv = 0x70u;
    static constexpr ::std::size_t kField_ru_nsignals = 0x78u;
    static constexpr ::std::size_t kField_ru_nvcsw = 0x80u;
    static constexpr ::std::size_t kField_ru_nivcsw = 0x88u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RUsage_TypeDefinitionIndex = 48804u;
#pragma pack(push, 1)
struct RUsage {
    ::RPGTools::TimeVal ru_utime; // 0x0
    ::RPGTools::TimeVal ru_stime; // 0x10
    ::System::Int64 ru_maxrss; // 0x20
    ::System::Int64 ru_ixrss; // 0x28
    ::System::Int64 ru_idrss; // 0x30
    ::System::Int64 ru_isrss; // 0x38
    ::System::Int64 ru_minflt; // 0x40
    ::System::Int64 ru_majflt; // 0x48
    ::System::Int64 ru_nswap; // 0x50
    ::System::Int64 ru_inblock; // 0x58
    ::System::Int64 ru_oublock; // 0x60
    ::System::Int64 ru_msgsnd; // 0x68
    ::System::Int64 ru_msgrcv; // 0x70
    ::System::Int64 ru_nsignals; // 0x78
    ::System::Int64 ru_nvcsw; // 0x80
    ::System::Int64 ru_nivcsw; // 0x88
#ifndef UNITYSDK_EXTERNAL_ONLY
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RUsage) == 0x90, "RUsage size mismatch");
static_assert(offsetof(RUsage, ru_utime) == 0x0, "RUsage.ru_utime offset mismatch");
static_assert(offsetof(RUsage, ru_stime) == 0x10, "RUsage.ru_stime offset mismatch");
static_assert(offsetof(RUsage, ru_maxrss) == 0x20, "RUsage.ru_maxrss offset mismatch");
static_assert(offsetof(RUsage, ru_ixrss) == 0x28, "RUsage.ru_ixrss offset mismatch");
static_assert(offsetof(RUsage, ru_idrss) == 0x30, "RUsage.ru_idrss offset mismatch");
static_assert(offsetof(RUsage, ru_isrss) == 0x38, "RUsage.ru_isrss offset mismatch");
static_assert(offsetof(RUsage, ru_minflt) == 0x40, "RUsage.ru_minflt offset mismatch");
static_assert(offsetof(RUsage, ru_majflt) == 0x48, "RUsage.ru_majflt offset mismatch");
static_assert(offsetof(RUsage, ru_nswap) == 0x50, "RUsage.ru_nswap offset mismatch");
static_assert(offsetof(RUsage, ru_inblock) == 0x58, "RUsage.ru_inblock offset mismatch");
static_assert(offsetof(RUsage, ru_oublock) == 0x60, "RUsage.ru_oublock offset mismatch");
static_assert(offsetof(RUsage, ru_msgsnd) == 0x68, "RUsage.ru_msgsnd offset mismatch");
static_assert(offsetof(RUsage, ru_msgrcv) == 0x70, "RUsage.ru_msgrcv offset mismatch");
static_assert(offsetof(RUsage, ru_nsignals) == 0x78, "RUsage.ru_nsignals offset mismatch");
static_assert(offsetof(RUsage, ru_nvcsw) == 0x80, "RUsage.ru_nvcsw offset mismatch");
static_assert(offsetof(RUsage, ru_nivcsw) == 0x88, "RUsage.ru_nivcsw offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPGTools
