#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/hk/HKFPKFFNFLK.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/li/LIDCEDIBGOF__Stage.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define LIDCEDIBGOF_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BE800)
#define LIDCEDIBGOF_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xC6BE9C0)
#define LIDCEDIBGOF_MACEHMFBNLP_OFFSET UNITYSDK_OFFSET(0xC6BEF80)

namespace offsets {
struct LIDCEDIBGOF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82666u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LPCDHEMDNEL = 0x10u;
    static constexpr ::std::size_t kField_HINDODOFCLK = 0x68u;
    static constexpr ::std::size_t kField_IDBHEIGGNPI = 0x70u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x78u;
    static constexpr ::std::size_t kField_BJCHCAIMLFE = 0x80u;
    static constexpr ::std::size_t kField_KOIDLDFAKEP = 0x88u;
    static constexpr ::std::size_t kField_PMCOAFPCDFM = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6BE800u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xC6BE9C0u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
    static constexpr ::std::uintptr_t kRva_MACEHMFBNLP = 0xC6BEF80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIDCEDIBGOF_TypeDefinitionIndex = 82666u;
#pragma pack(push, 1)
class LIDCEDIBGOF : public ::NAJJJACIAHJ {
public:
    using Stage = ::LIDCEDIBGOF__Stage;
    ::HKFPKFFNFLK LPCDHEMDNEL; // 0x10
    ::APFLEBPPFBN* HINDODOFCLK; // 0x68
    ::RPG::GameCore::BangbooVsChenlingCutinConfig* IDBHEIGGNPI; // 0x70
    ::CAIHLOPFFLD* LHKJODAIEAJ; // 0x78
    ::PGOKFAEOAKF* BJCHCAIMLFE; // 0x80
    ::OMALHIKKDIJ* KOIDLDFAKEP; // 0x88
    ::LIDCEDIBGOF__Stage PMCOAFPCDFM; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingCutinConfig*, ::APFLEBPPFBN*, ::CAIHLOPFFLD*, ::OMALHIKKDIJ*, ::HKFPKFFNFLK, ::PGOKFAEOAKF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6BE800u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::BangbooVsChenlingCutinConfig* a1, ::APFLEBPPFBN* a2, ::CAIHLOPFFLD* a3, ::OMALHIKKDIJ* a4, ::HKFPKFFNFLK a5, ::PGOKFAEOAKF* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDCEDIBGOF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::BangbooVsChenlingCutinConfig*, ::APFLEBPPFBN*, ::CAIHLOPFFLD*, ::OMALHIKKDIJ*, ::HKFPKFFNFLK, ::PGOKFAEOAKF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDCEDIBGOF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xC6BE9C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDCEDIBGOF_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDCEDIBGOF_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_MACEHMFBNLP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MACEHMFBNLP { static constexpr ::std::uintptr_t rva = 0xC6BEF80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MACEHMFBNLP"; using Fn = Fn_MACEHMFBNLP; };
    ::System::Void MACEHMFBNLP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDCEDIBGOF_MACEHMFBNLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDCEDIBGOF_MACEHMFBNLP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIDCEDIBGOF) == 0x98, "LIDCEDIBGOF size mismatch");
static_assert(offsetof(LIDCEDIBGOF, LPCDHEMDNEL) == 0x10, "LIDCEDIBGOF.LPCDHEMDNEL offset mismatch");
static_assert(offsetof(LIDCEDIBGOF, HINDODOFCLK) == 0x68, "LIDCEDIBGOF.HINDODOFCLK offset mismatch");
static_assert(offsetof(LIDCEDIBGOF, IDBHEIGGNPI) == 0x70, "LIDCEDIBGOF.IDBHEIGGNPI offset mismatch");
static_assert(offsetof(LIDCEDIBGOF, LHKJODAIEAJ) == 0x78, "LIDCEDIBGOF.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(LIDCEDIBGOF, BJCHCAIMLFE) == 0x80, "LIDCEDIBGOF.BJCHCAIMLFE offset mismatch");
static_assert(offsetof(LIDCEDIBGOF, KOIDLDFAKEP) == 0x88, "LIDCEDIBGOF.KOIDLDFAKEP offset mismatch");
static_assert(offsetof(LIDCEDIBGOF, PMCOAFPCDFM) == 0x90, "LIDCEDIBGOF.PMCOAFPCDFM offset mismatch");
UNITYSDK_DIAG_POP
