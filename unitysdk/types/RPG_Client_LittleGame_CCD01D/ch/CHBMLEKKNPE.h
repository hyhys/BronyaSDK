#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CHBMLEKKNPE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EA38920)

namespace offsets {
struct CHBMLEKKNPE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44057u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LACMCPEAJDC = 0x10u;
    static constexpr ::std::size_t kField_ACAEEHGEILL = 0x18u;
    static constexpr ::std::size_t kField_MCFLHEANAGO = 0x20u;
    static constexpr ::std::size_t kField_GLLLCOLGLIN = 0x28u;
    static constexpr ::std::size_t kField_CEDMCKIKCBD = 0x2Cu;
    static constexpr ::std::size_t kField_HCGJDLPGPIN = 0x30u;
    static constexpr ::std::size_t kField_NPMDMPAGDMO = 0x34u;
    static constexpr ::std::size_t kField_GMHMLLIEHIF = 0x38u;
    static constexpr ::std::size_t kField_MLOAIPFBAML = 0x3Cu;
    static constexpr ::std::size_t kField_ONFEMIIEBAP = 0x40u;
    static constexpr ::std::size_t kField_HGEMHLPFCHM = 0x44u;
    static constexpr ::std::size_t kField_GEKBHCFMOMD = 0x48u;
    static constexpr ::std::size_t kField_FJPDAGJJJLC = 0x4Cu;
    static constexpr ::std::size_t kField_MLGIPCLPFGG = 0x50u;
    static constexpr ::std::size_t kField_OEFAHHABBGM = 0x54u;
    static constexpr ::std::size_t kField_LBMEKJOMBBC = 0x58u;
    static constexpr ::std::size_t kField_MKJFANJHICG = 0x5Cu;
    static constexpr ::std::size_t kField_BFODPCOIAJO = 0x60u;
    static constexpr ::std::size_t kField_NLFNCGFOBGN = 0x64u;
    static constexpr ::std::size_t kField_BFINABLMOAM = 0x68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EA38920u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CHBMLEKKNPE_TypeDefinitionIndex = 44057u;
#pragma pack(push, 1)
class CHBMLEKKNPE : public ::Il2CppObject {
public:
    ::System::String* LACMCPEAJDC; // 0x10
    ::System::String* ACAEEHGEILL; // 0x18
    ::System::String* MCFLHEANAGO; // 0x20
    ::System::Single GLLLCOLGLIN; // 0x28
    ::System::Single CEDMCKIKCBD; // 0x2C
    ::System::Single HCGJDLPGPIN; // 0x30
    ::System::Single NPMDMPAGDMO; // 0x34
    ::System::Single GMHMLLIEHIF; // 0x38
    ::System::Single MLOAIPFBAML; // 0x3C
    ::System::Single ONFEMIIEBAP; // 0x40
    ::System::Single HGEMHLPFCHM; // 0x44
    ::System::Single GEKBHCFMOMD; // 0x48
    ::System::Single FJPDAGJJJLC; // 0x4C
    ::System::Single MLGIPCLPFGG; // 0x50
    ::System::Single OEFAHHABBGM; // 0x54
    ::System::Single LBMEKJOMBBC; // 0x58
    ::System::Single MKJFANJHICG; // 0x5C
    ::System::Single BFODPCOIAJO; // 0x60
    ::System::Single NLFNCGFOBGN; // 0x64
    ::System::UInt32 BFINABLMOAM; // 0x68
    ::std::uint8_t _tail_pad_0x6C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EA38920u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CHBMLEKKNPE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CHBMLEKKNPE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CHBMLEKKNPE) == 0x70, "CHBMLEKKNPE size mismatch");
static_assert(offsetof(CHBMLEKKNPE, LACMCPEAJDC) == 0x10, "CHBMLEKKNPE.LACMCPEAJDC offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, ACAEEHGEILL) == 0x18, "CHBMLEKKNPE.ACAEEHGEILL offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, MCFLHEANAGO) == 0x20, "CHBMLEKKNPE.MCFLHEANAGO offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, GLLLCOLGLIN) == 0x28, "CHBMLEKKNPE.GLLLCOLGLIN offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, CEDMCKIKCBD) == 0x2C, "CHBMLEKKNPE.CEDMCKIKCBD offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, HCGJDLPGPIN) == 0x30, "CHBMLEKKNPE.HCGJDLPGPIN offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, NPMDMPAGDMO) == 0x34, "CHBMLEKKNPE.NPMDMPAGDMO offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, GMHMLLIEHIF) == 0x38, "CHBMLEKKNPE.GMHMLLIEHIF offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, MLOAIPFBAML) == 0x3C, "CHBMLEKKNPE.MLOAIPFBAML offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, ONFEMIIEBAP) == 0x40, "CHBMLEKKNPE.ONFEMIIEBAP offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, HGEMHLPFCHM) == 0x44, "CHBMLEKKNPE.HGEMHLPFCHM offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, GEKBHCFMOMD) == 0x48, "CHBMLEKKNPE.GEKBHCFMOMD offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, FJPDAGJJJLC) == 0x4C, "CHBMLEKKNPE.FJPDAGJJJLC offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, MLGIPCLPFGG) == 0x50, "CHBMLEKKNPE.MLGIPCLPFGG offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, OEFAHHABBGM) == 0x54, "CHBMLEKKNPE.OEFAHHABBGM offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, LBMEKJOMBBC) == 0x58, "CHBMLEKKNPE.LBMEKJOMBBC offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, MKJFANJHICG) == 0x5C, "CHBMLEKKNPE.MKJFANJHICG offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, BFODPCOIAJO) == 0x60, "CHBMLEKKNPE.BFODPCOIAJO offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, NLFNCGFOBGN) == 0x64, "CHBMLEKKNPE.NLFNCGFOBGN offset mismatch");
static_assert(offsetof(CHBMLEKKNPE, BFINABLMOAM) == 0x68, "CHBMLEKKNPE.BFINABLMOAM offset mismatch");
UNITYSDK_DIAG_POP
