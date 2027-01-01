#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ul/UltraDistanceGlobalDynamicOffsetMode.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FLALMMMNNOG_KHGIKBFDLFB_OFFSET UNITYSDK_OFFSET(0x3075710)

namespace offsets {
struct FLALMMMNNOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72736u;
    static constexpr ::std::size_t kSize = 0x24u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x0u;
    static constexpr ::std::size_t kField_BHFOMMOHPIH = 0x1u;
    static constexpr ::std::size_t kField_DMNGLCNAEJG = 0x4u;
    static constexpr ::std::size_t kField_JCCBNABGFKE = 0x10u;
    static constexpr ::std::size_t kField_ELFJNNFHCGO = 0x14u;
    static constexpr ::std::size_t kField_BJBIBMDPCNP = 0x18u;
    static constexpr ::std::size_t kField_ACNPPNGIKDD = 0x1Cu;
    static constexpr ::std::size_t kField_KIDDKMBAEPF = 0x20u;
    static constexpr ::std::uintptr_t kRva_KHGIKBFDLFB = 0x3075710u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLALMMMNNOG_TypeDefinitionIndex = 72736u;
#pragma pack(push, 1)
struct FLALMMMNNOG {
    ::System::Boolean CAGCHKJHMPD; // 0x0
    ::System::Boolean BHFOMMOHPIH; // 0x1
    ::std::uint8_t _pad_0x2[0x2];
    ::UnityEngine::Vector3 DMNGLCNAEJG; // 0x4
    ::RPG::Client::UltraDistanceGlobalDynamicOffsetMode JCCBNABGFKE; // 0x10
    ::System::Single ELFJNNFHCGO; // 0x14
    ::System::Single BJBIBMDPCNP; // 0x18
    ::System::Single ACNPPNGIKDD; // 0x1C
    ::System::Boolean KIDDKMBAEPF; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KHGIKBFDLFB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KHGIKBFDLFB { static constexpr ::std::uintptr_t rva = 0x3075710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KHGIKBFDLFB"; using Fn = Fn_KHGIKBFDLFB; };
    ::System::Void KHGIKBFDLFB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLALMMMNNOG_KHGIKBFDLFB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLALMMMNNOG_KHGIKBFDLFB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLALMMMNNOG) == 0x24, "FLALMMMNNOG size mismatch");
static_assert(offsetof(FLALMMMNNOG, CAGCHKJHMPD) == 0x0, "FLALMMMNNOG.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(FLALMMMNNOG, BHFOMMOHPIH) == 0x1, "FLALMMMNNOG.BHFOMMOHPIH offset mismatch");
static_assert(offsetof(FLALMMMNNOG, DMNGLCNAEJG) == 0x4, "FLALMMMNNOG.DMNGLCNAEJG offset mismatch");
static_assert(offsetof(FLALMMMNNOG, JCCBNABGFKE) == 0x10, "FLALMMMNNOG.JCCBNABGFKE offset mismatch");
static_assert(offsetof(FLALMMMNNOG, ELFJNNFHCGO) == 0x14, "FLALMMMNNOG.ELFJNNFHCGO offset mismatch");
static_assert(offsetof(FLALMMMNNOG, BJBIBMDPCNP) == 0x18, "FLALMMMNNOG.BJBIBMDPCNP offset mismatch");
static_assert(offsetof(FLALMMMNNOG, ACNPPNGIKDD) == 0x1C, "FLALMMMNNOG.ACNPPNGIKDD offset mismatch");
static_assert(offsetof(FLALMMMNNOG, KIDDKMBAEPF) == 0x20, "FLALMMMNNOG.KIDDKMBAEPF offset mismatch");
UNITYSDK_DIAG_POP
