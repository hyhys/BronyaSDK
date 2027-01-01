#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GAEFEBMGIPF_MBDDDOFGGBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1736C9B0)

namespace offsets {
struct GAEFEBMGIPF__MBDDDOFGGBG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75309u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MAJJCFLLBCO = 0x10u;
    static constexpr ::std::size_t kField_NPDCLPNMNMN = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736C9B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAEFEBMGIPF__MBDDDOFGGBG_TypeDefinitionIndex = 75309u;
#pragma pack(push, 1)
class GAEFEBMGIPF__MBDDDOFGGBG : public ::Il2CppObject {
public:
    ::IKBAMHGDEJC* MAJJCFLLBCO; // 0x10
    ::RPG::Client::BattleAvatarNihiluxCustomUIData* NPDCLPNMNMN; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736C9B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAEFEBMGIPF_MBDDDOFGGBG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAEFEBMGIPF_MBDDDOFGGBG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAEFEBMGIPF__MBDDDOFGGBG) == 0x20, "GAEFEBMGIPF__MBDDDOFGGBG size mismatch");
static_assert(offsetof(GAEFEBMGIPF__MBDDDOFGGBG, MAJJCFLLBCO) == 0x10, "GAEFEBMGIPF__MBDDDOFGGBG.MAJJCFLLBCO offset mismatch");
static_assert(offsetof(GAEFEBMGIPF__MBDDDOFGGBG, NPDCLPNMNMN) == 0x18, "GAEFEBMGIPF__MBDDDOFGGBG.NPDCLPNMNMN offset mismatch");
UNITYSDK_DIAG_POP
