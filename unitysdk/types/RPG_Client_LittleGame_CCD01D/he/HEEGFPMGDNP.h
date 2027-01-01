#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/re/RestaurantFacilityType.h"

#define HEEGFPMGDNP_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAF39C0)

namespace offsets {
struct HEEGFPMGDNP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43732u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x14u;
    static constexpr ::std::size_t kField_HFOMODEHDNL = 0x18u;
    static constexpr ::std::size_t kField_AAGKEBFHLMC = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAF39C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEEGFPMGDNP_TypeDefinitionIndex = 43732u;
#pragma pack(push, 1)
class HEEGFPMGDNP : public ::Il2CppObject {
public:
    ::System::UInt32 PHFMCACHFIJ; // 0x10
    ::RPG::GameCore::RestaurantFacilityType GMPGDEINODK; // 0x14
    ::System::Boolean HFOMODEHDNL; // 0x18
    ::std::uint8_t _pad_0x19[0x3];
    ::System::UInt32 AAGKEBFHLMC; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAF39C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEEGFPMGDNP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEEGFPMGDNP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEEGFPMGDNP) == 0x20, "HEEGFPMGDNP size mismatch");
static_assert(offsetof(HEEGFPMGDNP, PHFMCACHFIJ) == 0x10, "HEEGFPMGDNP.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(HEEGFPMGDNP, GMPGDEINODK) == 0x14, "HEEGFPMGDNP.GMPGDEINODK offset mismatch");
static_assert(offsetof(HEEGFPMGDNP, HFOMODEHDNL) == 0x18, "HEEGFPMGDNP.HFOMODEHDNL offset mismatch");
static_assert(offsetof(HEEGFPMGDNP, AAGKEBFHLMC) == 0x1C, "HEEGFPMGDNP.AAGKEBFHLMC offset mismatch");
UNITYSDK_DIAG_POP
