#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PFBILMDGFHE_CTOR_OFFSET UNITYSDK_OFFSET(0xD3397E0)

namespace offsets {
struct PFBILMDGFHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77263u;
    static constexpr ::std::size_t kSize = 0x70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MACHCHJDBBH = 0x10u;
    static constexpr ::std::size_t kField_PPKHNNBEOEL = 0x18u;
    static constexpr ::std::size_t kField_OENAMINOLLF = 0x20u;
    static constexpr ::std::size_t kField_CDMFNHJGGKF = 0x28u;
    static constexpr ::std::size_t kField_ANMKMDHFDAG = 0x30u;
    static constexpr ::std::size_t kField_INKGKILNLFB = 0x38u;
    static constexpr ::std::size_t kField_FOANGAFDLDJ = 0x3Cu;
    static constexpr ::std::size_t kField_PDJLNAILECG = 0x40u;
    static constexpr ::std::size_t kField_CNDABONKHMH = 0x44u;
    static constexpr ::std::size_t kField_HDOJAFAAIKM = 0x48u;
    static constexpr ::std::size_t kField_PHHJGMPBAKK = 0x4Cu;
    static constexpr ::std::size_t kField_OCKOLFPPGDF = 0x50u;
    static constexpr ::std::size_t kField_JMPMDGJLIPF = 0x54u;
    static constexpr ::std::size_t kField_GMDBHJKEAEI = 0x58u;
    static constexpr ::std::size_t kField_PEGKLICCBKF = 0x5Cu;
    static constexpr ::std::size_t kField_PDKOHKKMKLF = 0x60u;
    static constexpr ::std::size_t kField_IOBJFEJFLJP = 0x64u;
    static constexpr ::std::size_t kField_JCHKEBPNHDG = 0x68u;
    static constexpr ::std::size_t kField_NAADMOMMNAL = 0x6Cu;
    static constexpr ::std::size_t kField_MLMKJGOIONL = 0x6Du;
    static constexpr ::std::size_t kField_EKHICICMCBI = 0x6Eu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3397E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PFBILMDGFHE_TypeDefinitionIndex = 77263u;
#pragma pack(push, 1)
class PFBILMDGFHE : public ::Il2CppObject {
public:
    ::System::String* MACHCHJDBBH; // 0x10
    ::RPG::GameCore::MeshBound* PPKHNNBEOEL; // 0x18
    ::System::String* OENAMINOLLF; // 0x20
    ::System::String* CDMFNHJGGKF; // 0x28
    ::System::String* ANMKMDHFDAG; // 0x30
    ::System::Int32 INKGKILNLFB; // 0x38
    ::System::Single FOANGAFDLDJ; // 0x3C
    ::System::Single PDJLNAILECG; // 0x40
    ::System::Single CNDABONKHMH; // 0x44
    ::System::Single HDOJAFAAIKM; // 0x48
    ::System::Single PHHJGMPBAKK; // 0x4C
    ::System::Single OCKOLFPPGDF; // 0x50
    ::System::Single JMPMDGJLIPF; // 0x54
    ::System::Int32 GMDBHJKEAEI; // 0x58
    ::System::Single PEGKLICCBKF; // 0x5C
    ::System::Single PDKOHKKMKLF; // 0x60
    ::System::Int32 IOBJFEJFLJP; // 0x64
    ::System::Single JCHKEBPNHDG; // 0x68
    ::System::Boolean NAADMOMMNAL; // 0x6C
    ::System::Boolean MLMKJGOIONL; // 0x6D
    ::System::Boolean EKHICICMCBI; // 0x6E
    ::std::uint8_t _tail_pad_0x6F[0x1];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3397E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PFBILMDGFHE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PFBILMDGFHE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PFBILMDGFHE) == 0x70, "PFBILMDGFHE size mismatch");
static_assert(offsetof(PFBILMDGFHE, MACHCHJDBBH) == 0x10, "PFBILMDGFHE.MACHCHJDBBH offset mismatch");
static_assert(offsetof(PFBILMDGFHE, PPKHNNBEOEL) == 0x18, "PFBILMDGFHE.PPKHNNBEOEL offset mismatch");
static_assert(offsetof(PFBILMDGFHE, OENAMINOLLF) == 0x20, "PFBILMDGFHE.OENAMINOLLF offset mismatch");
static_assert(offsetof(PFBILMDGFHE, CDMFNHJGGKF) == 0x28, "PFBILMDGFHE.CDMFNHJGGKF offset mismatch");
static_assert(offsetof(PFBILMDGFHE, ANMKMDHFDAG) == 0x30, "PFBILMDGFHE.ANMKMDHFDAG offset mismatch");
static_assert(offsetof(PFBILMDGFHE, INKGKILNLFB) == 0x38, "PFBILMDGFHE.INKGKILNLFB offset mismatch");
static_assert(offsetof(PFBILMDGFHE, FOANGAFDLDJ) == 0x3C, "PFBILMDGFHE.FOANGAFDLDJ offset mismatch");
static_assert(offsetof(PFBILMDGFHE, PDJLNAILECG) == 0x40, "PFBILMDGFHE.PDJLNAILECG offset mismatch");
static_assert(offsetof(PFBILMDGFHE, CNDABONKHMH) == 0x44, "PFBILMDGFHE.CNDABONKHMH offset mismatch");
static_assert(offsetof(PFBILMDGFHE, HDOJAFAAIKM) == 0x48, "PFBILMDGFHE.HDOJAFAAIKM offset mismatch");
static_assert(offsetof(PFBILMDGFHE, PHHJGMPBAKK) == 0x4C, "PFBILMDGFHE.PHHJGMPBAKK offset mismatch");
static_assert(offsetof(PFBILMDGFHE, OCKOLFPPGDF) == 0x50, "PFBILMDGFHE.OCKOLFPPGDF offset mismatch");
static_assert(offsetof(PFBILMDGFHE, JMPMDGJLIPF) == 0x54, "PFBILMDGFHE.JMPMDGJLIPF offset mismatch");
static_assert(offsetof(PFBILMDGFHE, GMDBHJKEAEI) == 0x58, "PFBILMDGFHE.GMDBHJKEAEI offset mismatch");
static_assert(offsetof(PFBILMDGFHE, PEGKLICCBKF) == 0x5C, "PFBILMDGFHE.PEGKLICCBKF offset mismatch");
static_assert(offsetof(PFBILMDGFHE, PDKOHKKMKLF) == 0x60, "PFBILMDGFHE.PDKOHKKMKLF offset mismatch");
static_assert(offsetof(PFBILMDGFHE, IOBJFEJFLJP) == 0x64, "PFBILMDGFHE.IOBJFEJFLJP offset mismatch");
static_assert(offsetof(PFBILMDGFHE, JCHKEBPNHDG) == 0x68, "PFBILMDGFHE.JCHKEBPNHDG offset mismatch");
static_assert(offsetof(PFBILMDGFHE, NAADMOMMNAL) == 0x6C, "PFBILMDGFHE.NAADMOMMNAL offset mismatch");
static_assert(offsetof(PFBILMDGFHE, MLMKJGOIONL) == 0x6D, "PFBILMDGFHE.MLMKJGOIONL offset mismatch");
static_assert(offsetof(PFBILMDGFHE, EKHICICMCBI) == 0x6E, "PFBILMDGFHE.EKHICICMCBI offset mismatch");
UNITYSDK_DIAG_POP
