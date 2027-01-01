#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ac/ActionDelayChangeReason.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ab/AbilityPropertyChangeReason.h"

#define CHMCAGBDPJH_CCTOR_OFFSET UNITYSDK_OFFSET(0xE2B67D0)

namespace offsets {
struct CHMCAGBDPJH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60092u;
    static constexpr ::std::size_t kSize = 0x118u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OLEAPFHOLBJ = 0x0u;
    static constexpr ::std::size_t kField_LEHGCAGLIJB = 0x1u;
    static constexpr ::std::size_t kField_BOEMBEDMEGD = 0x2u;
    static constexpr ::std::size_t kField_HBHBFHIKLCN = 0x3u;
    static constexpr ::std::size_t kField_DGAKPGALALN = 0x4u;
    static constexpr ::std::size_t kField_EMADLAPAFCA = 0x5u;
    static constexpr ::std::size_t kField_KADGBNLKIAB = 0x6u;
    static constexpr ::std::size_t kField_AIBCCJFBLMH = 0x7u;
    static constexpr ::std::size_t kField_CAKKEGHDIIP = 0x8u;
    static constexpr ::std::size_t kField_IAHHHMJOGGD = 0x9u;
    static constexpr ::std::size_t kField_MBJGAMBENFD = 0xAu;
    static constexpr ::std::size_t kField_AIALIJCLPPF = 0xBu;
    static constexpr ::std::size_t kField_JBGHDCBIMMK = 0xCu;
    static constexpr ::std::size_t kField_KEHAJCEDCMO = 0xDu;
    static constexpr ::std::size_t kField_CCOLBNIOBLG = 0x10u;
    static constexpr ::std::size_t kField_KDBCDFCDILE = 0x18u;
    static constexpr ::std::size_t kField_FKILJLOJDNH = 0x1Cu;
    static constexpr ::std::size_t kField_IJNCCJFDING = 0x1Du;
    static constexpr ::std::size_t kField_GMKICMIMAAB = 0x20u;
    static constexpr ::std::size_t kField_AAEBCMJLHMA = 0x28u;
    static constexpr ::std::size_t kField_NGBAPOEDIOJ = 0x30u;
    static constexpr ::std::size_t kField_EJCOCNJPBEF = 0x38u;
    static constexpr ::std::size_t kField_GPKCGOLOJKC = 0x40u;
    static constexpr ::std::size_t kField_GNHAPABLMDF = 0x48u;
    static constexpr ::std::size_t kField_NHALJPDONCP = 0x50u;
    static constexpr ::std::size_t kField_CFBPHCJAFPG = 0x58u;
    static constexpr ::std::size_t kField_HNGEDNBEDKB = 0x59u;
    static constexpr ::std::size_t kField_BDAFAHKLKAC = 0x60u;
    static constexpr ::std::uint32_t kStatic_HGLIFJGHADE = 0x23F60u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xE2B67D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHMCAGBDPJH_TypeDefinitionIndex = 60092u;
#pragma pack(push, 1)
struct CHMCAGBDPJH {
    ::System::Boolean OLEAPFHOLBJ; // 0x0
    ::System::Boolean LEHGCAGLIJB; // 0x1
    ::System::Boolean BOEMBEDMEGD; // 0x2
    ::System::Boolean HBHBFHIKLCN; // 0x3
    ::System::Boolean DGAKPGALALN; // 0x4
    ::System::Boolean EMADLAPAFCA; // 0x5
    ::System::Boolean KADGBNLKIAB; // 0x6
    ::System::Boolean AIBCCJFBLMH; // 0x7
    ::System::Boolean CAKKEGHDIIP; // 0x8
    ::System::Boolean IAHHHMJOGGD; // 0x9
    ::System::Boolean MBJGAMBENFD; // 0xA
    ::System::Boolean AIALIJCLPPF; // 0xB
    ::System::Boolean JBGHDCBIMMK; // 0xC
    ::System::Boolean KEHAJCEDCMO; // 0xD
    ::std::uint8_t _pad_0xE[0x2];
    ::System::String* CCOLBNIOBLG; // 0x10
    ::RPG::GameCore::ActionDelayChangeReason KDBCDFCDILE; // 0x18
    ::System::Boolean FKILJLOJDNH; // 0x1C
    ::System::Boolean IJNCCJFDING; // 0x1D
    ::std::uint8_t _pad_0x1E[0x2];
    ::RPG::GameCore::AbilityPropertyChangeReason GMKICMIMAAB; // 0x20
    ::std::uint8_t _pad_0x24[0x4];
    ::RPG::GameCore::GameEntity* AAEBCMJLHMA; // 0x28
    ::HIOAMIPNLIN* NGBAPOEDIOJ; // 0x30
    ::RPG::GameCore::GameEntity* EJCOCNJPBEF; // 0x38
    ::RPG::GameCore::TaskContext* GPKCGOLOJKC; // 0x40
    ::NCJILFFNINI* GNHAPABLMDF; // 0x48
    ::RPG::GameCore::JsonEnum* NHALJPDONCP; // 0x50
    ::System::Boolean CFBPHCJAFPG; // 0x58
    ::System::Boolean HNGEDNBEDKB; // 0x59
    ::std::uint8_t _pad_0x5A[0x6];
    ::std::uint8_t BDAFAHKLKAC[0xB8]; // 0x60 (opaque: JDMNPLMAKGE)
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::CHMCAGBDPJH* StaticGet_HGLIFJGHADE() noexcept {
        return reinterpret_cast<::CHMCAGBDPJH*>(::Il2CppClass::GetStaticFieldFromIndex(CHMCAGBDPJH_TypeDefinitionIndex, 0x23F60u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xE2B67D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHMCAGBDPJH_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHMCAGBDPJH_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHMCAGBDPJH) == 0x118, "CHMCAGBDPJH size mismatch");
static_assert(offsetof(CHMCAGBDPJH, OLEAPFHOLBJ) == 0x0, "CHMCAGBDPJH.OLEAPFHOLBJ offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, LEHGCAGLIJB) == 0x1, "CHMCAGBDPJH.LEHGCAGLIJB offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, BOEMBEDMEGD) == 0x2, "CHMCAGBDPJH.BOEMBEDMEGD offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, HBHBFHIKLCN) == 0x3, "CHMCAGBDPJH.HBHBFHIKLCN offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, DGAKPGALALN) == 0x4, "CHMCAGBDPJH.DGAKPGALALN offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, EMADLAPAFCA) == 0x5, "CHMCAGBDPJH.EMADLAPAFCA offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, KADGBNLKIAB) == 0x6, "CHMCAGBDPJH.KADGBNLKIAB offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, AIBCCJFBLMH) == 0x7, "CHMCAGBDPJH.AIBCCJFBLMH offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, CAKKEGHDIIP) == 0x8, "CHMCAGBDPJH.CAKKEGHDIIP offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, IAHHHMJOGGD) == 0x9, "CHMCAGBDPJH.IAHHHMJOGGD offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, MBJGAMBENFD) == 0xA, "CHMCAGBDPJH.MBJGAMBENFD offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, AIALIJCLPPF) == 0xB, "CHMCAGBDPJH.AIALIJCLPPF offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, JBGHDCBIMMK) == 0xC, "CHMCAGBDPJH.JBGHDCBIMMK offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, KEHAJCEDCMO) == 0xD, "CHMCAGBDPJH.KEHAJCEDCMO offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, CCOLBNIOBLG) == 0x10, "CHMCAGBDPJH.CCOLBNIOBLG offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, KDBCDFCDILE) == 0x18, "CHMCAGBDPJH.KDBCDFCDILE offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, FKILJLOJDNH) == 0x1C, "CHMCAGBDPJH.FKILJLOJDNH offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, IJNCCJFDING) == 0x1D, "CHMCAGBDPJH.IJNCCJFDING offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, GMKICMIMAAB) == 0x20, "CHMCAGBDPJH.GMKICMIMAAB offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, AAEBCMJLHMA) == 0x28, "CHMCAGBDPJH.AAEBCMJLHMA offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, NGBAPOEDIOJ) == 0x30, "CHMCAGBDPJH.NGBAPOEDIOJ offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, EJCOCNJPBEF) == 0x38, "CHMCAGBDPJH.EJCOCNJPBEF offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, GPKCGOLOJKC) == 0x40, "CHMCAGBDPJH.GPKCGOLOJKC offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, GNHAPABLMDF) == 0x48, "CHMCAGBDPJH.GNHAPABLMDF offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, NHALJPDONCP) == 0x50, "CHMCAGBDPJH.NHALJPDONCP offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, CFBPHCJAFPG) == 0x58, "CHMCAGBDPJH.CFBPHCJAFPG offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, HNGEDNBEDKB) == 0x59, "CHMCAGBDPJH.HNGEDNBEDKB offset mismatch");
static_assert(offsetof(CHMCAGBDPJH, BDAFAHKLKAC) == 0x60, "CHMCAGBDPJH.BDAFAHKLKAC offset mismatch");
UNITYSDK_DIAG_POP
