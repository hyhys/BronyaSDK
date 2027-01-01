#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NDLFFEBFPAA_CTOR_OFFSET UNITYSDK_OFFSET(0xCBC5180)
#define NDLFFEBFPAA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCBC5810)
#define NDLFFEBFPAA_BPLPBPMEODA_OFFSET_2 UNITYSDK_OFFSET(0xCBC6EB0)
#define NDLFFEBFPAA_KAGFKKKENNB_OFFSET UNITYSDK_OFFSET(0xCBC5960)

namespace offsets {
struct NDLFFEBFPAA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84443u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BCFJCDDJJLE = 0x10u;
    static constexpr ::std::size_t kField_GJALMBBNNOF = 0x18u;
    static constexpr ::std::size_t kField_HPKAMOIPAKN = 0x20u;
    static constexpr ::std::size_t kField_AFKPGPDBMKH = 0x28u;
    static constexpr ::std::size_t kField_MHMMAHBDOHD = 0x30u;
    static constexpr ::std::size_t kField_IDJNMDGBKKI = 0x38u;
    static constexpr ::std::size_t kField_JIFFPCDGGID = 0x40u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCBC5180u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCBC5810u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA_2 = 0xCBC6EB0u;
    static constexpr ::std::uintptr_t kRva_KAGFKKKENNB = 0xCBC5960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NDLFFEBFPAA_TypeDefinitionIndex = 84443u;
#pragma pack(push, 1)
class NDLFFEBFPAA : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::RPG::Client::MechCraft::MechCraftAttributeType, ::Il2CppList<::RPG::Client::MechCraft::MechCraftPartType>*>* BCFJCDDJJLE; // 0x10
    ::OBJANKHLNGO* GJALMBBNNOF; // 0x18
    ::GHLLLMOJHBN* HPKAMOIPAKN; // 0x20
    ::NDCLBAKBEIP* AFKPGPDBMKH; // 0x28
    ::PGKCICIKLMB* MHMMAHBDOHD; // 0x30
    ::MPHJECLHDKJ* IDJNMDGBKKI; // 0x38
    ::FNHHCDAKILF* JIFFPCDGGID; // 0x40
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::GHLLLMOJHBN*, ::NDCLBAKBEIP*, ::PGKCICIKLMB*, ::OBJANKHLNGO*, ::MPHJECLHDKJ*, ::FNHHCDAKILF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCBC5180u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::GHLLLMOJHBN* a1, ::NDCLBAKBEIP* a2, ::PGKCICIKLMB* a3, ::OBJANKHLNGO* a4, ::MPHJECLHDKJ* a5, ::FNHHCDAKILF* a6, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDLFFEBFPAA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHLLLMOJHBN*, ::NDCLBAKBEIP*, ::PGKCICIKLMB*, ::OBJANKHLNGO*, ::MPHJECLHDKJ*, ::FNHHCDAKILF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDLFFEBFPAA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, ::POJNGHHJCNC*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCBC5810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* BPLPBPMEODA(::POJNGHHJCNC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDLFFEBFPAA_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, ::POJNGHHJCNC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDLFFEBFPAA_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA_2 = ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, ::ECJGCFIJJKD*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA_2 { static constexpr ::std::uintptr_t rva = 0xCBC6EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA_2; };
    ::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* BPLPBPMEODA_2(::ECJGCFIJJKD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDLFFEBFPAA_BPLPBPMEODA_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MechCraft::ViewModel::MechCraftProductUI3DViewModel* (*)(void*, ::ECJGCFIJJKD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDLFFEBFPAA_BPLPBPMEODA_OFFSET_2);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KAGFKKKENNB = ::Il2CppList<::FGNIPLCEDPE>* (*)(void*, ::HEKHCLACHJE*, ::HEKHCLACHJE*, const ::MethodInfo*);
    struct Hook_KAGFKKKENNB { static constexpr ::std::uintptr_t rva = 0xCBC5960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KAGFKKKENNB"; using Fn = Fn_KAGFKKKENNB; };
    ::Il2CppList<::FGNIPLCEDPE>* KAGFKKKENNB(::HEKHCLACHJE* a1, ::HEKHCLACHJE* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NDLFFEBFPAA_KAGFKKKENNB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::FGNIPLCEDPE>* (*)(void*, ::HEKHCLACHJE*, ::HEKHCLACHJE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NDLFFEBFPAA_KAGFKKKENNB_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NDLFFEBFPAA) == 0x48, "NDLFFEBFPAA size mismatch");
static_assert(offsetof(NDLFFEBFPAA, BCFJCDDJJLE) == 0x10, "NDLFFEBFPAA.BCFJCDDJJLE offset mismatch");
static_assert(offsetof(NDLFFEBFPAA, GJALMBBNNOF) == 0x18, "NDLFFEBFPAA.GJALMBBNNOF offset mismatch");
static_assert(offsetof(NDLFFEBFPAA, HPKAMOIPAKN) == 0x20, "NDLFFEBFPAA.HPKAMOIPAKN offset mismatch");
static_assert(offsetof(NDLFFEBFPAA, AFKPGPDBMKH) == 0x28, "NDLFFEBFPAA.AFKPGPDBMKH offset mismatch");
static_assert(offsetof(NDLFFEBFPAA, MHMMAHBDOHD) == 0x30, "NDLFFEBFPAA.MHMMAHBDOHD offset mismatch");
static_assert(offsetof(NDLFFEBFPAA, IDJNMDGBKKI) == 0x38, "NDLFFEBFPAA.IDJNMDGBKKI offset mismatch");
static_assert(offsetof(NDLFFEBFPAA, JIFFPCDGGID) == 0x40, "NDLFFEBFPAA.JIFFPCDGGID offset mismatch");
UNITYSDK_DIAG_POP
