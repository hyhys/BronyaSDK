#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCIEJFAMKPM_CTOR_OFFSET UNITYSDK_OFFSET(0xC2A77A0)
#define KCIEJFAMKPM_EXECUTE_OFFSET UNITYSDK_OFFSET(0xC2A7E00)
#define KCIEJFAMKPM_BHKFILDNBAK_OFFSET UNITYSDK_OFFSET(0xC2A7FD0)
#define KCIEJFAMKPM_LCKHPDPHDNO_OFFSET UNITYSDK_OFFSET(0xC2A8390)
#define KCIEJFAMKPM_JBHLMKGAIHN_OFFSET UNITYSDK_OFFSET(0xC2A9020)
#define KCIEJFAMKPM_DLDBEFAPIBN_OFFSET UNITYSDK_OFFSET(0xC2A93C0)
#define KCIEJFAMKPM_KBCJJNFLHAH_OFFSET UNITYSDK_OFFSET(0xC2A89A0)
#define KCIEJFAMKPM_FGCGAPJDLNM_OFFSET UNITYSDK_OFFSET(0xC2A8A10)
#define KCIEJFAMKPM_AMKOFPAKIAO_OFFSET UNITYSDK_OFFSET(0xC2A8860)
#define KCIEJFAMKPM_MGNFFMLIFMA_OFFSET UNITYSDK_OFFSET(0xC2A8A80)
#define KCIEJFAMKPM_CBBECOBJPDI_OFFSET UNITYSDK_OFFSET(0xC2A94F0)
#define KCIEJFAMKPM_OFAFCFNBBON_OFFSET UNITYSDK_OFFSET(0xC2A8E70)
#define KCIEJFAMKPM_JLCALCKOFEB_OFFSET UNITYSDK_OFFSET(0xC2A8FC0)

