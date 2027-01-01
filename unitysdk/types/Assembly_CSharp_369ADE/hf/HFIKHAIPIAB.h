#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HFIKHAIPIAB_CTOR_OFFSET UNITYSDK_OFFSET(0x17736ED0)

namespace offsets {
struct HFIKHAIPIAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17736ED0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFIKHAIPIAB_TypeDefinitionIndex = 68639u;
#pragma pack(push, 1)
class HFIKHAIPIAB : public ::Il2CppObject {
public:
    using PBPIFPMDGHH = ::HFIKHAIPIAB__PBPIFPMDGHH;
    using ECKDJDEJFEJ = ::HFIKHAIPIAB__ECKDJDEJFEJ;
    using KBDKBHBGFLK = ::HFIKHAIPIAB__KBDKBHBGFLK;
    using APHHFDECAKJ = ::HFIKHAIPIAB__APHHFDECAKJ;
    using NGEJMLIJMEE = ::HFIKHAIPIAB__NGEJMLIJMEE;
    using HELKDLLPKPA = ::HFIKHAIPIAB__HELKDLLPKPA;
    using PGKDPBFIKKI = ::HFIKHAIPIAB__PGKDPBFIKKI;
    using DIAMMCAOLKB = ::HFIKHAIPIAB__DIAMMCAOLKB;
    using DFJFBHLLDIK = ::HFIKHAIPIAB__DFJFBHLLDIK;
    using LNBGKLPCNED = ::HFIKHAIPIAB__LNBGKLPCNED;
    using HMNMPBNLEJA = ::HFIKHAIPIAB__HMNMPBNLEJA;
    using NEHMEKPGDIF = ::HFIKHAIPIAB__NEHMEKPGDIF;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17736ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFIKHAIPIAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFIKHAIPIAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFIKHAIPIAB) == 0x10, "HFIKHAIPIAB size mismatch");
UNITYSDK_DIAG_POP
