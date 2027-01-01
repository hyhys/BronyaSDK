#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DEPOKANDMDH_JOLJKLAFHEP_OFFSET UNITYSDK_OFFSET(0xFE0DE90)
#define DEPOKANDMDH_OHFNGKOCCIO_OFFSET UNITYSDK_OFFSET(0xFE0DF20)

namespace offsets {
struct DEPOKANDMDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64853u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JOLJKLAFHEP = 0xFE0DE90u;
    static constexpr ::std::uintptr_t kRva_OHFNGKOCCIO = 0xFE0DF20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DEPOKANDMDH_TypeDefinitionIndex = 64853u;
#pragma pack(push, 1)
class DEPOKANDMDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JOLJKLAFHEP = ::RPG::Client::AlleyOrderData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_JOLJKLAFHEP { static constexpr ::std::uintptr_t rva = 0xFE0DE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JOLJKLAFHEP"; using Fn = Fn_JOLJKLAFHEP; };
    static ::RPG::Client::AlleyOrderData* JOLJKLAFHEP(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEPOKANDMDH_JOLJKLAFHEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleyOrderData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEPOKANDMDH_JOLJKLAFHEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OHFNGKOCCIO = ::RPG::Client::AlleySpecialOrderData* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_OHFNGKOCCIO { static constexpr ::std::uintptr_t rva = 0xFE0DF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OHFNGKOCCIO"; using Fn = Fn_OHFNGKOCCIO; };
    static ::RPG::Client::AlleySpecialOrderData* OHFNGKOCCIO(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DEPOKANDMDH_OHFNGKOCCIO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AlleySpecialOrderData* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DEPOKANDMDH_OHFNGKOCCIO_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DEPOKANDMDH) == 0x10, "DEPOKANDMDH size mismatch");
UNITYSDK_DIAG_POP
