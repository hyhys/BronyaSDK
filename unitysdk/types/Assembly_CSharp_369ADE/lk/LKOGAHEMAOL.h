#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LKOGAHEMAOL_CTOR_OFFSET UNITYSDK_OFFSET(0xC75E960)
#define LKOGAHEMAOL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC75EA40)

namespace offsets {
struct LKOGAHEMAOL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 88164u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMKOLNMPJFA = 0x10u;
    static constexpr ::std::size_t kField_AOGJBGFDELA = 0x18u;
    static constexpr ::std::size_t kField_DACAPMBKOGJ = 0x20u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x28u;
    static constexpr ::std::size_t kField_KHJCOOHAEKD = 0x30u;
    static constexpr ::std::size_t kField_MPFFGNPIDOA = 0x38u;
    static constexpr ::std::size_t kField_NFBAGCBPONC = 0x40u;
    static constexpr ::std::size_t kField_JEMDKAKJIEP = 0x48u;
    static constexpr ::std::size_t kField_MLGFMAEPDFN = 0x50u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC75E960u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xC75EA40u;
    static constexpr int kSlot_BPLPBPMEODA = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LKOGAHEMAOL_TypeDefinitionIndex = 88164u;
#pragma pack(push, 1)
class LKOGAHEMAOL : public ::Il2CppObject {
public:
    ::LCGCPCJANGK* AMKOLNMPJFA; // 0x10
    ::PEBMJNNKIBC* AOGJBGFDELA; // 0x18
    ::IJCPBHJMPCH* DACAPMBKOGJ; // 0x20
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x28
    ::CANALFHOGBC* KHJCOOHAEKD; // 0x30
    ::BICOIIAPJKC* MPFFGNPIDOA; // 0x38
    ::AMKNOKFMPKG* NFBAGCBPONC; // 0x40
    ::KMDKLOLNBML* JEMDKAKJIEP; // 0x48
    ::MMGLGIEPBCJ* MLGFMAEPDFN; // 0x50
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::PEBMJNNKIBC*, ::CANALFHOGBC*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::IJCPBHJMPCH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC75E960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::LCGCPCJANGK* a1, ::AMKNOKFMPKG* a2, ::BICOIIAPJKC* a3, ::AAKKAIPJMMM* a4, ::PEBMJNNKIBC* a5, ::CANALFHOGBC* a6, ::MMGLGIEPBCJ* a7, ::KMDKLOLNBML* a8, ::IJCPBHJMPCH* a9, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOGAHEMAOL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::LCGCPCJANGK*, ::AMKNOKFMPKG*, ::BICOIIAPJKC*, ::AAKKAIPJMMM*, ::PEBMJNNKIBC*, ::CANALFHOGBC*, ::MMGLGIEPBCJ*, ::KMDKLOLNBML*, ::IJCPBHJMPCH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOGAHEMAOL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::IIDIKGHIBCN* (*)(void*, ::JOJCLIODIFL*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xC75EA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::IIDIKGHIBCN* BPLPBPMEODA(::JOJCLIODIFL* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LKOGAHEMAOL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IIDIKGHIBCN* (*)(void*, ::JOJCLIODIFL*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LKOGAHEMAOL_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::IIDIKGHIBCN* CallVirtual_BPLPBPMEODA(::JOJCLIODIFL* a1, ::Il2CppObject* a2) {
        return ::unitysdk::invoke_virtual<::IIDIKGHIBCN*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LKOGAHEMAOL) == 0x58, "LKOGAHEMAOL size mismatch");
static_assert(offsetof(LKOGAHEMAOL, AMKOLNMPJFA) == 0x10, "LKOGAHEMAOL.AMKOLNMPJFA offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, AOGJBGFDELA) == 0x18, "LKOGAHEMAOL.AOGJBGFDELA offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, DACAPMBKOGJ) == 0x20, "LKOGAHEMAOL.DACAPMBKOGJ offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, IOACMMIAFAP) == 0x28, "LKOGAHEMAOL.IOACMMIAFAP offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, KHJCOOHAEKD) == 0x30, "LKOGAHEMAOL.KHJCOOHAEKD offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, MPFFGNPIDOA) == 0x38, "LKOGAHEMAOL.MPFFGNPIDOA offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, NFBAGCBPONC) == 0x40, "LKOGAHEMAOL.NFBAGCBPONC offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, JEMDKAKJIEP) == 0x48, "LKOGAHEMAOL.JEMDKAKJIEP offset mismatch");
static_assert(offsetof(LKOGAHEMAOL, MLGFMAEPDFN) == 0x50, "LKOGAHEMAOL.MLGFMAEPDFN offset mismatch");
UNITYSDK_DIAG_POP
