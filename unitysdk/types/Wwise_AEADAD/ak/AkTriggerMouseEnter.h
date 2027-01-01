#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Wwise_AEADAD/ak/AkTriggerBase.h"

#define AKTRIGGERMOUSEENTER_CTOR_OFFSET UNITYSDK_OFFSET(0x217BFC10)

namespace offsets {
struct AkTriggerMouseEnter_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 46873u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x217BFC10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AkTriggerMouseEnter_TypeDefinitionIndex = 46873u;
#pragma pack(push, 1)
class AkTriggerMouseEnter : public ::AkTriggerBase {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x217BFC10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AKTRIGGERMOUSEENTER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AKTRIGGERMOUSEENTER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AkTriggerMouseEnter) == 0x20, "AkTriggerMouseEnter size mismatch");
UNITYSDK_DIAG_POP
