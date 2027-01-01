#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/tr/TRFTwoState.h"

#define HNAGCFKIHCG_CTOR_OFFSET UNITYSDK_OFFSET(0x1EB23F40)

namespace offsets {
struct HNAGCFKIHCG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44077u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FMHBDAOIDED = 0x10u;
    static constexpr ::std::size_t kField_HFOPMEDKOKL = 0x14u;
    static constexpr ::std::size_t kField_KCGNEDIAJCO = 0x18u;
    static constexpr ::std::size_t kField_DHNLFCLHGPJ = 0x1Cu;
    static constexpr ::std::size_t kField_CAGCHKJHMPD = 0x1Du;
    static constexpr ::std::size_t kField_GJLIJFBONJG = 0x1Eu;
    static constexpr ::std::size_t kField_PGGCOLJAACF = 0x1Fu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EB23F40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HNAGCFKIHCG_TypeDefinitionIndex = 44077u;
#pragma pack(push, 1)
class HNAGCFKIHCG : public ::Il2CppObject {
public:
    ::RPG::Client::LittleGame::TRFTwoState FMHBDAOIDED; // 0x10
    ::System::UInt32 HFOPMEDKOKL; // 0x14
    ::System::UInt32 KCGNEDIAJCO; // 0x18
    ::System::Boolean DHNLFCLHGPJ; // 0x1C
    ::System::Boolean CAGCHKJHMPD; // 0x1D
    ::System::Boolean GJLIJFBONJG; // 0x1E
    ::System::Boolean PGGCOLJAACF; // 0x1F
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EB23F40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HNAGCFKIHCG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HNAGCFKIHCG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HNAGCFKIHCG) == 0x20, "HNAGCFKIHCG size mismatch");
static_assert(offsetof(HNAGCFKIHCG, FMHBDAOIDED) == 0x10, "HNAGCFKIHCG.FMHBDAOIDED offset mismatch");
static_assert(offsetof(HNAGCFKIHCG, HFOPMEDKOKL) == 0x14, "HNAGCFKIHCG.HFOPMEDKOKL offset mismatch");
static_assert(offsetof(HNAGCFKIHCG, KCGNEDIAJCO) == 0x18, "HNAGCFKIHCG.KCGNEDIAJCO offset mismatch");
static_assert(offsetof(HNAGCFKIHCG, DHNLFCLHGPJ) == 0x1C, "HNAGCFKIHCG.DHNLFCLHGPJ offset mismatch");
static_assert(offsetof(HNAGCFKIHCG, CAGCHKJHMPD) == 0x1D, "HNAGCFKIHCG.CAGCHKJHMPD offset mismatch");
static_assert(offsetof(HNAGCFKIHCG, GJLIJFBONJG) == 0x1E, "HNAGCFKIHCG.GJLIJFBONJG offset mismatch");
static_assert(offsetof(HNAGCFKIHCG, PGGCOLJAACF) == 0x1F, "HNAGCFKIHCG.PGGCOLJAACF offset mismatch");
UNITYSDK_DIAG_POP
