#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/ee/EEngineState.h"

#define BAHEINMHOAC_CTOR_OFFSET UNITYSDK_OFFSET(0x1E87CA90)

namespace offsets {
struct BAHEINMHOAC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44578u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JLDPHHBOBJL = 0x10u;
    static constexpr ::std::size_t kField_GPCCPOPFCNP = 0x14u;
    static constexpr ::std::size_t kField_HGPFIOAAKFD = 0x18u;
    static constexpr ::std::size_t kField_EBONNIAENPA = 0x1Cu;
    static constexpr ::std::size_t kField_JDEFJGPKMBO = 0x1Du;
    static constexpr ::std::size_t kField_IGMFNFFLLNN = 0x1Eu;
    static constexpr ::std::size_t kField_OMMJMPEAHKC = 0x1Fu;
    static constexpr ::std::size_t kField_EKFHMKPFDEK = 0x20u;
    static constexpr ::std::size_t kField_KADGONJCMBF = 0x24u;
    static constexpr ::std::size_t kField_ODMJCCEFDFH = 0x28u;
    static constexpr ::std::size_t kField_EGNBKFMJOEH = 0x29u;
    static constexpr ::std::size_t kField_CFLIKPOOPIH = 0x2Cu;
    static constexpr ::std::size_t kField_FJIICAOODMB = 0x30u;
    static constexpr ::std::size_t kField_HLJBGAECJMH = 0x31u;
    static constexpr ::std::size_t kField_NNDJHLDHHEL = 0x32u;
    static constexpr ::std::size_t kField_OABMCDAPEKH = 0x34u;
    static constexpr ::std::size_t kField_EAMODMLMCAO = 0x38u;
    static constexpr ::std::size_t kField_LDNGPJDDKJL = 0x3Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E87CA90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BAHEINMHOAC_TypeDefinitionIndex = 44578u;
#pragma pack(push, 1)
class BAHEINMHOAC : public ::Il2CppObject {
public:
    ::System::UInt32 JLDPHHBOBJL; // 0x10
    ::System::Int32 GPCCPOPFCNP; // 0x14
    ::System::Single HGPFIOAAKFD; // 0x18
    ::System::Boolean EBONNIAENPA; // 0x1C
    ::System::Boolean JDEFJGPKMBO; // 0x1D
    ::System::Boolean IGMFNFFLLNN; // 0x1E
    ::System::Boolean OMMJMPEAHKC; // 0x1F
    ::System::Int32 EKFHMKPFDEK; // 0x20
    ::System::Int32 KADGONJCMBF; // 0x24
    ::System::Boolean ODMJCCEFDFH; // 0x28
    ::System::Boolean EGNBKFMJOEH; // 0x29
    ::std::uint8_t _pad_0x2A[0x2];
    ::System::Int32 CFLIKPOOPIH; // 0x2C
    ::System::Boolean FJIICAOODMB; // 0x30
    ::System::Boolean HLJBGAECJMH; // 0x31
    ::System::Boolean NNDJHLDHHEL; // 0x32
    ::std::uint8_t _pad_0x33[0x1];
    ::System::UInt32 OABMCDAPEKH; // 0x34
    ::System::Single EAMODMLMCAO; // 0x38
    ::RPG::Client::LittleGame::RoadRash::EEngineState LDNGPJDDKJL; // 0x3C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E87CA90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BAHEINMHOAC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BAHEINMHOAC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BAHEINMHOAC) == 0x40, "BAHEINMHOAC size mismatch");
static_assert(offsetof(BAHEINMHOAC, JLDPHHBOBJL) == 0x10, "BAHEINMHOAC.JLDPHHBOBJL offset mismatch");
static_assert(offsetof(BAHEINMHOAC, GPCCPOPFCNP) == 0x14, "BAHEINMHOAC.GPCCPOPFCNP offset mismatch");
static_assert(offsetof(BAHEINMHOAC, HGPFIOAAKFD) == 0x18, "BAHEINMHOAC.HGPFIOAAKFD offset mismatch");
static_assert(offsetof(BAHEINMHOAC, EBONNIAENPA) == 0x1C, "BAHEINMHOAC.EBONNIAENPA offset mismatch");
static_assert(offsetof(BAHEINMHOAC, JDEFJGPKMBO) == 0x1D, "BAHEINMHOAC.JDEFJGPKMBO offset mismatch");
static_assert(offsetof(BAHEINMHOAC, IGMFNFFLLNN) == 0x1E, "BAHEINMHOAC.IGMFNFFLLNN offset mismatch");
static_assert(offsetof(BAHEINMHOAC, OMMJMPEAHKC) == 0x1F, "BAHEINMHOAC.OMMJMPEAHKC offset mismatch");
static_assert(offsetof(BAHEINMHOAC, EKFHMKPFDEK) == 0x20, "BAHEINMHOAC.EKFHMKPFDEK offset mismatch");
static_assert(offsetof(BAHEINMHOAC, KADGONJCMBF) == 0x24, "BAHEINMHOAC.KADGONJCMBF offset mismatch");
static_assert(offsetof(BAHEINMHOAC, ODMJCCEFDFH) == 0x28, "BAHEINMHOAC.ODMJCCEFDFH offset mismatch");
static_assert(offsetof(BAHEINMHOAC, EGNBKFMJOEH) == 0x29, "BAHEINMHOAC.EGNBKFMJOEH offset mismatch");
static_assert(offsetof(BAHEINMHOAC, CFLIKPOOPIH) == 0x2C, "BAHEINMHOAC.CFLIKPOOPIH offset mismatch");
static_assert(offsetof(BAHEINMHOAC, FJIICAOODMB) == 0x30, "BAHEINMHOAC.FJIICAOODMB offset mismatch");
static_assert(offsetof(BAHEINMHOAC, HLJBGAECJMH) == 0x31, "BAHEINMHOAC.HLJBGAECJMH offset mismatch");
static_assert(offsetof(BAHEINMHOAC, NNDJHLDHHEL) == 0x32, "BAHEINMHOAC.NNDJHLDHHEL offset mismatch");
static_assert(offsetof(BAHEINMHOAC, OABMCDAPEKH) == 0x34, "BAHEINMHOAC.OABMCDAPEKH offset mismatch");
static_assert(offsetof(BAHEINMHOAC, EAMODMLMCAO) == 0x38, "BAHEINMHOAC.EAMODMLMCAO offset mismatch");
static_assert(offsetof(BAHEINMHOAC, LDNGPJDDKJL) == 0x3C, "BAHEINMHOAC.LDNGPJDDKJL offset mismatch");
UNITYSDK_DIAG_POP
