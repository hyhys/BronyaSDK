#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PPLMGPGLPMB_JOLJKLAFHEP_OFFSET UNITYSDK_OFFSET(0xD4F1CA0)
#define PPLMGPGLPMB_OHFNGKOCCIO_OFFSET UNITYSDK_OFFSET(0xD4F1D20)

namespace offsets {
struct PPLMGPGLPMB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64832u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JOLJKLAFHEP = 0xD4F1CA0u;
    static constexpr ::std::uintptr_t kRva_OHFNGKOCCIO = 0xD4F1D20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPLMGPGLPMB_TypeDefinitionIndex = 64832u;
#pragma pack(push, 1)
class PPLMGPGLPMB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JOLJKLAFHEP = ::RPG::Client::ActivityRaidAlleyOrderData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JOLJKLAFHEP { static constexpr ::std::uintptr_t rva = 0xD4F1CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLJKLAFHEP"; using Fn = Fn_JOLJKLAFHEP; };
    static ::RPG::Client::ActivityRaidAlleyOrderData* JOLJKLAFHEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLMGPGLPMB_JOLJKLAFHEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRaidAlleyOrderData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLMGPGLPMB_JOLJKLAFHEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OHFNGKOCCIO = ::RPG::Client::ActivityRaidAlleySpecialOrderData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OHFNGKOCCIO { static constexpr ::std::uintptr_t rva = 0xD4F1D20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFNGKOCCIO"; using Fn = Fn_OHFNGKOCCIO; };
    static ::RPG::Client::ActivityRaidAlleySpecialOrderData* OHFNGKOCCIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPLMGPGLPMB_OHFNGKOCCIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityRaidAlleySpecialOrderData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPLMGPGLPMB_OHFNGKOCCIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPLMGPGLPMB) == 0x10, "PPLMGPGLPMB size mismatch");
UNITYSDK_DIAG_POP
