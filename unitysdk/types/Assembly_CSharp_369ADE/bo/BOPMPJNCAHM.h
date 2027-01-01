#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BOPMPJNCAHM_CTOR_OFFSET UNITYSDK_OFFSET(0xD1502D0)
#define BOPMPJNCAHM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xD150520)
#define BOPMPJNCAHM_JEGPHPMHKHH_OFFSET UNITYSDK_OFFSET(0xD1507E0)
#define BOPMPJNCAHM_JJBIMBCKBLK_OFFSET UNITYSDK_OFFSET(0xD1506E0)
#define BOPMPJNCAHM_LINNOOAAEHB_OFFSET UNITYSDK_OFFSET(0xD150BB0)
#define BOPMPJNCAHM_IDNEGBGHHGK_OFFSET UNITYSDK_OFFSET(0xD150D10)
#define BOPMPJNCAHM_LGCFHAOCNCO_OFFSET UNITYSDK_OFFSET(0xD150DF0)
#define BOPMPJNCAHM_KJKLAKKPBJF_OFFSET UNITYSDK_OFFSET(0xD150D80)
#define BOPMPJNCAHM_OBMOIODPPLC_OFFSET UNITYSDK_OFFSET(0xD151080)

namespace offsets {
struct BOPMPJNCAHM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82792u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MNHLMHBAKOK = 0x10u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x18u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x20u;
    static constexpr ::std::size_t kField_MBCPOKFLAHG = 0x28u;
    static constexpr ::std::size_t kField_HMGIMNLPHJM = 0x30u;
    static constexpr ::std::size_t kField_IAHINAFBKEE = 0x38u;
    static constexpr ::std::size_t kField_AOJNPFLBOGA = 0x40u;
    static constexpr ::std::size_t kField_GDFLGMKOHKO = 0x48u;
    static constexpr ::std::size_t kField_PCCJCDPCBCH = 0x50u;
    static constexpr ::std::size_t kField_EKCLIBNBMFA = 0x51u;
    static constexpr ::std::size_t kField_IGNCOMCKOGM = 0x52u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD1502D0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xD150520u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_JEGPHPMHKHH = 0xD1507E0u;
    static constexpr ::std::uintptr_t kRva_JJBIMBCKBLK = 0xD1506E0u;
    static constexpr ::std::uintptr_t kRva_LINNOOAAEHB = 0xD150BB0u;
    static constexpr ::std::uintptr_t kRva_IDNEGBGHHGK = 0xD150D10u;
    static constexpr ::std::uintptr_t kRva_LGCFHAOCNCO = 0xD150DF0u;
    static constexpr ::std::uintptr_t kRva_KJKLAKKPBJF = 0xD150D80u;
    static constexpr ::std::uintptr_t kRva_OBMOIODPPLC = 0xD151080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BOPMPJNCAHM_TypeDefinitionIndex = 82792u;
#pragma pack(push, 1)
class BOPMPJNCAHM : public ::Il2CppObject {
public:
    ::KIOKAGKGBNA* MNHLMHBAKOK; // 0x10
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x18
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x20
    ::EONJAJLLPEI* MBCPOKFLAHG; // 0x28
    ::KBFDINGNAHH* HMGIMNLPHJM; // 0x30
    ::AFAJNBEALGP* IAHINAFBKEE; // 0x38
    ::NGHNHALBLIC* AOJNPFLBOGA; // 0x40
    ::DBBPCBJDMCD* GDFLGMKOHKO; // 0x48
    ::System::Boolean PCCJCDPCBCH; // 0x50
    ::System::Boolean EKCLIBNBMFA; // 0x51
    ::System::Boolean IGNCOMCKOGM; // 0x52
    ::std::uint8_t _tail_pad_0x53[0x5];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KIOKAGKGBNA*, ::CAIHLOPFFLD*, ::NGHNHALBLIC*, ::KBFDINGNAHH*, ::DBBPCBJDMCD*, ::ENGCILFEIDN*, ::AFAJNBEALGP*, ::EONJAJLLPEI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD1502D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KIOKAGKGBNA* a1, ::CAIHLOPFFLD* a2, ::NGHNHALBLIC* a3, ::KBFDINGNAHH* a4, ::DBBPCBJDMCD* a5, ::ENGCILFEIDN* a6, ::AFAJNBEALGP* a7, ::EONJAJLLPEI* a8, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KIOKAGKGBNA*, ::CAIHLOPFFLD*, ::NGHNHALBLIC*, ::KBFDINGNAHH*, ::DBBPCBJDMCD*, ::ENGCILFEIDN*, ::AFAJNBEALGP*, ::EONJAJLLPEI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xD150520u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_JEGPHPMHKHH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JEGPHPMHKHH { static constexpr ::std::uintptr_t rva = 0xD1507E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEGPHPMHKHH"; using Fn = Fn_JEGPHPMHKHH; };
    ::System::Void JEGPHPMHKHH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_JEGPHPMHKHH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_JEGPHPMHKHH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJBIMBCKBLK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_JJBIMBCKBLK { static constexpr ::std::uintptr_t rva = 0xD1506E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBIMBCKBLK"; using Fn = Fn_JJBIMBCKBLK; };
    ::System::Void JJBIMBCKBLK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_JJBIMBCKBLK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_JJBIMBCKBLK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LINNOOAAEHB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LINNOOAAEHB { static constexpr ::std::uintptr_t rva = 0xD150BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LINNOOAAEHB"; using Fn = Fn_LINNOOAAEHB; };
    ::System::Void LINNOOAAEHB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_LINNOOAAEHB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_LINNOOAAEHB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_IDNEGBGHHGK = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_IDNEGBGHHGK { static constexpr ::std::uintptr_t rva = 0xD150D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDNEGBGHHGK"; using Fn = Fn_IDNEGBGHHGK; };
    ::System::Void IDNEGBGHHGK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_IDNEGBGHHGK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_IDNEGBGHHGK_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGCFHAOCNCO = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_LGCFHAOCNCO { static constexpr ::std::uintptr_t rva = 0xD150DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGCFHAOCNCO"; using Fn = Fn_LGCFHAOCNCO; };
    ::System::Boolean LGCFHAOCNCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_LGCFHAOCNCO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_LGCFHAOCNCO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_KJKLAKKPBJF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KJKLAKKPBJF { static constexpr ::std::uintptr_t rva = 0xD150D80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KJKLAKKPBJF"; using Fn = Fn_KJKLAKKPBJF; };
    ::System::Void KJKLAKKPBJF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_KJKLAKKPBJF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_KJKLAKKPBJF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OBMOIODPPLC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OBMOIODPPLC { static constexpr ::std::uintptr_t rva = 0xD151080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBMOIODPPLC"; using Fn = Fn_OBMOIODPPLC; };
    ::System::Void OBMOIODPPLC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BOPMPJNCAHM_OBMOIODPPLC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BOPMPJNCAHM_OBMOIODPPLC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BOPMPJNCAHM) == 0x58, "BOPMPJNCAHM size mismatch");
static_assert(offsetof(BOPMPJNCAHM, MNHLMHBAKOK) == 0x10, "BOPMPJNCAHM.MNHLMHBAKOK offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, LHKJODAIEAJ) == 0x18, "BOPMPJNCAHM.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, KDKAGOHPOOC) == 0x20, "BOPMPJNCAHM.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, MBCPOKFLAHG) == 0x28, "BOPMPJNCAHM.MBCPOKFLAHG offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, HMGIMNLPHJM) == 0x30, "BOPMPJNCAHM.HMGIMNLPHJM offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, IAHINAFBKEE) == 0x38, "BOPMPJNCAHM.IAHINAFBKEE offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, AOJNPFLBOGA) == 0x40, "BOPMPJNCAHM.AOJNPFLBOGA offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, GDFLGMKOHKO) == 0x48, "BOPMPJNCAHM.GDFLGMKOHKO offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, PCCJCDPCBCH) == 0x50, "BOPMPJNCAHM.PCCJCDPCBCH offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, EKCLIBNBMFA) == 0x51, "BOPMPJNCAHM.EKCLIBNBMFA offset mismatch");
static_assert(offsetof(BOPMPJNCAHM, IGNCOMCKOGM) == 0x52, "BOPMPJNCAHM.IGNCOMCKOGM offset mismatch");
UNITYSDK_DIAG_POP
