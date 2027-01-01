#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define AFLCACFIFLC_CTOR_OFFSET UNITYSDK_OFFSET(0xDAADE90)
#define AFLCACFIFLC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xDAADF10)

namespace offsets {
struct AFLCACFIFLC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84324u;
    static constexpr ::std::size_t kSize = 0x88u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x10u;
    static constexpr ::std::size_t kField_GKPHGLBPCKD = 0x18u;
    static constexpr ::std::size_t kField_JDNJLANNING = 0x20u;
    static constexpr ::std::size_t kField_GKGPIAIHJGE = 0x28u;
    static constexpr ::std::size_t kField_KGJMIFOJIAF = 0x30u;
    static constexpr ::std::size_t kField_HPIBHGDEBOH = 0x38u;
    static constexpr ::std::size_t kField_NFJDBHAEOGP = 0x40u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x48u;
    static constexpr ::std::size_t kField_DAOOLMNKPEC = 0x50u;
    static constexpr ::std::size_t kField_MLGCJCPCLJP = 0x58u;
    static constexpr ::std::size_t kField_DGAFKAIOAFO = 0x60u;
    static constexpr ::std::size_t kField_JGIHFLKDCGK = 0x68u;
    static constexpr ::std::size_t kField_KDBNLBFFHDB = 0x70u;
    static constexpr ::std::size_t kField_JGJPOOFDENC = 0x78u;
    static constexpr ::std::size_t kField_ADFPAJCDEPN = 0x80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDAADE90u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xDAADF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFLCACFIFLC_TypeDefinitionIndex = 84324u;
#pragma pack(push, 1)
class AFLCACFIFLC : public ::Il2CppObject {
public:
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x10
    ::FJFNJCPHFDM* GKPHGLBPCKD; // 0x18
    ::EABFLAJLMHM* JDNJLANNING; // 0x20
    ::KNMJJHEKJDI__FHBDJHIOLJG* GKGPIAIHJGE; // 0x28
    ::CBCJHEDMHOK* KGJMIFOJIAF; // 0x30
    ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* HPIBHGDEBOH; // 0x38
    ::ABEDEGHJHNG* NFJDBHAEOGP; // 0x40
    ::KAINFBAJFMB* IOACMMIAFAP; // 0x48
    ::KCHLIIEPMJG* DAOOLMNKPEC; // 0x50
    ::MCHECHNKADP* MLGCJCPCLJP; // 0x58
    ::FABNLDDIMIG* DGAFKAIOAFO; // 0x60
    ::NCEKABKEBDK* JGIHFLKDCGK; // 0x68
    ::EJCLAFODBMD* KDBNLBFFHDB; // 0x70
    ::KCJNGDLDKFG* JGJPOOFDENC; // 0x78
    ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory* ADFPAJCDEPN; // 0x80
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::KCJNGDLDKFG*, ::FJFNJCPHFDM*, ::FABNLDDIMIG*, ::OBJANKHLNGO*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, ::KCHLIIEPMJG*, ::CBCJHEDMHOK*, ::EABFLAJLMHM*, ::EJCLAFODBMD*, ::ABEDEGHJHNG*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory*, ::KNMJJHEKJDI__FHBDJHIOLJG*, ::KAINFBAJFMB*, ::NCEKABKEBDK*, ::MCHECHNKADP*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDAADE90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::KCJNGDLDKFG* a1, ::FJFNJCPHFDM* a2, ::FABNLDDIMIG* a3, ::OBJANKHLNGO* a4, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel* a5, ::KCHLIIEPMJG* a6, ::CBCJHEDMHOK* a7, ::EABFLAJLMHM* a8, ::EJCLAFODBMD* a9, ::ABEDEGHJHNG* a10, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory* a11, ::KNMJJHEKJDI__FHBDJHIOLJG* a12, ::KAINFBAJFMB* a13, ::NCEKABKEBDK* a14, ::MCHECHNKADP* a15, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFLCACFIFLC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KCJNGDLDKFG*, ::FJFNJCPHFDM*, ::FABNLDDIMIG*, ::OBJANKHLNGO*, ::RPG::Client::MechCraft::ViewModel::MechCraftCoinViewModel*, ::KCHLIIEPMJG*, ::CBCJHEDMHOK*, ::EABFLAJLMHM*, ::EJCLAFODBMD*, ::ABEDEGHJHNG*, ::RPG::Client::MechCraft::ViewModel::MechCraftTalentTreeEntranceViewModel__Factory*, ::KNMJJHEKJDI__FHBDJHIOLJG*, ::KAINFBAJFMB*, ::NCEKABKEBDK*, ::MCHECHNKADP*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFLCACFIFLC_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xDAADF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFLCACFIFLC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftEntranceViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFLCACFIFLC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFLCACFIFLC) == 0x88, "AFLCACFIFLC size mismatch");
static_assert(offsetof(AFLCACFIFLC, GJALMBBNNOF) == 0x10, "AFLCACFIFLC.GJALMBBNNOF offset mismatch");
static_assert(offsetof(AFLCACFIFLC, GKPHGLBPCKD) == 0x18, "AFLCACFIFLC.GKPHGLBPCKD offset mismatch");
static_assert(offsetof(AFLCACFIFLC, JDNJLANNING) == 0x20, "AFLCACFIFLC.JDNJLANNING offset mismatch");
static_assert(offsetof(AFLCACFIFLC, GKGPIAIHJGE) == 0x28, "AFLCACFIFLC.GKGPIAIHJGE offset mismatch");
static_assert(offsetof(AFLCACFIFLC, KGJMIFOJIAF) == 0x30, "AFLCACFIFLC.KGJMIFOJIAF offset mismatch");
static_assert(offsetof(AFLCACFIFLC, HPIBHGDEBOH) == 0x38, "AFLCACFIFLC.HPIBHGDEBOH offset mismatch");
static_assert(offsetof(AFLCACFIFLC, NFJDBHAEOGP) == 0x40, "AFLCACFIFLC.NFJDBHAEOGP offset mismatch");
static_assert(offsetof(AFLCACFIFLC, IOACMMIAFAP) == 0x48, "AFLCACFIFLC.IOACMMIAFAP offset mismatch");
static_assert(offsetof(AFLCACFIFLC, DAOOLMNKPEC) == 0x50, "AFLCACFIFLC.DAOOLMNKPEC offset mismatch");
static_assert(offsetof(AFLCACFIFLC, MLGCJCPCLJP) == 0x58, "AFLCACFIFLC.MLGCJCPCLJP offset mismatch");
static_assert(offsetof(AFLCACFIFLC, DGAFKAIOAFO) == 0x60, "AFLCACFIFLC.DGAFKAIOAFO offset mismatch");
static_assert(offsetof(AFLCACFIFLC, JGIHFLKDCGK) == 0x68, "AFLCACFIFLC.JGIHFLKDCGK offset mismatch");
static_assert(offsetof(AFLCACFIFLC, KDBNLBFFHDB) == 0x70, "AFLCACFIFLC.KDBNLBFFHDB offset mismatch");
static_assert(offsetof(AFLCACFIFLC, JGJPOOFDENC) == 0x78, "AFLCACFIFLC.JGJPOOFDENC offset mismatch");
static_assert(offsetof(AFLCACFIFLC, ADFPAJCDEPN) == 0x80, "AFLCACFIFLC.ADFPAJCDEPN offset mismatch");
UNITYSDK_DIAG_POP
