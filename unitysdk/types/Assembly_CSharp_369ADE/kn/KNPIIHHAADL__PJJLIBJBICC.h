#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KNPIIHHAADL_PJJLIBJBICC_CTOR_OFFSET UNITYSDK_OFFSET(0xC4EEFF0)
#define KNPIIHHAADL_PJJLIBJBICC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC4EF030)

namespace offsets {
struct KNPIIHHAADL__PJJLIBJBICC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86645u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x10u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x18u;
    static constexpr ::std::size_t kField_ODMKCPEKJJC = 0x20u;
    static constexpr ::std::size_t kField_MLGFMAEPDFN = 0x28u;
    static constexpr ::std::size_t kField_AAPGHMBDMEC = 0x30u;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x38u;
    static constexpr ::std::size_t kField_LNPJHFONDDL = 0x40u;
    static constexpr ::std::size_t kField_FPNMIGDJBIE = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4EEFF0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC4EF030u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KNPIIHHAADL__PJJLIBJBICC_TypeDefinitionIndex = 86645u;
#pragma pack(push, 1)
class KNPIIHHAADL__PJJLIBJBICC : public ::Il2CppObject {
public:
    using u_u_c_u_DisplayClass1_0 = ::KNPIIHHAADL__PJJLIBJBICC__u_u_c_u_DisplayClass1_0;
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x10
    ::ABOFEACHGAL* MPFFGNPIDOA; // 0x18
    ::AHIKPCAPPHG__MPLNGLHHAOD* ODMKCPEKJJC; // 0x20
    ::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x28
    ::BKACKKEFNGI* AAPGHMBDMEC; // 0x30
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x38
    ::NCPAMCNCDEK__HLAFDJJLPBA* LNPJHFONDDL; // 0x40
    ::BGIOALBOEEE* FPNMIGDJBIE; // 0x48
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::BKACKKEFNGI*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, ::MMGLGIEPBCJ*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AHIKPCAPPHG__MPLNGLHHAOD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4EEFF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::JBGDHKMFBLI* a2, ::BKACKKEFNGI* a3, ::CCKNKBNHJCA* a4, ::BGIOALBOEEE* a5, ::MMGLGIEPBCJ* a6, ::NCPAMCNCDEK__HLAFDJJLPBA* a7, ::AHIKPCAPPHG__MPLNGLHHAOD* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_PJJLIBJBICC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::JBGDHKMFBLI*, ::BKACKKEFNGI*, ::CCKNKBNHJCA*, ::BGIOALBOEEE*, ::MMGLGIEPBCJ*, ::NCPAMCNCDEK__HLAFDJJLPBA*, ::AHIKPCAPPHG__MPLNGLHHAOD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_PJJLIBJBICC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLMIEDFGMMD* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC4EF030u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::OLMIEDFGMMD* BPLPBPMEODA(::RPG::Client::DiceyDungeon::DiceyDungeonRewardType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KNPIIHHAADL_PJJLIBJBICC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLMIEDFGMMD* (*)(void*, ::RPG::Client::DiceyDungeon::DiceyDungeonRewardType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KNPIIHHAADL_PJJLIBJBICC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KNPIIHHAADL__PJJLIBJBICC) == 0x50, "KNPIIHHAADL__PJJLIBJBICC size mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, LHKJODAIEAJ) == 0x10, "KNPIIHHAADL__PJJLIBJBICC.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, MPFFGNPIDOA) == 0x18, "KNPIIHHAADL__PJJLIBJBICC.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, ODMKCPEKJJC) == 0x20, "KNPIIHHAADL__PJJLIBJBICC.ODMKCPEKJJC offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, MLGFMAEPDFN) == 0x28, "KNPIIHHAADL__PJJLIBJBICC.MLGFMAEPDFN offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, AAPGHMBDMEC) == 0x30, "KNPIIHHAADL__PJJLIBJBICC.AAPGHMBDMEC offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, AMLLKHJKPOD) == 0x38, "KNPIIHHAADL__PJJLIBJBICC.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, LNPJHFONDDL) == 0x40, "KNPIIHHAADL__PJJLIBJBICC.LNPJHFONDDL offset mismatch");
static_assert(offsetof(KNPIIHHAADL__PJJLIBJBICC, FPNMIGDJBIE) == 0x48, "KNPIIHHAADL__PJJLIBJBICC.FPNMIGDJBIE offset mismatch");
UNITYSDK_DIAG_POP
