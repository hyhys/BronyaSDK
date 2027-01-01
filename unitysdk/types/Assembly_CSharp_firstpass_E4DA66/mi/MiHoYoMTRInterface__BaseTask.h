#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_BASETASK_CTOR_OFFSET UNITYSDK_OFFSET(0xB95E600)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__BaseTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48552u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_nTaskID = 0x10u;
    static constexpr ::std::size_t kField_m_nAbortTimeoutCount = 0x14u;
    static constexpr ::std::size_t kField_m_nTimeIntervalMillisec = 0x18u;
    static constexpr ::std::size_t kField_m_fTimeoutMillisec = 0x1Cu;
    static constexpr ::std::size_t kField_m_nCount = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95E600u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__BaseTask_TypeDefinitionIndex = 48552u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__BaseTask : public ::Il2CppObject {
public:
    ::System::Int32 m_nTaskID; // 0x10
    ::System::Int32 m_nAbortTimeoutCount; // 0x14
    ::System::Int32 m_nTimeIntervalMillisec; // 0x18
    ::System::Single m_fTimeoutMillisec; // 0x1C
    ::System::Int32 m_nCount; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95E600u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_BASETASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_BASETASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__BaseTask) == 0x28, "MiHoYoMTRInterface__BaseTask size mismatch");
static_assert(offsetof(MiHoYoMTRInterface__BaseTask, m_nTaskID) == 0x10, "MiHoYoMTRInterface__BaseTask.m_nTaskID offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__BaseTask, m_nAbortTimeoutCount) == 0x14, "MiHoYoMTRInterface__BaseTask.m_nAbortTimeoutCount offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__BaseTask, m_nTimeIntervalMillisec) == 0x18, "MiHoYoMTRInterface__BaseTask.m_nTimeIntervalMillisec offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__BaseTask, m_fTimeoutMillisec) == 0x1C, "MiHoYoMTRInterface__BaseTask.m_fTimeoutMillisec offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__BaseTask, m_nCount) == 0x20, "MiHoYoMTRInterface__BaseTask.m_nCount offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
