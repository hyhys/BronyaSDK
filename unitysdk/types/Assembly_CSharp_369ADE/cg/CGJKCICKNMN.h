#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/lm/LMINKLCAGBL.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/na/NAJJJACIAHJ.h"

#define CGJKCICKNMN_CTOR_OFFSET UNITYSDK_OFFSET(0xE02ABA0)
#define CGJKCICKNMN_ACGBIOICLEO_OFFSET UNITYSDK_OFFSET(0xE02AC80)

namespace offsets {
struct CGJKCICKNMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82672u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IDIBCFNPHJG = 0x10u;
    static constexpr ::std::size_t kField_KDKAGOHPOOC = 0x18u;
    static constexpr ::std::size_t kField_BKHFNKEKHCJ = 0x20u;
    static constexpr ::std::size_t kField_LPOIBOAGIGC = 0x21u;
    static constexpr ::std::size_t kField_BPAIDCADMDO = 0x24u;
    static constexpr ::std::size_t kField_ADGNBNFICEJ = 0x28u;
    static constexpr ::std::size_t kField_GOCEPHLLFAH = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE02ABA0u;
    static constexpr ::std::uintptr_t kRva_ACGBIOICLEO = 0xE02AC80u;
    static constexpr int kSlot_ACGBIOICLEO = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGJKCICKNMN_TypeDefinitionIndex = 82672u;
#pragma pack(push, 1)
class CGJKCICKNMN : public ::NAJJJACIAHJ {
public:
    ::System::Action* IDIBCFNPHJG; // 0x10
    ::ENGCILFEIDN* KDKAGOHPOOC; // 0x18
    ::System::Boolean BKHFNKEKHCJ; // 0x20
    ::System::Boolean LPOIBOAGIGC; // 0x21
    ::std::uint8_t _pad_0x22[0x2];
    ::System::Single BPAIDCADMDO; // 0x24
    ::System::Single ADGNBNFICEJ; // 0x28
    ::System::Single GOCEPHLLFAH; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ENGCILFEIDN*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE02ABA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ENGCILFEIDN* a1, ::System::Single a2, ::System::Single a3, ::System::Action* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJKCICKNMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ENGCILFEIDN*, ::System::Single, ::System::Single, ::System::Action*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJKCICKNMN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_ACGBIOICLEO = ::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*);
    struct Hook_ACGBIOICLEO { static constexpr ::std::uintptr_t rva = 0xE02AC80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "ACGBIOICLEO"; using Fn = Fn_ACGBIOICLEO; };
    ::LMINKLCAGBL ACGBIOICLEO(::KOFLCFLLLJL* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGJKCICKNMN_ACGBIOICLEO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::LMINKLCAGBL (*)(void*, ::KOFLCFLLLJL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGJKCICKNMN_ACGBIOICLEO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::LMINKLCAGBL CallVirtual_ACGBIOICLEO(::KOFLCFLLLJL* a1) {
        return ::unitysdk::invoke_virtual<::LMINKLCAGBL>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CGJKCICKNMN) == 0x30, "CGJKCICKNMN size mismatch");
static_assert(offsetof(CGJKCICKNMN, IDIBCFNPHJG) == 0x10, "CGJKCICKNMN.IDIBCFNPHJG offset mismatch");
static_assert(offsetof(CGJKCICKNMN, KDKAGOHPOOC) == 0x18, "CGJKCICKNMN.KDKAGOHPOOC offset mismatch");
static_assert(offsetof(CGJKCICKNMN, BKHFNKEKHCJ) == 0x20, "CGJKCICKNMN.BKHFNKEKHCJ offset mismatch");
static_assert(offsetof(CGJKCICKNMN, LPOIBOAGIGC) == 0x21, "CGJKCICKNMN.LPOIBOAGIGC offset mismatch");
static_assert(offsetof(CGJKCICKNMN, BPAIDCADMDO) == 0x24, "CGJKCICKNMN.BPAIDCADMDO offset mismatch");
static_assert(offsetof(CGJKCICKNMN, ADGNBNFICEJ) == 0x28, "CGJKCICKNMN.ADGNBNFICEJ offset mismatch");
static_assert(offsetof(CGJKCICKNMN, GOCEPHLLFAH) == 0x2C, "CGJKCICKNMN.GOCEPHLLFAH offset mismatch");
UNITYSDK_DIAG_POP
