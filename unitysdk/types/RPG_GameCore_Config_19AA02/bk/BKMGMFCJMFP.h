#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/te/TeamTowersStatisticType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define BKMGMFCJMFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F82D300)
#define BKMGMFCJMFP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F82D0A0)

namespace offsets {
struct BKMGMFCJMFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12913u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PBLPLDJKPEI = 0x10u;
    static constexpr ::std::size_t kField_NMAHGFAPENI = 0x18u;
    static constexpr ::std::size_t kField_PHFMCACHFIJ = 0x28u;
    static constexpr ::std::size_t kField_NALMBOOCCIN = 0x2Cu;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F82D300u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F82D0A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKMGMFCJMFP_TypeDefinitionIndex = 12913u;
#pragma pack(push, 1)
class BKMGMFCJMFP : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt32>* PBLPLDJKPEI; // 0x10
    ::RPG::Client::TextID NMAHGFAPENI; // 0x18
    ::System::UInt32 PHFMCACHFIJ; // 0x28
    ::System::UInt32 NALMBOOCCIN; // 0x2C
    ::RPG::GameCore::TeamTowersStatisticType GMPGDEINODK; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F82D300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMGMFCJMFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMGMFCJMFP_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::BKMGMFCJMFP**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F82D0A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::BKMGMFCJMFP** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKMGMFCJMFP_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::BKMGMFCJMFP**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKMGMFCJMFP_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKMGMFCJMFP) == 0x38, "BKMGMFCJMFP size mismatch");
static_assert(offsetof(BKMGMFCJMFP, PBLPLDJKPEI) == 0x10, "BKMGMFCJMFP.PBLPLDJKPEI offset mismatch");
static_assert(offsetof(BKMGMFCJMFP, NMAHGFAPENI) == 0x18, "BKMGMFCJMFP.NMAHGFAPENI offset mismatch");
static_assert(offsetof(BKMGMFCJMFP, PHFMCACHFIJ) == 0x28, "BKMGMFCJMFP.PHFMCACHFIJ offset mismatch");
static_assert(offsetof(BKMGMFCJMFP, NALMBOOCCIN) == 0x2C, "BKMGMFCJMFP.NALMBOOCCIN offset mismatch");
static_assert(offsetof(BKMGMFCJMFP, GMPGDEINODK) == 0x30, "BKMGMFCJMFP.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
