#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jd/JDNEAIDOOAN__MFDKAOEIHAP.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define JDNEAIDOOAN_CFMLKGJMKBN_CTOR_OFFSET UNITYSDK_OFFSET(0xC01BCD0)
#define JDNEAIDOOAN_CFMLKGJMKBN_EIDMDJFAKFG_OFFSET UNITYSDK_OFFSET(0xC0285C0)
#define JDNEAIDOOAN_CFMLKGJMKBN_IOEPJOFCCND_OFFSET UNITYSDK_OFFSET(0xC0288A0)

namespace offsets {
struct JDNEAIDOOAN__CFMLKGJMKBN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 50863u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NEIMCKIEJPE = 0x10u;
    static constexpr ::std::size_t kField_CKNAFGPJGDP = 0x18u;
    static constexpr ::std::size_t kField_EGGCADJJJOD = 0x38u;
    static constexpr ::std::size_t kField_PKIJJKHMPDO = 0x40u;
    static constexpr ::std::size_t kField_KEBAPKDMJBO = 0x48u;
    static constexpr ::std::size_t kField_BCLKMAGAIII = 0x50u;
    static constexpr ::std::size_t kField_CGPOODEDNGK = 0x5Cu;
    static constexpr ::std::size_t kField_MKEHHAKDBHG = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC01BCD0u;
    static constexpr ::std::uintptr_t kRva_EIDMDJFAKFG = 0xC0285C0u;
    static constexpr ::std::uintptr_t kRva_IOEPJOFCCND = 0xC0288A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDNEAIDOOAN__CFMLKGJMKBN_TypeDefinitionIndex = 50863u;
#pragma pack(push, 1)
class JDNEAIDOOAN__CFMLKGJMKBN : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN__MFDKAOEIHAP>* NEIMCKIEJPE; // 0x10
    ::JDNEAIDOOAN__MFDKAOEIHAP CKNAFGPJGDP; // 0x18
    ::Il2CppDictionary<::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::Il2CppList<::RPGTools::LDWhiteBox::WhiteBoxRegion*>*>* EGGCADJJJOD; // 0x38
    ::Il2CppDictionary<::RPGTools::LDWhiteBox::WhiteBoxPath*, ::JDNEAIDOOAN__GKDPEOAJAAL*>* PKIJJKHMPDO; // 0x40
    ::RPGTools::LDWhiteBox::WhiteBoxRegion* KEBAPKDMJBO; // 0x48
    ::UnityEngine::Vector3 BCLKMAGAIII; // 0x50
    ::UnityEngine::Vector3 CGPOODEDNGK; // 0x5C
    ::System::Boolean MKEHHAKDBHG; // 0x68
    ::std::uint8_t _tail_pad_0x69[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC01BCD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_CFMLKGJMKBN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_CFMLKGJMKBN_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIDMDJFAKFG = ::System::Boolean (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN__MFDKAOEIHAP*, const ::MethodInfo*);
    struct Hook_EIDMDJFAKFG { static constexpr ::std::uintptr_t rva = 0xC0285C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIDMDJFAKFG"; using Fn = Fn_EIDMDJFAKFG; };
    ::System::Boolean EIDMDJFAKFG(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::JDNEAIDOOAN__MFDKAOEIHAP* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_CFMLKGJMKBN_EIDMDJFAKFG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN__MFDKAOEIHAP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_CFMLKGJMKBN_EIDMDJFAKFG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_IOEPJOFCCND = ::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN__MFDKAOEIHAP, const ::MethodInfo*);
    struct Hook_IOEPJOFCCND { static constexpr ::std::uintptr_t rva = 0xC0288A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOEPJOFCCND"; using Fn = Fn_IOEPJOFCCND; };
    ::System::Void IOEPJOFCCND(::RPGTools::LDWhiteBox::WhiteBoxRegion* a1, ::JDNEAIDOOAN__MFDKAOEIHAP a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDNEAIDOOAN_CFMLKGJMKBN_IOEPJOFCCND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPGTools::LDWhiteBox::WhiteBoxRegion*, ::JDNEAIDOOAN__MFDKAOEIHAP, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDNEAIDOOAN_CFMLKGJMKBN_IOEPJOFCCND_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDNEAIDOOAN__CFMLKGJMKBN) == 0x70, "JDNEAIDOOAN__CFMLKGJMKBN size mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, NEIMCKIEJPE) == 0x10, "JDNEAIDOOAN__CFMLKGJMKBN.NEIMCKIEJPE offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, CKNAFGPJGDP) == 0x18, "JDNEAIDOOAN__CFMLKGJMKBN.CKNAFGPJGDP offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, EGGCADJJJOD) == 0x38, "JDNEAIDOOAN__CFMLKGJMKBN.EGGCADJJJOD offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, PKIJJKHMPDO) == 0x40, "JDNEAIDOOAN__CFMLKGJMKBN.PKIJJKHMPDO offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, KEBAPKDMJBO) == 0x48, "JDNEAIDOOAN__CFMLKGJMKBN.KEBAPKDMJBO offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, BCLKMAGAIII) == 0x50, "JDNEAIDOOAN__CFMLKGJMKBN.BCLKMAGAIII offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, CGPOODEDNGK) == 0x5C, "JDNEAIDOOAN__CFMLKGJMKBN.CGPOODEDNGK offset mismatch");
static_assert(offsetof(JDNEAIDOOAN__CFMLKGJMKBN, MKEHHAKDBHG) == 0x68, "JDNEAIDOOAN__CFMLKGJMKBN.MKEHHAKDBHG offset mismatch");
UNITYSDK_DIAG_POP
