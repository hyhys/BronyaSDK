#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HBEPCOALDAF_CTOR_OFFSET UNITYSDK_OFFSET(0x17650330)
#define HBEPCOALDAF_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17650450)

namespace offsets {
struct HBEPCOALDAF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88162u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x10u;
    static constexpr ::std::size_t kField_DACAPMBKOGJ = 0x18u;
    static constexpr ::std::size_t kField_KFCKMCPGPPJ = 0x20u;
    static constexpr ::std::size_t kField_KHJCOOHAEKD = 0x28u;
    static constexpr ::std::size_t kField_KPIGILNLDGJ = 0x30u;
    static constexpr ::std::size_t kField_BKKLDDENBLI = 0x38u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x40u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x48u;
    static constexpr ::std::size_t kField_AMKOLNMPJFA = 0x50u;
    static constexpr ::std::size_t kField_MLGFMAEPDFN = 0x58u;
    static constexpr ::std::size_t kField_JEMDKAKJIEP = 0x60u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17650330u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17650450u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HBEPCOALDAF_TypeDefinitionIndex = 88162u;
#pragma pack(push, 1)
class HBEPCOALDAF : public ::Il2CppObject {
public:
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
    ::IJCPBHJMPCH* DACAPMBKOGJ; // 0x18
    ::FNDGJNFCMKO* KFCKMCPGPPJ; // 0x20
    ::CANALFHOGBC* KHJCOOHAEKD; // 0x28
    ::GEJIHMNHCBA* KPIGILNLDGJ; // 0x30
    ::KOEGEMBOPCN* BKKLDDENBLI; // 0x38
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x40
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x48
    ::LCGCPCJANGK* AMKOLNMPJFA; // 0x50
    ::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x58
    ::KMDKLOLNBML* JEMDKAKJIEP; // 0x60
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::FNDGJNFCMKO*, ::GEJIHMNHCBA*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::CANALFHOGBC*, ::IJCPBHJMPCH*, ::KOEGEMBOPCN*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17650330u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::FNDGJNFCMKO* a3, ::GEJIHMNHCBA* a4, ::MMGLGIEPBCJ* a5, ::KMDKLOLNBML* a6, ::BICOIIAPJKC* a7, ::AAKKAIPJMMM* a8, ::CANALFHOGBC* a9, ::IJCPBHJMPCH* a10, ::KOEGEMBOPCN* a11, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEPCOALDAF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::FNDGJNFCMKO*, ::GEJIHMNHCBA*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::CANALFHOGBC*, ::IJCPBHJMPCH*, ::KOEGEMBOPCN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEPCOALDAF_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::MAGNEDEDCDO* (*)(void*, ::MCIIACPKFGB*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17650450u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::MAGNEDEDCDO* BPLPBPMEODA(::MCIIACPKFGB* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HBEPCOALDAF_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MAGNEDEDCDO* (*)(void*, ::MCIIACPKFGB*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HBEPCOALDAF_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::MAGNEDEDCDO* CallVirtual_BPLPBPMEODA(::MCIIACPKFGB* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::MAGNEDEDCDO*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HBEPCOALDAF) == 0x68, "HBEPCOALDAF size mismatch");
static_assert(offsetof(HBEPCOALDAF, MPFFGNPIDOA) == 0x10, "HBEPCOALDAF.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(HBEPCOALDAF, DACAPMBKOGJ) == 0x18, "HBEPCOALDAF.DACAPMBKOGJ offset mismatch");
static_assert(offsetof(HBEPCOALDAF, KFCKMCPGPPJ) == 0x20, "HBEPCOALDAF.KFCKMCPGPPJ offset mismatch");
static_assert(offsetof(HBEPCOALDAF, KHJCOOHAEKD) == 0x28, "HBEPCOALDAF.KHJCOOHAEKD offset mismatch");
static_assert(offsetof(HBEPCOALDAF, KPIGILNLDGJ) == 0x30, "HBEPCOALDAF.KPIGILNLDGJ offset mismatch");
static_assert(offsetof(HBEPCOALDAF, BKKLDDENBLI) == 0x38, "HBEPCOALDAF.BKKLDDENBLI offset mismatch");
static_assert(offsetof(HBEPCOALDAF, NFBAGCBPONC) == 0x40, "HBEPCOALDAF.NFBAGCBPONC offset mismatch");
static_assert(offsetof(HBEPCOALDAF, IOACMMIAFAP) == 0x48, "HBEPCOALDAF.IOACMMIAFAP offset mismatch");
static_assert(offsetof(HBEPCOALDAF, AMKOLNMPJFA) == 0x50, "HBEPCOALDAF.AMKOLNMPJFA offset mismatch");
static_assert(offsetof(HBEPCOALDAF, MLGFMAEPDFN) == 0x58, "HBEPCOALDAF.MLGFMAEPDFN offset mismatch");
static_assert(offsetof(HBEPCOALDAF, JEMDKAKJIEP) == 0x60, "HBEPCOALDAF.JEMDKAKJIEP offset mismatch");
UNITYSDK_DIAG_POP
