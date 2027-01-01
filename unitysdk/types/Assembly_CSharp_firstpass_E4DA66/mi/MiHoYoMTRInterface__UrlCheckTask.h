#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/mi/MiHoYoMTRInterface__BaseTask.h"

#define MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_URLCHECKTASK_CTOR_OFFSET UNITYSDK_OFFSET(0xB95CAA0)

namespace MiHoYo::SDK::MTR {
namespace offsets {
struct MiHoYoMTRInterface__UrlCheckTask_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 48554u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_m_strDestIP = 0x28u;
    static constexpr ::std::size_t kField_m_callback = 0x30u;
    static constexpr ::std::size_t kField_m_strUrl = 0x38u;
    static constexpr ::std::size_t kField_m_bCheckAllIP = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xB95CAA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MiHoYoMTRInterface__UrlCheckTask_TypeDefinitionIndex = 48554u;
#pragma pack(push, 1)
class MiHoYoMTRInterface__UrlCheckTask : public ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__BaseTask {
public:
    ::System::String* m_strDestIP; // 0x28
    ::MiHoYo::SDK::MTR::MiHoYoMTRInterface__MiHoYoUrlUsageCallback* m_callback; // 0x30
    ::System::String* m_strUrl; // 0x38
    ::System::Boolean m_bCheckAllIP; // 0x40
    ::std::uint8_t _tail_pad_0x41[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xB95CAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_URLCHECKTASK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MIHOYO_SDK_MTR_MIHOYOMTRINTERFACE_URLCHECKTASK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MiHoYoMTRInterface__UrlCheckTask) == 0x48, "MiHoYoMTRInterface__UrlCheckTask size mismatch");
static_assert(offsetof(MiHoYoMTRInterface__UrlCheckTask, m_strDestIP) == 0x28, "MiHoYoMTRInterface__UrlCheckTask.m_strDestIP offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__UrlCheckTask, m_callback) == 0x30, "MiHoYoMTRInterface__UrlCheckTask.m_callback offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__UrlCheckTask, m_strUrl) == 0x38, "MiHoYoMTRInterface__UrlCheckTask.m_strUrl offset mismatch");
static_assert(offsetof(MiHoYoMTRInterface__UrlCheckTask, m_bCheckAllIP) == 0x40, "MiHoYoMTRInterface__UrlCheckTask.m_bCheckAllIP offset mismatch");
UNITYSDK_DIAG_POP
} // namespace MiHoYo::SDK::MTR
