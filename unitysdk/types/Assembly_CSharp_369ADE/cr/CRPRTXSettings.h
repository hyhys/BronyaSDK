#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_CustomRP_903577/qu/Quality.h"

#define RPG_CLIENT_CRPRTXSETTINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xDB68700)

namespace RPG::Client {
namespace offsets {
struct CRPRTXSettings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71079u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RTXQuality = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDB68700u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CRPRTXSettings_TypeDefinitionIndex = 71079u;
#pragma pack(push, 1)
class CRPRTXSettings : public ::Il2CppObject {
public:
    ::RPG::CustomRP::Quality RTXQuality; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDB68700u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_CRPRTXSETTINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_CRPRTXSETTINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CRPRTXSettings) == 0x18, "CRPRTXSettings size mismatch");
static_assert(offsetof(CRPRTXSettings, RTXQuality) == 0x10, "CRPRTXSettings.RTXQuality offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
