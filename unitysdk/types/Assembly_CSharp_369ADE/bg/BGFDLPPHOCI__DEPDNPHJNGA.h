#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/em/EMatchAIState.h"

#define BGFDLPPHOCI_DEPDNPHJNGA_CTOR_OFFSET UNITYSDK_OFFSET(0xC21CF10)

namespace offsets {
struct BGFDLPPHOCI__DEPDNPHJNGA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 79476u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OOAKNFPEFFM = 0x10u;
    static constexpr ::std::size_t kField_LNGMMHPDPOJ = 0x18u;
    static constexpr ::std::size_t kField_GAMDLIEBAFH = 0x1Cu;
    static constexpr ::std::size_t kField_ENDDBFOBECF = 0x20u;
    static constexpr ::std::size_t kField_LBPIGGIHDFP = 0x24u;
    static constexpr ::std::size_t kField_EJGGNMCPPCE = 0x28u;
    static constexpr ::std::size_t kField_FGCGPLJIOPN = 0x2Cu;
    static constexpr ::std::size_t kField_LGHELEMDFOH = 0x30u;
    static constexpr ::std::size_t kField_IFGDGFMGPPL = 0x34u;
    static constexpr ::std::size_t kField_PJGNOECFPMF = 0x38u;
    static constexpr ::std::size_t kField_LECFECKAEHP = 0x3Cu;
    static constexpr ::std::size_t kField_ICGACGKHFEO = 0x40u;
    static constexpr ::std::size_t kField_NNMKHMGAABB = 0x44u;
    static constexpr ::std::size_t kField_BAOEPKEFJAD = 0x48u;
    static constexpr ::std::size_t kField_BINMGCNKCBM = 0x4Cu;
    static constexpr ::std::size_t kField_POPNEGLJCFC = 0x50u;
    static constexpr ::std::size_t kField_DDBCOKEGBHG = 0x54u;
    static constexpr ::std::size_t kField_CEJCJCKEJPK = 0x58u;
    static constexpr ::std::size_t kField_EOKJGIJJDNO = 0x5Cu;
    static constexpr ::std::size_t kField_KJFPBDLFPNP = 0x60u;
    static constexpr ::std::size_t kField_MLOIGCBOAKK = 0x64u;
    static constexpr ::std::size_t kField_EONJIJDIDGO = 0x68u;
    static constexpr ::std::size_t kField_FPGGDFFMCCC = 0x6Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC21CF10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGFDLPPHOCI__DEPDNPHJNGA_TypeDefinitionIndex = 79476u;
#pragma pack(push, 1)
class BGFDLPPHOCI__DEPDNPHJNGA : public ::Il2CppObject {
public:
    ::Il2CppObject* OOAKNFPEFFM; // 0x10
    ::RPG::GameCore::EMatchAIState LNGMMHPDPOJ; // 0x18
    ::System::Single GAMDLIEBAFH; // 0x1C
    ::System::Int32 ENDDBFOBECF; // 0x20
    ::System::Int32 LBPIGGIHDFP; // 0x24
    ::System::Single EJGGNMCPPCE; // 0x28
    ::System::Int32 FGCGPLJIOPN; // 0x2C
    ::System::Int32 LGHELEMDFOH; // 0x30
    ::System::Int32 IFGDGFMGPPL; // 0x34
    ::System::Single PJGNOECFPMF; // 0x38
    ::System::Single LECFECKAEHP; // 0x3C
    ::System::UInt32 ICGACGKHFEO; // 0x40
    ::System::Single NNMKHMGAABB; // 0x44
    ::System::Int32 BAOEPKEFJAD; // 0x48
    ::System::Single BINMGCNKCBM; // 0x4C
    ::System::Single POPNEGLJCFC; // 0x50
    ::System::Int32 DDBCOKEGBHG; // 0x54
    ::System::Int32 CEJCJCKEJPK; // 0x58
    ::System::Single EOKJGIJJDNO; // 0x5C
    ::System::Single KJFPBDLFPNP; // 0x60
    ::System::Single MLOIGCBOAKK; // 0x64
    ::System::Single EONJIJDIDGO; // 0x68
    ::System::Single FPGGDFFMCCC; // 0x6C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC21CF10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGFDLPPHOCI_DEPDNPHJNGA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGFDLPPHOCI_DEPDNPHJNGA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGFDLPPHOCI__DEPDNPHJNGA) == 0x70, "BGFDLPPHOCI__DEPDNPHJNGA size mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, OOAKNFPEFFM) == 0x10, "BGFDLPPHOCI__DEPDNPHJNGA.OOAKNFPEFFM offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, LNGMMHPDPOJ) == 0x18, "BGFDLPPHOCI__DEPDNPHJNGA.LNGMMHPDPOJ offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, GAMDLIEBAFH) == 0x1C, "BGFDLPPHOCI__DEPDNPHJNGA.GAMDLIEBAFH offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, ENDDBFOBECF) == 0x20, "BGFDLPPHOCI__DEPDNPHJNGA.ENDDBFOBECF offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, LBPIGGIHDFP) == 0x24, "BGFDLPPHOCI__DEPDNPHJNGA.LBPIGGIHDFP offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, EJGGNMCPPCE) == 0x28, "BGFDLPPHOCI__DEPDNPHJNGA.EJGGNMCPPCE offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, FGCGPLJIOPN) == 0x2C, "BGFDLPPHOCI__DEPDNPHJNGA.FGCGPLJIOPN offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, LGHELEMDFOH) == 0x30, "BGFDLPPHOCI__DEPDNPHJNGA.LGHELEMDFOH offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, IFGDGFMGPPL) == 0x34, "BGFDLPPHOCI__DEPDNPHJNGA.IFGDGFMGPPL offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, PJGNOECFPMF) == 0x38, "BGFDLPPHOCI__DEPDNPHJNGA.PJGNOECFPMF offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, LECFECKAEHP) == 0x3C, "BGFDLPPHOCI__DEPDNPHJNGA.LECFECKAEHP offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, ICGACGKHFEO) == 0x40, "BGFDLPPHOCI__DEPDNPHJNGA.ICGACGKHFEO offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, NNMKHMGAABB) == 0x44, "BGFDLPPHOCI__DEPDNPHJNGA.NNMKHMGAABB offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, BAOEPKEFJAD) == 0x48, "BGFDLPPHOCI__DEPDNPHJNGA.BAOEPKEFJAD offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, BINMGCNKCBM) == 0x4C, "BGFDLPPHOCI__DEPDNPHJNGA.BINMGCNKCBM offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, POPNEGLJCFC) == 0x50, "BGFDLPPHOCI__DEPDNPHJNGA.POPNEGLJCFC offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, DDBCOKEGBHG) == 0x54, "BGFDLPPHOCI__DEPDNPHJNGA.DDBCOKEGBHG offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, CEJCJCKEJPK) == 0x58, "BGFDLPPHOCI__DEPDNPHJNGA.CEJCJCKEJPK offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, EOKJGIJJDNO) == 0x5C, "BGFDLPPHOCI__DEPDNPHJNGA.EOKJGIJJDNO offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, KJFPBDLFPNP) == 0x60, "BGFDLPPHOCI__DEPDNPHJNGA.KJFPBDLFPNP offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, MLOIGCBOAKK) == 0x64, "BGFDLPPHOCI__DEPDNPHJNGA.MLOIGCBOAKK offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, EONJIJDIDGO) == 0x68, "BGFDLPPHOCI__DEPDNPHJNGA.EONJIJDIDGO offset mismatch");
static_assert(offsetof(BGFDLPPHOCI__DEPDNPHJNGA, FPGGDFFMCCC) == 0x6C, "BGFDLPPHOCI__DEPDNPHJNGA.FPGGDFFMCCC offset mismatch");
UNITYSDK_DIAG_POP
