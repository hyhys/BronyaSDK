#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/rt/RtBattleAnimMoveOption.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define KIJDCAAPBLM_CTOR_OFFSET UNITYSDK_OFFSET(0xC3BE890)
#define KIJDCAAPBLM_AOOOLFJDMLP_OFFSET UNITYSDK_OFFSET(0xC3BDDE0)
#define KIJDCAAPBLM_PEKCCGNLGNO_OFFSET UNITYSDK_OFFSET(0xC3BE040)
#define KIJDCAAPBLM_JFENOKLCCME_OFFSET UNITYSDK_OFFSET(0xC3BDE60)
#define KIJDCAAPBLM_BENPOPFBJDD_OFFSET UNITYSDK_OFFSET(0xC3BE1A0)
#define KIJDCAAPBLM_LCEAJKLNLKJ_OFFSET UNITYSDK_OFFSET(0xC3BE5E0)

namespace offsets {
struct KIJDCAAPBLM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56486u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_KDPPFKNCKIL = 0x10u;
    static constexpr ::std::size_t kField_MCLLALGABAB = 0x18u;
    static constexpr ::std::size_t kField_GBIOGILHAHO = 0x20u;
    static constexpr ::std::size_t kField_ALEGIFEHGLH = 0x28u;
    static constexpr ::std::size_t kField_HFPGLABPMMO = 0x2Cu;
    static constexpr ::std::size_t kField_NNNAGHMNFKB = 0x38u;
    static constexpr ::std::size_t kField_DLOECBHBAGB = 0x3Cu;
    static constexpr ::std::size_t kField_KEBGGHNKODJ = 0x40u;
    static constexpr ::std::size_t kField_FJBPOFJPFNP = 0x4Cu;
    static constexpr ::std::size_t kField_HJLOCBLHNLD = 0x58u;
    static constexpr ::std::size_t kField_NPEHDAMFOCH = 0x5Cu;
    static constexpr ::std::size_t kField_LOFKEOFNMKA = 0x60u;
    static constexpr ::std::size_t kField_HJKMFPPHEJH = 0x6Cu;
    static constexpr ::std::size_t kField_KJIOHLANNHA = 0x70u;
    static constexpr ::std::size_t kField_ACCBAMDABCA = 0x74u;
    static constexpr ::std::size_t kField_FMHMAHCNDGB = 0x78u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3BE890u;
    static constexpr ::std::uintptr_t kRva_AOOOLFJDMLP = 0xC3BDDE0u;
    static constexpr ::std::uintptr_t kRva_PEKCCGNLGNO = 0xC3BE040u;
    static constexpr ::std::uintptr_t kRva_JFENOKLCCME = 0xC3BDE60u;
    static constexpr ::std::uintptr_t kRva_BENPOPFBJDD = 0xC3BE1A0u;
    static constexpr ::std::uintptr_t kRva_LCEAJKLNLKJ = 0xC3BE5E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KIJDCAAPBLM_TypeDefinitionIndex = 56486u;
#pragma pack(push, 1)
class KIJDCAAPBLM : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* KDPPFKNCKIL; // 0x10
    ::RPG::GameCore::GameEntity* MCLLALGABAB; // 0x18
    ::System::String* GBIOGILHAHO; // 0x20
    ::RPG::GameCore::RtBattleAnimMoveOption ALEGIFEHGLH; // 0x28
    ::RPG::MVector3 HFPGLABPMMO; // 0x2C
    ::System::Single NNNAGHMNFKB; // 0x38
    ::System::Single DLOECBHBAGB; // 0x3C
    ::RPG::MVector3 KEBGGHNKODJ; // 0x40
    ::RPG::MVector3 FJBPOFJPFNP; // 0x4C
    ::System::Single HJLOCBLHNLD; // 0x58
    ::System::Boolean NPEHDAMFOCH; // 0x5C
    ::std::uint8_t _pad_0x5D[0x3];
    ::RPG::MVector3 LOFKEOFNMKA; // 0x60
    ::System::Single HJKMFPPHEJH; // 0x6C
    ::System::Single KJIOHLANNHA; // 0x70
    ::System::Single ACCBAMDABCA; // 0x74
    ::System::Single FMHMAHCNDGB; // 0x78
    ::std::uint8_t _tail_pad_0x7C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3BE890u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJDCAAPBLM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJDCAAPBLM_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AOOOLFJDMLP = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_AOOOLFJDMLP { static constexpr ::std::uintptr_t rva = 0xC3BDDE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AOOOLFJDMLP"; using Fn = Fn_AOOOLFJDMLP; };
    ::RPG::MVector3 AOOOLFJDMLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJDCAAPBLM_AOOOLFJDMLP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJDCAAPBLM_AOOOLFJDMLP_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_PEKCCGNLGNO = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_PEKCCGNLGNO { static constexpr ::std::uintptr_t rva = 0xC3BE040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEKCCGNLGNO"; using Fn = Fn_PEKCCGNLGNO; };
    ::RPG::MVector3 PEKCCGNLGNO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJDCAAPBLM_PEKCCGNLGNO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJDCAAPBLM_PEKCCGNLGNO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JFENOKLCCME = ::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_JFENOKLCCME { static constexpr ::std::uintptr_t rva = 0xC3BDE60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFENOKLCCME"; using Fn = Fn_JFENOKLCCME; };
    ::RPG::MVector3 JFENOKLCCME(::RPG::MVector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJDCAAPBLM_JFENOKLCCME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJDCAAPBLM_JFENOKLCCME_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BENPOPFBJDD = ::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::MVector3*, const ::MethodInfo*);
    struct Hook_BENPOPFBJDD { static constexpr ::std::uintptr_t rva = 0xC3BE1A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BENPOPFBJDD"; using Fn = Fn_BENPOPFBJDD; };
    ::System::Boolean BENPOPFBJDD(::RPG::GameCore::TransformComponent* a1, ::RPG::MVector3* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJDCAAPBLM_BENPOPFBJDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::TransformComponent*, ::RPG::MVector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJDCAAPBLM_BENPOPFBJDD_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LCEAJKLNLKJ = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_LCEAJKLNLKJ { static constexpr ::std::uintptr_t rva = 0xC3BE5E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCEAJKLNLKJ"; using Fn = Fn_LCEAJKLNLKJ; };
    ::System::Void LCEAJKLNLKJ(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KIJDCAAPBLM_LCEAJKLNLKJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KIJDCAAPBLM_LCEAJKLNLKJ_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KIJDCAAPBLM) == 0x80, "KIJDCAAPBLM size mismatch");
static_assert(offsetof(KIJDCAAPBLM, KDPPFKNCKIL) == 0x10, "KIJDCAAPBLM.KDPPFKNCKIL offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, MCLLALGABAB) == 0x18, "KIJDCAAPBLM.MCLLALGABAB offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, GBIOGILHAHO) == 0x20, "KIJDCAAPBLM.GBIOGILHAHO offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, ALEGIFEHGLH) == 0x28, "KIJDCAAPBLM.ALEGIFEHGLH offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, HFPGLABPMMO) == 0x2C, "KIJDCAAPBLM.HFPGLABPMMO offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, NNNAGHMNFKB) == 0x38, "KIJDCAAPBLM.NNNAGHMNFKB offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, DLOECBHBAGB) == 0x3C, "KIJDCAAPBLM.DLOECBHBAGB offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, KEBGGHNKODJ) == 0x40, "KIJDCAAPBLM.KEBGGHNKODJ offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, FJBPOFJPFNP) == 0x4C, "KIJDCAAPBLM.FJBPOFJPFNP offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, HJLOCBLHNLD) == 0x58, "KIJDCAAPBLM.HJLOCBLHNLD offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, NPEHDAMFOCH) == 0x5C, "KIJDCAAPBLM.NPEHDAMFOCH offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, LOFKEOFNMKA) == 0x60, "KIJDCAAPBLM.LOFKEOFNMKA offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, HJKMFPPHEJH) == 0x6C, "KIJDCAAPBLM.HJKMFPPHEJH offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, KJIOHLANNHA) == 0x70, "KIJDCAAPBLM.KJIOHLANNHA offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, ACCBAMDABCA) == 0x74, "KIJDCAAPBLM.ACCBAMDABCA offset mismatch");
static_assert(offsetof(KIJDCAAPBLM, FMHMAHCNDGB) == 0x78, "KIJDCAAPBLM.FMHMAHCNDGB offset mismatch");
UNITYSDK_DIAG_POP
