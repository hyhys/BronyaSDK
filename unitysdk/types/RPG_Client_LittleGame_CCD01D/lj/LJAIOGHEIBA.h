#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ei/EImpactForbidReason.h"

#define LJAIOGHEIBA_CTOR_OFFSET UNITYSDK_OFFSET(0x1E90BBB0)

namespace offsets {
struct LJAIOGHEIBA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44552u;
    static constexpr ::std::size_t kSize = 0x68u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAILLLKAPBG = 0x10u;
    static constexpr ::std::size_t kField_KEHMPHPNKOJ = 0x18u;
    static constexpr ::std::size_t kField_AHDJBLLKJHH = 0x20u;
    static constexpr ::std::size_t kField_KPFEKBDCGPB = 0x24u;
    static constexpr ::std::size_t kField_JJGOEDKMFPH = 0x28u;
    static constexpr ::std::size_t kField_OMCCJFEOHNM = 0x2Cu;
    static constexpr ::std::size_t kField_FPNAIENFKPC = 0x30u;
    static constexpr ::std::size_t kField_OPCFBHBHDKP = 0x34u;
    static constexpr ::std::size_t kField_GGBKKCNLAJC = 0x38u;
    static constexpr ::std::size_t kField_KOBBEOHKHMP = 0x3Cu;
    static constexpr ::std::size_t kField_OCCJEJNJPBJ = 0x3Du;
    static constexpr ::std::size_t kField_HIPOBLKBCNJ = 0x3Eu;
    static constexpr ::std::size_t kField_DLABOOMFBOG = 0x40u;
    static constexpr ::std::size_t kField_DCCLODLELLG = 0x44u;
    static constexpr ::std::size_t kField_JOBIDGDKIFA = 0x48u;
    static constexpr ::std::size_t kField_HGGCKKKJGEA = 0x4Cu;
    static constexpr ::std::size_t kField_FMFLEFJALHG = 0x50u;
    static constexpr ::std::size_t kField_HHCHHADNNLL = 0x54u;
    static constexpr ::std::size_t kField_AJLMPDEEALF = 0x58u;
    static constexpr ::std::size_t kField_FFMCDLHHJOJ = 0x5Cu;
    static constexpr ::std::size_t kField_ICBEAHNHEPE = 0x60u;
    static constexpr ::std::size_t kField_ICGGAKJGMKP = 0x64u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E90BBB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LJAIOGHEIBA_TypeDefinitionIndex = 44552u;
#pragma pack(push, 1)
class LJAIOGHEIBA : public ::Il2CppObject {
public:
    ::Il2CppList<::GOCDHLDEGEJ*>* GAILLLKAPBG; // 0x10
    ::Il2CppList<::ILLGBAOOJNL*>* KEHMPHPNKOJ; // 0x18
    ::System::Single AHDJBLLKJHH; // 0x20
    ::System::Single KPFEKBDCGPB; // 0x24
    ::System::Single JJGOEDKMFPH; // 0x28
    ::System::Single OMCCJFEOHNM; // 0x2C
    ::System::Int32 FPNAIENFKPC; // 0x30
    ::System::Single OPCFBHBHDKP; // 0x34
    ::System::Single GGBKKCNLAJC; // 0x38
    ::System::Boolean KOBBEOHKHMP; // 0x3C
    ::System::Boolean OCCJEJNJPBJ; // 0x3D
    ::System::Boolean HIPOBLKBCNJ; // 0x3E
    ::std::uint8_t _pad_0x3F[0x1];
    ::System::Single DLABOOMFBOG; // 0x40
    ::System::Int32 DCCLODLELLG; // 0x44
    ::System::Single JOBIDGDKIFA; // 0x48
    ::RPG::Client::LittleGame::RoadRash::EImpactForbidReason HGGCKKKJGEA; // 0x4C
    ::System::Single FMFLEFJALHG; // 0x50
    ::System::Single HHCHHADNNLL; // 0x54
    ::System::Single AJLMPDEEALF; // 0x58
    ::System::Single FFMCDLHHJOJ; // 0x5C
    ::System::Single ICBEAHNHEPE; // 0x60
    ::System::Single ICGGAKJGMKP; // 0x64
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E90BBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LJAIOGHEIBA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LJAIOGHEIBA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LJAIOGHEIBA) == 0x68, "LJAIOGHEIBA size mismatch");
static_assert(offsetof(LJAIOGHEIBA, GAILLLKAPBG) == 0x10, "LJAIOGHEIBA.GAILLLKAPBG offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, KEHMPHPNKOJ) == 0x18, "LJAIOGHEIBA.KEHMPHPNKOJ offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, AHDJBLLKJHH) == 0x20, "LJAIOGHEIBA.AHDJBLLKJHH offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, KPFEKBDCGPB) == 0x24, "LJAIOGHEIBA.KPFEKBDCGPB offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, JJGOEDKMFPH) == 0x28, "LJAIOGHEIBA.JJGOEDKMFPH offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, OMCCJFEOHNM) == 0x2C, "LJAIOGHEIBA.OMCCJFEOHNM offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, FPNAIENFKPC) == 0x30, "LJAIOGHEIBA.FPNAIENFKPC offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, OPCFBHBHDKP) == 0x34, "LJAIOGHEIBA.OPCFBHBHDKP offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, GGBKKCNLAJC) == 0x38, "LJAIOGHEIBA.GGBKKCNLAJC offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, KOBBEOHKHMP) == 0x3C, "LJAIOGHEIBA.KOBBEOHKHMP offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, OCCJEJNJPBJ) == 0x3D, "LJAIOGHEIBA.OCCJEJNJPBJ offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, HIPOBLKBCNJ) == 0x3E, "LJAIOGHEIBA.HIPOBLKBCNJ offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, DLABOOMFBOG) == 0x40, "LJAIOGHEIBA.DLABOOMFBOG offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, DCCLODLELLG) == 0x44, "LJAIOGHEIBA.DCCLODLELLG offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, JOBIDGDKIFA) == 0x48, "LJAIOGHEIBA.JOBIDGDKIFA offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, HGGCKKKJGEA) == 0x4C, "LJAIOGHEIBA.HGGCKKKJGEA offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, FMFLEFJALHG) == 0x50, "LJAIOGHEIBA.FMFLEFJALHG offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, HHCHHADNNLL) == 0x54, "LJAIOGHEIBA.HHCHHADNNLL offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, AJLMPDEEALF) == 0x58, "LJAIOGHEIBA.AJLMPDEEALF offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, FFMCDLHHJOJ) == 0x5C, "LJAIOGHEIBA.FFMCDLHHJOJ offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, ICBEAHNHEPE) == 0x60, "LJAIOGHEIBA.ICBEAHNHEPE offset mismatch");
static_assert(offsetof(LJAIOGHEIBA, ICGGAKJGMKP) == 0x64, "LJAIOGHEIBA.ICGGAKJGMKP offset mismatch");
UNITYSDK_DIAG_POP
