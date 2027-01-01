#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define IDEHJPPOIFL_CTOR_OFFSET UNITYSDK_OFFSET(0x179B6390)

namespace offsets {
struct IDEHJPPOIFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59989u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FFGNGFBJAAP = 0x10u;
    static constexpr ::std::size_t kField_AFDIIDKAKEE = 0x18u;
    static constexpr ::std::size_t kField_COOHNBMOGLF = 0x20u;
    static constexpr ::std::size_t kField_OHBHPFKAFME = 0x28u;
    static constexpr ::std::size_t kField_EOMBCKAJDAK = 0x30u;
    static constexpr ::std::size_t kField_ACCJKGEKHKP = 0x38u;
    static constexpr ::std::size_t kField_HADOLAHMBJE = 0x3Cu;
    static constexpr ::std::size_t kField_BKKDEEMMBJI = 0x40u;
    static constexpr ::std::size_t kField_OHIDKMKBIGJ = 0x44u;
    static constexpr ::std::size_t kField_DLOOMDHHNGC = 0x48u;
    static constexpr ::std::size_t kField_IMKHIDEBGEB = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x179B6390u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IDEHJPPOIFL_TypeDefinitionIndex = 59989u;
#pragma pack(push, 1)
class IDEHJPPOIFL : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* FFGNGFBJAAP; // 0x10
    ::Il2CppList<::System::UInt32>* AFDIIDKAKEE; // 0x18
    ::Il2CppArray<::System::UInt32>* COOHNBMOGLF; // 0x20
    ::RPG::GameCore::FixPoint OHBHPFKAFME; // 0x28
    ::RPG::GameCore::FixPoint EOMBCKAJDAK; // 0x30
    ::System::UInt32 ACCJKGEKHKP; // 0x38
    ::System::UInt32 HADOLAHMBJE; // 0x3C
    ::System::UInt32 BKKDEEMMBJI; // 0x40
    ::System::UInt32 OHIDKMKBIGJ; // 0x44
    ::System::UInt32 DLOOMDHHNGC; // 0x48
    ::std::uint8_t _pad_0x4C[0x4];
    ::RPG::GameCore::FixPoint IMKHIDEBGEB; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x179B6390u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IDEHJPPOIFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IDEHJPPOIFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IDEHJPPOIFL) == 0x58, "IDEHJPPOIFL size mismatch");
static_assert(offsetof(IDEHJPPOIFL, FFGNGFBJAAP) == 0x10, "IDEHJPPOIFL.FFGNGFBJAAP offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, AFDIIDKAKEE) == 0x18, "IDEHJPPOIFL.AFDIIDKAKEE offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, COOHNBMOGLF) == 0x20, "IDEHJPPOIFL.COOHNBMOGLF offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, OHBHPFKAFME) == 0x28, "IDEHJPPOIFL.OHBHPFKAFME offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, EOMBCKAJDAK) == 0x30, "IDEHJPPOIFL.EOMBCKAJDAK offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, ACCJKGEKHKP) == 0x38, "IDEHJPPOIFL.ACCJKGEKHKP offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, HADOLAHMBJE) == 0x3C, "IDEHJPPOIFL.HADOLAHMBJE offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, BKKDEEMMBJI) == 0x40, "IDEHJPPOIFL.BKKDEEMMBJI offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, OHIDKMKBIGJ) == 0x44, "IDEHJPPOIFL.OHIDKMKBIGJ offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, DLOOMDHHNGC) == 0x48, "IDEHJPPOIFL.DLOOMDHHNGC offset mismatch");
static_assert(offsetof(IDEHJPPOIFL, IMKHIDEBGEB) == 0x50, "IDEHJPPOIFL.IMKHIDEBGEB offset mismatch");
UNITYSDK_DIAG_POP
