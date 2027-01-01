#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLBGMDBKLED_BKNDAPGOMPB_CTOR_OFFSET UNITYSDK_OFFSET(0x116665D0)
#define DLBGMDBKLED_BKNDAPGOMPB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x11666620)

namespace offsets {
struct DLBGMDBKLED__BKNDAPGOMPB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86614u;
    static constexpr ::std::size_t kSize = 0x60u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BGDAMMFKLBN = 0x10u;
    static constexpr ::std::size_t kField_MLGCJCPCLJP = 0x18u;
    static constexpr ::std::size_t kField_GALLOPNHDBE = 0x20u;
    static constexpr ::std::size_t kField_HBOBFKPGMLJ = 0x28u;
    static constexpr ::std::size_t kField_IOACMMIAFAP = 0x30u;
    static constexpr ::std::size_t kField_BAEPNKHDDBP = 0x38u;
    static constexpr ::std::size_t kField_NNJKCFIINAG = 0x40u;
    static constexpr ::std::size_t kField_MCKMIJDCAGC = 0x48u;
    static constexpr ::std::size_t kField_LHKJODAIEAJ = 0x50u;
    static constexpr ::std::size_t kField_CGJOEPOODGM = 0x58u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x116665D0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x11666620u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLBGMDBKLED__BKNDAPGOMPB_TypeDefinitionIndex = 86614u;
#pragma pack(push, 1)
class DLBGMDBKLED__BKNDAPGOMPB : public ::Il2CppObject {
public:
    ::IEIOKEPJMKE* BGDAMMFKLBN; // 0x10
    ::EKIHFKNNGNF* MLGCJCPCLJP; // 0x18
    ::ELBHNNFELPJ* GALLOPNHDBE; // 0x20
    ::DPAKHNECBIC* HBOBFKPGMLJ; // 0x28
    ::AAKKAIPJMMM* IOACMMIAFAP; // 0x30
    ::ELIFPGFHLNL* BAEPNKHDDBP; // 0x38
    ::OCAAPFEHBBI* NNJKCFIINAG; // 0x40
    ::ABOFEACHGAL* MCKMIJDCAGC; // 0x48
    ::JBGDHKMFBLI* LHKJODAIEAJ; // 0x50
    ::KAAOPJNCAOJ* CGJOEPOODGM; // 0x58
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::ABOFEACHGAL*, ::AAKKAIPJMMM*, ::DPAKHNECBIC*, ::OCAAPFEHBBI*, ::JBGDHKMFBLI*, ::KAAOPJNCAOJ*, ::ELIFPGFHLNL*, ::IEIOKEPJMKE*, ::ELBHNNFELPJ*, ::EKIHFKNNGNF*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x116665D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::ABOFEACHGAL* a1, ::AAKKAIPJMMM* a2, ::DPAKHNECBIC* a3, ::OCAAPFEHBBI* a4, ::JBGDHKMFBLI* a5, ::KAAOPJNCAOJ* a6, ::ELIFPGFHLNL* a7, ::IEIOKEPJMKE* a8, ::ELBHNNFELPJ* a9, ::EKIHFKNNGNF* a10, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBGMDBKLED_BKNDAPGOMPB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ABOFEACHGAL*, ::AAKKAIPJMMM*, ::DPAKHNECBIC*, ::OCAAPFEHBBI*, ::JBGDHKMFBLI*, ::KAAOPJNCAOJ*, ::ELIFPGFHLNL*, ::IEIOKEPJMKE*, ::ELBHNNFELPJ*, ::EKIHFKNNGNF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBGMDBKLED_BKNDAPGOMPB_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::JAOMMOIAIIB* (*)(void*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x11666620u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JAOMMOIAIIB* BPLPBPMEODA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLBGMDBKLED_BKNDAPGOMPB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JAOMMOIAIIB* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLBGMDBKLED_BKNDAPGOMPB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLBGMDBKLED__BKNDAPGOMPB) == 0x60, "DLBGMDBKLED__BKNDAPGOMPB size mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, BGDAMMFKLBN) == 0x10, "DLBGMDBKLED__BKNDAPGOMPB.BGDAMMFKLBN offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, MLGCJCPCLJP) == 0x18, "DLBGMDBKLED__BKNDAPGOMPB.MLGCJCPCLJP offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, GALLOPNHDBE) == 0x20, "DLBGMDBKLED__BKNDAPGOMPB.GALLOPNHDBE offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, HBOBFKPGMLJ) == 0x28, "DLBGMDBKLED__BKNDAPGOMPB.HBOBFKPGMLJ offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, IOACMMIAFAP) == 0x30, "DLBGMDBKLED__BKNDAPGOMPB.IOACMMIAFAP offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, BAEPNKHDDBP) == 0x38, "DLBGMDBKLED__BKNDAPGOMPB.BAEPNKHDDBP offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, NNJKCFIINAG) == 0x40, "DLBGMDBKLED__BKNDAPGOMPB.NNJKCFIINAG offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, MCKMIJDCAGC) == 0x48, "DLBGMDBKLED__BKNDAPGOMPB.MCKMIJDCAGC offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, LHKJODAIEAJ) == 0x50, "DLBGMDBKLED__BKNDAPGOMPB.LHKJODAIEAJ offset mismatch");
static_assert(offsetof(DLBGMDBKLED__BKNDAPGOMPB, CGJOEPOODGM) == 0x58, "DLBGMDBKLED__BKNDAPGOMPB.CGJOEPOODGM offset mismatch");
UNITYSDK_DIAG_POP