namespace offsets {
struct KCIEJFAMKPM_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82799u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LKKOGPDMAJK = 0x10u;
    static constexpr ::std::size_t kField_DJJAHEFBCPC = 0x18u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x20u;
    static constexpr ::std::size_t kField_KKCKDFIDFAB = 0x28u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x30u;
    static constexpr ::std::size_t kField_ALMIHDCMPHG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2A77A0u;
    static constexpr ::std::uintptr_t kRva_Execute = 0xC2A7E00u;
    static constexpr int kSlot_Execute = 4;
    static constexpr ::std::uintptr_t kRva_BHKFILDNBAK = 0xC2A7FD0u;
    static constexpr ::std::uintptr_t kRva_LCKHPDPHDNO = 0xC2A8390u;
    static constexpr ::std::uintptr_t kRva_JBHLMKGAIHN = 0xC2A9020u;
    static constexpr ::std::uintptr_t kRva_DLDBEFAPIBN = 0xC2A93C0u;
    static constexpr ::std::uintptr_t kRva_KBCJJNFLHAH = 0xC2A89A0u;
    static constexpr ::std::uintptr_t kRva_FGCGAPJDLNM = 0xC2A8A10u;
    static constexpr ::std::uintptr_t kRva_AMKOFPAKIAO = 0xC2A8860u;
    static constexpr ::std::uintptr_t kRva_MGNFFMLIFMA = 0xC2A8A80u;
    static constexpr ::std::uintptr_t kRva_CBBECOBJPDI = 0xC2A94F0u;
    static constexpr ::std::uintptr_t kRva_OFAFCFNBBON = 0xC2A8E70u;
    static constexpr ::std::uintptr_t kRva_JLCALCKOFEB = 0xC2A8FC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCIEJFAMKPM_TypeDefinitionIndex = 82799u;
#pragma pack(push, 1)
class KCIEJFAMKPM : public ::Il2CppObject {
public:
    ::Il2CppObject* LKKOGPDMAJK; // 0x10
    ::Il2CppObject* DJJAHEFBCPC; // 0x18
    ::BCEJIEJPDFN* EEFMDEHLLFI; // 0x20
    ::FGHFMHMNEKJ* KKCKDFIDFAB; // 0x28
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x30
    ::LLAJMFHDHNK* ALMIHDCMPHG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::FGHFMHMNEKJ*, ::CAIHLOPFFLD*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2A77A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CILLDIMPAIN* a1, ::LLAJMFHDHNK* a2, ::FGHFMHMNEKJ* a3, ::CAIHLOPFFLD* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CILLDIMPAIN*, ::LLAJMFHDHNK*, ::FGHFMHMNEKJ*, ::CAIHLOPFFLD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Execute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Execute { static constexpr ::std::uintptr_t rva = 0xC2A7E00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Execute"; using Fn = Fn_Execute; };
    ::System::Void Execute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_EXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_EXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Execute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BHKFILDNBAK = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_BHKFILDNBAK { static constexpr ::std::uintptr_t rva = 0xC2A7FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHKFILDNBAK"; using Fn = Fn_BHKFILDNBAK; };
    ::System::Void BHKFILDNBAK(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_BHKFILDNBAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_BHKFILDNBAK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LCKHPDPHDNO = ::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_LCKHPDPHDNO { static constexpr ::std::uintptr_t rva = 0xC2A8390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LCKHPDPHDNO"; using Fn = Fn_LCKHPDPHDNO; };
    ::System::Void LCKHPDPHDNO(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_LCKHPDPHDNO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_LCKHPDPHDNO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JBHLMKGAIHN = ::AOPFJGOELGI* (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*);
    struct Hook_JBHLMKGAIHN { static constexpr ::std::uintptr_t rva = 0xC2A9020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JBHLMKGAIHN"; using Fn = Fn_JBHLMKGAIHN; };
    ::AOPFJGOELGI* JBHLMKGAIHN(::Il2CppObject* a1, ::System::Int32 a2, ::System::Single a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_JBHLMKGAIHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::AOPFJGOELGI* (*)(void*, ::Il2CppObject*, ::System::Int32, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_JBHLMKGAIHN_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_DLDBEFAPIBN = ::System::Single (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_DLDBEFAPIBN { static constexpr ::std::uintptr_t rva = 0xC2A93C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBEFAPIBN"; using Fn = Fn_DLDBEFAPIBN; };
    ::System::Single DLDBEFAPIBN(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_DLDBEFAPIBN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_DLDBEFAPIBN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KBCJJNFLHAH = ::RPG::GameCore::BangbooVsChenlingTag (*)(::DIPNCJEEFIB*, const ::MethodInfo*);
    struct Hook_KBCJJNFLHAH { static constexpr ::std::uintptr_t rva = 0xC2A89A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KBCJJNFLHAH"; using Fn = Fn_KBCJJNFLHAH; };
    static ::RPG::GameCore::BangbooVsChenlingTag KBCJJNFLHAH(::DIPNCJEEFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_KBCJJNFLHAH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingTag (*)(::DIPNCJEEFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_KBCJJNFLHAH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGCGAPJDLNM = ::RPG::GameCore::BangbooVsChenlingTag (*)(::DIPNCJEEFIB*, const ::MethodInfo*);
    struct Hook_FGCGAPJDLNM { static constexpr ::std::uintptr_t rva = 0xC2A8A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGCGAPJDLNM"; using Fn = Fn_FGCGAPJDLNM; };
    static ::RPG::GameCore::BangbooVsChenlingTag FGCGAPJDLNM(::DIPNCJEEFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_FGCGAPJDLNM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::BangbooVsChenlingTag (*)(::DIPNCJEEFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_FGCGAPJDLNM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AMKOFPAKIAO = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::DIPNCJEEFIB**, ::AOPFJGOELGI**, const ::MethodInfo*);
    struct Hook_AMKOFPAKIAO { static constexpr ::std::uintptr_t rva = 0xC2A8860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AMKOFPAKIAO"; using Fn = Fn_AMKOFPAKIAO; };
    ::System::Boolean AMKOFPAKIAO(::AOPFJGOELGI* a1, ::DIPNCJEEFIB** a2, ::AOPFJGOELGI** a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_AMKOFPAKIAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::DIPNCJEEFIB**, ::AOPFJGOELGI**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_AMKOFPAKIAO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_MGNFFMLIFMA = ::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::DIPNCJEEFIB*, ::AOPFJGOELGI*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_MGNFFMLIFMA { static constexpr ::std::uintptr_t rva = 0xC2A8A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGNFFMLIFMA"; using Fn = Fn_MGNFFMLIFMA; };
    ::System::Boolean MGNFFMLIFMA(::AOPFJGOELGI* a1, ::DIPNCJEEFIB* a2, ::AOPFJGOELGI* a3, ::Il2CppObject* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_MGNFFMLIFMA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::AOPFJGOELGI*, ::DIPNCJEEFIB*, ::AOPFJGOELGI*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_MGNFFMLIFMA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CBBECOBJPDI = ::System::Boolean (*)(::DIPNCJEEFIB*, const ::MethodInfo*);
    struct Hook_CBBECOBJPDI { static constexpr ::std::uintptr_t rva = 0xC2A94F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CBBECOBJPDI"; using Fn = Fn_CBBECOBJPDI; };
    static ::System::Boolean CBBECOBJPDI(::DIPNCJEEFIB* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_CBBECOBJPDI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::DIPNCJEEFIB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_CBBECOBJPDI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OFAFCFNBBON = ::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_OFAFCFNBBON { static constexpr ::std::uintptr_t rva = 0xC2A8E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFAFCFNBBON"; using Fn = Fn_OFAFCFNBBON; };
    ::System::Boolean OFAFCFNBBON(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_OFAFCFNBBON_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_OFAFCFNBBON_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JLCALCKOFEB = ::System::Void (*)(::AOPFJGOELGI*, const ::MethodInfo*);
    struct Hook_JLCALCKOFEB { static constexpr ::std::uintptr_t rva = 0xC2A8FC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLCALCKOFEB"; using Fn = Fn_JLCALCKOFEB; };
    static ::System::Void JLCALCKOFEB(::AOPFJGOELGI* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCIEJFAMKPM_JLCALCKOFEB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::AOPFJGOELGI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCIEJFAMKPM_JLCALCKOFEB_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCIEJFAMKPM) == 0x40, "KCIEJFAMKPM size mismatch");
static_assert(offsetof(KCIEJFAMKPM, LKKOGPDMAJK) == 0x10, "KCIEJFAMKPM.LKKOGPDMAJK offset mismatch");
static_assert(offsetof(KCIEJFAMKPM, DJJAHEFBCPC) == 0x18, "KCIEJFAMKPM.DJJAHEFBCPC offset mismatch");
static_assert(offsetof(KCIEJFAMKPM, EEFMDEHLLFI) == 0x20, "KCIEJFAMKPM.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(KCIEJFAMKPM, KKCKDFIDFAB) == 0x28, "KCIEJFAMKPM.KKCKDFIDFAB offset mismatch");
static_assert(offsetof(KCIEJFAMKPM, LHKJODAIEAJ) == 0x30, "KCIEJFAMKPM.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(KCIEJFAMKPM, ALMIHDCMPHG) == 0x38, "KCIEJFAMKPM.ALMIHDCMPHG offset mismatch");
UNITYSDK_DIAG_POP
